#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0074002f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074002fu, 6u, 0x8e0f0cfe8300ull, 0x0ull);
    {   /* 0074002f ADD byte ptr [EBX + -0x71f0f302],AL */
        uint32_t ad_ = (c->r[3] + 0x8e0f0cfeu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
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
    s3_instruction(c, 0x00740035u, 1u, 0x9dull, 0x0ull);
    x86_set_eflags(c, rd32(c->r[4])); c->r[4] += 4;  /* 00740035 POPFD */
    s3_instruction(c, 0x00740036u, 2u, 0x1ull, 0x0ull);
    {   /* 00740036 ADD dword ptr [EAX],EAX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00740038u, 6u, 0xe740dfe8300ull, 0x0ull);
    {   /* 00740038 ADD byte ptr [EBX + 0xe740dfe],AL */
        uint32_t ad_ = (c->r[3] + 0xe740dfeu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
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
    s3_instruction(c, 0x0074003eu, 3u, 0xefe83ull, 0x0ull);
    {   /* 0074003e CMP ESI,0xe */
        uint32_t a_ = c->r[6], b_ = 0xeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740041u, 6u, 0x18f840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x740041u; recomp_jump(c, 0x7401d6u); return; }  /* 00740041 JE 0x7401d6 */
    s3_instruction(c, 0x00740047u, 5u, 0x1f1e9ull, 0x0ull);
    c->eip = 0x740047u; recomp_jump(c, 0x74023du); return;  /* 00740047 JMP 0x74023d */
    s3_instruction(c, 0x0074004cu, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 0074004c MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x00740051u, 2u, 0xc085ull, 0x0ull);
    {   /* 00740051 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740053u, 6u, 0x1e4840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x740053u; recomp_jump(c, 0x74023du); return; }  /* 00740053 JE 0x74023d */
    s3_instruction(c, 0x00740059u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00740059 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074005cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074005c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074005eu, 5u, 0xbedd8868ull, 0x0ull);
    {   /* 0074005e PUSH 0xbedd88 */
        uint32_t v_ = 0xbedd88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x74005eu; recomp_jump(c, 0x740063u); return;
}
void fn_00740033(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00740033u, 6u, 0x19d8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x740033u; recomp_jump(c, 0x7401d6u); return; }  /* 00740033 JLE 0x7401d6 */
    s3_instruction(c, 0x00740039u, 3u, 0xdfe83ull, 0x0ull);
    {   /* 00740039 CMP ESI,0xd */
        uint32_t a_ = c->r[6], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074003cu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074004c; }  /* 0074003c JE 0x74004c */
    s3_instruction(c, 0x0074003eu, 3u, 0xefe83ull, 0x0ull);
    {   /* 0074003e CMP ESI,0xe */
        uint32_t a_ = c->r[6], b_ = 0xeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740041u, 6u, 0x18f840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x740041u; recomp_jump(c, 0x7401d6u); return; }  /* 00740041 JE 0x7401d6 */
    s3_instruction(c, 0x00740047u, 5u, 0x1f1e9ull, 0x0ull);
    c->eip = 0x740047u; recomp_jump(c, 0x74023du); return;  /* 00740047 JMP 0x74023d */
L_0074004c: ;
    s3_instruction(c, 0x0074004cu, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 0074004c MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x00740051u, 2u, 0xc085ull, 0x0ull);
    {   /* 00740051 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740053u, 6u, 0x1e4840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x740053u; recomp_jump(c, 0x74023du); return; }  /* 00740053 JE 0x74023d */
    s3_instruction(c, 0x00740059u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00740059 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074005cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074005c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074005eu, 5u, 0xbedd8868ull, 0x0ull);
    {   /* 0074005e PUSH 0xbedd88 */
        uint32_t v_ = 0xbedd88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x74005eu; recomp_jump(c, 0x740063u); return;
}
void fn_00740041(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00740041u, 6u, 0x18f840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x740041u; recomp_jump(c, 0x7401d6u); return; }  /* 00740041 JE 0x7401d6 */
    s3_instruction(c, 0x00740047u, 5u, 0x1f1e9ull, 0x0ull);
    c->eip = 0x740047u; recomp_jump(c, 0x74023du); return;  /* 00740047 JMP 0x74023d */
    s3_instruction(c, 0x0074004cu, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 0074004c MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x00740051u, 2u, 0xc085ull, 0x0ull);
    {   /* 00740051 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740053u, 6u, 0x1e4840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x740053u; recomp_jump(c, 0x74023du); return; }  /* 00740053 JE 0x74023d */
    s3_instruction(c, 0x00740059u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00740059 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074005cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074005c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074005eu, 5u, 0xbedd8868ull, 0x0ull);
    {   /* 0074005e PUSH 0xbedd88 */
        uint32_t v_ = 0xbedd88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x74005eu; recomp_jump(c, 0x740063u); return;
}
void fn_00740042(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00740042u, 6u, 0xe90000018f84ull, 0x0ull);
    {   /* 00740042 TEST byte ptr [EDI + -0x16ffffff],CL */
        uint32_t r_ = (rd8((c->r[7] + 0xe9000001u)) & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740048u, 1u, 0xf1ull, 0x0ull);
    recomp_unmodelled(c, 0x00740048u);  /* 00740048 INT1 */
    s3_instruction(c, 0x00740049u, 2u, 0x1ull, 0x0ull);
    {   /* 00740049 ADD dword ptr [EAX],EAX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0074004bu, 6u, 0xbe7910a100ull, 0x0ull);
    {   /* 0074004b ADD byte ptr [ECX + 0xbe7910],AH */
        uint32_t ad_ = (c->r[1] + 0xbe7910u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[0] >> 8);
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
    s3_instruction(c, 0x00740051u, 2u, 0xc085ull, 0x0ull);
    {   /* 00740051 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740053u, 6u, 0x1e4840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x740053u; recomp_jump(c, 0x74023du); return; }  /* 00740053 JE 0x74023d */
    s3_instruction(c, 0x00740059u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00740059 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074005cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074005c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074005eu, 5u, 0xbedd8868ull, 0x0ull);
    {   /* 0074005e PUSH 0xbedd88 */
        uint32_t v_ = 0xbedd88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x74005eu; recomp_jump(c, 0x740063u); return;
}
void fn_00740053(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00740053u, 6u, 0x1e4840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x740053u; recomp_jump(c, 0x74023du); return; }  /* 00740053 JE 0x74023d */
    s3_instruction(c, 0x00740059u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00740059 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074005cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074005c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074005eu, 5u, 0xbedd8868ull, 0x0ull);
    {   /* 0074005e PUSH 0xbedd88 */
        uint32_t v_ = 0xbedd88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x74005eu; recomp_jump(c, 0x740063u); return;
}
void fn_00740061(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00740061u, 5u, 0x4850ff00beull, 0x0ull);
    c->r[6] = 0x4850ff00u;  /* 00740061 MOV ESI,0x4850ff00 */
    c->eip = 0x740061u; recomp_jump(c, 0x740066u); return;
}
void fn_00740065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00740065u, 1u, 0x48ull, 0x0ull);
    {   /* 00740065 DEC EAX */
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
    s3_instruction(c, 0x00740066u, 6u, 0xbe79100d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7910u);  /* 00740066 MOV ECX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x0074006cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074006c NEG EAX */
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
    s3_instruction(c, 0x0074006eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0074006e SBB EAX,EAX */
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
    s3_instruction(c, 0x00740070u, 2u, 0xc123ull, 0x0ull);
    {   /* 00740070 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740072u, 2u, 0xc085ull, 0x0ull);
    {   /* 00740072 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740074u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00740096; }  /* 00740074 JNE 0x740096 */
    s3_instruction(c, 0x00740076u, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 00740076 MOV EAX,0x21000003 */
    s3_instruction(c, 0x0074007bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074007b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074007eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0074007e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00740081u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 00740081 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740086u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00740086 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00740089u, 1u, 0x50ull, 0x0ull);
    {   /* 00740089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074008au, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0074008a MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00740091u, 5u, 0x320b21e8ull, 0x0ull);
    {   /* 00740091 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x740096u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00740096u);
L_00740096: ;
    s3_instruction(c, 0x00740096u, 2u, 0xc985ull, 0x0ull);
    {   /* 00740096 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740098u, 6u, 0x19f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074023d; }  /* 00740098 JE 0x74023d */
    s3_instruction(c, 0x0074009eu, 5u, 0x2a000ce8ull, 0x0ull);
    {   /* 0074009e CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7400a3u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007400a3u);
    s3_instruction(c, 0x007400a3u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 007400a3 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x007400a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007400a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007400aau, 6u, 0x18d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074023d; }  /* 007400aa JE 0x74023d */
    s3_instruction(c, 0x007400b0u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007400b0 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007400b3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007400b3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007400b5u, 2u, 0x16aull, 0x0ull);
    {   /* 007400b5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007400b7u, 2u, 0x10ffull, 0x0ull);
    {   /* 007400b7 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7400b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007400b9u);
    s3_instruction(c, 0x007400b9u, 5u, 0x17fe9ull, 0x0ull);
    goto L_0074023d;  /* 007400b9 JMP 0x74023d */
L_0074023d: ;
    s3_instruction(c, 0x0074023du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074023d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00740240u, 1u, 0x5eull, 0x0ull);
    {   /* 00740240 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00740241u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00740241 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00740248u, 1u, 0x5bull, 0x0ull);
    {   /* 00740248 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00740249u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00740249 LEAVE */
    s3_instruction(c, 0x0074024au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074024a RET */
}
void fn_00740068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00740068u, 3u, 0xbe7910ull, 0x0ull);
    {   /* 00740068 ADC byte ptr [ECX + -0x42],BH */
        uint32_t ad_ = (c->r[1] + 0xffffffbeu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[3] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074006bu, 2u, 0xf700ull, 0x0ull);
    {   /* 0074006b ADD BH,DH */
        uint32_t a_ = (uint8_t)(c->r[3] >> 8), b_ = (uint8_t)(c->r[2] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074006du, 2u, 0x1bd8ull, 0x0ull);
    {   /* 0074006d FCOMP float ptr [EBX] */
        fcom(c, ST(c, 0), (double)rdf32(c->r[3]));
        fdrop(c);
    }
    s3_instruction(c, 0x0074006fu, 3u, 0xc123c0ull, 0x0ull);
    {   /* 0074006f SHL byte ptr [EBX],0xc1 */
        uint32_t ad_ = c->r[3];
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), 0xc1u)));
    }
    s3_instruction(c, 0x00740072u, 2u, 0xc085ull, 0x0ull);
    {   /* 00740072 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740074u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00740096; }  /* 00740074 JNE 0x740096 */
    s3_instruction(c, 0x00740076u, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 00740076 MOV EAX,0x21000003 */
    s3_instruction(c, 0x0074007bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074007b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074007eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0074007e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00740081u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 00740081 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740086u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00740086 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00740089u, 1u, 0x50ull, 0x0ull);
    {   /* 00740089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074008au, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0074008a MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00740091u, 5u, 0x320b21e8ull, 0x0ull);
    {   /* 00740091 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x740096u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00740096u);
L_00740096: ;
    s3_instruction(c, 0x00740096u, 2u, 0xc985ull, 0x0ull);
    {   /* 00740096 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740098u, 6u, 0x19f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074023d; }  /* 00740098 JE 0x74023d */
    s3_instruction(c, 0x0074009eu, 5u, 0x2a000ce8ull, 0x0ull);
    {   /* 0074009e CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7400a3u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007400a3u);
    s3_instruction(c, 0x007400a3u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 007400a3 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x007400a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007400a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007400aau, 6u, 0x18d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074023d; }  /* 007400aa JE 0x74023d */
    s3_instruction(c, 0x007400b0u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007400b0 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007400b3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007400b3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007400b5u, 2u, 0x16aull, 0x0ull);
    {   /* 007400b5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007400b7u, 2u, 0x10ffull, 0x0ull);
    {   /* 007400b7 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7400b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007400b9u);
    s3_instruction(c, 0x007400b9u, 5u, 0x17fe9ull, 0x0ull);
    goto L_0074023d;  /* 007400b9 JMP 0x74023d */
L_0074023d: ;
    s3_instruction(c, 0x0074023du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074023d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00740240u, 1u, 0x5eull, 0x0ull);
    {   /* 00740240 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00740241u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00740241 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00740248u, 1u, 0x5bull, 0x0ull);
    {   /* 00740248 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00740249u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00740249 LEAVE */
    s3_instruction(c, 0x0074024au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074024a RET */
}
void fn_0074006c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074006cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074006c NEG EAX */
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
    s3_instruction(c, 0x0074006eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0074006e SBB EAX,EAX */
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
    s3_instruction(c, 0x00740070u, 2u, 0xc123ull, 0x0ull);
    {   /* 00740070 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740072u, 2u, 0xc085ull, 0x0ull);
    {   /* 00740072 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740074u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00740096; }  /* 00740074 JNE 0x740096 */
    s3_instruction(c, 0x00740076u, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 00740076 MOV EAX,0x21000003 */
    s3_instruction(c, 0x0074007bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074007b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074007eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0074007e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00740081u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 00740081 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740086u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00740086 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00740089u, 1u, 0x50ull, 0x0ull);
    {   /* 00740089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074008au, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0074008a MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00740091u, 5u, 0x320b21e8ull, 0x0ull);
    {   /* 00740091 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x740096u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00740096u);
L_00740096: ;
    s3_instruction(c, 0x00740096u, 2u, 0xc985ull, 0x0ull);
    {   /* 00740096 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740098u, 6u, 0x19f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074023d; }  /* 00740098 JE 0x74023d */
    s3_instruction(c, 0x0074009eu, 5u, 0x2a000ce8ull, 0x0ull);
    {   /* 0074009e CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7400a3u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007400a3u);
    s3_instruction(c, 0x007400a3u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 007400a3 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x007400a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007400a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007400aau, 6u, 0x18d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074023d; }  /* 007400aa JE 0x74023d */
    s3_instruction(c, 0x007400b0u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007400b0 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007400b3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007400b3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007400b5u, 2u, 0x16aull, 0x0ull);
    {   /* 007400b5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007400b7u, 2u, 0x10ffull, 0x0ull);
    {   /* 007400b7 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7400b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007400b9u);
    s3_instruction(c, 0x007400b9u, 5u, 0x17fe9ull, 0x0ull);
    goto L_0074023d;  /* 007400b9 JMP 0x74023d */
L_0074023d: ;
    s3_instruction(c, 0x0074023du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074023d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00740240u, 1u, 0x5eull, 0x0ull);
    {   /* 00740240 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00740241u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00740241 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00740248u, 1u, 0x5bull, 0x0ull);
    {   /* 00740248 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00740249u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00740249 LEAVE */
    s3_instruction(c, 0x0074024au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074024a RET */
}
void fn_0074006e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074006eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0074006e SBB EAX,EAX */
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
    s3_instruction(c, 0x00740070u, 2u, 0xc123ull, 0x0ull);
    {   /* 00740070 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740072u, 2u, 0xc085ull, 0x0ull);
    {   /* 00740072 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740074u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00740096; }  /* 00740074 JNE 0x740096 */
    s3_instruction(c, 0x00740076u, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 00740076 MOV EAX,0x21000003 */
    s3_instruction(c, 0x0074007bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074007b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074007eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0074007e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00740081u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 00740081 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740086u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00740086 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00740089u, 1u, 0x50ull, 0x0ull);
    {   /* 00740089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074008au, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0074008a MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00740091u, 5u, 0x320b21e8ull, 0x0ull);
    {   /* 00740091 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x740096u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00740096u);
L_00740096: ;
    s3_instruction(c, 0x00740096u, 2u, 0xc985ull, 0x0ull);
    {   /* 00740096 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740098u, 6u, 0x19f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074023d; }  /* 00740098 JE 0x74023d */
    s3_instruction(c, 0x0074009eu, 5u, 0x2a000ce8ull, 0x0ull);
    {   /* 0074009e CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7400a3u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007400a3u);
    s3_instruction(c, 0x007400a3u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 007400a3 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x007400a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007400a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007400aau, 6u, 0x18d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074023d; }  /* 007400aa JE 0x74023d */
    s3_instruction(c, 0x007400b0u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007400b0 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007400b3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007400b3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007400b5u, 2u, 0x16aull, 0x0ull);
    {   /* 007400b5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007400b7u, 2u, 0x10ffull, 0x0ull);
    {   /* 007400b7 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7400b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007400b9u);
    s3_instruction(c, 0x007400b9u, 5u, 0x17fe9ull, 0x0ull);
    goto L_0074023d;  /* 007400b9 JMP 0x74023d */
L_0074023d: ;
    s3_instruction(c, 0x0074023du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074023d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00740240u, 1u, 0x5eull, 0x0ull);
    {   /* 00740240 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00740241u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00740241 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00740248u, 1u, 0x5bull, 0x0ull);
    {   /* 00740248 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00740249u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00740249 LEAVE */
    s3_instruction(c, 0x0074024au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074024a RET */
}
void fn_00740070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00740070u, 2u, 0xc123ull, 0x0ull);
    {   /* 00740070 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740072u, 2u, 0xc085ull, 0x0ull);
    {   /* 00740072 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740074u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00740096; }  /* 00740074 JNE 0x740096 */
    s3_instruction(c, 0x00740076u, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 00740076 MOV EAX,0x21000003 */
    s3_instruction(c, 0x0074007bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074007b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074007eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0074007e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00740081u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 00740081 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740086u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00740086 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00740089u, 1u, 0x50ull, 0x0ull);
    {   /* 00740089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074008au, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0074008a MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00740091u, 5u, 0x320b21e8ull, 0x0ull);
    {   /* 00740091 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x740096u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00740096u);
L_00740096: ;
    s3_instruction(c, 0x00740096u, 2u, 0xc985ull, 0x0ull);
    {   /* 00740096 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740098u, 6u, 0x19f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074023d; }  /* 00740098 JE 0x74023d */
    s3_instruction(c, 0x0074009eu, 5u, 0x2a000ce8ull, 0x0ull);
    {   /* 0074009e CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7400a3u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007400a3u);
    s3_instruction(c, 0x007400a3u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 007400a3 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x007400a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007400a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007400aau, 6u, 0x18d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074023d; }  /* 007400aa JE 0x74023d */
    s3_instruction(c, 0x007400b0u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007400b0 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007400b3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007400b3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007400b5u, 2u, 0x16aull, 0x0ull);
    {   /* 007400b5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007400b7u, 2u, 0x10ffull, 0x0ull);
    {   /* 007400b7 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7400b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007400b9u);
    s3_instruction(c, 0x007400b9u, 5u, 0x17fe9ull, 0x0ull);
    goto L_0074023d;  /* 007400b9 JMP 0x74023d */
L_0074023d: ;
    s3_instruction(c, 0x0074023du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074023d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00740240u, 1u, 0x5eull, 0x0ull);
    {   /* 00740240 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00740241u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00740241 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00740248u, 1u, 0x5bull, 0x0ull);
    {   /* 00740248 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00740249u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00740249 LEAVE */
    s3_instruction(c, 0x0074024au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074024a RET */
}
void fn_00740072(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00740072u, 2u, 0xc085ull, 0x0ull);
    {   /* 00740072 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740074u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00740096; }  /* 00740074 JNE 0x740096 */
    s3_instruction(c, 0x00740076u, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 00740076 MOV EAX,0x21000003 */
    s3_instruction(c, 0x0074007bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074007b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074007eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0074007e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00740081u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 00740081 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740086u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00740086 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00740089u, 1u, 0x50ull, 0x0ull);
    {   /* 00740089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074008au, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0074008a MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00740091u, 5u, 0x320b21e8ull, 0x0ull);
    {   /* 00740091 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x740096u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00740096u);
L_00740096: ;
    s3_instruction(c, 0x00740096u, 2u, 0xc985ull, 0x0ull);
    {   /* 00740096 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740098u, 6u, 0x19f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074023d; }  /* 00740098 JE 0x74023d */
    s3_instruction(c, 0x0074009eu, 5u, 0x2a000ce8ull, 0x0ull);
    {   /* 0074009e CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7400a3u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007400a3u);
    s3_instruction(c, 0x007400a3u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 007400a3 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x007400a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007400a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007400aau, 6u, 0x18d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074023d; }  /* 007400aa JE 0x74023d */
    s3_instruction(c, 0x007400b0u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007400b0 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007400b3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007400b3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007400b5u, 2u, 0x16aull, 0x0ull);
    {   /* 007400b5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007400b7u, 2u, 0x10ffull, 0x0ull);
    {   /* 007400b7 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7400b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007400b9u);
    s3_instruction(c, 0x007400b9u, 5u, 0x17fe9ull, 0x0ull);
    goto L_0074023d;  /* 007400b9 JMP 0x74023d */
L_0074023d: ;
    s3_instruction(c, 0x0074023du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074023d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00740240u, 1u, 0x5eull, 0x0ull);
    {   /* 00740240 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00740241u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00740241 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00740248u, 1u, 0x5bull, 0x0ull);
    {   /* 00740248 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00740249u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00740249 LEAVE */
    s3_instruction(c, 0x0074024au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074024a RET */
}
void fn_00740073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00740073u, 4u, 0xb82075c0ull, 0x0ull);
    {   /* 00740073 SAL byte ptr [EBP + 0x20],0xb8 */
        uint32_t ad_ = (c->r[5] + 0x20u);
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), 0xb8u)));
    }
    s3_instruction(c, 0x00740077u, 2u, 0x3ull, 0x0ull);
    {   /* 00740077 ADD EAX,dword ptr [EAX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x00740079u, 2u, 0x2100ull, 0x0ull);
    {   /* 00740079 ADD byte ptr [ECX],AH */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[0] >> 8);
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
    s3_instruction(c, 0x0074007bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074007b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074007eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0074007e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00740081u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 00740081 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740086u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00740086 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00740089u, 1u, 0x50ull, 0x0ull);
    {   /* 00740089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074008au, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0074008a MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00740091u, 5u, 0x320b21e8ull, 0x0ull);
    {   /* 00740091 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x740096u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00740096u);
    s3_instruction(c, 0x00740096u, 2u, 0xc985ull, 0x0ull);
    {   /* 00740096 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740098u, 6u, 0x19f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074023d; }  /* 00740098 JE 0x74023d */
    s3_instruction(c, 0x0074009eu, 5u, 0x2a000ce8ull, 0x0ull);
    {   /* 0074009e CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7400a3u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007400a3u);
    s3_instruction(c, 0x007400a3u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 007400a3 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x007400a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007400a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007400aau, 6u, 0x18d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074023d; }  /* 007400aa JE 0x74023d */
    s3_instruction(c, 0x007400b0u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007400b0 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007400b3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007400b3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007400b5u, 2u, 0x16aull, 0x0ull);
    {   /* 007400b5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007400b7u, 2u, 0x10ffull, 0x0ull);
    {   /* 007400b7 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7400b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007400b9u);
    s3_instruction(c, 0x007400b9u, 5u, 0x17fe9ull, 0x0ull);
    goto L_0074023d;  /* 007400b9 JMP 0x74023d */
L_0074023d: ;
    s3_instruction(c, 0x0074023du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074023d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00740240u, 1u, 0x5eull, 0x0ull);
    {   /* 00740240 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00740241u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00740241 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00740248u, 1u, 0x5bull, 0x0ull);
    {   /* 00740248 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00740249u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00740249 LEAVE */
    s3_instruction(c, 0x0074024au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074024a RET */
}
void fn_00740075(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00740075u, 6u, 0x21000003b820ull, 0x0ull);
    {   /* 00740075 AND byte ptr [EAX + 0x21000003],BH */
        uint32_t ad_ = (c->r[0] + 0x21000003u);
        uint32_t r_ = (rd8(ad_) & (uint8_t)(c->r[3] >> 8)) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074007bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074007b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074007eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0074007e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00740081u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 00740081 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00740086u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00740086 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00740089u, 1u, 0x50ull, 0x0ull);
    {   /* 00740089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074008au, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0074008a MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00740091u, 5u, 0x320b21e8ull, 0x0ull);
    {   /* 00740091 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x740096u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00740096u);
    s3_instruction(c, 0x00740096u, 2u, 0xc985ull, 0x0ull);
    {   /* 00740096 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740098u, 6u, 0x19f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074023d; }  /* 00740098 JE 0x74023d */
    s3_instruction(c, 0x0074009eu, 5u, 0x2a000ce8ull, 0x0ull);
    {   /* 0074009e CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7400a3u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007400a3u);
    s3_instruction(c, 0x007400a3u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 007400a3 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x007400a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007400a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007400aau, 6u, 0x18d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074023d; }  /* 007400aa JE 0x74023d */
    s3_instruction(c, 0x007400b0u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007400b0 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007400b3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007400b3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007400b5u, 2u, 0x16aull, 0x0ull);
    {   /* 007400b5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007400b7u, 2u, 0x10ffull, 0x0ull);
    {   /* 007400b7 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7400b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007400b9u);
    s3_instruction(c, 0x007400b9u, 5u, 0x17fe9ull, 0x0ull);
    goto L_0074023d;  /* 007400b9 JMP 0x74023d */
L_0074023d: ;
    s3_instruction(c, 0x0074023du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074023d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00740240u, 1u, 0x5eull, 0x0ull);
    {   /* 00740240 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00740241u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00740241 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00740248u, 1u, 0x5bull, 0x0ull);
    {   /* 00740248 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00740249u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00740249 LEAVE */
    s3_instruction(c, 0x0074024au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074024a RET */
}
void fn_00746153(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00746153u, 2u, 0xa304ull, 0x0ull);
    {   /* 00746153 ADD AL,0xa3 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xa3u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746155u, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 00746155 CWDE */
    s3_instruction(c, 0x00746156u, 6u, 0x8488900bf09ull, 0x0ull);
    {   /* 00746156 OR dword ptr [EDI + 0x8488900],EDI */
        uint32_t ad_ = (c->r[7] + 0x8488900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074615cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0074615c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0074615fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0074615f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00746162u, 6u, 0xaf052000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0520u));  /* 00746162 MOV dword ptr [EAX],0xaf0520 */
    s3_instruction(c, 0x00746168u, 2u, 0x2ebull, 0x0ull);
    goto L_0074616c;  /* 00746168 JMP 0x74616c */
L_0074616c: ;
    s3_instruction(c, 0x0074616cu, 5u, 0xbf6ba8a3ull, 0x0ull);
    wr32(0xbf6ba8u, (uint32_t)(c->r[0]));  /* 0074616c MOV dword ptr [0xbf6ba8],EAX */
    s3_instruction(c, 0x00746171u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00746171 RET */
}
void fn_0074634f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074634fu, 5u, 0x8488900bfull, 0x0ull);
    c->r[7] = 0x8488900u;  /* 0074634f MOV EDI,0x8488900 */
    s3_instruction(c, 0x00746354u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00746354 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00746357u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00746357 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0074635au, 6u, 0xaf054000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0540u));  /* 0074635a MOV dword ptr [EAX],0xaf0540 */
    s3_instruction(c, 0x00746360u, 2u, 0x2ebull, 0x0ull);
    goto L_00746364;  /* 00746360 JMP 0x746364 */
L_00746364: ;
    s3_instruction(c, 0x00746364u, 5u, 0xbf6b88a3ull, 0x0ull);
    wr32(0xbf6b88u, (uint32_t)(c->r[0]));  /* 00746364 MOV dword ptr [0xbf6b88],EAX */
    s3_instruction(c, 0x00746369u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00746369 RET */
}
void fn_0074656e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074656eu, 5u, 0xffcbcc7ae8ull, 0x0ull);
    {   /* 0074656e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x746573u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00746573u);
    s3_instruction(c, 0x00746573u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00746573 MOV EAX,ESI */
    s3_instruction(c, 0x00746575u, 1u, 0x5eull, 0x0ull);
    {   /* 00746575 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00746576u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00746576 RET 0x4 */
}
void fn_00746e65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00746e65u, 7u, 0xce8b5008c683c0ull, 0x0ull);
    {   /* 00746e65 ROL byte ptr [EBX + -0x74aff73a],0xce */
        uint32_t ad_ = (c->r[3] + 0x8b5008c6u);
        wr8(ad_, (uint8_t)(rol8_f(c, rd8(ad_), 0xceu)));
    }
    s3_instruction(c, 0x00746e6cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00746e6c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00746e6fu, 5u, 0xffe3b190e8ull, 0x0ull);
    {   /* 00746e6f CALL 0x582004 */
        c->r[4] -= 4; wr32(c->r[4], 0x746e74u);
        recomp_call(c, 0x582004u);
    }
    s3_verify_return(c, 0x00746e74u);
    s3_instruction(c, 0x00746e74u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00746e74 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00746e77u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00746e77 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00746e7au, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00746e7a MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00746e7du, 5u, 0xffce1b4be8ull, 0x0ull);
    {   /* 00746e7d CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x746e82u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00746e82u);
    s3_instruction(c, 0x00746e82u, 1u, 0x53ull, 0x0ull);
    {   /* 00746e82 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746e83u, 1u, 0x53ull, 0x0ull);
    {   /* 00746e83 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746e84u, 1u, 0x51ull, 0x0ull);
    {   /* 00746e84 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746e85u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00746e85 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746e88u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00746e88 MOV ECX,ESP */
    s3_instruction(c, 0x00746e8au, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00746e8a MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00746e8du, 1u, 0x50ull, 0x0ull);
    {   /* 00746e8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746e8eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00746e8e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00746e92u, 5u, 0xffce137ae8ull, 0x0ull);
    {   /* 00746e92 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x746e97u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00746e97u);
    s3_instruction(c, 0x00746e97u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00746e97 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746e9au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00746e9a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00746e9du, 2u, 0x26aull, 0x0ull);
    {   /* 00746e9d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746e9fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00746e9f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00746ea3u, 5u, 0xffce17e0e8ull, 0x0ull);
    {   /* 00746ea3 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x746ea8u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00746ea8u);
    s3_instruction(c, 0x00746ea8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00746ea8 MOV ECX,EAX */
    s3_instruction(c, 0x00746eaau, 5u, 0x2656a3e8ull, 0x0ull);
    {   /* 00746eaa CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x746eafu);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x00746eafu);
    s3_instruction(c, 0x00746eafu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00746eaf MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746eb2u, 4u, 0x1455b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0x14u)));  /* 00746eb2 MOVZX EDX,byte ptr [EBP + 0x14] */
    s3_instruction(c, 0x00746eb6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00746eb6 MOV ECX,EAX */
    s3_instruction(c, 0x00746eb8u, 5u, 0x6e005ull, 0x0ull);
    {   /* 00746eb8 ADD EAX,0x6e0 */
        uint32_t a_ = c->r[0], b_ = 0x6e0u;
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
    s3_instruction(c, 0x00746ebdu, 3u, 0x6c2f6ull, 0x0ull);
    {   /* 00746ebd TEST DL,0x6 */
        uint32_t r_ = ((uint8_t)c->r[2] & 0x6u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746ec0u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00746ec0 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x00746ec2u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00746ec8; }  /* 00746ec2 JNE 0x746ec8 */
    s3_instruction(c, 0x00746ec4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00746ec4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746ec6u, 2u, 0x3ebull, 0x0ull);
    goto L_00746ecb;  /* 00746ec6 JMP 0x746ecb */
L_00746ec8: ;
    s3_instruction(c, 0x00746ec8u, 2u, 0x16aull, 0x0ull);
    {   /* 00746ec8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746ecau, 1u, 0x58ull, 0x0ull);
    {   /* 00746eca POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00746ecb: ;
    s3_instruction(c, 0x00746ecbu, 1u, 0x53ull, 0x0ull);
    {   /* 00746ecb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746eccu, 2u, 0xa6aull, 0x0ull);
    {   /* 00746ecc PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746eceu, 1u, 0x53ull, 0x0ull);
    {   /* 00746ece PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746ecfu, 1u, 0x57ull, 0x0ull);
    {   /* 00746ecf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746ed0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00746ed0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746ed3u, 6u, 0x6e48189ull, 0x0ull);
    wr32((c->r[1] + 0x6e4u), (uint32_t)(c->r[0]));  /* 00746ed3 MOV dword ptr [ECX + 0x6e4],EAX */
    s3_instruction(c, 0x00746ed9u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00746ed9 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746edcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00746edc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746edfu, 5u, 0x26584ee8ull, 0x0ull);
    {   /* 00746edf CALL 0x9ac732 */
        c->r[4] -= 4; wr32(c->r[4], 0x746ee4u);
        recomp_call(c, 0x9ac732u);
    }
    s3_verify_return(c, 0x00746ee4u);
    s3_instruction(c, 0x00746ee4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00746ee4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746ee7u, 5u, 0x25cf4ce8ull, 0x0ull);
    {   /* 00746ee7 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x746eecu);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x00746eecu);
    s3_instruction(c, 0x00746eecu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00746eec MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746eefu, 5u, 0xffda6cade8ull, 0x0ull);
    {   /* 00746eef CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x746ef4u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00746ef4u);
    s3_instruction(c, 0x00746ef4u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00746ef4 MOV EDI,EAX */
    s3_instruction(c, 0x00746ef6u, 3u, 0x3ff83ull, 0x0ull);
    {   /* 00746ef6 CMP EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746ef9u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00746f21; }  /* 00746ef9 JNE 0x746f21 */
    s3_instruction(c, 0x00746efbu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00746efb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00746efeu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00746efe MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00746f01u, 5u, 0xffce1ae4e8ull, 0x0ull);
    {   /* 00746f01 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x746f06u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00746f06u);
    s3_instruction(c, 0x00746f06u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00746f06 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746f09u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00746f09 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746f0du, 2u, 0xc33bull, 0x0ull);
    {   /* 00746f0d CMP EAX,EBX */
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
    s3_instruction(c, 0x00746f0fu, 6u, 0x87840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x746f0fu; recomp_jump(c, 0x746f9cu); return; }  /* 00746f0f JE 0x746f9c */
    s3_instruction(c, 0x00746f15u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00746f15 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00746f18u, 1u, 0x50ull, 0x0ull);
    {   /* 00746f18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746f19u, 5u, 0xffce1df5e8ull, 0x0ull);
    {   /* 00746f19 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x746f1eu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00746f1eu);
    s3_instruction(c, 0x00746f1eu, 1u, 0x59ull, 0x0ull);
    {   /* 00746f1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00746f1fu, 2u, 0x7bebull, 0x0ull);
    c->eip = 0x746f1fu; recomp_jump(c, 0x746f9cu); return;  /* 00746f1f JMP 0x746f9c */
L_00746f21: ;
    s3_instruction(c, 0x00746f21u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00746f21 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00746f23); return;
}
void fn_00746f23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00746f23u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746f23 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746f26u, 5u, 0xfffa5aa3e8ull, 0x0ull);
    {   /* 00746f26 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x746f2bu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00746f2bu);
    s3_instruction(c, 0x00746f2bu, 2u, 0x36aull, 0x0ull);
    {   /* 00746f2b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746f2du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746f2d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746f30u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00746f30 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00746f34u, 5u, 0xffcbf610e8ull, 0x0ull);
    {   /* 00746f34 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x746f39u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00746f39u);
    s3_instruction(c, 0x00746f39u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 00746f39 CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746f3cu, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00746f5a; }  /* 00746f3c JNE 0x746f5a */
    s3_instruction(c, 0x00746f3eu, 1u, 0x57ull, 0x0ull);
    {   /* 00746f3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746f3fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746f3f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746f42u, 5u, 0xffcbf602e8ull, 0x0ull);
    {   /* 00746f42 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x746f47u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00746f47u);
    s3_instruction(c, 0x00746f47u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00746f47 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00746f4au, 6u, 0xd8b0ffull, 0x0ull);
    {   /* 00746f4a PUSH dword ptr [EAX + 0xd8] */
        uint32_t v_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746f50u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746f50 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746f53u, 5u, 0xffcbf64ee8ull, 0x0ull);
    {   /* 00746f53 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x746f58u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00746f58u);
    s3_instruction(c, 0x00746f58u, 2u, 0x9ebull, 0x0ull);
    goto L_00746f63;  /* 00746f58 JMP 0x746f63 */
L_00746f5a: ;
    s3_instruction(c, 0x00746f5au, 1u, 0x53ull, 0x0ull);
    {   /* 00746f5a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746f5bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00746f5b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746f5eu, 5u, 0xffcbf5e6e8ull, 0x0ull);
    {   /* 00746f5e CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x746f63u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00746f63u);
L_00746f63: ;
    s3_instruction(c, 0x00746f63u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00746f63 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00746f69u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00746f69 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00746f6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00746f6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00746f6du, 5u, 0xffd4f409e8ull, 0x0ull);
    {   /* 00746f6d CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x746f72u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00746f72u);
    s3_instruction(c, 0x00746f72u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00746f72 MOV ECX,ESI */
    s3_instruction(c, 0x00746f74u, 5u, 0xffce1a71e8ull, 0x0ull);
    {   /* 00746f74 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x746f79u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00746f79u);
    s3_instruction(c, 0x00746f79u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00746f79 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00746f7cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00746f7c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00746f80u, 5u, 0xffce1d6ce8ull, 0x0ull);
    {   /* 00746f80 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x746f85u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00746f85u);
    s3_instruction(c, 0x00746f85u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00746f85 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00746f88u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00746f88 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00746f8bu, 5u, 0xffce1a5ae8ull, 0x0ull);
    {   /* 00746f8b CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x746f90u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00746f90u);
    s3_instruction(c, 0x00746f90u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00746f90 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00746f94u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00746f94 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00746f97u, 5u, 0xffcbf343e8ull, 0x0ull);
    {   /* 00746f97 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x746f9cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00746f9cu);
    s3_instruction(c, 0x00746f9cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00746f9c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00746f9fu, 1u, 0x5full, 0x0ull);
    {   /* 00746f9f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00746fa0u, 1u, 0x5eull, 0x0ull);
    {   /* 00746fa0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00746fa1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00746fa1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00746fa8u, 1u, 0x5bull, 0x0ull);
    {   /* 00746fa8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00746fa9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00746fa9 LEAVE */
    s3_instruction(c, 0x00746faau, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00746faa RET 0x10 */
}
void fn_00747331(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00747331u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00747331 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00747333u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00747333 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00747336u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00747336 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00747339u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00747339 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0074733cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0074733c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00747340u, 5u, 0xffcbf2aee8ull, 0x0ull);
    {   /* 00747340 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x747345u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00747345u);
    s3_instruction(c, 0x00747345u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00747345 MOVZX EAX,AL */
    s3_instruction(c, 0x00747348u, 2u, 0xc33bull, 0x0ull);
    {   /* 00747348 CMP EAX,EBX */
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
    s3_instruction(c, 0x0074734au, 2u, 0x1e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0074736a; }  /* 0074734a JLE 0x74736a */
    s3_instruction(c, 0x0074734cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0074734c MOV dword ptr [EBP + -0x14],EAX */
L_0074734f: ;
    s3_instruction(c, 0x0074734fu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0074734f MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00747352u, 5u, 0xffcbf2d2e8ull, 0x0ull);
    {   /* 00747352 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x747357u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00747357u);
    s3_instruction(c, 0x00747357u, 2u, 0xff6aull, 0x0ull);
    {   /* 00747357 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00747359u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00747359 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074735cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0074735c MOV EDI,EAX */
    s3_instruction(c, 0x0074735eu, 5u, 0xffd2d8cbe8ull, 0x0ull);
    {   /* 0074735e CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x747363u);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x00747363u);
    s3_instruction(c, 0x00747363u, 3u, 0xec4dffull, 0x0ull);
    {   /* 00747363 DEC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00747366u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00747366 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x00747368u, 2u, 0xe575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0074734f; }  /* 00747368 JNE 0x74734f */
L_0074736a: ;
    s3_instruction(c, 0x0074736au, 5u, 0x6e868ull, 0x0ull);
    {   /* 0074736a PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074736fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074736f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00747374u, 5u, 0xffcbbcece8ull, 0x0ull);
    {   /* 00747374 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x747379u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00747379u);
    c->eip = 0x747374u; recomp_jump(c, 0x747379u); return;
}
void fn_00747369(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00747369u, 2u, 0x68e5ull, 0x0ull);
    c->r[0] = recomp_in(c, 0x68u, 4);  /* 00747369 IN EAX,0x68 */
    s3_instruction(c, 0x0074736bu, 5u, 0xb9000006e8ull, 0x0ull);
    recomp_unmodelled(c, 0x0074736bu);  /* 0074736b CALL 0xb9747376 */
    s3_instruction(c, 0x00747370u, 2u, 0xb00ull, 0x0ull);
    {   /* 00747370 ADD byte ptr [EBX],CL */
        uint32_t ad_ = c->r[3];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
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
    s3_instruction(c, 0x00747372u, 5u, 0xbcece800bfull, 0x0ull);
    c->r[7] = 0xbcece800u;  /* 00747372 MOV EDI,0xbcece800 */
    s3_instruction(c, 0x00747377u, 1u, 0xcbull, 0x0ull);
    recomp_unmodelled(c, 0x00747377u);  /* 00747377 RETF */
    c->eip = 0x747377u; recomp_jump(c, 0x747378u); return;
}
void fn_0074736e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074736eu, 6u, 0xbf0b00b900ull, 0x0ull);
    {   /* 0074736e ADD byte ptr [ECX + 0xbf0b00],BH */
        uint32_t ad_ = (c->r[1] + 0xbf0b00u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[3] >> 8);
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
    s3_instruction(c, 0x00747374u, 5u, 0xffcbbcece8ull, 0x0ull);
    {   /* 00747374 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x747379u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00747379u);
    c->eip = 0x747374u; recomp_jump(c, 0x747379u); return;
}
void fn_0074c63e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c63eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0074c63e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c640u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074c640 RET 0x4 */
}
void fn_0074c918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c918u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 0074c918 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0074c91eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074c91e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074c920u, 3u, 0x4050ffull, 0x0ull);
    {   /* 0074c920 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x74c923u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074c923u);
    s3_instruction(c, 0x0074c923u, 5u, 0x7d02dull, 0x0ull);
    {   /* 0074c923 SUB EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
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
    s3_instruction(c, 0x0074c928u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074c928 NEG EAX */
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
    s3_instruction(c, 0x0074c92au, 2u, 0xc01bull, 0x0ull);
    {   /* 0074c92a SBB EAX,EAX */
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
    s3_instruction(c, 0x0074c92cu, 5u, 0xf423425ull, 0x0ull);
    {   /* 0074c92c AND EAX,0xf4234 */
        uint32_t r_ = (c->r[0] & 0xf4234u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c931u, 5u, 0x1312d0e05ull, 0x0ull);
    {   /* 0074c931 ADD EAX,0x1312d0e */
        uint32_t a_ = c->r[0], b_ = 0x1312d0eu;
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
    s3_instruction(c, 0x0074c936u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074c936 RET */
}
void fn_0074c937(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074c937u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074c937 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074c939u, 5u, 0xff04247c83ull, 0x0ull);
    {   /* 0074c939 CMP dword ptr [ESP + 0x4],-0x1 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x0074c93eu, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0074c93e SETE AL */
    s3_instruction(c, 0x0074c941u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074c941 RET 0x4 */
}
void fn_0074cb12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cb12u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 0074cb12 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0074cb18u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074cb18 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074cb1au, 3u, 0x4050ffull, 0x0ull);
    {   /* 0074cb1a CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x74cb1du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074cb1du);
    s3_instruction(c, 0x0074cb1du, 5u, 0x7d02dull, 0x0ull);
    {   /* 0074cb1d SUB EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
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
    s3_instruction(c, 0x0074cb22u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074cb22 NEG EAX */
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
    s3_instruction(c, 0x0074cb24u, 2u, 0xc01bull, 0x0ull);
    {   /* 0074cb24 SBB EAX,EAX */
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
    s3_instruction(c, 0x0074cb26u, 5u, 0x10c8d225ull, 0x0ull);
    {   /* 0074cb26 AND EAX,0x10c8d2 */
        uint32_t r_ = (c->r[0] & 0x10c8d2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cb2bu, 5u, 0x1312d0f05ull, 0x0ull);
    {   /* 0074cb2b ADD EAX,0x1312d0f */
        uint32_t a_ = c->r[0], b_ = 0x1312d0fu;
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
    s3_instruction(c, 0x0074cb30u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074cb30 RET */
}
void fn_0074cb31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cb31u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 0074cb31 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0074cb37u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074cb37 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074cb39u, 3u, 0x4050ffull, 0x0ull);
    {   /* 0074cb39 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x74cb3cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074cb3cu);
    s3_instruction(c, 0x0074cb3cu, 5u, 0x7d02dull, 0x0ull);
    {   /* 0074cb3c SUB EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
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
    s3_instruction(c, 0x0074cb41u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074cb41 NEG EAX */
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
    s3_instruction(c, 0x0074cb43u, 2u, 0xc01bull, 0x0ull);
    {   /* 0074cb43 SBB EAX,EAX */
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
    s3_instruction(c, 0x0074cb45u, 5u, 0xf423425ull, 0x0ull);
    {   /* 0074cb45 AND EAX,0xf4234 */
        uint32_t r_ = (c->r[0] & 0xf4234u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cb4au, 5u, 0x1312d0e05ull, 0x0ull);
    {   /* 0074cb4a ADD EAX,0x1312d0e */
        uint32_t a_ = c->r[0], b_ = 0x1312d0eu;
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
    s3_instruction(c, 0x0074cb4fu, 2u, 0xc933ull, 0x0ull);
    {   /* 0074cb4f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cb51u, 4u, 0x4244439ull, 0x0ull);
    {   /* 0074cb51 CMP dword ptr [ESP + 0x4],EAX */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x0074cb55u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0074cb55 SETE CL */
    s3_instruction(c, 0x0074cb58u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0074cb58 MOV EAX,ECX */
    s3_instruction(c, 0x0074cb5au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074cb5a RET 0x4 */
}
void fn_0074cb84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cb84u, 5u, 0xab2e70b8ull, 0x0ull);
    c->r[0] = 0xab2e70u;  /* 0074cb84 MOV EAX,0xab2e70 */
    s3_instruction(c, 0x0074cb89u, 5u, 0x31400ae8ull, 0x0ull);
    {   /* 0074cb89 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cb8eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074cb8eu);
    s3_instruction(c, 0x0074cb8eu, 1u, 0x51ull, 0x0ull);
    {   /* 0074cb8e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cb8fu, 1u, 0x51ull, 0x0ull);
    {   /* 0074cb8f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cb90u, 1u, 0x53ull, 0x0ull);
    {   /* 0074cb90 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cb91u, 1u, 0x56ull, 0x0ull);
    {   /* 0074cb91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cb92u, 1u, 0x57ull, 0x0ull);
    {   /* 0074cb92 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cb93u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0074cb93 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0074cb96u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0074cb96 MOV EDI,ECX */
    s3_instruction(c, 0x0074cb98u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0074cb98 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0074cb9eu, 1u, 0x50ull, 0x0ull);
    {   /* 0074cb9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cb9fu, 5u, 0xffcd9167e8ull, 0x0ull);
    {   /* 0074cb9f CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x74cba4u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0074cba4u);
    s3_instruction(c, 0x0074cba4u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0074cba4 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074cba7u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0074cba7 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0074cbadu, 2u, 0xf633ull, 0x0ull);
    {   /* 0074cbad XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cbafu, 1u, 0x56ull, 0x0ull);
    {   /* 0074cbaf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cbb0u, 5u, 0x141f5e268ull, 0x0ull);
    {   /* 0074cbb0 PUSH 0x141f5e2 */
        uint32_t v_ = 0x141f5e2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cbb5u, 1u, 0x50ull, 0x0ull);
    {   /* 0074cbb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cbb6u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0074cbb6 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0074cbb9u, 5u, 0x14b38e8ull, 0x0ull);
    {   /* 0074cbb9 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cbbeu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0074cbbeu);
    s3_instruction(c, 0x0074cbbeu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0074cbbe MOV EBX,EAX */
    s3_instruction(c, 0x0074cbc0u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 0074cbc0 NEG EBX */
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
    s3_instruction(c, 0x0074cbc2u, 2u, 0xdb1aull, 0x0ull);
    {   /* 0074cbc2 SBB BL,BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cbc4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074cbc4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cbc8u, 2u, 0xc3feull, 0x0ull);
    {   /* 0074cbc8 INC BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cbcau, 3u, 0xf07539ull, 0x0ull);
    {   /* 0074cbca CMP dword ptr [EBP + -0x10],ESI */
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
    s3_instruction(c, 0x0074cbcdu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074cbd8; }  /* 0074cbcd JE 0x74cbd8 */
    s3_instruction(c, 0x0074cbcfu, 1u, 0x56ull, 0x0ull);
    {   /* 0074cbcf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cbd0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0074cbd0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0074cbd3u, 5u, 0xffcdc06ce8ull, 0x0ull);
    {   /* 0074cbd3 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cbd8u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0074cbd8u);
L_0074cbd8: ;
    s3_instruction(c, 0x0074cbd8u, 2u, 0xdb84ull, 0x0ull);
    {   /* 0074cbd8 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cbdau, 6u, 0x138850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0074cd18); return; }  /* 0074cbda JNE 0x74cd18 */
    s3_instruction(c, 0x0074cbe0u, 6u, 0xbebf98358bull, 0x0ull);
    c->r[6] = rd32(0xbebf98u);  /* 0074cbe0 MOV ESI,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0074cbe6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0074cbe6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cbe8u, 3u, 0x85d39ull, 0x0ull);
    {   /* 0074cbe8 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x0074cbebu, 2u, 0x7b74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0074cc68); return; }  /* 0074cbeb JE 0x74cc68 */
    s3_instruction(c, 0x0074cbedu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0074cbed MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0074cbefu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074cbef MOV ECX,ESI */
    s3_instruction(c, 0x0074cbf1u, 3u, 0x850ffull, 0x0ull);
    {   /* 0074cbf1 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x74cbf4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074cbf4u);
    s3_instruction(c, 0x0074cbf4u, 6u, 0x7dcb0ffull, 0x0ull);
    {   /* 0074cbf4 PUSH dword ptr [EAX + 0x7dc] */
        uint32_t v_ = rd32((c->r[0] + 0x7dcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cbfau, 5u, 0x7d405ull, 0x0ull);
    {   /* 0074cbfa ADD EAX,0x7d4 */
        uint32_t a_ = c->r[0], b_ = 0x7d4u;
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
    s3_instruction(c, 0x0074cbffu, 1u, 0x50ull, 0x0ull);
    {   /* 0074cbff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cc00u, 5u, 0xffcc995ee8ull, 0x0ull);
    {   /* 0074cc00 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cc05u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0074cc05u);
    s3_instruction(c, 0x0074cc05u, 2u, 0xc085ull, 0x0ull);
    {   /* 0074cc05 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cc07u, 1u, 0x59ull, 0x0ull);
    {   /* 0074cc07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074cc08u, 1u, 0x59ull, 0x0ull);
    {   /* 0074cc08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074cc09u, 2u, 0xc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0074cc17; }  /* 0074cc09 JLE 0x74cc17 */
    s3_instruction(c, 0x0074cc0bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0074cc0b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cc0du, 3u, 0x1c5f39ull, 0x0ull);
    {   /* 0074cc0d CMP dword ptr [EDI + 0x1c],EBX */
        uint32_t ad_ = (c->r[7] + 0x1cu);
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
    s3_instruction(c, 0x0074cc10u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0074cc10 SETE AL */
    s3_instruction(c, 0x0074cc13u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0074cc13 MOV EDI,EAX */
    s3_instruction(c, 0x0074cc15u, 2u, 0x3ebull, 0x0ull);
    goto L_0074cc1a;  /* 0074cc15 JMP 0x74cc1a */
L_0074cc17: ;
    s3_instruction(c, 0x0074cc17u, 3u, 0x1c7f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x1cu));  /* 0074cc17 MOV EDI,dword ptr [EDI + 0x1c] */
L_0074cc1a: ;
    s3_instruction(c, 0x0074cc1au, 2u, 0xfb3bull, 0x0ull);
    {   /* 0074cc1a CMP EDI,EBX */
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
    s3_instruction(c, 0x0074cc1cu, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 0074cc1c MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0074cc22u, 6u, 0x570968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x570u));  /* 0074cc22 MOV EDX,dword ptr [ESI + 0x570] */
    s3_instruction(c, 0x0074cc28u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0074cc28 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0074cc2eu, 2u, 0x16aull, 0x0ull);
    {   /* 0074cc2e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cc30u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074cc37; }  /* 0074cc30 JE 0x74cc37 */
    s3_instruction(c, 0x0074cc32u, 3u, 0x1ca83ull, 0x0ull);
    {   /* 0074cc32 OR EDX,0x1 */
        uint32_t r_ = (c->r[2] | 0x1u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cc35u, 2u, 0x3ebull, 0x0ull);
    goto L_0074cc3a;  /* 0074cc35 JMP 0x74cc3a */
L_0074cc37: ;
    s3_instruction(c, 0x0074cc37u, 3u, 0xfee283ull, 0x0ull);
    {   /* 0074cc37 AND EDX,0xfffffffe */
        uint32_t r_ = (c->r[2] & 0xfffffffeu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074cc3a: ;
    s3_instruction(c, 0x0074cc3au, 1u, 0x52ull, 0x0ull);
    {   /* 0074cc3a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cc3bu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0074cc3b CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x74cc3eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074cc3eu);
    s3_instruction(c, 0x0074cc3eu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0074cc3e LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0074cc41u, 1u, 0x50ull, 0x0ull);
    {   /* 0074cc41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cc42u, 1u, 0x53ull, 0x0ull);
    {   /* 0074cc42 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0074cc43); return;
}
void fn_0074cc43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cc43u, 5u, 0x141f5e268ull, 0x0ull);
    {   /* 0074cc43 PUSH 0x141f5e2 */
        uint32_t v_ = 0x141f5e2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cc48u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0074cc48 MOV ECX,ESI */
    s3_instruction(c, 0x0074cc4au, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0074cc4a MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0074cc4du, 5u, 0x21a328e8ull, 0x0ull);
    {   /* 0074cc4d CALL 0x966f7a */
        c->r[4] -= 4; wr32(c->r[4], 0x74cc52u);
        recomp_call(c, 0x966f7au);
    }
    s3_verify_return(c, 0x0074cc52u);
    s3_instruction(c, 0x0074cc52u, 2u, 0xc085ull, 0x0ull);
    {   /* 0074cc52 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cc54u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074cc60; }  /* 0074cc54 JNE 0x74cc60 */
    s3_instruction(c, 0x0074cc56u, 4u, 0x3087d83ull, 0x0ull);
    {   /* 0074cc56 CMP dword ptr [EBP + 0x8],0x3 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cc5au, 6u, 0xb8850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0074cd18); return; }  /* 0074cc5a JNE 0x74cd18 */
L_0074cc60: ;
    s3_instruction(c, 0x0074cc60u, 2u, 0x16aull, 0x0ull);
    {   /* 0074cc60 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cc62u, 1u, 0x58ull, 0x0ull);
    {   /* 0074cc62 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0074cc63u, 5u, 0xb2e9ull, 0x0ull);
    TAIL_FN(0074cd1a); return;  /* 0074cc63 JMP 0x74cd1a */
}
void fn_0074cc68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cc68u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0074cc68 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0074cc6eu, 5u, 0xffd04ef7e8ull, 0x0ull);
    {   /* 0074cc6e CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x74cc73u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x0074cc73u);
    s3_instruction(c, 0x0074cc73u, 3u, 0x7ee883ull, 0x0ull);
    {   /* 0074cc73 SUB EAX,0x7e */
        uint32_t a_ = c->r[0], b_ = 0x7eu;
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
    s3_instruction(c, 0x0074cc76u, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ccc1; }  /* 0074cc76 JE 0x74ccc1 */
    s3_instruction(c, 0x0074cc78u, 1u, 0x48ull, 0x0ull);
    {   /* 0074cc78 DEC EAX */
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
    s3_instruction(c, 0x0074cc79u, 1u, 0x48ull, 0x0ull);
    {   /* 0074cc79 DEC EAX */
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
    s3_instruction(c, 0x0074cc7au, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ccc1; }  /* 0074cc7a JE 0x74ccc1 */
    s3_instruction(c, 0x0074cc7cu, 1u, 0x48ull, 0x0ull);
    {   /* 0074cc7c DEC EAX */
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
    s3_instruction(c, 0x0074cc7du, 1u, 0x48ull, 0x0ull);
    {   /* 0074cc7d DEC EAX */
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
    s3_instruction(c, 0x0074cc7eu, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ccc1; }  /* 0074cc7e JE 0x74ccc1 */
    s3_instruction(c, 0x0074cc80u, 2u, 0x206aull, 0x0ull);
    {   /* 0074cc80 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cc82u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074cc82 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074cc87u, 5u, 0xffcb63d9e8ull, 0x0ull);
    {   /* 0074cc87 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cc8cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0074cc8cu);
    s3_instruction(c, 0x0074cc8cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074cc8c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074cc8fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0074cc8f CMP EAX,EBX */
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
    s3_instruction(c, 0x0074cc91u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0074cc91 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0074cc98u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074cca9; }  /* 0074cc98 JE 0x74cca9 */
    s3_instruction(c, 0x0074cc9au, 3u, 0x1c77ffull, 0x0ull);
    {   /* 0074cc9a PUSH dword ptr [EDI + 0x1c] */
        uint32_t v_ = rd32((c->r[7] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cc9du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074cc9d MOV ECX,EAX */
    s3_instruction(c, 0x0074cc9fu, 3u, 0xc77ffull, 0x0ull);
    {   /* 0074cc9f PUSH dword ptr [EDI + 0xc] */
        uint32_t v_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cca2u, 5u, 0x84e8ull, 0x0ull);
    {   /* 0074cca2 CALL 0x74cd2b */
        c->r[4] -= 4; wr32(c->r[4], 0x74cca7u);
        CALL_FN(0074cd2b);
    }
    s3_verify_return(c, 0x0074cca7u);
    s3_instruction(c, 0x0074cca7u, 2u, 0x2ebull, 0x0ull);
    goto L_0074ccab;  /* 0074cca7 JMP 0x74ccab */
L_0074cca9: ;
    s3_instruction(c, 0x0074cca9u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074cca9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074ccab: ;
    s3_instruction(c, 0x0074ccabu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074ccab OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ccafu, 1u, 0x53ull, 0x0ull);
    {   /* 0074ccaf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ccb0u, 1u, 0x51ull, 0x0ull);
    {   /* 0074ccb0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ccb1u, 1u, 0x51ull, 0x0ull);
    {   /* 0074ccb1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ccb2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0074ccb2 MOV ECX,ESP */
    s3_instruction(c, 0x0074ccb4u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0074ccb4 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0074ccb7u, 2u, 0x16aull, 0x0ull);
    {   /* 0074ccb7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ccb9u, 1u, 0x50ull, 0x0ull);
    {   /* 0074ccb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ccbau, 5u, 0x12a0e8ull, 0x0ull);
    {   /* 0074ccba CALL 0x74df5f */
        c->r[4] -= 4; wr32(c->r[4], 0x74ccbfu);
        recomp_call(c, 0x74df5fu);
    }
    s3_verify_return(c, 0x0074ccbfu);
    s3_instruction(c, 0x0074ccbfu, 2u, 0x47ebull, 0x0ull);
    goto L_0074cd08;  /* 0074ccbf JMP 0x74cd08 */
L_0074ccc1: ;
    s3_instruction(c, 0x0074ccc1u, 5u, 0xbec1f8a1ull, 0x0ull);
    c->r[0] = rd32(0xbec1f8u);  /* 0074ccc1 MOV EAX,dword ptr [0xbec1f8] */
    s3_instruction(c, 0x0074ccc6u, 3u, 0x3c5839ull, 0x0ull);
    {   /* 0074ccc6 CMP dword ptr [EAX + 0x3c],EBX */
        uint32_t ad_ = (c->r[0] + 0x3cu);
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
    s3_instruction(c, 0x0074ccc9u, 2u, 0x4d75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0074cd18); return; }  /* 0074ccc9 JNE 0x74cd18 */
    s3_instruction(c, 0x0074cccbu, 2u, 0x206aull, 0x0ull);
    {   /* 0074cccb PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cccdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074cccd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074ccd2u, 5u, 0xffcb638ee8ull, 0x0ull);
    {   /* 0074ccd2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x74ccd7u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0074ccd7u);
    s3_instruction(c, 0x0074ccd7u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074ccd7 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074ccdau, 2u, 0xc33bull, 0x0ull);
    {   /* 0074ccda CMP EAX,EBX */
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
    s3_instruction(c, 0x0074ccdcu, 2u, 0x16aull, 0x0ull);
    {   /* 0074ccdc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ccdeu, 1u, 0x5eull, 0x0ull);
    {   /* 0074ccde POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074ccdfu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0074ccdf MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0074cce2u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ccf3; }  /* 0074cce2 JE 0x74ccf3 */
    s3_instruction(c, 0x0074cce4u, 3u, 0x1c77ffull, 0x0ull);
    {   /* 0074cce4 PUSH dword ptr [EDI + 0x1c] */
        uint32_t v_ = rd32((c->r[7] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cce7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074cce7 MOV ECX,EAX */
    s3_instruction(c, 0x0074cce9u, 3u, 0xc77ffull, 0x0ull);
    {   /* 0074cce9 PUSH dword ptr [EDI + 0xc] */
        uint32_t v_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ccecu, 5u, 0x3ae8ull, 0x0ull);
    {   /* 0074ccec CALL 0x74cd2b */
        c->r[4] -= 4; wr32(c->r[4], 0x74ccf1u);
        CALL_FN(0074cd2b);
    }
    s3_verify_return(c, 0x0074ccf1u);
    s3_instruction(c, 0x0074ccf1u, 2u, 0x2ebull, 0x0ull);
    goto L_0074ccf5;  /* 0074ccf1 JMP 0x74ccf5 */
L_0074ccf3: ;
    s3_instruction(c, 0x0074ccf3u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074ccf3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074ccf5: ;
    s3_instruction(c, 0x0074ccf5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074ccf5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074ccf9u, 1u, 0x56ull, 0x0ull);
    {   /* 0074ccf9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ccfau, 1u, 0x51ull, 0x0ull);
    {   /* 0074ccfa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ccfbu, 1u, 0x51ull, 0x0ull);
    {   /* 0074ccfb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074ccfcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0074ccfc MOV ECX,ESP */
    s3_instruction(c, 0x0074ccfeu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0074ccfe MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0074cd01u, 1u, 0x56ull, 0x0ull);
    {   /* 0074cd01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cd02u, 1u, 0x50ull, 0x0ull);
    {   /* 0074cd02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cd03u, 5u, 0x1257e8ull, 0x0ull);
    {   /* 0074cd03 CALL 0x74df5f */
        c->r[4] -= 4; wr32(c->r[4], 0x74cd08u);
        recomp_call(c, 0x74df5fu);
    }
    s3_verify_return(c, 0x0074cd08u);
L_0074cd08: ;
    s3_instruction(c, 0x0074cd08u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074cd08 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cd0cu, 5u, 0x1232e8ull, 0x0ull);
    {   /* 0074cd0c CALL 0x74df43 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cd11u);
        recomp_call(c, 0x74df43u);
    }
    s3_verify_return(c, 0x0074cd11u);
    s3_instruction(c, 0x0074cd11u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074cd11 MOV ECX,EAX */
    s3_instruction(c, 0x0074cd13u, 5u, 0x1059e8ull, 0x0ull);
    {   /* 0074cd13 CALL 0x74dd71 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cd18u);
        recomp_call(c, 0x74dd71u);
    }
    s3_verify_return(c, 0x0074cd18u);
    TAIL_FN(0074cd18); return;
}
static void body_0074cd18(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x74cd1au: goto L_0074cd1a;
    default: break;
    }
    s3_instruction(c, 0x0074cd18u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074cd18 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074cd1a: ;
    s3_instruction(c, 0x0074cd1au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074cd1a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074cd1du, 1u, 0x5full, 0x0ull);
    {   /* 0074cd1d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074cd1eu, 1u, 0x5eull, 0x0ull);
    {   /* 0074cd1e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074cd1fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074cd1f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074cd26u, 1u, 0x5bull, 0x0ull);
    {   /* 0074cd26 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074cd27u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074cd27 LEAVE */
    s3_instruction(c, 0x0074cd28u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074cd28 RET 0x4 */
}
void fn_0074cd18(X86 *RECOMP_CTX c) { body_0074cd18(c, 0u); }
void fn_0074cd1a(X86 *RECOMP_CTX c) { body_0074cd18(c, 0x74cd1au); }
void fn_0074cd2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cd2bu, 5u, 0xab2e84b8ull, 0x0ull);
    c->r[0] = 0xab2e84u;  /* 0074cd2b MOV EAX,0xab2e84 */
    s3_instruction(c, 0x0074cd30u, 5u, 0x313e63e8ull, 0x0ull);
    {   /* 0074cd30 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cd35u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074cd35u);
    s3_instruction(c, 0x0074cd35u, 1u, 0x51ull, 0x0ull);
    {   /* 0074cd35 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cd36u, 1u, 0x56ull, 0x0ull);
    {   /* 0074cd36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cd37u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074cd37 MOV ESI,ECX */
    s3_instruction(c, 0x0074cd39u, 2u, 0xc6aull, 0x0ull);
    {   /* 0074cd39 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cd3bu, 2u, 0x6aull, 0x0ull);
    {   /* 0074cd3b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cd3du, 1u, 0x56ull, 0x0ull);
    {   /* 0074cd3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cd3eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0074cd3e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0074cd41u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0074cd41 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0074cd47u, 5u, 0x3142f4e8ull, 0x0ull);
    {   /* 0074cd47 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cd4cu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0074cd4cu);
    s3_instruction(c, 0x0074cd4cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0074cd4c ADD ESP,0xc */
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
    s3_instruction(c, 0x0074cd4fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0074cd4f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0074cd52u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0074cd52 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cd56u, 4u, 0x146683ull, 0x0ull);
    {   /* 0074cd56 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cd5au, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0074cd5a MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0074cd5du, 7u, 0x11046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x1u));  /* 0074cd5d MOV dword ptr [ESI + 0x10],0x1 */
    s3_instruction(c, 0x0074cd64u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0074cd64 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x74cd6au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074cd6au);
    s3_instruction(c, 0x0074cd6au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074cd6a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074cd6du, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0074cd6d MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x0074cd70u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0074cd70 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0074cd73u, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 0074cd73 MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x0074cd76u, 6u, 0xafdfbc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdfbcu));  /* 0074cd76 MOV dword ptr [ESI],0xafdfbc */
    s3_instruction(c, 0x0074cd7cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074cd7c MOV EAX,ESI */
    s3_instruction(c, 0x0074cd7eu, 1u, 0x5eull, 0x0ull);
    {   /* 0074cd7e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074cd7fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074cd7f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074cd86u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074cd86 LEAVE */
    s3_instruction(c, 0x0074cd87u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0074cd87 RET 0x8 */
}
void fn_0074cd8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cd8au, 2u, 0xc033ull, 0x0ull);
    {   /* 0074cd8a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cd8cu, 8u, 0x141f5e104247c81ull, 0x0ull);
    {   /* 0074cd8c CMP dword ptr [ESP + 0x4],0x141f5e1 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x141f5e1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cd94u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0074cd94 SETE AL */
    s3_instruction(c, 0x0074cd97u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074cd97 RET 0x4 */
}
void fn_0074cd9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cd9au, 5u, 0x7d0b8ull, 0x0ull);
    c->r[0] = 0x7d0u;  /* 0074cd9a MOV EAX,0x7d0 */
    s3_instruction(c, 0x0074cd9fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074cd9f RET */
}
void fn_0074cf91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cf91u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 0074cf91 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0074cf97u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074cf97 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074cf99u, 3u, 0x4050ffull, 0x0ull);
    {   /* 0074cf99 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x74cf9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074cf9cu);
    s3_instruction(c, 0x0074cf9cu, 5u, 0x7d02dull, 0x0ull);
    {   /* 0074cf9c SUB EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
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
    s3_instruction(c, 0x0074cfa1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074cfa1 NEG EAX */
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
    s3_instruction(c, 0x0074cfa3u, 2u, 0xc01bull, 0x0ull);
    {   /* 0074cfa3 SBB EAX,EAX */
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
    s3_instruction(c, 0x0074cfa5u, 5u, 0x10c8d225ull, 0x0ull);
    {   /* 0074cfa5 AND EAX,0x10c8d2 */
        uint32_t r_ = (c->r[0] & 0x10c8d2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cfaau, 5u, 0x1312d0f05ull, 0x0ull);
    {   /* 0074cfaa ADD EAX,0x1312d0f */
        uint32_t a_ = c->r[0], b_ = 0x1312d0fu;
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
    s3_instruction(c, 0x0074cfafu, 2u, 0xc933ull, 0x0ull);
    {   /* 0074cfaf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074cfb1u, 4u, 0x4244439ull, 0x0ull);
    {   /* 0074cfb1 CMP dword ptr [ESP + 0x4],EAX */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x0074cfb5u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0074cfb5 SETE CL */
    s3_instruction(c, 0x0074cfb8u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0074cfb8 MOV EAX,ECX */
    s3_instruction(c, 0x0074cfbau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074cfba RET 0x4 */
}
void fn_0074cfbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cfbdu, 5u, 0x7d0b8ull, 0x0ull);
    c->r[0] = 0x7d0u;  /* 0074cfbd MOV EAX,0x7d0 */
    s3_instruction(c, 0x0074cfc2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074cfc2 RET */
}
void fn_0074cfea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074cfeau, 5u, 0xab2f08b8ull, 0x0ull);
    c->r[0] = 0xab2f08u;  /* 0074cfea MOV EAX,0xab2f08 */
    s3_instruction(c, 0x0074cfefu, 5u, 0x313ba4e8ull, 0x0ull);
    {   /* 0074cfef CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74cff4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074cff4u);
    s3_instruction(c, 0x0074cff4u, 1u, 0x51ull, 0x0ull);
    {   /* 0074cff4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cff5u, 1u, 0x51ull, 0x0ull);
    {   /* 0074cff5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cff6u, 1u, 0x53ull, 0x0ull);
    {   /* 0074cff6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cff7u, 1u, 0x56ull, 0x0ull);
    {   /* 0074cff7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cff8u, 1u, 0x57ull, 0x0ull);
    {   /* 0074cff8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074cff9u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0074cff9 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0074cffcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074cffc MOV ESI,ECX */
    s3_instruction(c, 0x0074cffeu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0074cffe MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0074d004u, 1u, 0x50ull, 0x0ull);
    {   /* 0074d004 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d005u, 5u, 0xffcd8d01e8ull, 0x0ull);
    {   /* 0074d005 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x74d00au);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0074d00au);
    s3_instruction(c, 0x0074d00au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0074d00a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074d00du, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0074d00d MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0074d013u, 2u, 0xff33ull, 0x0ull);
    {   /* 0074d013 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d015u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d015 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d016u, 3u, 0x1c76ffull, 0x0ull);
    {   /* 0074d016 PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d019u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0074d019 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0074d01cu, 1u, 0x50ull, 0x0ull);
    {   /* 0074d01c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d01du, 5u, 0x146d4e8ull, 0x0ull);
    {   /* 0074d01d CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d022u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0074d022u);
    s3_instruction(c, 0x0074d022u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0074d022 MOV EBX,EAX */
    s3_instruction(c, 0x0074d024u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 0074d024 NEG EBX */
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
    s3_instruction(c, 0x0074d026u, 2u, 0xdb1aull, 0x0ull);
    {   /* 0074d026 SBB BL,BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d028u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074d028 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d02cu, 2u, 0xc3feull, 0x0ull);
    {   /* 0074d02c INC BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d02eu, 3u, 0xf07d39ull, 0x0ull);
    {   /* 0074d02e CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x0074d031u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d03f; }  /* 0074d031 JE 0x74d03f */
    s3_instruction(c, 0x0074d033u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d033 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d034u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0074d034 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0074d037u, 5u, 0xffcdbc08e8ull, 0x0ull);
    {   /* 0074d037 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d03cu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0074d03cu);
    s3_instruction(c, 0x0074d03cu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0074d03c MOV dword ptr [EBP + -0x10],EDI */
L_0074d03f: ;
    s3_instruction(c, 0x0074d03fu, 2u, 0xdb84ull, 0x0ull);
    {   /* 0074d03f TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d041u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d04a; }  /* 0074d041 JE 0x74d04a */
    s3_instruction(c, 0x0074d043u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074d043 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d045u, 5u, 0xc5e9ull, 0x0ull);
    TAIL_FN(0074d10f); return;  /* 0074d045 JMP 0x74d10f */
L_0074d04a: ;
    s3_instruction(c, 0x0074d04au, 3u, 0x87d39ull, 0x0ull);
    {   /* 0074d04a CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x0074d04du, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 0074d04d MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0074d053u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d064; }  /* 0074d053 JE 0x74d064 */
    s3_instruction(c, 0x0074d055u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d055 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d056u, 1u, 0x57ull, 0x0ull);
    {   /* 0074d056 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d057u, 3u, 0x1c76ffull, 0x0ull);
    {   /* 0074d057 PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d05au, 5u, 0x219f1be8ull, 0x0ull);
    {   /* 0074d05a CALL 0x966f7a */
        c->r[4] -= 4; wr32(c->r[4], 0x74d05fu);
        recomp_call(c, 0x966f7au);
    }
    s3_verify_return(c, 0x0074d05fu);
    s3_instruction(c, 0x0074d05fu, 5u, 0xabe9ull, 0x0ull);
    TAIL_FN(0074d10f); return;  /* 0074d05f JMP 0x74d10f */
L_0074d064: ;
    s3_instruction(c, 0x0074d064u, 6u, 0x88c181ull, 0x0ull);
    {   /* 0074d064 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x0074d06au, 5u, 0xffd04afbe8ull, 0x0ull);
    {   /* 0074d06a CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x74d06fu);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x0074d06fu);
    s3_instruction(c, 0x0074d06fu, 3u, 0x7ee883ull, 0x0ull);
    {   /* 0074d06f SUB EAX,0x7e */
        uint32_t a_ = c->r[0], b_ = 0x7eu;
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
    s3_instruction(c, 0x0074d072u, 2u, 0x16aull, 0x0ull);
    {   /* 0074d072 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d074u, 1u, 0x5bull, 0x0ull);
    {   /* 0074d074 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074d075u, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0074d0bc); return; }  /* 0074d075 JE 0x74d0bc */
    s3_instruction(c, 0x0074d077u, 1u, 0x48ull, 0x0ull);
    {   /* 0074d077 DEC EAX */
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
    s3_instruction(c, 0x0074d078u, 1u, 0x48ull, 0x0ull);
    {   /* 0074d078 DEC EAX */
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
    s3_instruction(c, 0x0074d079u, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0074d0bc); return; }  /* 0074d079 JE 0x74d0bc */
    s3_instruction(c, 0x0074d07bu, 1u, 0x48ull, 0x0ull);
    {   /* 0074d07b DEC EAX */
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
    s3_instruction(c, 0x0074d07cu, 1u, 0x48ull, 0x0ull);
    {   /* 0074d07c DEC EAX */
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
    s3_instruction(c, 0x0074d07du, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0074d0bc); return; }  /* 0074d07d JE 0x74d0bc */
    s3_instruction(c, 0x0074d07fu, 2u, 0x206aull, 0x0ull);
    {   /* 0074d07f PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d081u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074d081 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074d086u, 5u, 0xffcb5fdae8ull, 0x0ull);
    {   /* 0074d086 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d08bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0074d08bu);
    s3_instruction(c, 0x0074d08bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074d08b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074d08eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0074d08e CMP EAX,EDI */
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
    s3_instruction(c, 0x0074d090u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0074d090 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0074d097u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d0a5; }  /* 0074d097 JE 0x74d0a5 */
    s3_instruction(c, 0x0074d099u, 3u, 0xc76ffull, 0x0ull);
    {   /* 0074d099 PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d09cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074d09c MOV ECX,EAX */
    s3_instruction(c, 0x0074d09eu, 5u, 0x7de8ull, 0x0ull);
    {   /* 0074d09e CALL 0x74d120 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d0a3u);
        CALL_FN(0074d120);
    }
    s3_verify_return(c, 0x0074d0a3u);
    s3_instruction(c, 0x0074d0a3u, 2u, 0x2ebull, 0x0ull);
    TAIL_FN(0074d0a7); return;  /* 0074d0a3 JMP 0x74d0a7 */
L_0074d0a5: ;
    s3_instruction(c, 0x0074d0a5u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074d0a5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(0074d0a7); return;
}
static void body_0074d0a7(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x74d0fdu: goto L_0074d0fd;
    case 0x74d10du: goto L_0074d10d;
    case 0x74d10fu: goto L_0074d10f;
    default: break;
    }
    s3_instruction(c, 0x0074d0a7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074d0a7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d0abu, 1u, 0x57ull, 0x0ull);
    {   /* 0074d0ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d0acu, 1u, 0x51ull, 0x0ull);
    {   /* 0074d0ac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d0adu, 1u, 0x51ull, 0x0ull);
    {   /* 0074d0ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d0aeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0074d0ae MOV ECX,ESP */
    s3_instruction(c, 0x0074d0b0u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0074d0b0 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0074d0b3u, 1u, 0x53ull, 0x0ull);
    {   /* 0074d0b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d0b4u, 1u, 0x50ull, 0x0ull);
    {   /* 0074d0b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d0b5u, 5u, 0xea5e8ull, 0x0ull);
    {   /* 0074d0b5 CALL 0x74df5f */
        c->r[4] -= 4; wr32(c->r[4], 0x74d0bau);
        recomp_call(c, 0x74df5fu);
    }
    s3_verify_return(c, 0x0074d0bau);
    s3_instruction(c, 0x0074d0bau, 2u, 0x41ebull, 0x0ull);
    goto L_0074d0fd;  /* 0074d0ba JMP 0x74d0fd */
L_0074d0fd: ;
    s3_instruction(c, 0x0074d0fdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074d0fd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d101u, 5u, 0xe3de8ull, 0x0ull);
    {   /* 0074d101 CALL 0x74df43 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d106u);
        recomp_call(c, 0x74df43u);
    }
    s3_verify_return(c, 0x0074d106u);
    s3_instruction(c, 0x0074d106u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074d106 MOV ECX,EAX */
    s3_instruction(c, 0x0074d108u, 5u, 0xc64e8ull, 0x0ull);
    {   /* 0074d108 CALL 0x74dd71 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d10du);
        recomp_call(c, 0x74dd71u);
    }
    s3_verify_return(c, 0x0074d10du);
L_0074d10d: ;
    s3_instruction(c, 0x0074d10du, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0074d10d MOV EAX,EBX */
L_0074d10f: ;
    s3_instruction(c, 0x0074d10fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074d10f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074d112u, 1u, 0x5full, 0x0ull);
    {   /* 0074d112 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074d113u, 1u, 0x5eull, 0x0ull);
    {   /* 0074d113 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074d114u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074d114 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074d11bu, 1u, 0x5bull, 0x0ull);
    {   /* 0074d11b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074d11cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074d11c LEAVE */
    s3_instruction(c, 0x0074d11du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074d11d RET 0x4 */
}
void fn_0074d0a7(X86 *RECOMP_CTX c) { body_0074d0a7(c, 0u); }
void fn_0074d0fd(X86 *RECOMP_CTX c) { body_0074d0a7(c, 0x74d0fdu); }
void fn_0074d10d(X86 *RECOMP_CTX c) { body_0074d0a7(c, 0x74d10du); }
void fn_0074d10f(X86 *RECOMP_CTX c) { body_0074d0a7(c, 0x74d10fu); }
void fn_0074d0bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d0bcu, 5u, 0xbec1f8a1ull, 0x0ull);
    c->r[0] = rd32(0xbec1f8u);  /* 0074d0bc MOV EAX,dword ptr [0xbec1f8] */
    s3_instruction(c, 0x0074d0c1u, 3u, 0x3c7839ull, 0x0ull);
    {   /* 0074d0c1 CMP dword ptr [EAX + 0x3c],EDI */
        uint32_t ad_ = (c->r[0] + 0x3cu);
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
    s3_instruction(c, 0x0074d0c4u, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0074d10d); return; }  /* 0074d0c4 JNE 0x74d10d */
    s3_instruction(c, 0x0074d0c6u, 2u, 0x206aull, 0x0ull);
    {   /* 0074d0c6 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d0c8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0074d0c8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0074d0cdu, 5u, 0xffcb5f93e8ull, 0x0ull);
    {   /* 0074d0cd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d0d2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0074d0d2u);
    s3_instruction(c, 0x0074d0d2u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0074d0d2 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0074d0d5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0074d0d5 CMP EAX,EDI */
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
    s3_instruction(c, 0x0074d0d7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0074d0d7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0074d0dau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074d0e8; }  /* 0074d0da JE 0x74d0e8 */
    s3_instruction(c, 0x0074d0dcu, 3u, 0xc76ffull, 0x0ull);
    {   /* 0074d0dc PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d0dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0074d0df MOV ECX,EAX */
    s3_instruction(c, 0x0074d0e1u, 5u, 0x3ae8ull, 0x0ull);
    {   /* 0074d0e1 CALL 0x74d120 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d0e6u);
        CALL_FN(0074d120);
    }
    s3_verify_return(c, 0x0074d0e6u);
    s3_instruction(c, 0x0074d0e6u, 2u, 0x2ebull, 0x0ull);
    goto L_0074d0ea;  /* 0074d0e6 JMP 0x74d0ea */
L_0074d0e8: ;
    s3_instruction(c, 0x0074d0e8u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074d0e8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0074d0ea: ;
    s3_instruction(c, 0x0074d0eau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074d0ea OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d0eeu, 1u, 0x53ull, 0x0ull);
    {   /* 0074d0ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d0efu, 1u, 0x51ull, 0x0ull);
    {   /* 0074d0ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d0f0u, 1u, 0x51ull, 0x0ull);
    {   /* 0074d0f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d0f1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0074d0f1 MOV ECX,ESP */
    s3_instruction(c, 0x0074d0f3u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0074d0f3 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0074d0f6u, 1u, 0x53ull, 0x0ull);
    {   /* 0074d0f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d0f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0074d0f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d0f8u, 5u, 0xe62e8ull, 0x0ull);
    {   /* 0074d0f8 CALL 0x74df5f */
        c->r[4] -= 4; wr32(c->r[4], 0x74d0fdu);
        recomp_call(c, 0x74df5fu);
    }
    s3_verify_return(c, 0x0074d0fdu);
    TAIL_FN(0074d0fd); return;
}
void fn_0074d120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d120u, 5u, 0xab2f1cb8ull, 0x0ull);
    c->r[0] = 0xab2f1cu;  /* 0074d120 MOV EAX,0xab2f1c */
    s3_instruction(c, 0x0074d125u, 5u, 0x313a6ee8ull, 0x0ull);
    {   /* 0074d125 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d12au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074d12au);
    s3_instruction(c, 0x0074d12au, 1u, 0x51ull, 0x0ull);
    {   /* 0074d12a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d12bu, 1u, 0x56ull, 0x0ull);
    {   /* 0074d12b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d12cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074d12c MOV ESI,ECX */
    s3_instruction(c, 0x0074d12eu, 2u, 0xc6aull, 0x0ull);
    {   /* 0074d12e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d130u, 2u, 0x6aull, 0x0ull);
    {   /* 0074d130 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d132u, 1u, 0x56ull, 0x0ull);
    {   /* 0074d132 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074d133u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0074d133 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0074d136u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0074d136 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0074d13cu, 5u, 0x313effe8ull, 0x0ull);
    {   /* 0074d13c CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x74d141u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0074d141u);
    s3_instruction(c, 0x0074d141u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0074d141 ADD ESP,0xc */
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
    s3_instruction(c, 0x0074d144u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0074d144 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0074d147u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0074d147 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d14bu, 4u, 0x146683ull, 0x0ull);
    {   /* 0074d14b AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d14fu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0074d14f MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0074d152u, 7u, 0x11046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x1u));  /* 0074d152 MOV dword ptr [ESI + 0x10],0x1 */
    s3_instruction(c, 0x0074d159u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0074d159 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x74d15fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074d15fu);
    s3_instruction(c, 0x0074d15fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074d15f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074d162u, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0074d162 MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x0074d165u, 7u, 0x1421cf31c46c7ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x1421cf3u));  /* 0074d165 MOV dword ptr [ESI + 0x1c],0x1421cf3 */
    s3_instruction(c, 0x0074d16cu, 6u, 0xafdf8406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdf84u));  /* 0074d16c MOV dword ptr [ESI],0xafdf84 */
    s3_instruction(c, 0x0074d172u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074d172 MOV EAX,ESI */
    s3_instruction(c, 0x0074d174u, 1u, 0x5eull, 0x0ull);
    {   /* 0074d174 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074d175u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074d175 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074d17cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074d17c LEAVE */
    s3_instruction(c, 0x0074d17du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074d17d RET 0x4 */
}
void fn_0074d180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d180u, 2u, 0xc033ull, 0x0ull);
    {   /* 0074d180 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d182u, 8u, 0x141f5e104247c81ull, 0x0ull);
    {   /* 0074d182 CMP dword ptr [ESP + 0x4],0x141f5e1 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x141f5e1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074d18au, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0074d18a SETE AL */
    s3_instruction(c, 0x0074d18du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074d18d RET 0x4 */
}
void fn_0074d190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074d190u, 5u, 0x7d0b8ull, 0x0ull);
    c->r[0] = 0x7d0u;  /* 0074d190 MOV EAX,0x7d0 */
    s3_instruction(c, 0x0074d195u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074d195 RET */
}
void fn_0074e26d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074e26du, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0074e26d TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e272u, 1u, 0x56ull, 0x0ull);
    {   /* 0074e272 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e273u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074e273 MOV ESI,ECX */
    s3_instruction(c, 0x0074e275u, 6u, 0xafe06806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe068u));  /* 0074e275 MOV dword ptr [ESI],0xafe068 */
    s3_instruction(c, 0x0074e27bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074e289; }  /* 0074e27b JE 0x74e289 */
    s3_instruction(c, 0x0074e27du, 6u, 0xbf691c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf691cu);  /* 0074e27d MOV ECX,dword ptr [0xbf691c] */
    s3_instruction(c, 0x0074e283u, 1u, 0x56ull, 0x0ull);
    {   /* 0074e283 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e284u, 5u, 0x3aee8ull, 0x0ull);
    {   /* 0074e284 CALL 0x74e637 */
        c->r[4] -= 4; wr32(c->r[4], 0x74e289u);
        recomp_call(c, 0x74e637u);
    }
    s3_verify_return(c, 0x0074e289u);
L_0074e289: ;
    s3_instruction(c, 0x0074e289u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0074e289 MOV EAX,ESI */
    s3_instruction(c, 0x0074e28bu, 1u, 0x5eull, 0x0ull);
    {   /* 0074e28b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074e28cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074e28c RET 0x4 */
}
