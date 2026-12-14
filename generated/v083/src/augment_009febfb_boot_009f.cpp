#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009febfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009febfbu, 5u, 0x4247c83ull, 0x0ull);
    {   /* 009febfb CMP dword ptr [ESP + 0x4],0x0 */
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
    s3_instruction(c, 0x009fec00u, 1u, 0x56ull, 0x0ull);
    {   /* 009fec00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fec01u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 009fec01 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x009fec05u, 1u, 0x57ull, 0x0ull);
    {   /* 009fec05 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fec06u, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 009fec06 MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x009fec0au, 2u, 0x4375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009fec4f; }  /* 009fec0a JNE 0x9fec4f */
    s3_instruction(c, 0x009fec0cu, 6u, 0x100ff81ull, 0x0ull);
    {   /* 009fec0c CMP EDI,0x100 */
        uint32_t a_ = c->r[7], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fec12u, 2u, 0x3b72ull, 0x0ull);
    if (c->eflags_cf) { goto L_009fec4f; }  /* 009fec12 JB 0x9fec4f */
    s3_instruction(c, 0x009fec14u, 6u, 0x101ff81ull, 0x0ull);
    {   /* 009fec14 CMP EDI,0x101 */
        uint32_t a_ = c->r[7], b_ = 0x101u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fec1au, 2u, 0x1076ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009fec2c; }  /* 009fec1a JBE 0x9fec2c */
    s3_instruction(c, 0x009fec1cu, 6u, 0x103ff81ull, 0x0ull);
    {   /* 009fec1c CMP EDI,0x103 */
        uint32_t a_ = c->r[7], b_ = 0x103u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fec22u, 2u, 0x2b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009fec4f; }  /* 009fec22 JBE 0x9fec4f */
    s3_instruction(c, 0x009fec24u, 6u, 0x105ff81ull, 0x0ull);
    {   /* 009fec24 CMP EDI,0x105 */
        uint32_t a_ = c->r[7], b_ = 0x105u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fec2au, 2u, 0x2377ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_009fec4f; }  /* 009fec2a JA 0x9fec4f */
L_009fec2c: ;
    s3_instruction(c, 0x009fec2cu, 3u, 0x1b3e83ull, 0x0ull);
    {   /* 009fec2c CMP dword ptr [ESI],0x1b */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fec2fu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009fec3e; }  /* 009fec2f JNE 0x9fec3e */
    s3_instruction(c, 0x009fec31u, 2u, 0x116aull, 0x0ull);
    {   /* 009fec31 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fec33u, 6u, 0xbf046c15ffull, 0x0ull);
    {   /* 009fec33 CALL dword ptr [0xbf046c] */
        uint32_t t_ = rd32(0xbf046cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9fec39u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fec39u);
    s3_instruction(c, 0x009fec39u, 3u, 0xc08566ull, 0x0ull);
    {   /* 009fec39 TEST AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] & (uint16_t)c->r[0]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fec3cu, 2u, 0xc7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009fec4a; }  /* 009fec3c JL 0x9fec4a */
L_009fec3e: ;
    s3_instruction(c, 0x009fec3eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009fec3e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009fec40u, 3u, 0x5bf883ull, 0x0ull);
    {   /* 009fec40 CMP EAX,0x5b */
        uint32_t a_ = c->r[0], b_ = 0x5bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fec43u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009fec4a; }  /* 009fec43 JE 0x9fec4a */
    s3_instruction(c, 0x009fec45u, 3u, 0x5cf883ull, 0x0ull);
    {   /* 009fec45 CMP EAX,0x5c */
        uint32_t a_ = c->r[0], b_ = 0x5cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fec48u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009fec4f; }  /* 009fec48 JNE 0x9fec4f */
L_009fec4a: ;
    s3_instruction(c, 0x009fec4au, 2u, 0x16aull, 0x0ull);
    {   /* 009fec4a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fec4cu, 1u, 0x58ull, 0x0ull);
    {   /* 009fec4c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009fec4du, 2u, 0xeebull, 0x0ull);
    goto L_009fec5d;  /* 009fec4d JMP 0x9fec5d */
L_009fec4f: ;
    s3_instruction(c, 0x009fec4fu, 1u, 0x56ull, 0x0ull);
    {   /* 009fec4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fec50u, 1u, 0x57ull, 0x0ull);
    {   /* 009fec50 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fec51u, 4u, 0x142474ffull, 0x0ull);
    {   /* 009fec51 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fec55u, 2u, 0x6aull, 0x0ull);
    {   /* 009fec55 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fec57u, 6u, 0xbf054415ffull, 0x0ull);
    {   /* 009fec57 CALL dword ptr [0xbf0544] */
        uint32_t t_ = rd32(0xbf0544u);
        c->r[4] -= 4; wr32(c->r[4], 0x9fec5du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fec5du);
L_009fec5d: ;
    s3_instruction(c, 0x009fec5du, 1u, 0x5full, 0x0ull);
    {   /* 009fec5d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009fec5eu, 1u, 0x5eull, 0x0ull);
    {   /* 009fec5e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fec5fu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009fec5f RET 0xc */
}
