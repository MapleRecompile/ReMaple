#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006b0061(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b0061u, 1u, 0x40ull, 0x0ull);
    {   /* 006b0061 INC EAX */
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
    s3_instruction(c, 0x006b0062u, 2u, 0x2ull, 0x0ull);
    {   /* 006b0062 ADD AL,byte ptr [EAX] */
        uint32_t a_ = (uint8_t)c->r[0], b_ = rd8(c->r[0]);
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
    s3_instruction(c, 0x006b0064u, 6u, 0xffce8b068b00ull, 0x0ull);
    {   /* 006b0064 ADD byte ptr [EBX + -0x3174fa],CL */
        uint32_t ad_ = (c->r[3] + 0xffce8b06u);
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
    s3_instruction(c, 0x006b006au, 1u, 0x50ull, 0x0ull);
    {   /* 006b006a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b006bu, 2u, 0xf04ull, 0x0ull);
    {   /* 006b006b ADD AL,0xf */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xfu;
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
    s3_instruction(c, 0x006b006du, 2u, 0xc0b6ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff00ffu) | (((0xc0u) & 0xffu) << 8);  /* 006b006d MOV DH,0xc0 */
    s3_instruction(c, 0x006b006fu, 6u, 0x2448789ull, 0x0ull);
    wr32((c->r[7] + 0x244u), (uint32_t)(c->r[0]));  /* 006b006f MOV dword ptr [EDI + 0x244],EAX */
    s3_instruction(c, 0x006b0075u, 1u, 0x5bull, 0x0ull);
    {   /* 006b0075 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006b0076u, 2u, 0x11ebull, 0x0ull);
    goto L_006b0089;  /* 006b0076 JMP 0x6b0089 */
    s3_instruction(c, 0x006b0078u, 5u, 0x40068ull, 0x0ull);
    {   /* 006b0078 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b007du, 6u, 0x248c781ull, 0x0ull);
    {   /* 006b007d ADD EDI,0x248 */
        uint32_t a_ = c->r[7], b_ = 0x248u;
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
    s3_instruction(c, 0x006b0083u, 1u, 0x57ull, 0x0ull);
    {   /* 006b0083 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b0084u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006b0084 MOV ECX,ESI */
    s3_instruction(c, 0x006b0086u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006b0086 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6b0089u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006b0089u);
L_006b0089: ;
    s3_instruction(c, 0x006b0089u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 006b0089 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x006b008cu, 1u, 0x5full, 0x0ull);
    {   /* 006b008c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006b008du, 1u, 0x5eull, 0x0ull);
    {   /* 006b008d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006b008eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b008e RET 0x8 */
}
void fn_006b0063(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b0063u, 2u, 0x0ull, 0x0ull);
    {   /* 006b0063 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x006b0065u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006b0065 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006b0067u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006b0067 MOV ECX,ESI */
    s3_instruction(c, 0x006b0069u, 3u, 0x450ffull, 0x0ull);
    {   /* 006b0069 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6b006cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006b006cu);
    s3_instruction(c, 0x006b006cu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 006b006c MOVZX EAX,AL */
    s3_instruction(c, 0x006b006fu, 6u, 0x2448789ull, 0x0ull);
    wr32((c->r[7] + 0x244u), (uint32_t)(c->r[0]));  /* 006b006f MOV dword ptr [EDI + 0x244],EAX */
    s3_instruction(c, 0x006b0075u, 1u, 0x5bull, 0x0ull);
    {   /* 006b0075 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006b0076u, 2u, 0x11ebull, 0x0ull);
    goto L_006b0089;  /* 006b0076 JMP 0x6b0089 */
    s3_instruction(c, 0x006b0078u, 5u, 0x40068ull, 0x0ull);
    {   /* 006b0078 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b007du, 6u, 0x248c781ull, 0x0ull);
    {   /* 006b007d ADD EDI,0x248 */
        uint32_t a_ = c->r[7], b_ = 0x248u;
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
    s3_instruction(c, 0x006b0083u, 1u, 0x57ull, 0x0ull);
    {   /* 006b0083 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b0084u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006b0084 MOV ECX,ESI */
    s3_instruction(c, 0x006b0086u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006b0086 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6b0089u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006b0089u);
L_006b0089: ;
    s3_instruction(c, 0x006b0089u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 006b0089 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x006b008cu, 1u, 0x5full, 0x0ull);
    {   /* 006b008c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006b008du, 1u, 0x5eull, 0x0ull);
    {   /* 006b008d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006b008eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b008e RET 0x8 */
}
void fn_006b0065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b0065u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006b0065 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006b0067u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006b0067 MOV ECX,ESI */
    s3_instruction(c, 0x006b0069u, 3u, 0x450ffull, 0x0ull);
    {   /* 006b0069 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6b006cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006b006cu);
    s3_instruction(c, 0x006b006cu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 006b006c MOVZX EAX,AL */
    s3_instruction(c, 0x006b006fu, 6u, 0x2448789ull, 0x0ull);
    wr32((c->r[7] + 0x244u), (uint32_t)(c->r[0]));  /* 006b006f MOV dword ptr [EDI + 0x244],EAX */
    s3_instruction(c, 0x006b0075u, 1u, 0x5bull, 0x0ull);
    {   /* 006b0075 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006b0076u, 2u, 0x11ebull, 0x0ull);
    goto L_006b0089;  /* 006b0076 JMP 0x6b0089 */
    s3_instruction(c, 0x006b0078u, 5u, 0x40068ull, 0x0ull);
    {   /* 006b0078 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b007du, 6u, 0x248c781ull, 0x0ull);
    {   /* 006b007d ADD EDI,0x248 */
        uint32_t a_ = c->r[7], b_ = 0x248u;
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
    s3_instruction(c, 0x006b0083u, 1u, 0x57ull, 0x0ull);
    {   /* 006b0083 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b0084u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006b0084 MOV ECX,ESI */
    s3_instruction(c, 0x006b0086u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006b0086 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6b0089u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006b0089u);
L_006b0089: ;
    s3_instruction(c, 0x006b0089u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 006b0089 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x006b008cu, 1u, 0x5full, 0x0ull);
    {   /* 006b008c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006b008du, 1u, 0x5eull, 0x0ull);
    {   /* 006b008d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006b008eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b008e RET 0x8 */
}
void fn_006b006c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b006cu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 006b006c MOVZX EAX,AL */
    s3_instruction(c, 0x006b006fu, 6u, 0x2448789ull, 0x0ull);
    wr32((c->r[7] + 0x244u), (uint32_t)(c->r[0]));  /* 006b006f MOV dword ptr [EDI + 0x244],EAX */
    s3_instruction(c, 0x006b0075u, 1u, 0x5bull, 0x0ull);
    {   /* 006b0075 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006b0076u, 2u, 0x11ebull, 0x0ull);
    goto L_006b0089;  /* 006b0076 JMP 0x6b0089 */
    s3_instruction(c, 0x006b0078u, 5u, 0x40068ull, 0x0ull);
    {   /* 006b0078 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b007du, 6u, 0x248c781ull, 0x0ull);
    {   /* 006b007d ADD EDI,0x248 */
        uint32_t a_ = c->r[7], b_ = 0x248u;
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
    s3_instruction(c, 0x006b0083u, 1u, 0x57ull, 0x0ull);
    {   /* 006b0083 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b0084u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006b0084 MOV ECX,ESI */
    s3_instruction(c, 0x006b0086u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006b0086 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6b0089u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006b0089u);
L_006b0089: ;
    s3_instruction(c, 0x006b0089u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 006b0089 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x006b008cu, 1u, 0x5full, 0x0ull);
    {   /* 006b008c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006b008du, 1u, 0x5eull, 0x0ull);
    {   /* 006b008d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006b008eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b008e RET 0x8 */
}
void fn_006b006e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b006eu, 7u, 0x2448789c0ull, 0x0ull);
    {   /* 006b006e ROR byte ptr [ECX + 0x24487],0x0 */
        uint32_t ad_ = (c->r[1] + 0x24487u);
        wr8(ad_, (uint8_t)(ror8_f(c, rd8(ad_), 0x0u)));
    }
    s3_instruction(c, 0x006b0075u, 1u, 0x5bull, 0x0ull);
    {   /* 006b0075 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006b0076u, 2u, 0x11ebull, 0x0ull);
    goto L_006b0089;  /* 006b0076 JMP 0x6b0089 */
    s3_instruction(c, 0x006b0078u, 5u, 0x40068ull, 0x0ull);
    {   /* 006b0078 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b007du, 6u, 0x248c781ull, 0x0ull);
    {   /* 006b007d ADD EDI,0x248 */
        uint32_t a_ = c->r[7], b_ = 0x248u;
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
    s3_instruction(c, 0x006b0083u, 1u, 0x57ull, 0x0ull);
    {   /* 006b0083 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b0084u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006b0084 MOV ECX,ESI */
    s3_instruction(c, 0x006b0086u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006b0086 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6b0089u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006b0089u);
L_006b0089: ;
    s3_instruction(c, 0x006b0089u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 006b0089 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x006b008cu, 1u, 0x5full, 0x0ull);
    {   /* 006b008c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006b008du, 1u, 0x5eull, 0x0ull);
    {   /* 006b008d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006b008eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b008e RET 0x8 */
}
void fn_006b006f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b006fu, 6u, 0x2448789ull, 0x0ull);
    wr32((c->r[7] + 0x244u), (uint32_t)(c->r[0]));  /* 006b006f MOV dword ptr [EDI + 0x244],EAX */
    s3_instruction(c, 0x006b0075u, 1u, 0x5bull, 0x0ull);
    {   /* 006b0075 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006b0076u, 2u, 0x11ebull, 0x0ull);
    goto L_006b0089;  /* 006b0076 JMP 0x6b0089 */
    s3_instruction(c, 0x006b0078u, 5u, 0x40068ull, 0x0ull);
    {   /* 006b0078 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b007du, 6u, 0x248c781ull, 0x0ull);
    {   /* 006b007d ADD EDI,0x248 */
        uint32_t a_ = c->r[7], b_ = 0x248u;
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
    s3_instruction(c, 0x006b0083u, 1u, 0x57ull, 0x0ull);
    {   /* 006b0083 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b0084u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006b0084 MOV ECX,ESI */
    s3_instruction(c, 0x006b0086u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006b0086 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6b0089u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006b0089u);
L_006b0089: ;
    s3_instruction(c, 0x006b0089u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 006b0089 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x006b008cu, 1u, 0x5full, 0x0ull);
    {   /* 006b008c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006b008du, 1u, 0x5eull, 0x0ull);
    {   /* 006b008d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006b008eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b008e RET 0x8 */
}
void fn_006b0072(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b0072u, 2u, 0x2ull, 0x0ull);
    {   /* 006b0072 ADD AL,byte ptr [EAX] */
        uint32_t a_ = (uint8_t)c->r[0], b_ = rd8(c->r[0]);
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
    s3_instruction(c, 0x006b0074u, 3u, 0xeb5b00ull, 0x0ull);
    {   /* 006b0074 ADD byte ptr [EBX + -0x15],BL */
        uint32_t ad_ = (c->r[3] + 0xffffffebu);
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
    s3_instruction(c, 0x006b0077u, 3u, 0x6811ull, 0x0ull);
    {   /* 006b0077 ADC dword ptr [EAX],EBP */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b007au, 2u, 0x4ull, 0x0ull);
    {   /* 006b007a ADD AL,0x0 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x006b007cu, 6u, 0x248c78100ull, 0x0ull);
    {   /* 006b007c ADD byte ptr [ECX + 0x248c7],AL */
        uint32_t ad_ = (c->r[1] + 0x248c7u);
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
    s3_instruction(c, 0x006b0082u, 3u, 0x8b5700ull, 0x0ull);
    {   /* 006b0082 ADD byte ptr [EDI + -0x75],DL */
        uint32_t ad_ = (c->r[7] + 0xffffff8bu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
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
    s3_instruction(c, 0x006b0085u, 1u, 0xceull, 0x0ull);
    recomp_unmodelled(c, 0x006b0085u);  /* 006b0085 INTO */
    s3_instruction(c, 0x006b0086u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006b0086 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6b0089u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006b0089u);
    s3_instruction(c, 0x006b0089u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 006b0089 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x006b008cu, 1u, 0x5full, 0x0ull);
    {   /* 006b008c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006b008du, 1u, 0x5eull, 0x0ull);
    {   /* 006b008d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006b008eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b008e RET 0x8 */
}
void fn_006b00f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b00f4u, 5u, 0xafb2dcb8ull, 0x0ull);
    c->r[0] = 0xafb2dcu;  /* 006b00f4 MOV EAX,0xafb2dc */
    s3_instruction(c, 0x006b00f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b00f9 RET */
}
void fn_006b016e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b016eu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b016e CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b0172u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b0172 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b0176u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b0183; }  /* 006b0176 JNE 0x6b0183 */
    s3_instruction(c, 0x006b0178u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b0178 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b017cu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b017c CALL 0x6b018b */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0181u);
        recomp_call(c, 0x6b018bu);
    }
    s3_verify_return(c, 0x006b0181u);
    s3_instruction(c, 0x006b0181u, 2u, 0x5ebull, 0x0ull);
    goto L_006b0188;  /* 006b0181 JMP 0x6b0188 */
L_006b0183: ;
    s3_instruction(c, 0x006b0183u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b0183 CALL 0x6b0121 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0188u);
        recomp_call(c, 0x6b0121u);
    }
    s3_verify_return(c, 0x006b0188u);
L_006b0188: ;
    s3_instruction(c, 0x006b0188u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b0188 RET 0x8 */
}
void fn_006b02b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b02b8u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b02b8 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b02bcu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b02bc CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b02c0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b02c0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b02c4u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b02cd; }  /* 006b02c4 JNE 0x6b02cd */
    s3_instruction(c, 0x006b02c6u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b02c6 CALL 0x6b0265 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b02cbu);
        recomp_call(c, 0x6b0265u);
    }
    s3_verify_return(c, 0x006b02cbu);
    s3_instruction(c, 0x006b02cbu, 2u, 0x6ebull, 0x0ull);
    goto L_006b02d3;  /* 006b02cb JMP 0x6b02d3 */
L_006b02cd: ;
    s3_instruction(c, 0x006b02cdu, 1u, 0x50ull, 0x0ull);
    {   /* 006b02cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b02ceu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b02ce CALL 0x6b02d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b02d3u);
        recomp_call(c, 0x6b02d6u);
    }
    s3_verify_return(c, 0x006b02d3u);
L_006b02d3: ;
    s3_instruction(c, 0x006b02d3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b02d3 RET 0x8 */
}
void fn_006b03e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b03e7u, 5u, 0xafb310b8ull, 0x0ull);
    c->r[0] = 0xafb310u;  /* 006b03e7 MOV EAX,0xafb310 */
    s3_instruction(c, 0x006b03ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b03ec RET */
}
void fn_006b04bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b04bcu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b04bc CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b04c0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b04c0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b04c4u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b04d1; }  /* 006b04c4 JNE 0x6b04d1 */
    s3_instruction(c, 0x006b04c6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b04c6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b04cau, 5u, 0xae8ull, 0x0ull);
    {   /* 006b04ca CALL 0x6b04d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b04cfu);
        recomp_call(c, 0x6b04d9u);
    }
    s3_verify_return(c, 0x006b04cfu);
    s3_instruction(c, 0x006b04cfu, 2u, 0x5ebull, 0x0ull);
    goto L_006b04d6;  /* 006b04cf JMP 0x6b04d6 */
L_006b04d1: ;
    s3_instruction(c, 0x006b04d1u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b04d1 CALL 0x6b046f */
        c->r[4] -= 4; wr32(c->r[4], 0x6b04d6u);
        recomp_call(c, 0x6b046fu);
    }
    s3_verify_return(c, 0x006b04d6u);
L_006b04d6: ;
    s3_instruction(c, 0x006b04d6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b04d6 RET 0x8 */
}
void fn_006b056e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b056eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b056e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b0572u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b0572 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b0576u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b0576 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b057au, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b0583; }  /* 006b057a JNE 0x6b0583 */
    s3_instruction(c, 0x006b057cu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b057c CALL 0x6b051b */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0581u);
        recomp_call(c, 0x6b051bu);
    }
    s3_verify_return(c, 0x006b0581u);
    s3_instruction(c, 0x006b0581u, 2u, 0x6ebull, 0x0ull);
    goto L_006b0589;  /* 006b0581 JMP 0x6b0589 */
L_006b0583: ;
    s3_instruction(c, 0x006b0583u, 1u, 0x50ull, 0x0ull);
    {   /* 006b0583 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b0584u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b0584 CALL 0x6b058c */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0589u);
        recomp_call(c, 0x6b058cu);
    }
    s3_verify_return(c, 0x006b0589u);
L_006b0589: ;
    s3_instruction(c, 0x006b0589u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b0589 RET 0x8 */
}
void fn_006b05fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b05fbu, 5u, 0xafb354b8ull, 0x0ull);
    c->r[0] = 0xafb354u;  /* 006b05fb MOV EAX,0xafb354 */
    s3_instruction(c, 0x006b0600u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b0600 RET */
}
void fn_006b06e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b06e7u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b06e7 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b06ebu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b06eb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b06efu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b06fc; }  /* 006b06ef JNE 0x6b06fc */
    s3_instruction(c, 0x006b06f1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b06f1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b06f5u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b06f5 CALL 0x6b0704 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b06fau);
        recomp_call(c, 0x6b0704u);
    }
    s3_verify_return(c, 0x006b06fau);
    s3_instruction(c, 0x006b06fau, 2u, 0x5ebull, 0x0ull);
    goto L_006b0701;  /* 006b06fa JMP 0x6b0701 */
L_006b06fc: ;
    s3_instruction(c, 0x006b06fcu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b06fc CALL 0x6b069a */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0701u);
        recomp_call(c, 0x6b069au);
    }
    s3_verify_return(c, 0x006b0701u);
L_006b0701: ;
    s3_instruction(c, 0x006b0701u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b0701 RET 0x8 */
}
void fn_006b0791(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b0791u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b0791 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b0795u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b0795 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b0799u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b0799 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b079du, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b07a6; }  /* 006b079d JNE 0x6b07a6 */
    s3_instruction(c, 0x006b079fu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b079f CALL 0x6b073e */
        c->r[4] -= 4; wr32(c->r[4], 0x6b07a4u);
        recomp_call(c, 0x6b073eu);
    }
    s3_verify_return(c, 0x006b07a4u);
    s3_instruction(c, 0x006b07a4u, 2u, 0x6ebull, 0x0ull);
    goto L_006b07ac;  /* 006b07a4 JMP 0x6b07ac */
L_006b07a6: ;
    s3_instruction(c, 0x006b07a6u, 1u, 0x50ull, 0x0ull);
    {   /* 006b07a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b07a7u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b07a7 CALL 0x6b07af */
        c->r[4] -= 4; wr32(c->r[4], 0x6b07acu);
        recomp_call(c, 0x6b07afu);
    }
    s3_verify_return(c, 0x006b07acu);
L_006b07ac: ;
    s3_instruction(c, 0x006b07acu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b07ac RET 0x8 */
}
void fn_006b082b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b082bu, 5u, 0xafb38cb8ull, 0x0ull);
    c->r[0] = 0xafb38cu;  /* 006b082b MOV EAX,0xafb38c */
    s3_instruction(c, 0x006b0830u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b0830 RET */
}
void fn_006b0950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b0950u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b0950 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b0954u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b0954 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b0958u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b0965; }  /* 006b0958 JNE 0x6b0965 */
    s3_instruction(c, 0x006b095au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b095a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b095eu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b095e CALL 0x6b096d */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0963u);
        recomp_call(c, 0x6b096du);
    }
    s3_verify_return(c, 0x006b0963u);
    s3_instruction(c, 0x006b0963u, 2u, 0x5ebull, 0x0ull);
    goto L_006b096a;  /* 006b0963 JMP 0x6b096a */
L_006b0965: ;
    s3_instruction(c, 0x006b0965u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b0965 CALL 0x6b0903 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b096au);
        recomp_call(c, 0x6b0903u);
    }
    s3_verify_return(c, 0x006b096au);
L_006b096a: ;
    s3_instruction(c, 0x006b096au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b096a RET 0x8 */
}
void fn_006b0a27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b0a27u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b0a27 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b0a2bu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b0a2b CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b0a2fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b0a2f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b0a33u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b0a3c; }  /* 006b0a33 JNE 0x6b0a3c */
    s3_instruction(c, 0x006b0a35u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b0a35 CALL 0x6b09d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0a3au);
        recomp_call(c, 0x6b09d4u);
    }
    s3_verify_return(c, 0x006b0a3au);
    s3_instruction(c, 0x006b0a3au, 2u, 0x6ebull, 0x0ull);
    goto L_006b0a42;  /* 006b0a3a JMP 0x6b0a42 */
L_006b0a3c: ;
    s3_instruction(c, 0x006b0a3cu, 1u, 0x50ull, 0x0ull);
    {   /* 006b0a3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b0a3du, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b0a3d CALL 0x6b0a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0a42u);
        recomp_call(c, 0x6b0a45u);
    }
    s3_verify_return(c, 0x006b0a42u);
L_006b0a42: ;
    s3_instruction(c, 0x006b0a42u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b0a42 RET 0x8 */
}
void fn_006b0af7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b0af7u, 5u, 0xafb3c4b8ull, 0x0ull);
    c->r[0] = 0xafb3c4u;  /* 006b0af7 MOV EAX,0xafb3c4 */
    s3_instruction(c, 0x006b0afcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b0afc RET */
}
void fn_006b0bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b0bd4u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b0bd4 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b0bd8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b0bd8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b0bdcu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b0be9; }  /* 006b0bdc JNE 0x6b0be9 */
    s3_instruction(c, 0x006b0bdeu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b0bde PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b0be2u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b0be2 CALL 0x6b0bf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0be7u);
        recomp_call(c, 0x6b0bf1u);
    }
    s3_verify_return(c, 0x006b0be7u);
    s3_instruction(c, 0x006b0be7u, 2u, 0x5ebull, 0x0ull);
    goto L_006b0bee;  /* 006b0be7 JMP 0x6b0bee */
L_006b0be9: ;
    s3_instruction(c, 0x006b0be9u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b0be9 CALL 0x6b0b87 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0beeu);
        recomp_call(c, 0x6b0b87u);
    }
    s3_verify_return(c, 0x006b0beeu);
L_006b0bee: ;
    s3_instruction(c, 0x006b0beeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b0bee RET 0x8 */
}
void fn_006b0ca6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b0ca6u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b0ca6 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b0caau, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b0caa CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b0caeu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b0cae PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b0cb2u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b0cbb; }  /* 006b0cb2 JNE 0x6b0cbb */
    s3_instruction(c, 0x006b0cb4u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b0cb4 CALL 0x6b0c53 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0cb9u);
        recomp_call(c, 0x6b0c53u);
    }
    s3_verify_return(c, 0x006b0cb9u);
    s3_instruction(c, 0x006b0cb9u, 2u, 0x6ebull, 0x0ull);
    goto L_006b0cc1;  /* 006b0cb9 JMP 0x6b0cc1 */
L_006b0cbb: ;
    s3_instruction(c, 0x006b0cbbu, 1u, 0x50ull, 0x0ull);
    {   /* 006b0cbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b0cbcu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b0cbc CALL 0x6b0cc4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0cc1u);
        recomp_call(c, 0x6b0cc4u);
    }
    s3_verify_return(c, 0x006b0cc1u);
L_006b0cc1: ;
    s3_instruction(c, 0x006b0cc1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b0cc1 RET 0x8 */
}
void fn_006b0d82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b0d82u, 5u, 0xafb404b8ull, 0x0ull);
    c->r[0] = 0xafb404u;  /* 006b0d82 MOV EAX,0xafb404 */
    s3_instruction(c, 0x006b0d87u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b0d87 RET */
}
void fn_006b0e5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b0e5fu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b0e5f CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b0e63u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b0e63 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b0e67u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b0e74; }  /* 006b0e67 JNE 0x6b0e74 */
    s3_instruction(c, 0x006b0e69u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b0e69 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b0e6du, 5u, 0xae8ull, 0x0ull);
    {   /* 006b0e6d CALL 0x6b0e7c */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0e72u);
        recomp_call(c, 0x6b0e7cu);
    }
    s3_verify_return(c, 0x006b0e72u);
    s3_instruction(c, 0x006b0e72u, 2u, 0x5ebull, 0x0ull);
    goto L_006b0e79;  /* 006b0e72 JMP 0x6b0e79 */
L_006b0e74: ;
    s3_instruction(c, 0x006b0e74u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b0e74 CALL 0x6b0e12 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0e79u);
        recomp_call(c, 0x6b0e12u);
    }
    s3_verify_return(c, 0x006b0e79u);
L_006b0e79: ;
    s3_instruction(c, 0x006b0e79u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b0e79 RET 0x8 */
}
void fn_006b0f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b0f30u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b0f30 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b0f34u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b0f34 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b0f38u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b0f38 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b0f3cu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b0f45; }  /* 006b0f3c JNE 0x6b0f45 */
    s3_instruction(c, 0x006b0f3eu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b0f3e CALL 0x6b0edd */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0f43u);
        recomp_call(c, 0x6b0eddu);
    }
    s3_verify_return(c, 0x006b0f43u);
    s3_instruction(c, 0x006b0f43u, 2u, 0x6ebull, 0x0ull);
    goto L_006b0f4b;  /* 006b0f43 JMP 0x6b0f4b */
L_006b0f45: ;
    s3_instruction(c, 0x006b0f45u, 1u, 0x50ull, 0x0ull);
    {   /* 006b0f45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b0f46u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b0f46 CALL 0x6b0f4e */
        c->r[4] -= 4; wr32(c->r[4], 0x6b0f4bu);
        recomp_call(c, 0x6b0f4eu);
    }
    s3_verify_return(c, 0x006b0f4bu);
L_006b0f4b: ;
    s3_instruction(c, 0x006b0f4bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b0f4b RET 0x8 */
}
void fn_006b0ffa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b0ffau, 5u, 0xafb444b8ull, 0x0ull);
    c->r[0] = 0xafb444u;  /* 006b0ffa MOV EAX,0xafb444 */
    s3_instruction(c, 0x006b0fffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b0fff RET */
}
void fn_006b109e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b109eu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b109e CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b10a2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b10a2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b10a6u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b10b3; }  /* 006b10a6 JNE 0x6b10b3 */
    s3_instruction(c, 0x006b10a8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b10a8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b10acu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b10ac CALL 0x6b10bb */
        c->r[4] -= 4; wr32(c->r[4], 0x6b10b1u);
        recomp_call(c, 0x6b10bbu);
    }
    s3_verify_return(c, 0x006b10b1u);
    s3_instruction(c, 0x006b10b1u, 2u, 0x5ebull, 0x0ull);
    goto L_006b10b8;  /* 006b10b1 JMP 0x6b10b8 */
L_006b10b3: ;
    s3_instruction(c, 0x006b10b3u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b10b3 CALL 0x6b1051 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b10b8u);
        recomp_call(c, 0x6b1051u);
    }
    s3_verify_return(c, 0x006b10b8u);
L_006b10b8: ;
    s3_instruction(c, 0x006b10b8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b10b8 RET 0x8 */
}
void fn_006b1146(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b1146u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b1146 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b114au, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b114a CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b114eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b114e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b1152u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b115b; }  /* 006b1152 JNE 0x6b115b */
    s3_instruction(c, 0x006b1154u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b1154 CALL 0x6b10f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b1159u);
        recomp_call(c, 0x6b10f3u);
    }
    s3_verify_return(c, 0x006b1159u);
    s3_instruction(c, 0x006b1159u, 2u, 0x6ebull, 0x0ull);
    goto L_006b1161;  /* 006b1159 JMP 0x6b1161 */
L_006b115b: ;
    s3_instruction(c, 0x006b115bu, 1u, 0x50ull, 0x0ull);
    {   /* 006b115b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b115cu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b115c CALL 0x6b1164 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b1161u);
        recomp_call(c, 0x6b1164u);
    }
    s3_verify_return(c, 0x006b1161u);
L_006b1161: ;
    s3_instruction(c, 0x006b1161u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b1161 RET 0x8 */
}
void fn_006b11c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b11c3u, 5u, 0xafb480b8ull, 0x0ull);
    c->r[0] = 0xafb480u;  /* 006b11c3 MOV EAX,0xafb480 */
    s3_instruction(c, 0x006b11c8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b11c8 RET */
}
void fn_006b1267(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b1267u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b1267 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b126bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b126b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b126fu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b127c; }  /* 006b126f JNE 0x6b127c */
    s3_instruction(c, 0x006b1271u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b1271 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b1275u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b1275 CALL 0x6b1284 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b127au);
        recomp_call(c, 0x6b1284u);
    }
    s3_verify_return(c, 0x006b127au);
    s3_instruction(c, 0x006b127au, 2u, 0x5ebull, 0x0ull);
    goto L_006b1281;  /* 006b127a JMP 0x6b1281 */
L_006b127c: ;
    s3_instruction(c, 0x006b127cu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b127c CALL 0x6b121a */
        c->r[4] -= 4; wr32(c->r[4], 0x6b1281u);
        recomp_call(c, 0x6b121au);
    }
    s3_verify_return(c, 0x006b1281u);
L_006b1281: ;
    s3_instruction(c, 0x006b1281u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b1281 RET 0x8 */
}
void fn_006b130f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b130fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b130f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b1313u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b1313 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b1317u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b1317 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b131bu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b1324; }  /* 006b131b JNE 0x6b1324 */
    s3_instruction(c, 0x006b131du, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b131d CALL 0x6b12bc */
        c->r[4] -= 4; wr32(c->r[4], 0x6b1322u);
        recomp_call(c, 0x6b12bcu);
    }
    s3_verify_return(c, 0x006b1322u);
    s3_instruction(c, 0x006b1322u, 2u, 0x6ebull, 0x0ull);
    goto L_006b132a;  /* 006b1322 JMP 0x6b132a */
L_006b1324: ;
    s3_instruction(c, 0x006b1324u, 1u, 0x50ull, 0x0ull);
    {   /* 006b1324 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b1325u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b1325 CALL 0x6b132d */
        c->r[4] -= 4; wr32(c->r[4], 0x6b132au);
        recomp_call(c, 0x6b132du);
    }
    s3_verify_return(c, 0x006b132au);
L_006b132a: ;
    s3_instruction(c, 0x006b132au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b132a RET 0x8 */
}
void fn_006b138c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b138cu, 5u, 0xafb4bcb8ull, 0x0ull);
    c->r[0] = 0xafb4bcu;  /* 006b138c MOV EAX,0xafb4bc */
    s3_instruction(c, 0x006b1391u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b1391 RET */
}
void fn_006b1430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b1430u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b1430 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b1434u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b1434 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b1438u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b1445; }  /* 006b1438 JNE 0x6b1445 */
    s3_instruction(c, 0x006b143au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b143a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b143eu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b143e CALL 0x6b144d */
        c->r[4] -= 4; wr32(c->r[4], 0x6b1443u);
        recomp_call(c, 0x6b144du);
    }
    s3_verify_return(c, 0x006b1443u);
    s3_instruction(c, 0x006b1443u, 2u, 0x5ebull, 0x0ull);
    goto L_006b144a;  /* 006b1443 JMP 0x6b144a */
L_006b1445: ;
    s3_instruction(c, 0x006b1445u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b1445 CALL 0x6b13e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b144au);
        recomp_call(c, 0x6b13e3u);
    }
    s3_verify_return(c, 0x006b144au);
L_006b144a: ;
    s3_instruction(c, 0x006b144au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b144a RET 0x8 */
}
void fn_006b14d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b14d8u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b14d8 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b14dcu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b14dc CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b14e0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b14e0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b14e4u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b14ed; }  /* 006b14e4 JNE 0x6b14ed */
    s3_instruction(c, 0x006b14e6u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b14e6 CALL 0x6b1485 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b14ebu);
        recomp_call(c, 0x6b1485u);
    }
    s3_verify_return(c, 0x006b14ebu);
    s3_instruction(c, 0x006b14ebu, 2u, 0x6ebull, 0x0ull);
    goto L_006b14f3;  /* 006b14eb JMP 0x6b14f3 */
L_006b14ed: ;
    s3_instruction(c, 0x006b14edu, 1u, 0x50ull, 0x0ull);
    {   /* 006b14ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b14eeu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b14ee CALL 0x6b14f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b14f3u);
        recomp_call(c, 0x6b14f6u);
    }
    s3_verify_return(c, 0x006b14f3u);
L_006b14f3: ;
    s3_instruction(c, 0x006b14f3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b14f3 RET 0x8 */
}
void fn_006b1558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b1558u, 5u, 0xafb4fcb8ull, 0x0ull);
    c->r[0] = 0xafb4fcu;  /* 006b1558 MOV EAX,0xafb4fc */
    s3_instruction(c, 0x006b155du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b155d RET */
}
void fn_006b1603(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b1603u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b1603 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b1607u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b1607 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b160bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b1618; }  /* 006b160b JNE 0x6b1618 */
    s3_instruction(c, 0x006b160du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b160d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b1611u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b1611 CALL 0x6b1620 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b1616u);
        recomp_call(c, 0x6b1620u);
    }
    s3_verify_return(c, 0x006b1616u);
    s3_instruction(c, 0x006b1616u, 2u, 0x5ebull, 0x0ull);
    goto L_006b161d;  /* 006b1616 JMP 0x6b161d */
L_006b1618: ;
    s3_instruction(c, 0x006b1618u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b1618 CALL 0x6b15b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b161du);
        recomp_call(c, 0x6b15b6u);
    }
    s3_verify_return(c, 0x006b161du);
L_006b161d: ;
    s3_instruction(c, 0x006b161du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b161d RET 0x8 */
}
void fn_006b16b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b16b4u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b16b4 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b16b8u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b16b8 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b16bcu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b16bc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b16c0u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b16c9; }  /* 006b16c0 JNE 0x6b16c9 */
    s3_instruction(c, 0x006b16c2u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b16c2 CALL 0x6b1661 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b16c7u);
        recomp_call(c, 0x6b1661u);
    }
    s3_verify_return(c, 0x006b16c7u);
    s3_instruction(c, 0x006b16c7u, 2u, 0x6ebull, 0x0ull);
    goto L_006b16cf;  /* 006b16c7 JMP 0x6b16cf */
L_006b16c9: ;
    s3_instruction(c, 0x006b16c9u, 1u, 0x50ull, 0x0ull);
    {   /* 006b16c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b16cau, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b16ca CALL 0x6b16d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b16cfu);
        recomp_call(c, 0x6b16d2u);
    }
    s3_verify_return(c, 0x006b16cfu);
L_006b16cf: ;
    s3_instruction(c, 0x006b16cfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b16cf RET 0x8 */
}
void fn_006b173b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b173bu, 5u, 0xafb53cb8ull, 0x0ull);
    c->r[0] = 0xafb53cu;  /* 006b173b MOV EAX,0xafb53c */
    s3_instruction(c, 0x006b1740u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b1740 RET */
}
void fn_006b17de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b17deu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b17de CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b17e2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b17e2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b17e6u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b17f3; }  /* 006b17e6 JNE 0x6b17f3 */
    s3_instruction(c, 0x006b17e8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b17e8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b17ecu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b17ec CALL 0x6b17fb */
        c->r[4] -= 4; wr32(c->r[4], 0x6b17f1u);
        recomp_call(c, 0x6b17fbu);
    }
    s3_verify_return(c, 0x006b17f1u);
    s3_instruction(c, 0x006b17f1u, 2u, 0x5ebull, 0x0ull);
    goto L_006b17f8;  /* 006b17f1 JMP 0x6b17f8 */
L_006b17f3: ;
    s3_instruction(c, 0x006b17f3u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b17f3 CALL 0x6b1791 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b17f8u);
        recomp_call(c, 0x6b1791u);
    }
    s3_verify_return(c, 0x006b17f8u);
L_006b17f8: ;
    s3_instruction(c, 0x006b17f8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b17f8 RET 0x8 */
}
void fn_006b1878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b1878u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b1878 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b187cu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b187c CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b1880u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b1880 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b1884u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b188d; }  /* 006b1884 JNE 0x6b188d */
    s3_instruction(c, 0x006b1886u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b1886 CALL 0x6b1825 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b188bu);
        recomp_call(c, 0x6b1825u);
    }
    s3_verify_return(c, 0x006b188bu);
    s3_instruction(c, 0x006b188bu, 2u, 0x6ebull, 0x0ull);
    goto L_006b1893;  /* 006b188b JMP 0x6b1893 */
L_006b188d: ;
    s3_instruction(c, 0x006b188du, 1u, 0x50ull, 0x0ull);
    {   /* 006b188d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b188eu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b188e CALL 0x6b1896 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b1893u);
        recomp_call(c, 0x6b1896u);
    }
    s3_verify_return(c, 0x006b1893u);
L_006b1893: ;
    s3_instruction(c, 0x006b1893u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b1893 RET 0x8 */
}
void fn_006b18e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b18e8u, 5u, 0xafb578b8ull, 0x0ull);
    c->r[0] = 0xafb578u;  /* 006b18e8 MOV EAX,0xafb578 */
    s3_instruction(c, 0x006b18edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b18ed RET */
}
void fn_006b19d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b19d2u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b19d2 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b19d6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b19d6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b19dau, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b19e7; }  /* 006b19da JNE 0x6b19e7 */
    s3_instruction(c, 0x006b19dcu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b19dc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b19e0u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b19e0 CALL 0x6b19ef */
        c->r[4] -= 4; wr32(c->r[4], 0x6b19e5u);
        recomp_call(c, 0x6b19efu);
    }
    s3_verify_return(c, 0x006b19e5u);
    s3_instruction(c, 0x006b19e5u, 2u, 0x5ebull, 0x0ull);
    goto L_006b19ec;  /* 006b19e5 JMP 0x6b19ec */
L_006b19e7: ;
    s3_instruction(c, 0x006b19e7u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b19e7 CALL 0x6b1985 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b19ecu);
        recomp_call(c, 0x6b1985u);
    }
    s3_verify_return(c, 0x006b19ecu);
L_006b19ec: ;
    s3_instruction(c, 0x006b19ecu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b19ec RET 0x8 */
}
void fn_006b1a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b1a6cu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b1a6c MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b1a70u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b1a70 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b1a74u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b1a74 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b1a78u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b1a81; }  /* 006b1a78 JNE 0x6b1a81 */
    s3_instruction(c, 0x006b1a7au, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b1a7a CALL 0x6b1a19 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b1a7fu);
        recomp_call(c, 0x6b1a19u);
    }
    s3_verify_return(c, 0x006b1a7fu);
    s3_instruction(c, 0x006b1a7fu, 2u, 0x6ebull, 0x0ull);
    goto L_006b1a87;  /* 006b1a7f JMP 0x6b1a87 */
L_006b1a81: ;
    s3_instruction(c, 0x006b1a81u, 1u, 0x50ull, 0x0ull);
    {   /* 006b1a81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b1a82u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b1a82 CALL 0x6b1a8a */
        c->r[4] -= 4; wr32(c->r[4], 0x6b1a87u);
        recomp_call(c, 0x6b1a8au);
    }
    s3_verify_return(c, 0x006b1a87u);
L_006b1a87: ;
    s3_instruction(c, 0x006b1a87u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b1a87 RET 0x8 */
}
void fn_006b1ad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b1ad8u, 5u, 0xafb5b4b8ull, 0x0ull);
    c->r[0] = 0xafb5b4u;  /* 006b1ad8 MOV EAX,0xafb5b4 */
    s3_instruction(c, 0x006b1addu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b1add RET */
}
void fn_006b1b78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b1b78u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b1b78 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b1b7cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b1b7c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b1b80u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b1b8d; }  /* 006b1b80 JNE 0x6b1b8d */
    s3_instruction(c, 0x006b1b82u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b1b82 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b1b86u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b1b86 CALL 0x6b1b95 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b1b8bu);
        recomp_call(c, 0x6b1b95u);
    }
    s3_verify_return(c, 0x006b1b8bu);
    s3_instruction(c, 0x006b1b8bu, 2u, 0x5ebull, 0x0ull);
    goto L_006b1b92;  /* 006b1b8b JMP 0x6b1b92 */
L_006b1b8d: ;
    s3_instruction(c, 0x006b1b8du, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b1b8d CALL 0x6b1b2b */
        c->r[4] -= 4; wr32(c->r[4], 0x6b1b92u);
        recomp_call(c, 0x6b1b2bu);
    }
    s3_verify_return(c, 0x006b1b92u);
L_006b1b92: ;
    s3_instruction(c, 0x006b1b92u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b1b92 RET 0x8 */
}
void fn_006b1c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b1c20u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b1c20 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b1c24u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b1c24 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b1c28u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b1c28 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b1c2cu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b1c35; }  /* 006b1c2c JNE 0x6b1c35 */
    s3_instruction(c, 0x006b1c2eu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b1c2e CALL 0x6b1bcd */
        c->r[4] -= 4; wr32(c->r[4], 0x6b1c33u);
        recomp_call(c, 0x6b1bcdu);
    }
    s3_verify_return(c, 0x006b1c33u);
    s3_instruction(c, 0x006b1c33u, 2u, 0x6ebull, 0x0ull);
    goto L_006b1c3b;  /* 006b1c33 JMP 0x6b1c3b */
L_006b1c35: ;
    s3_instruction(c, 0x006b1c35u, 1u, 0x50ull, 0x0ull);
    {   /* 006b1c35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b1c36u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b1c36 CALL 0x6b1c3e */
        c->r[4] -= 4; wr32(c->r[4], 0x6b1c3bu);
        recomp_call(c, 0x6b1c3eu);
    }
    s3_verify_return(c, 0x006b1c3bu);
L_006b1c3b: ;
    s3_instruction(c, 0x006b1c3bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b1c3b RET 0x8 */
}
void fn_006b1cad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b1cadu, 5u, 0xafb5e8b8ull, 0x0ull);
    c->r[0] = 0xafb5e8u;  /* 006b1cad MOV EAX,0xafb5e8 */
    s3_instruction(c, 0x006b1cb2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b1cb2 RET */
}
void fn_006b1d9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b1d9du, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b1d9d CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b1da1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b1da1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b1da5u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b1db2; }  /* 006b1da5 JNE 0x6b1db2 */
    s3_instruction(c, 0x006b1da7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b1da7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b1dabu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b1dab CALL 0x6b1dba */
        c->r[4] -= 4; wr32(c->r[4], 0x6b1db0u);
        recomp_call(c, 0x6b1dbau);
    }
    s3_verify_return(c, 0x006b1db0u);
    s3_instruction(c, 0x006b1db0u, 2u, 0x5ebull, 0x0ull);
    goto L_006b1db7;  /* 006b1db0 JMP 0x6b1db7 */
L_006b1db2: ;
    s3_instruction(c, 0x006b1db2u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b1db2 CALL 0x6b1d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b1db7u);
        recomp_call(c, 0x6b1d50u);
    }
    s3_verify_return(c, 0x006b1db7u);
L_006b1db7: ;
    s3_instruction(c, 0x006b1db7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b1db7 RET 0x8 */
}
void fn_006b1e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b1e60u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b1e60 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b1e64u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b1e64 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b1e68u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b1e68 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b1e6cu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b1e75; }  /* 006b1e6c JNE 0x6b1e75 */
    s3_instruction(c, 0x006b1e6eu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b1e6e CALL 0x6b1e0d */
        c->r[4] -= 4; wr32(c->r[4], 0x6b1e73u);
        recomp_call(c, 0x6b1e0du);
    }
    s3_verify_return(c, 0x006b1e73u);
    s3_instruction(c, 0x006b1e73u, 2u, 0x6ebull, 0x0ull);
    goto L_006b1e7b;  /* 006b1e73 JMP 0x6b1e7b */
L_006b1e75: ;
    s3_instruction(c, 0x006b1e75u, 1u, 0x50ull, 0x0ull);
    {   /* 006b1e75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b1e76u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b1e76 CALL 0x6b1e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x6b1e7bu);
        recomp_call(c, 0x6b1e7eu);
    }
    s3_verify_return(c, 0x006b1e7bu);
L_006b1e7b: ;
    s3_instruction(c, 0x006b1e7bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b1e7b RET 0x8 */
}
void fn_006b1efd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b1efdu, 5u, 0xafb624b8ull, 0x0ull);
    c->r[0] = 0xafb624u;  /* 006b1efd MOV EAX,0xafb624 */
    s3_instruction(c, 0x006b1f02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b1f02 RET */
}
void fn_006b1fbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b1fbbu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b1fbb CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b1fbfu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b1fbf PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b1fc3u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b1fd0; }  /* 006b1fc3 JNE 0x6b1fd0 */
    s3_instruction(c, 0x006b1fc5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b1fc5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b1fc9u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b1fc9 CALL 0x6b1fd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b1fceu);
        recomp_call(c, 0x6b1fd8u);
    }
    s3_verify_return(c, 0x006b1fceu);
    s3_instruction(c, 0x006b1fceu, 2u, 0x5ebull, 0x0ull);
    goto L_006b1fd5;  /* 006b1fce JMP 0x6b1fd5 */
L_006b1fd0: ;
    s3_instruction(c, 0x006b1fd0u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b1fd0 CALL 0x6b1f6e */
        c->r[4] -= 4; wr32(c->r[4], 0x6b1fd5u);
        recomp_call(c, 0x6b1f6eu);
    }
    s3_verify_return(c, 0x006b1fd5u);
L_006b1fd5: ;
    s3_instruction(c, 0x006b1fd5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b1fd5 RET 0x8 */
}
void fn_006b205a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b205au, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b205a MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b205eu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b205e CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b2062u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b2062 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b2066u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b206f; }  /* 006b2066 JNE 0x6b206f */
    s3_instruction(c, 0x006b2068u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b2068 CALL 0x6b2007 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b206du);
        recomp_call(c, 0x6b2007u);
    }
    s3_verify_return(c, 0x006b206du);
    s3_instruction(c, 0x006b206du, 2u, 0x6ebull, 0x0ull);
    goto L_006b2075;  /* 006b206d JMP 0x6b2075 */
L_006b206f: ;
    s3_instruction(c, 0x006b206fu, 1u, 0x50ull, 0x0ull);
    {   /* 006b206f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b2070u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b2070 CALL 0x6b2078 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b2075u);
        recomp_call(c, 0x6b2078u);
    }
    s3_verify_return(c, 0x006b2075u);
L_006b2075: ;
    s3_instruction(c, 0x006b2075u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b2075 RET 0x8 */
}
void fn_006b20d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b20d4u, 5u, 0xafb660b8ull, 0x0ull);
    c->r[0] = 0xafb660u;  /* 006b20d4 MOV EAX,0xafb660 */
    s3_instruction(c, 0x006b20d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b20d9 RET */
}
void fn_006b2187(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b2187u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b2187 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b218bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b218b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b218fu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b219c; }  /* 006b218f JNE 0x6b219c */
    s3_instruction(c, 0x006b2191u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b2191 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b2195u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b2195 CALL 0x6b21a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b219au);
        recomp_call(c, 0x6b21a4u);
    }
    s3_verify_return(c, 0x006b219au);
    s3_instruction(c, 0x006b219au, 2u, 0x5ebull, 0x0ull);
    goto L_006b21a1;  /* 006b219a JMP 0x6b21a1 */
L_006b219c: ;
    s3_instruction(c, 0x006b219cu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b219c CALL 0x6b213a */
        c->r[4] -= 4; wr32(c->r[4], 0x6b21a1u);
        recomp_call(c, 0x6b213au);
    }
    s3_verify_return(c, 0x006b21a1u);
L_006b21a1: ;
    s3_instruction(c, 0x006b21a1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b21a1 RET 0x8 */
}
void fn_006b2221(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b2221u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b2221 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b2225u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b2225 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b2229u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b2229 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b222du, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b2236; }  /* 006b222d JNE 0x6b2236 */
    s3_instruction(c, 0x006b222fu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b222f CALL 0x6b21ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6b2234u);
        recomp_call(c, 0x6b21ceu);
    }
    s3_verify_return(c, 0x006b2234u);
    s3_instruction(c, 0x006b2234u, 2u, 0x6ebull, 0x0ull);
    goto L_006b223c;  /* 006b2234 JMP 0x6b223c */
L_006b2236: ;
    s3_instruction(c, 0x006b2236u, 1u, 0x50ull, 0x0ull);
    {   /* 006b2236 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b2237u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b2237 CALL 0x6b223f */
        c->r[4] -= 4; wr32(c->r[4], 0x6b223cu);
        recomp_call(c, 0x6b223fu);
    }
    s3_verify_return(c, 0x006b223cu);
L_006b223c: ;
    s3_instruction(c, 0x006b223cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b223c RET 0x8 */
}
void fn_006b2291(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b2291u, 5u, 0xafb698b8ull, 0x0ull);
    c->r[0] = 0xafb698u;  /* 006b2291 MOV EAX,0xafb698 */
    s3_instruction(c, 0x006b2296u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b2296 RET */
}
void fn_006b2353(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b2353u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b2353 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b2357u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b2357 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b235bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b2368; }  /* 006b235b JNE 0x6b2368 */
    s3_instruction(c, 0x006b235du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b235d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b2361u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b2361 CALL 0x6b2370 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b2366u);
        recomp_call(c, 0x6b2370u);
    }
    s3_verify_return(c, 0x006b2366u);
    s3_instruction(c, 0x006b2366u, 2u, 0x5ebull, 0x0ull);
    goto L_006b236d;  /* 006b2366 JMP 0x6b236d */
L_006b2368: ;
    s3_instruction(c, 0x006b2368u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b2368 CALL 0x6b2306 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b236du);
        recomp_call(c, 0x6b2306u);
    }
    s3_verify_return(c, 0x006b236du);
L_006b236d: ;
    s3_instruction(c, 0x006b236du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b236d RET 0x8 */
}
void fn_006b23f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b23f9u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b23f9 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b23fdu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b23fd CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b2401u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b2401 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b2405u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b240e; }  /* 006b2405 JNE 0x6b240e */
    s3_instruction(c, 0x006b2407u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b2407 CALL 0x6b23a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b240cu);
        recomp_call(c, 0x6b23a6u);
    }
    s3_verify_return(c, 0x006b240cu);
    s3_instruction(c, 0x006b240cu, 2u, 0x6ebull, 0x0ull);
    goto L_006b2414;  /* 006b240c JMP 0x6b2414 */
L_006b240e: ;
    s3_instruction(c, 0x006b240eu, 1u, 0x50ull, 0x0ull);
    {   /* 006b240e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b240fu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b240f CALL 0x6b2417 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b2414u);
        recomp_call(c, 0x6b2417u);
    }
    s3_verify_return(c, 0x006b2414u);
L_006b2414: ;
    s3_instruction(c, 0x006b2414u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b2414 RET 0x8 */
}
void fn_006b2477(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b2477u, 5u, 0xafb6d0b8ull, 0x0ull);
    c->r[0] = 0xafb6d0u;  /* 006b2477 MOV EAX,0xafb6d0 */
    s3_instruction(c, 0x006b247cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b247c RET */
}
void fn_006b25aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b25aau, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b25aa CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b25aeu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b25ae PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b25b2u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b25bf; }  /* 006b25b2 JNE 0x6b25bf */
    s3_instruction(c, 0x006b25b4u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b25b4 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b25b8u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b25b8 CALL 0x6b25c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b25bdu);
        recomp_call(c, 0x6b25c7u);
    }
    s3_verify_return(c, 0x006b25bdu);
    s3_instruction(c, 0x006b25bdu, 2u, 0x5ebull, 0x0ull);
    goto L_006b25c4;  /* 006b25bd JMP 0x6b25c4 */
L_006b25bf: ;
    s3_instruction(c, 0x006b25bfu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b25bf CALL 0x6b255d */
        c->r[4] -= 4; wr32(c->r[4], 0x6b25c4u);
        recomp_call(c, 0x6b255du);
    }
    s3_verify_return(c, 0x006b25c4u);
L_006b25c4: ;
    s3_instruction(c, 0x006b25c4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b25c4 RET 0x8 */
}
void fn_006b2652(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b2652u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b2652 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b2656u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b2656 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b265au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b265a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b265eu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b2667; }  /* 006b265e JNE 0x6b2667 */
    s3_instruction(c, 0x006b2660u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b2660 CALL 0x6b25ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6b2665u);
        recomp_call(c, 0x6b25ffu);
    }
    s3_verify_return(c, 0x006b2665u);
    s3_instruction(c, 0x006b2665u, 2u, 0x6ebull, 0x0ull);
    goto L_006b266d;  /* 006b2665 JMP 0x6b266d */
L_006b2667: ;
    s3_instruction(c, 0x006b2667u, 1u, 0x50ull, 0x0ull);
    {   /* 006b2667 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b2668u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b2668 CALL 0x6b2670 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b266du);
        recomp_call(c, 0x6b2670u);
    }
    s3_verify_return(c, 0x006b266du);
L_006b266d: ;
    s3_instruction(c, 0x006b266du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b266d RET 0x8 */
}
void fn_006b26dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b26ddu, 5u, 0xafb704b8ull, 0x0ull);
    c->r[0] = 0xafb704u;  /* 006b26dd MOV EAX,0xafb704 */
    s3_instruction(c, 0x006b26e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b26e2 RET */
}
void fn_006b27ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b27bau, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b27ba CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b27beu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b27be PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b27c2u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b27cf; }  /* 006b27c2 JNE 0x6b27cf */
    s3_instruction(c, 0x006b27c4u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b27c4 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b27c8u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b27c8 CALL 0x6b27d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b27cdu);
        recomp_call(c, 0x6b27d7u);
    }
    s3_verify_return(c, 0x006b27cdu);
    s3_instruction(c, 0x006b27cdu, 2u, 0x5ebull, 0x0ull);
    goto L_006b27d4;  /* 006b27cd JMP 0x6b27d4 */
L_006b27cf: ;
    s3_instruction(c, 0x006b27cfu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b27cf CALL 0x6b276d */
        c->r[4] -= 4; wr32(c->r[4], 0x6b27d4u);
        recomp_call(c, 0x6b276du);
    }
    s3_verify_return(c, 0x006b27d4u);
L_006b27d4: ;
    s3_instruction(c, 0x006b27d4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b27d4 RET 0x8 */
}
void fn_006b2890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b2890u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b2890 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b2894u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b2894 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b2898u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b2898 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b289cu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b28a5; }  /* 006b289c JNE 0x6b28a5 */
    s3_instruction(c, 0x006b289eu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b289e CALL 0x6b283d */
        c->r[4] -= 4; wr32(c->r[4], 0x6b28a3u);
        recomp_call(c, 0x6b283du);
    }
    s3_verify_return(c, 0x006b28a3u);
    s3_instruction(c, 0x006b28a3u, 2u, 0x6ebull, 0x0ull);
    goto L_006b28ab;  /* 006b28a3 JMP 0x6b28ab */
L_006b28a5: ;
    s3_instruction(c, 0x006b28a5u, 1u, 0x50ull, 0x0ull);
    {   /* 006b28a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b28a6u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b28a6 CALL 0x6b28ae */
        c->r[4] -= 4; wr32(c->r[4], 0x6b28abu);
        recomp_call(c, 0x6b28aeu);
    }
    s3_verify_return(c, 0x006b28abu);
L_006b28ab: ;
    s3_instruction(c, 0x006b28abu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b28ab RET 0x8 */
}
void fn_006b2966(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b2966u, 5u, 0xafb744b8ull, 0x0ull);
    c->r[0] = 0xafb744u;  /* 006b2966 MOV EAX,0xafb744 */
    s3_instruction(c, 0x006b296bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b296b RET */
}
void fn_006b2a3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b2a3au, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b2a3a CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b2a3eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b2a3e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b2a42u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b2a4f; }  /* 006b2a42 JNE 0x6b2a4f */
    s3_instruction(c, 0x006b2a44u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b2a44 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b2a48u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b2a48 CALL 0x6b2a57 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b2a4du);
        recomp_call(c, 0x6b2a57u);
    }
    s3_verify_return(c, 0x006b2a4du);
    s3_instruction(c, 0x006b2a4du, 2u, 0x5ebull, 0x0ull);
    goto L_006b2a54;  /* 006b2a4d JMP 0x6b2a54 */
L_006b2a4f: ;
    s3_instruction(c, 0x006b2a4fu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b2a4f CALL 0x6b29ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6b2a54u);
        recomp_call(c, 0x6b29edu);
    }
    s3_verify_return(c, 0x006b2a54u);
L_006b2a54: ;
    s3_instruction(c, 0x006b2a54u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b2a54 RET 0x8 */
}
void fn_006b2ad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b2ad4u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b2ad4 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b2ad8u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b2ad8 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b2adcu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b2adc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b2ae0u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b2ae9; }  /* 006b2ae0 JNE 0x6b2ae9 */
    s3_instruction(c, 0x006b2ae2u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b2ae2 CALL 0x6b2a81 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b2ae7u);
        recomp_call(c, 0x6b2a81u);
    }
    s3_verify_return(c, 0x006b2ae7u);
    s3_instruction(c, 0x006b2ae7u, 2u, 0x6ebull, 0x0ull);
    goto L_006b2aef;  /* 006b2ae7 JMP 0x6b2aef */
L_006b2ae9: ;
    s3_instruction(c, 0x006b2ae9u, 1u, 0x50ull, 0x0ull);
    {   /* 006b2ae9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b2aeau, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b2aea CALL 0x6b2af2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b2aefu);
        recomp_call(c, 0x6b2af2u);
    }
    s3_verify_return(c, 0x006b2aefu);
L_006b2aef: ;
    s3_instruction(c, 0x006b2aefu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b2aef RET 0x8 */
}
void fn_006b2b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b2b44u, 5u, 0xafb780b8ull, 0x0ull);
    c->r[0] = 0xafb780u;  /* 006b2b44 MOV EAX,0xafb780 */
    s3_instruction(c, 0x006b2b49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b2b49 RET */
}
void fn_006b2c73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b2c73u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b2c73 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b2c77u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b2c77 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b2c7bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b2c88; }  /* 006b2c7b JNE 0x6b2c88 */
    s3_instruction(c, 0x006b2c7du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b2c7d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b2c81u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b2c81 CALL 0x6b2c90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b2c86u);
        recomp_call(c, 0x6b2c90u);
    }
    s3_verify_return(c, 0x006b2c86u);
    s3_instruction(c, 0x006b2c86u, 2u, 0x5ebull, 0x0ull);
    goto L_006b2c8d;  /* 006b2c86 JMP 0x6b2c8d */
L_006b2c88: ;
    s3_instruction(c, 0x006b2c88u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b2c88 CALL 0x6b2c26 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b2c8du);
        recomp_call(c, 0x6b2c26u);
    }
    s3_verify_return(c, 0x006b2c8du);
L_006b2c8d: ;
    s3_instruction(c, 0x006b2c8du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b2c8d RET 0x8 */
}
void fn_006b2d0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b2d0du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b2d0d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b2d11u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b2d11 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b2d15u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b2d15 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b2d19u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b2d22; }  /* 006b2d19 JNE 0x6b2d22 */
    s3_instruction(c, 0x006b2d1bu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b2d1b CALL 0x6b2cba */
        c->r[4] -= 4; wr32(c->r[4], 0x6b2d20u);
        recomp_call(c, 0x6b2cbau);
    }
    s3_verify_return(c, 0x006b2d20u);
    s3_instruction(c, 0x006b2d20u, 2u, 0x6ebull, 0x0ull);
    goto L_006b2d28;  /* 006b2d20 JMP 0x6b2d28 */
L_006b2d22: ;
    s3_instruction(c, 0x006b2d22u, 1u, 0x50ull, 0x0ull);
    {   /* 006b2d22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b2d23u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b2d23 CALL 0x6b2d2b */
        c->r[4] -= 4; wr32(c->r[4], 0x6b2d28u);
        recomp_call(c, 0x6b2d2bu);
    }
    s3_verify_return(c, 0x006b2d28u);
L_006b2d28: ;
    s3_instruction(c, 0x006b2d28u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b2d28 RET 0x8 */
}
void fn_006b2d8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b2d8cu, 5u, 0xafb7bcb8ull, 0x0ull);
    c->r[0] = 0xafb7bcu;  /* 006b2d8c MOV EAX,0xafb7bc */
    s3_instruction(c, 0x006b2d91u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b2d91 RET */
}
void fn_006b2e43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b2e43u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b2e43 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b2e47u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b2e47 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b2e4bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b2e58; }  /* 006b2e4b JNE 0x6b2e58 */
    s3_instruction(c, 0x006b2e4du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b2e4d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b2e51u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b2e51 CALL 0x6b2e60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b2e56u);
        recomp_call(c, 0x6b2e60u);
    }
    s3_verify_return(c, 0x006b2e56u);
    s3_instruction(c, 0x006b2e56u, 2u, 0x5ebull, 0x0ull);
    goto L_006b2e5d;  /* 006b2e56 JMP 0x6b2e5d */
L_006b2e58: ;
    s3_instruction(c, 0x006b2e58u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b2e58 CALL 0x6b2df6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b2e5du);
        recomp_call(c, 0x6b2df6u);
    }
    s3_verify_return(c, 0x006b2e5du);
L_006b2e5d: ;
    s3_instruction(c, 0x006b2e5du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b2e5d RET 0x8 */
}
void fn_006b2f0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b2f0du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b2f0d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b2f11u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b2f11 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b2f15u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b2f15 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b2f19u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b2f22; }  /* 006b2f19 JNE 0x6b2f22 */
    s3_instruction(c, 0x006b2f1bu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b2f1b CALL 0x6b2eba */
        c->r[4] -= 4; wr32(c->r[4], 0x6b2f20u);
        recomp_call(c, 0x6b2ebau);
    }
    s3_verify_return(c, 0x006b2f20u);
    s3_instruction(c, 0x006b2f20u, 2u, 0x6ebull, 0x0ull);
    goto L_006b2f28;  /* 006b2f20 JMP 0x6b2f28 */
L_006b2f22: ;
    s3_instruction(c, 0x006b2f22u, 1u, 0x50ull, 0x0ull);
    {   /* 006b2f22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b2f23u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b2f23 CALL 0x6b2f2b */
        c->r[4] -= 4; wr32(c->r[4], 0x6b2f28u);
        recomp_call(c, 0x6b2f2bu);
    }
    s3_verify_return(c, 0x006b2f28u);
L_006b2f28: ;
    s3_instruction(c, 0x006b2f28u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b2f28 RET 0x8 */
}
void fn_006b2fc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b2fc5u, 5u, 0xafb7fcb8ull, 0x0ull);
    c->r[0] = 0xafb7fcu;  /* 006b2fc5 MOV EAX,0xafb7fc */
    s3_instruction(c, 0x006b2fcau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b2fca RET */
}
void fn_006b30d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b30d7u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b30d7 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b30dbu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b30db PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b30dfu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b30ec; }  /* 006b30df JNE 0x6b30ec */
    s3_instruction(c, 0x006b30e1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b30e1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b30e5u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b30e5 CALL 0x6b30f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b30eau);
        recomp_call(c, 0x6b30f4u);
    }
    s3_verify_return(c, 0x006b30eau);
    s3_instruction(c, 0x006b30eau, 2u, 0x5ebull, 0x0ull);
    goto L_006b30f1;  /* 006b30ea JMP 0x6b30f1 */
L_006b30ec: ;
    s3_instruction(c, 0x006b30ecu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b30ec CALL 0x6b308a */
        c->r[4] -= 4; wr32(c->r[4], 0x6b30f1u);
        recomp_call(c, 0x6b308au);
    }
    s3_verify_return(c, 0x006b30f1u);
L_006b30f1: ;
    s3_instruction(c, 0x006b30f1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b30f1 RET 0x8 */
}
void fn_006b31db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b31dbu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b31db MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b31dfu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b31df CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b31e3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b31e3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b31e7u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b31f0; }  /* 006b31e7 JNE 0x6b31f0 */
    s3_instruction(c, 0x006b31e9u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b31e9 CALL 0x6b3188 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b31eeu);
        recomp_call(c, 0x6b3188u);
    }
    s3_verify_return(c, 0x006b31eeu);
    s3_instruction(c, 0x006b31eeu, 2u, 0x6ebull, 0x0ull);
    goto L_006b31f6;  /* 006b31ee JMP 0x6b31f6 */
L_006b31f0: ;
    s3_instruction(c, 0x006b31f0u, 1u, 0x50ull, 0x0ull);
    {   /* 006b31f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b31f1u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b31f1 CALL 0x6b31f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b31f6u);
        recomp_call(c, 0x6b31f9u);
    }
    s3_verify_return(c, 0x006b31f6u);
L_006b31f6: ;
    s3_instruction(c, 0x006b31f6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b31f6 RET 0x8 */
}
void fn_006b32d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b32d8u, 5u, 0xafb840b8ull, 0x0ull);
    c->r[0] = 0xafb840u;  /* 006b32d8 MOV EAX,0xafb840 */
    s3_instruction(c, 0x006b32ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b32dd RET */
}
void fn_006b33fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b33fcu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b33fc CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b3400u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b3400 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b3404u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b3411; }  /* 006b3404 JNE 0x6b3411 */
    s3_instruction(c, 0x006b3406u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b3406 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b340au, 5u, 0xae8ull, 0x0ull);
    {   /* 006b340a CALL 0x6b3419 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b340fu);
        recomp_call(c, 0x6b3419u);
    }
    s3_verify_return(c, 0x006b340fu);
    s3_instruction(c, 0x006b340fu, 2u, 0x5ebull, 0x0ull);
    goto L_006b3416;  /* 006b340f JMP 0x6b3416 */
L_006b3411: ;
    s3_instruction(c, 0x006b3411u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b3411 CALL 0x6b33af */
        c->r[4] -= 4; wr32(c->r[4], 0x6b3416u);
        recomp_call(c, 0x6b33afu);
    }
    s3_verify_return(c, 0x006b3416u);
L_006b3416: ;
    s3_instruction(c, 0x006b3416u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b3416 RET 0x8 */
}
void fn_006b3508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b3508u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b3508 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b350cu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b350c CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b3510u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b3510 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b3514u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b351d; }  /* 006b3514 JNE 0x6b351d */
    s3_instruction(c, 0x006b3516u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b3516 CALL 0x6b34b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b351bu);
        recomp_call(c, 0x6b34b5u);
    }
    s3_verify_return(c, 0x006b351bu);
    s3_instruction(c, 0x006b351bu, 2u, 0x6ebull, 0x0ull);
    goto L_006b3523;  /* 006b351b JMP 0x6b3523 */
L_006b351d: ;
    s3_instruction(c, 0x006b351du, 1u, 0x50ull, 0x0ull);
    {   /* 006b351d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b351eu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b351e CALL 0x6b3526 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b3523u);
        recomp_call(c, 0x6b3526u);
    }
    s3_verify_return(c, 0x006b3523u);
L_006b3523: ;
    s3_instruction(c, 0x006b3523u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b3523 RET 0x8 */
}
void fn_006b3621(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b3621u, 5u, 0xafb884b8ull, 0x0ull);
    c->r[0] = 0xafb884u;  /* 006b3621 MOV EAX,0xafb884 */
    s3_instruction(c, 0x006b3626u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b3626 RET */
}
void fn_006b36df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b36dfu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b36df CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b36e3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b36e3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b36e7u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b36f4; }  /* 006b36e7 JNE 0x6b36f4 */
    s3_instruction(c, 0x006b36e9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b36e9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b36edu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b36ed CALL 0x6b36fc */
        c->r[4] -= 4; wr32(c->r[4], 0x6b36f2u);
        recomp_call(c, 0x6b36fcu);
    }
    s3_verify_return(c, 0x006b36f2u);
    s3_instruction(c, 0x006b36f2u, 2u, 0x5ebull, 0x0ull);
    goto L_006b36f9;  /* 006b36f2 JMP 0x6b36f9 */
L_006b36f4: ;
    s3_instruction(c, 0x006b36f4u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b36f4 CALL 0x6b3692 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b36f9u);
        recomp_call(c, 0x6b3692u);
    }
    s3_verify_return(c, 0x006b36f9u);
L_006b36f9: ;
    s3_instruction(c, 0x006b36f9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b36f9 RET 0x8 */
}
void fn_006b37b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b37b3u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b37b3 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b37b7u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b37b7 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b37bbu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b37bb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b37bfu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b37c8; }  /* 006b37bf JNE 0x6b37c8 */
    s3_instruction(c, 0x006b37c1u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b37c1 CALL 0x6b3760 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b37c6u);
        recomp_call(c, 0x6b3760u);
    }
    s3_verify_return(c, 0x006b37c6u);
    s3_instruction(c, 0x006b37c6u, 2u, 0x6ebull, 0x0ull);
    goto L_006b37ce;  /* 006b37c6 JMP 0x6b37ce */
L_006b37c8: ;
    s3_instruction(c, 0x006b37c8u, 1u, 0x50ull, 0x0ull);
    {   /* 006b37c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b37c9u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b37c9 CALL 0x6b37d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b37ceu);
        recomp_call(c, 0x6b37d1u);
    }
    s3_verify_return(c, 0x006b37ceu);
L_006b37ce: ;
    s3_instruction(c, 0x006b37ceu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b37ce RET 0x8 */
}
void fn_006b386c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b386cu, 5u, 0xafb8c0b8ull, 0x0ull);
    c->r[0] = 0xafb8c0u;  /* 006b386c MOV EAX,0xafb8c0 */
    s3_instruction(c, 0x006b3871u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b3871 RET */
}
void fn_006b3924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b3924u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b3924 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b3928u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b3928 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b392cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b3939; }  /* 006b392c JNE 0x6b3939 */
    s3_instruction(c, 0x006b392eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b392e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b3932u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b3932 CALL 0x6b3941 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b3937u);
        recomp_call(c, 0x6b3941u);
    }
    s3_verify_return(c, 0x006b3937u);
    s3_instruction(c, 0x006b3937u, 2u, 0x5ebull, 0x0ull);
    goto L_006b393e;  /* 006b3937 JMP 0x6b393e */
L_006b3939: ;
    s3_instruction(c, 0x006b3939u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b3939 CALL 0x6b38d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b393eu);
        recomp_call(c, 0x6b38d7u);
    }
    s3_verify_return(c, 0x006b393eu);
L_006b393e: ;
    s3_instruction(c, 0x006b393eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b393e RET 0x8 */
}
void fn_006b3a02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b3a02u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b3a02 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b3a06u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b3a06 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b3a0au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b3a0a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b3a0eu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b3a17; }  /* 006b3a0e JNE 0x6b3a17 */
    s3_instruction(c, 0x006b3a10u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b3a10 CALL 0x6b39af */
        c->r[4] -= 4; wr32(c->r[4], 0x6b3a15u);
        recomp_call(c, 0x6b39afu);
    }
    s3_verify_return(c, 0x006b3a15u);
    s3_instruction(c, 0x006b3a15u, 2u, 0x6ebull, 0x0ull);
    goto L_006b3a1d;  /* 006b3a15 JMP 0x6b3a1d */
L_006b3a17: ;
    s3_instruction(c, 0x006b3a17u, 1u, 0x50ull, 0x0ull);
    {   /* 006b3a17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b3a18u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b3a18 CALL 0x6b3a20 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b3a1du);
        recomp_call(c, 0x6b3a20u);
    }
    s3_verify_return(c, 0x006b3a1du);
L_006b3a1d: ;
    s3_instruction(c, 0x006b3a1du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b3a1d RET 0x8 */
}
void fn_006b3ace(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b3aceu, 5u, 0xafb900b8ull, 0x0ull);
    c->r[0] = 0xafb900u;  /* 006b3ace MOV EAX,0xafb900 */
    s3_instruction(c, 0x006b3ad3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b3ad3 RET */
}
void fn_006b3be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b3be0u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b3be0 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b3be4u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b3be4 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b3be8u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b3bf5; }  /* 006b3be8 JNE 0x6b3bf5 */
    s3_instruction(c, 0x006b3beau, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b3bea PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b3beeu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b3bee CALL 0x6b3bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x6b3bf3u);
        recomp_call(c, 0x6b3bfdu);
    }
    s3_verify_return(c, 0x006b3bf3u);
    s3_instruction(c, 0x006b3bf3u, 2u, 0x5ebull, 0x0ull);
    goto L_006b3bfa;  /* 006b3bf3 JMP 0x6b3bfa */
L_006b3bf5: ;
    s3_instruction(c, 0x006b3bf5u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b3bf5 CALL 0x6b3b93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b3bfau);
        recomp_call(c, 0x6b3b93u);
    }
    s3_verify_return(c, 0x006b3bfau);
L_006b3bfa: ;
    s3_instruction(c, 0x006b3bfau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b3bfa RET 0x8 */
}
void fn_006b3cfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b3cfbu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b3cfb MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b3cffu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b3cff CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b3d03u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b3d03 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b3d07u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b3d10; }  /* 006b3d07 JNE 0x6b3d10 */
    s3_instruction(c, 0x006b3d09u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b3d09 CALL 0x6b3ca8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b3d0eu);
        recomp_call(c, 0x6b3ca8u);
    }
    s3_verify_return(c, 0x006b3d0eu);
    s3_instruction(c, 0x006b3d0eu, 2u, 0x6ebull, 0x0ull);
    goto L_006b3d16;  /* 006b3d0e JMP 0x6b3d16 */
L_006b3d10: ;
    s3_instruction(c, 0x006b3d10u, 1u, 0x50ull, 0x0ull);
    {   /* 006b3d10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b3d11u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b3d11 CALL 0x6b3d19 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b3d16u);
        recomp_call(c, 0x6b3d19u);
    }
    s3_verify_return(c, 0x006b3d16u);
L_006b3d16: ;
    s3_instruction(c, 0x006b3d16u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b3d16 RET 0x8 */
}
void fn_006b3e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b3e0cu, 5u, 0xafb948b8ull, 0x0ull);
    c->r[0] = 0xafb948u;  /* 006b3e0c MOV EAX,0xafb948 */
    s3_instruction(c, 0x006b3e11u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b3e11 RET */
}
void fn_006b3f33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b3f33u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b3f33 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b3f37u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b3f37 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b3f3bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b3f48; }  /* 006b3f3b JNE 0x6b3f48 */
    s3_instruction(c, 0x006b3f3du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b3f3d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b3f41u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b3f41 CALL 0x6b3f50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b3f46u);
        recomp_call(c, 0x6b3f50u);
    }
    s3_verify_return(c, 0x006b3f46u);
    s3_instruction(c, 0x006b3f46u, 2u, 0x5ebull, 0x0ull);
    goto L_006b3f4d;  /* 006b3f46 JMP 0x6b3f4d */
L_006b3f48: ;
    s3_instruction(c, 0x006b3f48u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b3f48 CALL 0x6b3ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b3f4du);
        recomp_call(c, 0x6b3ee6u);
    }
    s3_verify_return(c, 0x006b3f4du);
L_006b3f4d: ;
    s3_instruction(c, 0x006b3f4du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b3f4d RET 0x8 */
}
void fn_006b4053(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b4053u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b4053 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b4057u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b4057 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b405bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b405b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b405fu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b4068; }  /* 006b405f JNE 0x6b4068 */
    s3_instruction(c, 0x006b4061u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b4061 CALL 0x6b4000 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b4066u);
        recomp_call(c, 0x6b4000u);
    }
    s3_verify_return(c, 0x006b4066u);
    s3_instruction(c, 0x006b4066u, 2u, 0x6ebull, 0x0ull);
    goto L_006b406e;  /* 006b4066 JMP 0x6b406e */
L_006b4068: ;
    s3_instruction(c, 0x006b4068u, 1u, 0x50ull, 0x0ull);
    {   /* 006b4068 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b4069u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b4069 CALL 0x6b4071 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b406eu);
        recomp_call(c, 0x6b4071u);
    }
    s3_verify_return(c, 0x006b406eu);
L_006b406e: ;
    s3_instruction(c, 0x006b406eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b406e RET 0x8 */
}
void fn_006b4184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b4184u, 5u, 0xafb990b8ull, 0x0ull);
    c->r[0] = 0xafb990u;  /* 006b4184 MOV EAX,0xafb990 */
    s3_instruction(c, 0x006b4189u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b4189 RET */
}
void fn_006b4243(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b4243u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b4243 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b4247u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b4247 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b424bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b4258; }  /* 006b424b JNE 0x6b4258 */
    s3_instruction(c, 0x006b424du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b424d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b4251u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b4251 CALL 0x6b4260 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b4256u);
        recomp_call(c, 0x6b4260u);
    }
    s3_verify_return(c, 0x006b4256u);
    s3_instruction(c, 0x006b4256u, 2u, 0x5ebull, 0x0ull);
    goto L_006b425d;  /* 006b4256 JMP 0x6b425d */
L_006b4258: ;
    s3_instruction(c, 0x006b4258u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b4258 CALL 0x6b41f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b425du);
        recomp_call(c, 0x6b41f6u);
    }
    s3_verify_return(c, 0x006b425du);
L_006b425d: ;
    s3_instruction(c, 0x006b425du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b425d RET 0x8 */
}
void fn_006b432b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b432bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b432b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b432fu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b432f CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b4333u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b4333 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b4337u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b4340; }  /* 006b4337 JNE 0x6b4340 */
    s3_instruction(c, 0x006b4339u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b4339 CALL 0x6b42d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b433eu);
        recomp_call(c, 0x6b42d8u);
    }
    s3_verify_return(c, 0x006b433eu);
    s3_instruction(c, 0x006b433eu, 2u, 0x6ebull, 0x0ull);
    goto L_006b4346;  /* 006b433e JMP 0x6b4346 */
L_006b4340: ;
    s3_instruction(c, 0x006b4340u, 1u, 0x50ull, 0x0ull);
    {   /* 006b4340 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b4341u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b4341 CALL 0x6b4349 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b4346u);
        recomp_call(c, 0x6b4349u);
    }
    s3_verify_return(c, 0x006b4346u);
L_006b4346: ;
    s3_instruction(c, 0x006b4346u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b4346 RET 0x8 */
}
void fn_006b43ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b43efu, 5u, 0xafb9d0b8ull, 0x0ull);
    c->r[0] = 0xafb9d0u;  /* 006b43ef MOV EAX,0xafb9d0 */
    s3_instruction(c, 0x006b43f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b43f4 RET */
}
void fn_006b44a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b44a1u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b44a1 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b44a5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b44a5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b44a9u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b44b6; }  /* 006b44a9 JNE 0x6b44b6 */
    s3_instruction(c, 0x006b44abu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b44ab PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b44afu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b44af CALL 0x6b44be */
        c->r[4] -= 4; wr32(c->r[4], 0x6b44b4u);
        recomp_call(c, 0x6b44beu);
    }
    s3_verify_return(c, 0x006b44b4u);
    s3_instruction(c, 0x006b44b4u, 2u, 0x5ebull, 0x0ull);
    goto L_006b44bb;  /* 006b44b4 JMP 0x6b44bb */
L_006b44b6: ;
    s3_instruction(c, 0x006b44b6u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b44b6 CALL 0x6b4454 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b44bbu);
        recomp_call(c, 0x6b4454u);
    }
    s3_verify_return(c, 0x006b44bbu);
L_006b44bb: ;
    s3_instruction(c, 0x006b44bbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b44bb RET 0x8 */
}
void fn_006b4555(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b4555u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b4555 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b4559u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b4559 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b455du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b455d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b4561u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b456a; }  /* 006b4561 JNE 0x6b456a */
    s3_instruction(c, 0x006b4563u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b4563 CALL 0x6b4502 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b4568u);
        recomp_call(c, 0x6b4502u);
    }
    s3_verify_return(c, 0x006b4568u);
    s3_instruction(c, 0x006b4568u, 2u, 0x6ebull, 0x0ull);
    goto L_006b4570;  /* 006b4568 JMP 0x6b4570 */
L_006b456a: ;
    s3_instruction(c, 0x006b456au, 1u, 0x50ull, 0x0ull);
    {   /* 006b456a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b456bu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b456b CALL 0x6b4573 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b4570u);
        recomp_call(c, 0x6b4573u);
    }
    s3_verify_return(c, 0x006b4570u);
L_006b4570: ;
    s3_instruction(c, 0x006b4570u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b4570 RET 0x8 */
}
void fn_006b45f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b45f6u, 5u, 0xafba10b8ull, 0x0ull);
    c->r[0] = 0xafba10u;  /* 006b45f6 MOV EAX,0xafba10 */
    s3_instruction(c, 0x006b45fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b45fb RET */
}
void fn_006b4780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b4780u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b4780 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b4784u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b4784 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b4788u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b4795; }  /* 006b4788 JNE 0x6b4795 */
    s3_instruction(c, 0x006b478au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b478a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b478eu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b478e CALL 0x6b479d */
        c->r[4] -= 4; wr32(c->r[4], 0x6b4793u);
        recomp_call(c, 0x6b479du);
    }
    s3_verify_return(c, 0x006b4793u);
    s3_instruction(c, 0x006b4793u, 2u, 0x5ebull, 0x0ull);
    goto L_006b479a;  /* 006b4793 JMP 0x6b479a */
L_006b4795: ;
    s3_instruction(c, 0x006b4795u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b4795 CALL 0x6b4733 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b479au);
        recomp_call(c, 0x6b4733u);
    }
    s3_verify_return(c, 0x006b479au);
L_006b479a: ;
    s3_instruction(c, 0x006b479au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b479a RET 0x8 */
}
void fn_006b484e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b484eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b484e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b4852u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b4852 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b4856u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b4856 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b485au, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b4863; }  /* 006b485a JNE 0x6b4863 */
    s3_instruction(c, 0x006b485cu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b485c CALL 0x6b47fb */
        c->r[4] -= 4; wr32(c->r[4], 0x6b4861u);
        recomp_call(c, 0x6b47fbu);
    }
    s3_verify_return(c, 0x006b4861u);
    s3_instruction(c, 0x006b4861u, 2u, 0x6ebull, 0x0ull);
    goto L_006b4869;  /* 006b4861 JMP 0x6b4869 */
L_006b4863: ;
    s3_instruction(c, 0x006b4863u, 1u, 0x50ull, 0x0ull);
    {   /* 006b4863 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b4864u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b4864 CALL 0x6b486c */
        c->r[4] -= 4; wr32(c->r[4], 0x6b4869u);
        recomp_call(c, 0x6b486cu);
    }
    s3_verify_return(c, 0x006b4869u);
L_006b4869: ;
    s3_instruction(c, 0x006b4869u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b4869 RET 0x8 */
}
void fn_006b4913(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b4913u, 5u, 0xafba4cb8ull, 0x0ull);
    c->r[0] = 0xafba4cu;  /* 006b4913 MOV EAX,0xafba4c */
    s3_instruction(c, 0x006b4918u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b4918 RET */
}
void fn_006b4ae9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b4ae9u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b4ae9 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b4aedu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b4aed PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b4af1u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b4afe; }  /* 006b4af1 JNE 0x6b4afe */
    s3_instruction(c, 0x006b4af3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b4af3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b4af7u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b4af7 CALL 0x6b4b06 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b4afcu);
        recomp_call(c, 0x6b4b06u);
    }
    s3_verify_return(c, 0x006b4afcu);
    s3_instruction(c, 0x006b4afcu, 2u, 0x5ebull, 0x0ull);
    goto L_006b4b03;  /* 006b4afc JMP 0x6b4b03 */
L_006b4afe: ;
    s3_instruction(c, 0x006b4afeu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b4afe CALL 0x6b4a9c */
        c->r[4] -= 4; wr32(c->r[4], 0x6b4b03u);
        recomp_call(c, 0x6b4a9cu);
    }
    s3_verify_return(c, 0x006b4b03u);
L_006b4b03: ;
    s3_instruction(c, 0x006b4b03u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b4b03 RET 0x8 */
}
void fn_006b4bc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b4bc5u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b4bc5 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b4bc9u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b4bc9 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b4bcdu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b4bcd PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b4bd1u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b4bda; }  /* 006b4bd1 JNE 0x6b4bda */
    s3_instruction(c, 0x006b4bd3u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b4bd3 CALL 0x6b4b72 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b4bd8u);
        recomp_call(c, 0x6b4b72u);
    }
    s3_verify_return(c, 0x006b4bd8u);
    s3_instruction(c, 0x006b4bd8u, 2u, 0x6ebull, 0x0ull);
    goto L_006b4be0;  /* 006b4bd8 JMP 0x6b4be0 */
L_006b4bda: ;
    s3_instruction(c, 0x006b4bdau, 1u, 0x50ull, 0x0ull);
    {   /* 006b4bda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b4bdbu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b4bdb CALL 0x6b4be3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b4be0u);
        recomp_call(c, 0x6b4be3u);
    }
    s3_verify_return(c, 0x006b4be0u);
L_006b4be0: ;
    s3_instruction(c, 0x006b4be0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b4be0 RET 0x8 */
}
void fn_006b4c99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b4c99u, 5u, 0xafba88b8ull, 0x0ull);
    c->r[0] = 0xafba88u;  /* 006b4c99 MOV EAX,0xafba88 */
    s3_instruction(c, 0x006b4c9eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b4c9e RET */
}
void fn_006b4dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b4dccu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b4dcc CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b4dd0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b4dd0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b4dd4u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b4de1; }  /* 006b4dd4 JNE 0x6b4de1 */
    s3_instruction(c, 0x006b4dd6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b4dd6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b4ddau, 5u, 0xae8ull, 0x0ull);
    {   /* 006b4dda CALL 0x6b4de9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b4ddfu);
        recomp_call(c, 0x6b4de9u);
    }
    s3_verify_return(c, 0x006b4ddfu);
    s3_instruction(c, 0x006b4ddfu, 2u, 0x5ebull, 0x0ull);
    goto L_006b4de6;  /* 006b4ddf JMP 0x6b4de6 */
L_006b4de1: ;
    s3_instruction(c, 0x006b4de1u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b4de1 CALL 0x6b4d7f */
        c->r[4] -= 4; wr32(c->r[4], 0x6b4de6u);
        recomp_call(c, 0x6b4d7fu);
    }
    s3_verify_return(c, 0x006b4de6u);
L_006b4de6: ;
    s3_instruction(c, 0x006b4de6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b4de6 RET 0x8 */
}
void fn_006b4eb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b4eb7u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b4eb7 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b4ebbu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b4ebb CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b4ebfu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b4ebf PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b4ec3u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b4ecc; }  /* 006b4ec3 JNE 0x6b4ecc */
    s3_instruction(c, 0x006b4ec5u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b4ec5 CALL 0x6b4e64 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b4ecau);
        recomp_call(c, 0x6b4e64u);
    }
    s3_verify_return(c, 0x006b4ecau);
    s3_instruction(c, 0x006b4ecau, 2u, 0x6ebull, 0x0ull);
    goto L_006b4ed2;  /* 006b4eca JMP 0x6b4ed2 */
L_006b4ecc: ;
    s3_instruction(c, 0x006b4eccu, 1u, 0x50ull, 0x0ull);
    {   /* 006b4ecc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b4ecdu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b4ecd CALL 0x6b4ed5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b4ed2u);
        recomp_call(c, 0x6b4ed5u);
    }
    s3_verify_return(c, 0x006b4ed2u);
L_006b4ed2: ;
    s3_instruction(c, 0x006b4ed2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b4ed2 RET 0x8 */
}
void fn_006b4fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b4fa4u, 5u, 0xafbac4b8ull, 0x0ull);
    c->r[0] = 0xafbac4u;  /* 006b4fa4 MOV EAX,0xafbac4 */
    s3_instruction(c, 0x006b4fa9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b4fa9 RET */
}
void fn_006b5129(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b5129u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b5129 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b512du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b512d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b5131u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b513e; }  /* 006b5131 JNE 0x6b513e */
    s3_instruction(c, 0x006b5133u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b5133 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b5137u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b5137 CALL 0x6b5146 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b513cu);
        recomp_call(c, 0x6b5146u);
    }
    s3_verify_return(c, 0x006b513cu);
    s3_instruction(c, 0x006b513cu, 2u, 0x5ebull, 0x0ull);
    goto L_006b5143;  /* 006b513c JMP 0x6b5143 */
L_006b513e: ;
    s3_instruction(c, 0x006b513eu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b513e CALL 0x6b50dc */
        c->r[4] -= 4; wr32(c->r[4], 0x6b5143u);
        recomp_call(c, 0x6b50dcu);
    }
    s3_verify_return(c, 0x006b5143u);
L_006b5143: ;
    s3_instruction(c, 0x006b5143u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b5143 RET 0x8 */
}
void fn_006b521a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b521au, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b521a MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b521eu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b521e CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b5222u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b5222 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b5226u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b522f; }  /* 006b5226 JNE 0x6b522f */
    s3_instruction(c, 0x006b5228u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b5228 CALL 0x6b51c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b522du);
        recomp_call(c, 0x6b51c7u);
    }
    s3_verify_return(c, 0x006b522du);
    s3_instruction(c, 0x006b522du, 2u, 0x6ebull, 0x0ull);
    goto L_006b5235;  /* 006b522d JMP 0x6b5235 */
L_006b522f: ;
    s3_instruction(c, 0x006b522fu, 1u, 0x50ull, 0x0ull);
    {   /* 006b522f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b5230u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b5230 CALL 0x6b5238 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b5235u);
        recomp_call(c, 0x6b5238u);
    }
    s3_verify_return(c, 0x006b5235u);
L_006b5235: ;
    s3_instruction(c, 0x006b5235u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b5235 RET 0x8 */
}
void fn_006b5312(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b5312u, 5u, 0xafbb00b8ull, 0x0ull);
    c->r[0] = 0xafbb00u;  /* 006b5312 MOV EAX,0xafbb00 */
    s3_instruction(c, 0x006b5317u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b5317 RET */
}
void fn_006b54c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b54c6u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b54c6 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b54cau, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b54ca PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b54ceu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b54db; }  /* 006b54ce JNE 0x6b54db */
    s3_instruction(c, 0x006b54d0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b54d0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b54d4u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b54d4 CALL 0x6b54e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b54d9u);
        recomp_call(c, 0x6b54e3u);
    }
    s3_verify_return(c, 0x006b54d9u);
    s3_instruction(c, 0x006b54d9u, 2u, 0x5ebull, 0x0ull);
    goto L_006b54e0;  /* 006b54d9 JMP 0x6b54e0 */
L_006b54db: ;
    s3_instruction(c, 0x006b54dbu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b54db CALL 0x6b5479 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b54e0u);
        recomp_call(c, 0x6b5479u);
    }
    s3_verify_return(c, 0x006b54e0u);
L_006b54e0: ;
    s3_instruction(c, 0x006b54e0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b54e0 RET 0x8 */
}
void fn_006b5607(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b5607u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b5607 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b560bu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b560b CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b560fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b560f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b5613u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b561c; }  /* 006b5613 JNE 0x6b561c */
    s3_instruction(c, 0x006b5615u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b5615 CALL 0x6b55b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b561au);
        recomp_call(c, 0x6b55b4u);
    }
    s3_verify_return(c, 0x006b561au);
    s3_instruction(c, 0x006b561au, 2u, 0x6ebull, 0x0ull);
    goto L_006b5622;  /* 006b561a JMP 0x6b5622 */
L_006b561c: ;
    s3_instruction(c, 0x006b561cu, 1u, 0x50ull, 0x0ull);
    {   /* 006b561c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b561du, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b561d CALL 0x6b5625 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b5622u);
        recomp_call(c, 0x6b5625u);
    }
    s3_verify_return(c, 0x006b5622u);
L_006b5622: ;
    s3_instruction(c, 0x006b5622u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b5622 RET 0x8 */
}
void fn_006b574f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b574fu, 5u, 0xafbb44b8ull, 0x0ull);
    c->r[0] = 0xafbb44u;  /* 006b574f MOV EAX,0xafbb44 */
    s3_instruction(c, 0x006b5754u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b5754 RET */
}
void fn_006b57c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b57c9u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b57c9 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b57cdu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b57cd PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b57d1u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b57de; }  /* 006b57d1 JNE 0x6b57de */
    s3_instruction(c, 0x006b57d3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b57d3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b57d7u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b57d7 CALL 0x6b57e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b57dcu);
        recomp_call(c, 0x6b57e6u);
    }
    s3_verify_return(c, 0x006b57dcu);
    s3_instruction(c, 0x006b57dcu, 2u, 0x5ebull, 0x0ull);
    goto L_006b57e3;  /* 006b57dc JMP 0x6b57e3 */
L_006b57de: ;
    s3_instruction(c, 0x006b57deu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b57de CALL 0x6b577c */
        c->r[4] -= 4; wr32(c->r[4], 0x6b57e3u);
        recomp_call(c, 0x6b577cu);
    }
    s3_verify_return(c, 0x006b57e3u);
L_006b57e3: ;
    s3_instruction(c, 0x006b57e3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b57e3 RET 0x8 */
}
void fn_006b584c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b584cu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b584c MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b5850u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b5850 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b5854u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b5854 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b5858u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b5861; }  /* 006b5858 JNE 0x6b5861 */
    s3_instruction(c, 0x006b585au, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b585a CALL 0x6b57f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b585fu);
        recomp_call(c, 0x6b57f9u);
    }
    s3_verify_return(c, 0x006b585fu);
    s3_instruction(c, 0x006b585fu, 2u, 0x6ebull, 0x0ull);
    goto L_006b5867;  /* 006b585f JMP 0x6b5867 */
L_006b5861: ;
    s3_instruction(c, 0x006b5861u, 1u, 0x50ull, 0x0ull);
    {   /* 006b5861 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b5862u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b5862 CALL 0x6b586a */
        c->r[4] -= 4; wr32(c->r[4], 0x6b5867u);
        recomp_call(c, 0x6b586au);
    }
    s3_verify_return(c, 0x006b5867u);
L_006b5867: ;
    s3_instruction(c, 0x006b5867u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b5867 RET 0x8 */
}
void fn_006b58e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b58e0u, 5u, 0xafbb80b8ull, 0x0ull);
    c->r[0] = 0xafbb80u;  /* 006b58e0 MOV EAX,0xafbb80 */
    s3_instruction(c, 0x006b58e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b58e5 RET */
}
void fn_006b59dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b59dcu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b59dc CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b59e0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b59e0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b59e4u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b59f1; }  /* 006b59e4 JNE 0x6b59f1 */
    s3_instruction(c, 0x006b59e6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b59e6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b59eau, 5u, 0xae8ull, 0x0ull);
    {   /* 006b59ea CALL 0x6b59f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b59efu);
        recomp_call(c, 0x6b59f9u);
    }
    s3_verify_return(c, 0x006b59efu);
    s3_instruction(c, 0x006b59efu, 2u, 0x5ebull, 0x0ull);
    goto L_006b59f6;  /* 006b59ef JMP 0x6b59f6 */
L_006b59f1: ;
    s3_instruction(c, 0x006b59f1u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b59f1 CALL 0x6b598f */
        c->r[4] -= 4; wr32(c->r[4], 0x6b59f6u);
        recomp_call(c, 0x6b598fu);
    }
    s3_verify_return(c, 0x006b59f6u);
L_006b59f6: ;
    s3_instruction(c, 0x006b59f6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b59f6 RET 0x8 */
}
void fn_006b5aee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b5aeeu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b5aee MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b5af2u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b5af2 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b5af6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b5af6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b5afau, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b5b03; }  /* 006b5afa JNE 0x6b5b03 */
    s3_instruction(c, 0x006b5afcu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b5afc CALL 0x6b5a9b */
        c->r[4] -= 4; wr32(c->r[4], 0x6b5b01u);
        recomp_call(c, 0x6b5a9bu);
    }
    s3_verify_return(c, 0x006b5b01u);
    s3_instruction(c, 0x006b5b01u, 2u, 0x6ebull, 0x0ull);
    goto L_006b5b09;  /* 006b5b01 JMP 0x6b5b09 */
L_006b5b03: ;
    s3_instruction(c, 0x006b5b03u, 1u, 0x50ull, 0x0ull);
    {   /* 006b5b03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b5b04u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b5b04 CALL 0x6b5b0c */
        c->r[4] -= 4; wr32(c->r[4], 0x6b5b09u);
        recomp_call(c, 0x6b5b0cu);
    }
    s3_verify_return(c, 0x006b5b09u);
L_006b5b09: ;
    s3_instruction(c, 0x006b5b09u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b5b09 RET 0x8 */
}
void fn_006b5bf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b5bf1u, 5u, 0xafbbb8b8ull, 0x0ull);
    c->r[0] = 0xafbbb8u;  /* 006b5bf1 MOV EAX,0xafbbb8 */
    s3_instruction(c, 0x006b5bf6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b5bf6 RET */
}
void fn_006b5c9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b5c9au, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b5c9a CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b5c9eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b5c9e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b5ca2u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b5caf; }  /* 006b5ca2 JNE 0x6b5caf */
    s3_instruction(c, 0x006b5ca4u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b5ca4 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b5ca8u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b5ca8 CALL 0x6b5cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b5cadu);
        recomp_call(c, 0x6b5cb7u);
    }
    s3_verify_return(c, 0x006b5cadu);
    s3_instruction(c, 0x006b5cadu, 2u, 0x5ebull, 0x0ull);
    goto L_006b5cb4;  /* 006b5cad JMP 0x6b5cb4 */
L_006b5caf: ;
    s3_instruction(c, 0x006b5cafu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b5caf CALL 0x6b5c4d */
        c->r[4] -= 4; wr32(c->r[4], 0x6b5cb4u);
        recomp_call(c, 0x6b5c4du);
    }
    s3_verify_return(c, 0x006b5cb4u);
L_006b5cb4: ;
    s3_instruction(c, 0x006b5cb4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b5cb4 RET 0x8 */
}
void fn_006b5d3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b5d3fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b5d3f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b5d43u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b5d43 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b5d47u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b5d47 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b5d4bu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b5d54; }  /* 006b5d4b JNE 0x6b5d54 */
    s3_instruction(c, 0x006b5d4du, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b5d4d CALL 0x6b5cec */
        c->r[4] -= 4; wr32(c->r[4], 0x6b5d52u);
        recomp_call(c, 0x6b5cecu);
    }
    s3_verify_return(c, 0x006b5d52u);
    s3_instruction(c, 0x006b5d52u, 2u, 0x6ebull, 0x0ull);
    goto L_006b5d5a;  /* 006b5d52 JMP 0x6b5d5a */
L_006b5d54: ;
    s3_instruction(c, 0x006b5d54u, 1u, 0x50ull, 0x0ull);
    {   /* 006b5d54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b5d55u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b5d55 CALL 0x6b5d5d */
        c->r[4] -= 4; wr32(c->r[4], 0x6b5d5au);
        recomp_call(c, 0x6b5d5du);
    }
    s3_verify_return(c, 0x006b5d5au);
L_006b5d5a: ;
    s3_instruction(c, 0x006b5d5au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b5d5a RET 0x8 */
}
void fn_006b5dae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b5daeu, 5u, 0xafbbf8b8ull, 0x0ull);
    c->r[0] = 0xafbbf8u;  /* 006b5dae MOV EAX,0xafbbf8 */
    s3_instruction(c, 0x006b5db3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b5db3 RET */
}
void fn_006b5e49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b5e49u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b5e49 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b5e4du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b5e4d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b5e51u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b5e5e; }  /* 006b5e51 JNE 0x6b5e5e */
    s3_instruction(c, 0x006b5e53u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b5e53 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b5e57u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b5e57 CALL 0x6b5e66 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b5e5cu);
        recomp_call(c, 0x6b5e66u);
    }
    s3_verify_return(c, 0x006b5e5cu);
    s3_instruction(c, 0x006b5e5cu, 2u, 0x5ebull, 0x0ull);
    goto L_006b5e63;  /* 006b5e5c JMP 0x6b5e63 */
L_006b5e5e: ;
    s3_instruction(c, 0x006b5e5eu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b5e5e CALL 0x6b5dfc */
        c->r[4] -= 4; wr32(c->r[4], 0x6b5e63u);
        recomp_call(c, 0x6b5dfcu);
    }
    s3_verify_return(c, 0x006b5e63u);
L_006b5e63: ;
    s3_instruction(c, 0x006b5e63u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b5e63 RET 0x8 */
}
void fn_006b5ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b5eccu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b5ecc MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b5ed0u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b5ed0 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b5ed4u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b5ed4 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b5ed8u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b5ee1; }  /* 006b5ed8 JNE 0x6b5ee1 */
    s3_instruction(c, 0x006b5edau, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b5eda CALL 0x6b5e79 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b5edfu);
        recomp_call(c, 0x6b5e79u);
    }
    s3_verify_return(c, 0x006b5edfu);
    s3_instruction(c, 0x006b5edfu, 2u, 0x6ebull, 0x0ull);
    goto L_006b5ee7;  /* 006b5edf JMP 0x6b5ee7 */
L_006b5ee1: ;
    s3_instruction(c, 0x006b5ee1u, 1u, 0x50ull, 0x0ull);
    {   /* 006b5ee1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b5ee2u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b5ee2 CALL 0x6b5eea */
        c->r[4] -= 4; wr32(c->r[4], 0x6b5ee7u);
        recomp_call(c, 0x6b5eeau);
    }
    s3_verify_return(c, 0x006b5ee7u);
L_006b5ee7: ;
    s3_instruction(c, 0x006b5ee7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b5ee7 RET 0x8 */
}
void fn_006b5f25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b5f25u, 5u, 0xafbc2cb8ull, 0x0ull);
    c->r[0] = 0xafbc2cu;  /* 006b5f25 MOV EAX,0xafbc2c */
    s3_instruction(c, 0x006b5f2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b5f2a RET */
}
void fn_006b5fcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b5fccu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b5fcc CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b5fd0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b5fd0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b5fd4u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b5fe1; }  /* 006b5fd4 JNE 0x6b5fe1 */
    s3_instruction(c, 0x006b5fd6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b5fd6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b5fdau, 5u, 0xae8ull, 0x0ull);
    {   /* 006b5fda CALL 0x6b5fe9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b5fdfu);
        recomp_call(c, 0x6b5fe9u);
    }
    s3_verify_return(c, 0x006b5fdfu);
    s3_instruction(c, 0x006b5fdfu, 2u, 0x5ebull, 0x0ull);
    goto L_006b5fe6;  /* 006b5fdf JMP 0x6b5fe6 */
L_006b5fe1: ;
    s3_instruction(c, 0x006b5fe1u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b5fe1 CALL 0x6b5f7f */
        c->r[4] -= 4; wr32(c->r[4], 0x6b5fe6u);
        recomp_call(c, 0x6b5f7fu);
    }
    s3_verify_return(c, 0x006b5fe6u);
L_006b5fe6: ;
    s3_instruction(c, 0x006b5fe6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b5fe6 RET 0x8 */
}
void fn_006b6066(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b6066u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b6066 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b606au, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b606a CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b606eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b606e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b6072u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b607b; }  /* 006b6072 JNE 0x6b607b */
    s3_instruction(c, 0x006b6074u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b6074 CALL 0x6b6013 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b6079u);
        recomp_call(c, 0x6b6013u);
    }
    s3_verify_return(c, 0x006b6079u);
    s3_instruction(c, 0x006b6079u, 2u, 0x6ebull, 0x0ull);
    goto L_006b6081;  /* 006b6079 JMP 0x6b6081 */
L_006b607b: ;
    s3_instruction(c, 0x006b607bu, 1u, 0x50ull, 0x0ull);
    {   /* 006b607b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b607cu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b607c CALL 0x6b6084 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b6081u);
        recomp_call(c, 0x6b6084u);
    }
    s3_verify_return(c, 0x006b6081u);
L_006b6081: ;
    s3_instruction(c, 0x006b6081u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b6081 RET 0x8 */
}
void fn_006b60d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b60d6u, 5u, 0xafbc68b8ull, 0x0ull);
    c->r[0] = 0xafbc68u;  /* 006b60d6 MOV EAX,0xafbc68 */
    s3_instruction(c, 0x006b60dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b60db RET */
}
void fn_006b61b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b61b5u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b61b5 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b61b9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b61b9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b61bdu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b61ca; }  /* 006b61bd JNE 0x6b61ca */
    s3_instruction(c, 0x006b61bfu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b61bf PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b61c3u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b61c3 CALL 0x6b61d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b61c8u);
        recomp_call(c, 0x6b61d2u);
    }
    s3_verify_return(c, 0x006b61c8u);
    s3_instruction(c, 0x006b61c8u, 2u, 0x5ebull, 0x0ull);
    goto L_006b61cf;  /* 006b61c8 JMP 0x6b61cf */
L_006b61ca: ;
    s3_instruction(c, 0x006b61cau, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b61ca CALL 0x6b6168 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b61cfu);
        recomp_call(c, 0x6b6168u);
    }
    s3_verify_return(c, 0x006b61cfu);
L_006b61cf: ;
    s3_instruction(c, 0x006b61cfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b61cf RET 0x8 */
}
void fn_006b624f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b624fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b624f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b6253u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b6253 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b6257u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b6257 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b625bu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b6264; }  /* 006b625b JNE 0x6b6264 */
    s3_instruction(c, 0x006b625du, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b625d CALL 0x6b61fc */
        c->r[4] -= 4; wr32(c->r[4], 0x6b6262u);
        recomp_call(c, 0x6b61fcu);
    }
    s3_verify_return(c, 0x006b6262u);
    s3_instruction(c, 0x006b6262u, 2u, 0x6ebull, 0x0ull);
    goto L_006b626a;  /* 006b6262 JMP 0x6b626a */
L_006b6264: ;
    s3_instruction(c, 0x006b6264u, 1u, 0x50ull, 0x0ull);
    {   /* 006b6264 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b6265u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b6265 CALL 0x6b626d */
        c->r[4] -= 4; wr32(c->r[4], 0x6b626au);
        recomp_call(c, 0x6b626du);
    }
    s3_verify_return(c, 0x006b626au);
L_006b626a: ;
    s3_instruction(c, 0x006b626au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b626a RET 0x8 */
}
void fn_006b62e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b62e3u, 5u, 0xafbca4b8ull, 0x0ull);
    c->r[0] = 0xafbca4u;  /* 006b62e3 MOV EAX,0xafbca4 */
    s3_instruction(c, 0x006b62e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b62e8 RET */
}
void fn_006b6422(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b6422u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b6422 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b6426u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b6426 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b642au, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b6437; }  /* 006b642a JNE 0x6b6437 */
    s3_instruction(c, 0x006b642cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b642c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b6430u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b6430 CALL 0x6b643f */
        c->r[4] -= 4; wr32(c->r[4], 0x6b6435u);
        recomp_call(c, 0x6b643fu);
    }
    s3_verify_return(c, 0x006b6435u);
    s3_instruction(c, 0x006b6435u, 2u, 0x5ebull, 0x0ull);
    goto L_006b643c;  /* 006b6435 JMP 0x6b643c */
L_006b6437: ;
    s3_instruction(c, 0x006b6437u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b6437 CALL 0x6b63d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b643cu);
        recomp_call(c, 0x6b63d5u);
    }
    s3_verify_return(c, 0x006b643cu);
L_006b643c: ;
    s3_instruction(c, 0x006b643cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b643c RET 0x8 */
}
void fn_006b6537(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b6537u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b6537 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b653bu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b653b CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b653fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b653f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b6543u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b654c; }  /* 006b6543 JNE 0x6b654c */
    s3_instruction(c, 0x006b6545u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b6545 CALL 0x6b64e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b654au);
        recomp_call(c, 0x6b64e4u);
    }
    s3_verify_return(c, 0x006b654au);
    s3_instruction(c, 0x006b654au, 2u, 0x6ebull, 0x0ull);
    goto L_006b6552;  /* 006b654a JMP 0x6b6552 */
L_006b654c: ;
    s3_instruction(c, 0x006b654cu, 1u, 0x50ull, 0x0ull);
    {   /* 006b654c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b654du, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b654d CALL 0x6b6555 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b6552u);
        recomp_call(c, 0x6b6555u);
    }
    s3_verify_return(c, 0x006b6552u);
L_006b6552: ;
    s3_instruction(c, 0x006b6552u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b6552 RET 0x8 */
}
void fn_006b6624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b6624u, 5u, 0xafbce0b8ull, 0x0ull);
    c->r[0] = 0xafbce0u;  /* 006b6624 MOV EAX,0xafbce0 */
    s3_instruction(c, 0x006b6629u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b6629 RET */
}
void fn_006b66ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b66ffu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b66ff CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b6703u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b6703 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b6707u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b6714; }  /* 006b6707 JNE 0x6b6714 */
    s3_instruction(c, 0x006b6709u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b6709 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b670du, 5u, 0xae8ull, 0x0ull);
    {   /* 006b670d CALL 0x6b671c */
        c->r[4] -= 4; wr32(c->r[4], 0x6b6712u);
        recomp_call(c, 0x6b671cu);
    }
    s3_verify_return(c, 0x006b6712u);
    s3_instruction(c, 0x006b6712u, 2u, 0x5ebull, 0x0ull);
    goto L_006b6719;  /* 006b6712 JMP 0x6b6719 */
L_006b6714: ;
    s3_instruction(c, 0x006b6714u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b6714 CALL 0x6b66b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b6719u);
        recomp_call(c, 0x6b66b2u);
    }
    s3_verify_return(c, 0x006b6719u);
L_006b6719: ;
    s3_instruction(c, 0x006b6719u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b6719 RET 0x8 */
}
void fn_006b6799(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b6799u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b6799 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b679du, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b679d CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b67a1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b67a1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b67a5u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b67ae; }  /* 006b67a5 JNE 0x6b67ae */
    s3_instruction(c, 0x006b67a7u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b67a7 CALL 0x6b6746 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b67acu);
        recomp_call(c, 0x6b6746u);
    }
    s3_verify_return(c, 0x006b67acu);
    s3_instruction(c, 0x006b67acu, 2u, 0x6ebull, 0x0ull);
    goto L_006b67b4;  /* 006b67ac JMP 0x6b67b4 */
L_006b67ae: ;
    s3_instruction(c, 0x006b67aeu, 1u, 0x50ull, 0x0ull);
    {   /* 006b67ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b67afu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b67af CALL 0x6b67b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b67b4u);
        recomp_call(c, 0x6b67b7u);
    }
    s3_verify_return(c, 0x006b67b4u);
L_006b67b4: ;
    s3_instruction(c, 0x006b67b4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b67b4 RET 0x8 */
}
void fn_006b6815(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b6815u, 5u, 0xafbd1cb8ull, 0x0ull);
    c->r[0] = 0xafbd1cu;  /* 006b6815 MOV EAX,0xafbd1c */
    s3_instruction(c, 0x006b681au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b681a RET */
}
void fn_006b68ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b68eeu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b68ee CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b68f2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b68f2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b68f6u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b6903; }  /* 006b68f6 JNE 0x6b6903 */
    s3_instruction(c, 0x006b68f8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b68f8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b68fcu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b68fc CALL 0x6b690b */
        c->r[4] -= 4; wr32(c->r[4], 0x6b6901u);
        recomp_call(c, 0x6b690bu);
    }
    s3_verify_return(c, 0x006b6901u);
    s3_instruction(c, 0x006b6901u, 2u, 0x5ebull, 0x0ull);
    goto L_006b6908;  /* 006b6901 JMP 0x6b6908 */
L_006b6903: ;
    s3_instruction(c, 0x006b6903u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b6903 CALL 0x6b68a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b6908u);
        recomp_call(c, 0x6b68a1u);
    }
    s3_verify_return(c, 0x006b6908u);
L_006b6908: ;
    s3_instruction(c, 0x006b6908u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b6908 RET 0x8 */
}
void fn_006b69b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b69b9u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b69b9 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b69bdu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b69bd CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b69c1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b69c1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b69c5u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b69ce; }  /* 006b69c5 JNE 0x6b69ce */
    s3_instruction(c, 0x006b69c7u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b69c7 CALL 0x6b6966 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b69ccu);
        recomp_call(c, 0x6b6966u);
    }
    s3_verify_return(c, 0x006b69ccu);
    s3_instruction(c, 0x006b69ccu, 2u, 0x6ebull, 0x0ull);
    goto L_006b69d4;  /* 006b69cc JMP 0x6b69d4 */
L_006b69ce: ;
    s3_instruction(c, 0x006b69ceu, 1u, 0x50ull, 0x0ull);
    {   /* 006b69ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b69cfu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b69cf CALL 0x6b69d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b69d4u);
        recomp_call(c, 0x6b69d7u);
    }
    s3_verify_return(c, 0x006b69d4u);
L_006b69d4: ;
    s3_instruction(c, 0x006b69d4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b69d4 RET 0x8 */
}
void fn_006b6a85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b6a85u, 5u, 0xafbd58b8ull, 0x0ull);
    c->r[0] = 0xafbd58u;  /* 006b6a85 MOV EAX,0xafbd58 */
    s3_instruction(c, 0x006b6a8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b6a8a RET */
}
void fn_006b6b73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b6b73u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b6b73 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b6b77u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b6b77 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b6b7bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b6b88; }  /* 006b6b7b JNE 0x6b6b88 */
    s3_instruction(c, 0x006b6b7du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b6b7d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b6b81u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b6b81 CALL 0x6b6b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b6b86u);
        recomp_call(c, 0x6b6b90u);
    }
    s3_verify_return(c, 0x006b6b86u);
    s3_instruction(c, 0x006b6b86u, 2u, 0x5ebull, 0x0ull);
    goto L_006b6b8d;  /* 006b6b86 JMP 0x6b6b8d */
L_006b6b88: ;
    s3_instruction(c, 0x006b6b88u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b6b88 CALL 0x6b6b26 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b6b8du);
        recomp_call(c, 0x6b6b26u);
    }
    s3_verify_return(c, 0x006b6b8du);
L_006b6b8d: ;
    s3_instruction(c, 0x006b6b8du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b6b8d RET 0x8 */
}
void fn_006b6c1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b6c1du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b6c1d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b6c21u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b6c21 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b6c25u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b6c25 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b6c29u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b6c32; }  /* 006b6c29 JNE 0x6b6c32 */
    s3_instruction(c, 0x006b6c2bu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b6c2b CALL 0x6b6bca */
        c->r[4] -= 4; wr32(c->r[4], 0x6b6c30u);
        recomp_call(c, 0x6b6bcau);
    }
    s3_verify_return(c, 0x006b6c30u);
    s3_instruction(c, 0x006b6c30u, 2u, 0x6ebull, 0x0ull);
    goto L_006b6c38;  /* 006b6c30 JMP 0x6b6c38 */
L_006b6c32: ;
    s3_instruction(c, 0x006b6c32u, 1u, 0x50ull, 0x0ull);
    {   /* 006b6c32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b6c33u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b6c33 CALL 0x6b6c3b */
        c->r[4] -= 4; wr32(c->r[4], 0x6b6c38u);
        recomp_call(c, 0x6b6c3bu);
    }
    s3_verify_return(c, 0x006b6c38u);
L_006b6c38: ;
    s3_instruction(c, 0x006b6c38u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b6c38 RET 0x8 */
}
void fn_006b6ca2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b6ca2u, 5u, 0xafbd90b8ull, 0x0ull);
    c->r[0] = 0xafbd90u;  /* 006b6ca2 MOV EAX,0xafbd90 */
    s3_instruction(c, 0x006b6ca7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b6ca7 RET */
}
void fn_006b6d4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b6d4bu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b6d4b CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b6d4fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b6d4f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b6d53u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b6d60; }  /* 006b6d53 JNE 0x6b6d60 */
    s3_instruction(c, 0x006b6d55u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b6d55 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b6d59u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b6d59 CALL 0x6b6d68 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b6d5eu);
        recomp_call(c, 0x6b6d68u);
    }
    s3_verify_return(c, 0x006b6d5eu);
    s3_instruction(c, 0x006b6d5eu, 2u, 0x5ebull, 0x0ull);
    goto L_006b6d65;  /* 006b6d5e JMP 0x6b6d65 */
L_006b6d60: ;
    s3_instruction(c, 0x006b6d60u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b6d60 CALL 0x6b6cfe */
        c->r[4] -= 4; wr32(c->r[4], 0x6b6d65u);
        recomp_call(c, 0x6b6cfeu);
    }
    s3_verify_return(c, 0x006b6d65u);
L_006b6d65: ;
    s3_instruction(c, 0x006b6d65u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b6d65 RET 0x8 */
}
void fn_006b6de7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b6de7u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b6de7 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b6debu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b6deb CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b6defu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b6def PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b6df3u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b6dfc; }  /* 006b6df3 JNE 0x6b6dfc */
    s3_instruction(c, 0x006b6df5u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b6df5 CALL 0x6b6d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b6dfau);
        recomp_call(c, 0x6b6d94u);
    }
    s3_verify_return(c, 0x006b6dfau);
    s3_instruction(c, 0x006b6dfau, 2u, 0x6ebull, 0x0ull);
    goto L_006b6e02;  /* 006b6dfa JMP 0x6b6e02 */
L_006b6dfc: ;
    s3_instruction(c, 0x006b6dfcu, 1u, 0x50ull, 0x0ull);
    {   /* 006b6dfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b6dfdu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b6dfd CALL 0x6b6e05 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b6e02u);
        recomp_call(c, 0x6b6e05u);
    }
    s3_verify_return(c, 0x006b6e02u);
L_006b6e02: ;
    s3_instruction(c, 0x006b6e02u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b6e02 RET 0x8 */
}
void fn_006b6e67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b6e67u, 5u, 0xafbdc8b8ull, 0x0ull);
    c->r[0] = 0xafbdc8u;  /* 006b6e67 MOV EAX,0xafbdc8 */
    s3_instruction(c, 0x006b6e6cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b6e6c RET */
}
void fn_006b6f65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b6f65u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b6f65 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b6f69u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b6f69 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b6f6du, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b6f7a; }  /* 006b6f6d JNE 0x6b6f7a */
    s3_instruction(c, 0x006b6f6fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b6f6f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b6f73u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b6f73 CALL 0x6b6f82 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b6f78u);
        recomp_call(c, 0x6b6f82u);
    }
    s3_verify_return(c, 0x006b6f78u);
    s3_instruction(c, 0x006b6f78u, 2u, 0x5ebull, 0x0ull);
    goto L_006b6f7f;  /* 006b6f78 JMP 0x6b6f7f */
L_006b6f7a: ;
    s3_instruction(c, 0x006b6f7au, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b6f7a CALL 0x6b6f18 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b6f7fu);
        recomp_call(c, 0x6b6f18u);
    }
    s3_verify_return(c, 0x006b6f7fu);
L_006b6f7f: ;
    s3_instruction(c, 0x006b6f7fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b6f7f RET 0x8 */
}
void fn_006b701d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b701du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b701d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b7021u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b7021 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b7025u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b7025 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b7029u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b7032; }  /* 006b7029 JNE 0x6b7032 */
    s3_instruction(c, 0x006b702bu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b702b CALL 0x6b6fca */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7030u);
        recomp_call(c, 0x6b6fcau);
    }
    s3_verify_return(c, 0x006b7030u);
    s3_instruction(c, 0x006b7030u, 2u, 0x6ebull, 0x0ull);
    goto L_006b7038;  /* 006b7030 JMP 0x6b7038 */
L_006b7032: ;
    s3_instruction(c, 0x006b7032u, 1u, 0x50ull, 0x0ull);
    {   /* 006b7032 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b7033u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b7033 CALL 0x6b703b */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7038u);
        recomp_call(c, 0x6b703bu);
    }
    s3_verify_return(c, 0x006b7038u);
L_006b7038: ;
    s3_instruction(c, 0x006b7038u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b7038 RET 0x8 */
}
void fn_006b70b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b70b2u, 5u, 0xafbe08b8ull, 0x0ull);
    c->r[0] = 0xafbe08u;  /* 006b70b2 MOV EAX,0xafbe08 */
    s3_instruction(c, 0x006b70b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b70b7 RET */
}
void fn_006b7166(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b7166u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b7166 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b716au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b716a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b716eu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b717b; }  /* 006b716e JNE 0x6b717b */
    s3_instruction(c, 0x006b7170u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b7170 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b7174u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b7174 CALL 0x6b7183 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7179u);
        recomp_call(c, 0x6b7183u);
    }
    s3_verify_return(c, 0x006b7179u);
    s3_instruction(c, 0x006b7179u, 2u, 0x5ebull, 0x0ull);
    goto L_006b7180;  /* 006b7179 JMP 0x6b7180 */
L_006b717b: ;
    s3_instruction(c, 0x006b717bu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b717b CALL 0x6b7119 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7180u);
        recomp_call(c, 0x6b7119u);
    }
    s3_verify_return(c, 0x006b7180u);
L_006b7180: ;
    s3_instruction(c, 0x006b7180u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b7180 RET 0x8 */
}
void fn_006b720e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b720eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b720e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b7212u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b7212 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b7216u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b7216 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b721au, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b7223; }  /* 006b721a JNE 0x6b7223 */
    s3_instruction(c, 0x006b721cu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b721c CALL 0x6b71bb */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7221u);
        recomp_call(c, 0x6b71bbu);
    }
    s3_verify_return(c, 0x006b7221u);
    s3_instruction(c, 0x006b7221u, 2u, 0x6ebull, 0x0ull);
    goto L_006b7229;  /* 006b7221 JMP 0x6b7229 */
L_006b7223: ;
    s3_instruction(c, 0x006b7223u, 1u, 0x50ull, 0x0ull);
    {   /* 006b7223 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b7224u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b7224 CALL 0x6b722c */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7229u);
        recomp_call(c, 0x6b722cu);
    }
    s3_verify_return(c, 0x006b7229u);
L_006b7229: ;
    s3_instruction(c, 0x006b7229u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b7229 RET 0x8 */
}
void fn_006b728a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b728au, 5u, 0xafbe44b8ull, 0x0ull);
    c->r[0] = 0xafbe44u;  /* 006b728a MOV EAX,0xafbe44 */
    s3_instruction(c, 0x006b728fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b728f RET */
}
void fn_006b7333(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b7333u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b7333 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b7337u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b7337 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b733bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b7348; }  /* 006b733b JNE 0x6b7348 */
    s3_instruction(c, 0x006b733du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b733d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b7341u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b7341 CALL 0x6b7350 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7346u);
        recomp_call(c, 0x6b7350u);
    }
    s3_verify_return(c, 0x006b7346u);
    s3_instruction(c, 0x006b7346u, 2u, 0x5ebull, 0x0ull);
    goto L_006b734d;  /* 006b7346 JMP 0x6b734d */
L_006b7348: ;
    s3_instruction(c, 0x006b7348u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b7348 CALL 0x6b72e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b734du);
        recomp_call(c, 0x6b72e6u);
    }
    s3_verify_return(c, 0x006b734du);
L_006b734d: ;
    s3_instruction(c, 0x006b734du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b734d RET 0x8 */
}
void fn_006b73d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b73d8u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b73d8 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b73dcu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b73dc CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b73e0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b73e0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b73e4u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b73ed; }  /* 006b73e4 JNE 0x6b73ed */
    s3_instruction(c, 0x006b73e6u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b73e6 CALL 0x6b7385 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b73ebu);
        recomp_call(c, 0x6b7385u);
    }
    s3_verify_return(c, 0x006b73ebu);
    s3_instruction(c, 0x006b73ebu, 2u, 0x6ebull, 0x0ull);
    goto L_006b73f3;  /* 006b73eb JMP 0x6b73f3 */
L_006b73ed: ;
    s3_instruction(c, 0x006b73edu, 1u, 0x50ull, 0x0ull);
    {   /* 006b73ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b73eeu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b73ee CALL 0x6b73f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b73f3u);
        recomp_call(c, 0x6b73f6u);
    }
    s3_verify_return(c, 0x006b73f3u);
L_006b73f3: ;
    s3_instruction(c, 0x006b73f3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b73f3 RET 0x8 */
}
void fn_006b744b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b744bu, 5u, 0xafbe84b8ull, 0x0ull);
    c->r[0] = 0xafbe84u;  /* 006b744b MOV EAX,0xafbe84 */
    s3_instruction(c, 0x006b7450u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b7450 RET */
}
void fn_006b74ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b74edu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b74ed CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b74f1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b74f1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b74f5u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b7502; }  /* 006b74f5 JNE 0x6b7502 */
    s3_instruction(c, 0x006b74f7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b74f7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b74fbu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b74fb CALL 0x6b750a */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7500u);
        recomp_call(c, 0x6b750au);
    }
    s3_verify_return(c, 0x006b7500u);
    s3_instruction(c, 0x006b7500u, 2u, 0x5ebull, 0x0ull);
    goto L_006b7507;  /* 006b7500 JMP 0x6b7507 */
L_006b7502: ;
    s3_instruction(c, 0x006b7502u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b7502 CALL 0x6b74a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7507u);
        recomp_call(c, 0x6b74a0u);
    }
    s3_verify_return(c, 0x006b7507u);
L_006b7507: ;
    s3_instruction(c, 0x006b7507u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b7507 RET 0x8 */
}
void fn_006b7583(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b7583u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b7583 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b7587u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b7587 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b758bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b758b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b758fu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b7598; }  /* 006b758f JNE 0x6b7598 */
    s3_instruction(c, 0x006b7591u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b7591 CALL 0x6b7530 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7596u);
        recomp_call(c, 0x6b7530u);
    }
    s3_verify_return(c, 0x006b7596u);
    s3_instruction(c, 0x006b7596u, 2u, 0x6ebull, 0x0ull);
    goto L_006b759e;  /* 006b7596 JMP 0x6b759e */
L_006b7598: ;
    s3_instruction(c, 0x006b7598u, 1u, 0x50ull, 0x0ull);
    {   /* 006b7598 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b7599u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b7599 CALL 0x6b75a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b759eu);
        recomp_call(c, 0x6b75a1u);
    }
    s3_verify_return(c, 0x006b759eu);
L_006b759e: ;
    s3_instruction(c, 0x006b759eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b759e RET 0x8 */
}
void fn_006b7601(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b7601u, 5u, 0xafbebcb8ull, 0x0ull);
    c->r[0] = 0xafbebcu;  /* 006b7601 MOV EAX,0xafbebc */
    s3_instruction(c, 0x006b7606u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b7606 RET */
}
void fn_006b76e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b76e9u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b76e9 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b76edu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b76ed PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b76f1u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b76fe; }  /* 006b76f1 JNE 0x6b76fe */
    s3_instruction(c, 0x006b76f3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b76f3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b76f7u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b76f7 CALL 0x6b7706 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b76fcu);
        recomp_call(c, 0x6b7706u);
    }
    s3_verify_return(c, 0x006b76fcu);
    s3_instruction(c, 0x006b76fcu, 2u, 0x5ebull, 0x0ull);
    goto L_006b7703;  /* 006b76fc JMP 0x6b7703 */
L_006b76fe: ;
    s3_instruction(c, 0x006b76feu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b76fe CALL 0x6b769c */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7703u);
        recomp_call(c, 0x6b769cu);
    }
    s3_verify_return(c, 0x006b7703u);
L_006b7703: ;
    s3_instruction(c, 0x006b7703u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b7703 RET 0x8 */
}
void fn_006b77c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b77c3u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b77c3 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b77c7u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b77c7 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b77cbu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b77cb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b77cfu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b77d8; }  /* 006b77cf JNE 0x6b77d8 */
    s3_instruction(c, 0x006b77d1u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b77d1 CALL 0x6b7770 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b77d6u);
        recomp_call(c, 0x6b7770u);
    }
    s3_verify_return(c, 0x006b77d6u);
    s3_instruction(c, 0x006b77d6u, 2u, 0x6ebull, 0x0ull);
    goto L_006b77de;  /* 006b77d6 JMP 0x6b77de */
L_006b77d8: ;
    s3_instruction(c, 0x006b77d8u, 1u, 0x50ull, 0x0ull);
    {   /* 006b77d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b77d9u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b77d9 CALL 0x6b77e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b77deu);
        recomp_call(c, 0x6b77e1u);
    }
    s3_verify_return(c, 0x006b77deu);
L_006b77de: ;
    s3_instruction(c, 0x006b77deu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b77de RET 0x8 */
}
void fn_006b7890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b7890u, 5u, 0xafbef8b8ull, 0x0ull);
    c->r[0] = 0xafbef8u;  /* 006b7890 MOV EAX,0xafbef8 */
    s3_instruction(c, 0x006b7895u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b7895 RET */
}
void fn_006b7932(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b7932u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b7932 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b7936u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b7936 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b793au, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b7947; }  /* 006b793a JNE 0x6b7947 */
    s3_instruction(c, 0x006b793cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b793c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b7940u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b7940 CALL 0x6b794f */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7945u);
        recomp_call(c, 0x6b794fu);
    }
    s3_verify_return(c, 0x006b7945u);
    s3_instruction(c, 0x006b7945u, 2u, 0x5ebull, 0x0ull);
    goto L_006b794c;  /* 006b7945 JMP 0x6b794c */
L_006b7947: ;
    s3_instruction(c, 0x006b7947u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b7947 CALL 0x6b78e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b794cu);
        recomp_call(c, 0x6b78e5u);
    }
    s3_verify_return(c, 0x006b794cu);
L_006b794c: ;
    s3_instruction(c, 0x006b794cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b794c RET 0x8 */
}
void fn_006b79cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b79cbu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b79cb MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b79cfu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b79cf CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b79d3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b79d3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b79d7u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b79e0; }  /* 006b79d7 JNE 0x6b79e0 */
    s3_instruction(c, 0x006b79d9u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b79d9 CALL 0x6b7978 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b79deu);
        recomp_call(c, 0x6b7978u);
    }
    s3_verify_return(c, 0x006b79deu);
    s3_instruction(c, 0x006b79deu, 2u, 0x6ebull, 0x0ull);
    goto L_006b79e6;  /* 006b79de JMP 0x6b79e6 */
L_006b79e0: ;
    s3_instruction(c, 0x006b79e0u, 1u, 0x50ull, 0x0ull);
    {   /* 006b79e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b79e1u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b79e1 CALL 0x6b79e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b79e6u);
        recomp_call(c, 0x6b79e9u);
    }
    s3_verify_return(c, 0x006b79e6u);
L_006b79e6: ;
    s3_instruction(c, 0x006b79e6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b79e6 RET 0x8 */
}
void fn_006b7a44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b7a44u, 5u, 0xafbf3cb8ull, 0x0ull);
    c->r[0] = 0xafbf3cu;  /* 006b7a44 MOV EAX,0xafbf3c */
    s3_instruction(c, 0x006b7a49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b7a49 RET */
}
void fn_006b7b1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b7b1du, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b7b1d CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b7b21u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b7b21 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b7b25u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b7b32; }  /* 006b7b25 JNE 0x6b7b32 */
    s3_instruction(c, 0x006b7b27u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b7b27 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b7b2bu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b7b2b CALL 0x6b7b3a */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7b30u);
        recomp_call(c, 0x6b7b3au);
    }
    s3_verify_return(c, 0x006b7b30u);
    s3_instruction(c, 0x006b7b30u, 2u, 0x5ebull, 0x0ull);
    goto L_006b7b37;  /* 006b7b30 JMP 0x6b7b37 */
L_006b7b32: ;
    s3_instruction(c, 0x006b7b32u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b7b32 CALL 0x6b7ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7b37u);
        recomp_call(c, 0x6b7ad0u);
    }
    s3_verify_return(c, 0x006b7b37u);
L_006b7b37: ;
    s3_instruction(c, 0x006b7b37u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b7b37 RET 0x8 */
}
void fn_006b7be8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b7be8u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b7be8 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b7becu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b7bec CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b7bf0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b7bf0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b7bf4u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b7bfd; }  /* 006b7bf4 JNE 0x6b7bfd */
    s3_instruction(c, 0x006b7bf6u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b7bf6 CALL 0x6b7b95 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7bfbu);
        recomp_call(c, 0x6b7b95u);
    }
    s3_verify_return(c, 0x006b7bfbu);
    s3_instruction(c, 0x006b7bfbu, 2u, 0x6ebull, 0x0ull);
    goto L_006b7c03;  /* 006b7bfb JMP 0x6b7c03 */
L_006b7bfd: ;
    s3_instruction(c, 0x006b7bfdu, 1u, 0x50ull, 0x0ull);
    {   /* 006b7bfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b7bfeu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b7bfe CALL 0x6b7c06 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7c03u);
        recomp_call(c, 0x6b7c06u);
    }
    s3_verify_return(c, 0x006b7c03u);
L_006b7c03: ;
    s3_instruction(c, 0x006b7c03u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b7c03 RET 0x8 */
}
void fn_006b7cbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b7cbdu, 5u, 0xafbf78b8ull, 0x0ull);
    c->r[0] = 0xafbf78u;  /* 006b7cbd MOV EAX,0xafbf78 */
    s3_instruction(c, 0x006b7cc2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b7cc2 RET */
}
void fn_006b7d96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b7d96u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b7d96 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b7d9au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b7d9a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b7d9eu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b7dab; }  /* 006b7d9e JNE 0x6b7dab */
    s3_instruction(c, 0x006b7da0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b7da0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b7da4u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b7da4 CALL 0x6b7db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7da9u);
        recomp_call(c, 0x6b7db3u);
    }
    s3_verify_return(c, 0x006b7da9u);
    s3_instruction(c, 0x006b7da9u, 2u, 0x5ebull, 0x0ull);
    goto L_006b7db0;  /* 006b7da9 JMP 0x6b7db0 */
L_006b7dab: ;
    s3_instruction(c, 0x006b7dabu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b7dab CALL 0x6b7d49 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7db0u);
        recomp_call(c, 0x6b7d49u);
    }
    s3_verify_return(c, 0x006b7db0u);
L_006b7db0: ;
    s3_instruction(c, 0x006b7db0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b7db0 RET 0x8 */
}
void fn_006b7e61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b7e61u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b7e61 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b7e65u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b7e65 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b7e69u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b7e69 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b7e6du, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b7e76; }  /* 006b7e6d JNE 0x6b7e76 */
    s3_instruction(c, 0x006b7e6fu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b7e6f CALL 0x6b7e0e */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7e74u);
        recomp_call(c, 0x6b7e0eu);
    }
    s3_verify_return(c, 0x006b7e74u);
    s3_instruction(c, 0x006b7e74u, 2u, 0x6ebull, 0x0ull);
    goto L_006b7e7c;  /* 006b7e74 JMP 0x6b7e7c */
L_006b7e76: ;
    s3_instruction(c, 0x006b7e76u, 1u, 0x50ull, 0x0ull);
    {   /* 006b7e76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b7e77u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b7e77 CALL 0x6b7e7f */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7e7cu);
        recomp_call(c, 0x6b7e7fu);
    }
    s3_verify_return(c, 0x006b7e7cu);
L_006b7e7c: ;
    s3_instruction(c, 0x006b7e7cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b7e7c RET 0x8 */
}
void fn_006b7f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b7f30u, 5u, 0xafbfbcb8ull, 0x0ull);
    c->r[0] = 0xafbfbcu;  /* 006b7f30 MOV EAX,0xafbfbc */
    s3_instruction(c, 0x006b7f35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b7f35 RET */
}
void fn_006b7fda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b7fdau, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b7fda CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b7fdeu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b7fde PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b7fe2u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b7fef; }  /* 006b7fe2 JNE 0x6b7fef */
    s3_instruction(c, 0x006b7fe4u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b7fe4 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b7fe8u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b7fe8 CALL 0x6b7ff7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7fedu);
        recomp_call(c, 0x6b7ff7u);
    }
    s3_verify_return(c, 0x006b7fedu);
    s3_instruction(c, 0x006b7fedu, 2u, 0x5ebull, 0x0ull);
    goto L_006b7ff4;  /* 006b7fed JMP 0x6b7ff4 */
L_006b7fef: ;
    s3_instruction(c, 0x006b7fefu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b7fef CALL 0x6b7f8d */
        c->r[4] -= 4; wr32(c->r[4], 0x6b7ff4u);
        recomp_call(c, 0x6b7f8du);
    }
    s3_verify_return(c, 0x006b7ff4u);
L_006b7ff4: ;
    s3_instruction(c, 0x006b7ff4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b7ff4 RET 0x8 */
}
void fn_006b808b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b808bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b808b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b808fu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b808f CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b8093u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b8093 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b8097u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b80a0; }  /* 006b8097 JNE 0x6b80a0 */
    s3_instruction(c, 0x006b8099u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b8099 CALL 0x6b8038 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b809eu);
        recomp_call(c, 0x6b8038u);
    }
    s3_verify_return(c, 0x006b809eu);
    s3_instruction(c, 0x006b809eu, 2u, 0x6ebull, 0x0ull);
    goto L_006b80a6;  /* 006b809e JMP 0x6b80a6 */
L_006b80a0: ;
    s3_instruction(c, 0x006b80a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006b80a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b80a1u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b80a1 CALL 0x6b80a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b80a6u);
        recomp_call(c, 0x6b80a9u);
    }
    s3_verify_return(c, 0x006b80a6u);
L_006b80a6: ;
    s3_instruction(c, 0x006b80a6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b80a6 RET 0x8 */
}
void fn_006b8115(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b8115u, 5u, 0xafbff4b8ull, 0x0ull);
    c->r[0] = 0xafbff4u;  /* 006b8115 MOV EAX,0xafbff4 */
    s3_instruction(c, 0x006b811au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b811a RET */
}
void fn_006b81c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b81c0u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b81c0 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b81c4u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b81c4 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b81c8u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b81d5; }  /* 006b81c8 JNE 0x6b81d5 */
    s3_instruction(c, 0x006b81cau, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b81ca PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b81ceu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b81ce CALL 0x6b81dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6b81d3u);
        recomp_call(c, 0x6b81ddu);
    }
    s3_verify_return(c, 0x006b81d3u);
    s3_instruction(c, 0x006b81d3u, 2u, 0x5ebull, 0x0ull);
    goto L_006b81da;  /* 006b81d3 JMP 0x6b81da */
L_006b81d5: ;
    s3_instruction(c, 0x006b81d5u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b81d5 CALL 0x6b8173 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b81dau);
        recomp_call(c, 0x6b8173u);
    }
    s3_verify_return(c, 0x006b81dau);
L_006b81da: ;
    s3_instruction(c, 0x006b81dau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b81da RET 0x8 */
}
void fn_006b8285(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b8285u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b8285 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b8289u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b8289 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b828du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b828d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b8291u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b829a; }  /* 006b8291 JNE 0x6b829a */
    s3_instruction(c, 0x006b8293u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b8293 CALL 0x6b8232 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b8298u);
        recomp_call(c, 0x6b8232u);
    }
    s3_verify_return(c, 0x006b8298u);
    s3_instruction(c, 0x006b8298u, 2u, 0x6ebull, 0x0ull);
    goto L_006b82a0;  /* 006b8298 JMP 0x6b82a0 */
L_006b829a: ;
    s3_instruction(c, 0x006b829au, 1u, 0x50ull, 0x0ull);
    {   /* 006b829a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b829bu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b829b CALL 0x6b82a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b82a0u);
        recomp_call(c, 0x6b82a3u);
    }
    s3_verify_return(c, 0x006b82a0u);
L_006b82a0: ;
    s3_instruction(c, 0x006b82a0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b82a0 RET 0x8 */
}
void fn_006b831d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b831du, 5u, 0xafc030b8ull, 0x0ull);
    c->r[0] = 0xafc030u;  /* 006b831d MOV EAX,0xafc030 */
    s3_instruction(c, 0x006b8322u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b8322 RET */
}
void fn_006b83f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b83f5u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b83f5 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b83f9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b83f9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b83fdu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b840a; }  /* 006b83fd JNE 0x6b840a */
    s3_instruction(c, 0x006b83ffu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b83ff PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b8403u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b8403 CALL 0x6b8412 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b8408u);
        recomp_call(c, 0x6b8412u);
    }
    s3_verify_return(c, 0x006b8408u);
    s3_instruction(c, 0x006b8408u, 2u, 0x5ebull, 0x0ull);
    goto L_006b840f;  /* 006b8408 JMP 0x6b840f */
L_006b840a: ;
    s3_instruction(c, 0x006b840au, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b840a CALL 0x6b83a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b840fu);
        recomp_call(c, 0x6b83a8u);
    }
    s3_verify_return(c, 0x006b840fu);
L_006b840f: ;
    s3_instruction(c, 0x006b840fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b840f RET 0x8 */
}
void fn_006b848f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b848fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b848f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b8493u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b8493 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b8497u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b8497 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b849bu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b84a4; }  /* 006b849b JNE 0x6b84a4 */
    s3_instruction(c, 0x006b849du, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b849d CALL 0x6b843c */
        c->r[4] -= 4; wr32(c->r[4], 0x6b84a2u);
        recomp_call(c, 0x6b843cu);
    }
    s3_verify_return(c, 0x006b84a2u);
    s3_instruction(c, 0x006b84a2u, 2u, 0x6ebull, 0x0ull);
    goto L_006b84aa;  /* 006b84a2 JMP 0x6b84aa */
L_006b84a4: ;
    s3_instruction(c, 0x006b84a4u, 1u, 0x50ull, 0x0ull);
    {   /* 006b84a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b84a5u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b84a5 CALL 0x6b84ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6b84aau);
        recomp_call(c, 0x6b84adu);
    }
    s3_verify_return(c, 0x006b84aau);
L_006b84aa: ;
    s3_instruction(c, 0x006b84aau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b84aa RET 0x8 */
}
void fn_006b850b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b850bu, 5u, 0xafc070b8ull, 0x0ull);
    c->r[0] = 0xafc070u;  /* 006b850b MOV EAX,0xafc070 */
    s3_instruction(c, 0x006b8510u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b8510 RET */
}
void fn_006b85e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b85e4u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b85e4 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b85e8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b85e8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b85ecu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b85f9; }  /* 006b85ec JNE 0x6b85f9 */
    s3_instruction(c, 0x006b85eeu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b85ee PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b85f2u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b85f2 CALL 0x6b8601 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b85f7u);
        recomp_call(c, 0x6b8601u);
    }
    s3_verify_return(c, 0x006b85f7u);
    s3_instruction(c, 0x006b85f7u, 2u, 0x5ebull, 0x0ull);
    goto L_006b85fe;  /* 006b85f7 JMP 0x6b85fe */
L_006b85f9: ;
    s3_instruction(c, 0x006b85f9u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b85f9 CALL 0x6b8597 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b85feu);
        recomp_call(c, 0x6b8597u);
    }
    s3_verify_return(c, 0x006b85feu);
L_006b85fe: ;
    s3_instruction(c, 0x006b85feu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b85fe RET 0x8 */
}
void fn_006b86af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b86afu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b86af MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b86b3u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b86b3 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b86b7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b86b7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b86bbu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b86c4; }  /* 006b86bb JNE 0x6b86c4 */
    s3_instruction(c, 0x006b86bdu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b86bd CALL 0x6b865c */
        c->r[4] -= 4; wr32(c->r[4], 0x6b86c2u);
        recomp_call(c, 0x6b865cu);
    }
    s3_verify_return(c, 0x006b86c2u);
    s3_instruction(c, 0x006b86c2u, 2u, 0x6ebull, 0x0ull);
    goto L_006b86ca;  /* 006b86c2 JMP 0x6b86ca */
L_006b86c4: ;
    s3_instruction(c, 0x006b86c4u, 1u, 0x50ull, 0x0ull);
    {   /* 006b86c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b86c5u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b86c5 CALL 0x6b86cd */
        c->r[4] -= 4; wr32(c->r[4], 0x6b86cau);
        recomp_call(c, 0x6b86cdu);
    }
    s3_verify_return(c, 0x006b86cau);
L_006b86ca: ;
    s3_instruction(c, 0x006b86cau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b86ca RET 0x8 */
}
void fn_006b8774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b8774u, 5u, 0xafc0acb8ull, 0x0ull);
    c->r[0] = 0xafc0acu;  /* 006b8774 MOV EAX,0xafc0ac */
    s3_instruction(c, 0x006b8779u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b8779 RET */
}
void fn_006b8838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b8838u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b8838 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b883cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b883c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b8840u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b884d; }  /* 006b8840 JNE 0x6b884d */
    s3_instruction(c, 0x006b8842u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b8842 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b8846u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b8846 CALL 0x6b8855 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b884bu);
        recomp_call(c, 0x6b8855u);
    }
    s3_verify_return(c, 0x006b884bu);
    s3_instruction(c, 0x006b884bu, 2u, 0x5ebull, 0x0ull);
    goto L_006b8852;  /* 006b884b JMP 0x6b8852 */
L_006b884d: ;
    s3_instruction(c, 0x006b884du, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b884d CALL 0x6b87eb */
        c->r[4] -= 4; wr32(c->r[4], 0x6b8852u);
        recomp_call(c, 0x6b87ebu);
    }
    s3_verify_return(c, 0x006b8852u);
L_006b8852: ;
    s3_instruction(c, 0x006b8852u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b8852 RET 0x8 */
}
void fn_006b88d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b88d2u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b88d2 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b88d6u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b88d6 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b88dau, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b88da PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b88deu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b88e7; }  /* 006b88de JNE 0x6b88e7 */
    s3_instruction(c, 0x006b88e0u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b88e0 CALL 0x6b887f */
        c->r[4] -= 4; wr32(c->r[4], 0x6b88e5u);
        recomp_call(c, 0x6b887fu);
    }
    s3_verify_return(c, 0x006b88e5u);
    s3_instruction(c, 0x006b88e5u, 2u, 0x6ebull, 0x0ull);
    goto L_006b88ed;  /* 006b88e5 JMP 0x6b88ed */
L_006b88e7: ;
    s3_instruction(c, 0x006b88e7u, 1u, 0x50ull, 0x0ull);
    {   /* 006b88e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b88e8u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b88e8 CALL 0x6b88f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b88edu);
        recomp_call(c, 0x6b88f0u);
    }
    s3_verify_return(c, 0x006b88edu);
L_006b88ed: ;
    s3_instruction(c, 0x006b88edu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b88ed RET 0x8 */
}
void fn_006b8945(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b8945u, 5u, 0xafc0e4b8ull, 0x0ull);
    c->r[0] = 0xafc0e4u;  /* 006b8945 MOV EAX,0xafc0e4 */
    s3_instruction(c, 0x006b894au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b894a RET */
}
void fn_006b89ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b89eeu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b89ee CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b89f2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b89f2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b89f6u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b8a03; }  /* 006b89f6 JNE 0x6b8a03 */
    s3_instruction(c, 0x006b89f8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b89f8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b89fcu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b89fc CALL 0x6b8a0b */
        c->r[4] -= 4; wr32(c->r[4], 0x6b8a01u);
        recomp_call(c, 0x6b8a0bu);
    }
    s3_verify_return(c, 0x006b8a01u);
    s3_instruction(c, 0x006b8a01u, 2u, 0x5ebull, 0x0ull);
    goto L_006b8a08;  /* 006b8a01 JMP 0x6b8a08 */
L_006b8a03: ;
    s3_instruction(c, 0x006b8a03u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b8a03 CALL 0x6b89a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b8a08u);
        recomp_call(c, 0x6b89a1u);
    }
    s3_verify_return(c, 0x006b8a08u);
L_006b8a08: ;
    s3_instruction(c, 0x006b8a08u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b8a08 RET 0x8 */
}
void fn_006b8a93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b8a93u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b8a93 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b8a97u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b8a97 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b8a9bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b8a9b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b8a9fu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b8aa8; }  /* 006b8a9f JNE 0x6b8aa8 */
    s3_instruction(c, 0x006b8aa1u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b8aa1 CALL 0x6b8a40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b8aa6u);
        recomp_call(c, 0x6b8a40u);
    }
    s3_verify_return(c, 0x006b8aa6u);
    s3_instruction(c, 0x006b8aa6u, 2u, 0x6ebull, 0x0ull);
    goto L_006b8aae;  /* 006b8aa6 JMP 0x6b8aae */
L_006b8aa8: ;
    s3_instruction(c, 0x006b8aa8u, 1u, 0x50ull, 0x0ull);
    {   /* 006b8aa8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b8aa9u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b8aa9 CALL 0x6b8ab1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b8aaeu);
        recomp_call(c, 0x6b8ab1u);
    }
    s3_verify_return(c, 0x006b8aaeu);
L_006b8aae: ;
    s3_instruction(c, 0x006b8aaeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b8aae RET 0x8 */
}
void fn_006b8b0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b8b0au, 5u, 0xafc11cb8ull, 0x0ull);
    c->r[0] = 0xafc11cu;  /* 006b8b0a MOV EAX,0xafc11c */
    s3_instruction(c, 0x006b8b0fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b8b0f RET */
}
void fn_006b8bb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b8bb3u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b8bb3 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b8bb7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b8bb7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b8bbbu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b8bc8; }  /* 006b8bbb JNE 0x6b8bc8 */
    s3_instruction(c, 0x006b8bbdu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b8bbd PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b8bc1u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b8bc1 CALL 0x6b8bd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b8bc6u);
        recomp_call(c, 0x6b8bd0u);
    }
    s3_verify_return(c, 0x006b8bc6u);
    s3_instruction(c, 0x006b8bc6u, 2u, 0x5ebull, 0x0ull);
    goto L_006b8bcd;  /* 006b8bc6 JMP 0x6b8bcd */
L_006b8bc8: ;
    s3_instruction(c, 0x006b8bc8u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b8bc8 CALL 0x6b8b66 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b8bcdu);
        recomp_call(c, 0x6b8b66u);
    }
    s3_verify_return(c, 0x006b8bcdu);
L_006b8bcd: ;
    s3_instruction(c, 0x006b8bcdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b8bcd RET 0x8 */
}
void fn_006b8c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b8c58u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b8c58 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b8c5cu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b8c5c CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b8c60u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b8c60 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b8c64u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b8c6d; }  /* 006b8c64 JNE 0x6b8c6d */
    s3_instruction(c, 0x006b8c66u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b8c66 CALL 0x6b8c05 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b8c6bu);
        recomp_call(c, 0x6b8c05u);
    }
    s3_verify_return(c, 0x006b8c6bu);
    s3_instruction(c, 0x006b8c6bu, 2u, 0x6ebull, 0x0ull);
    goto L_006b8c73;  /* 006b8c6b JMP 0x6b8c73 */
L_006b8c6d: ;
    s3_instruction(c, 0x006b8c6du, 1u, 0x50ull, 0x0ull);
    {   /* 006b8c6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b8c6eu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b8c6e CALL 0x6b8c76 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b8c73u);
        recomp_call(c, 0x6b8c76u);
    }
    s3_verify_return(c, 0x006b8c73u);
L_006b8c73: ;
    s3_instruction(c, 0x006b8c73u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b8c73 RET 0x8 */
}
void fn_006b8ccb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b8ccbu, 5u, 0xafc154b8ull, 0x0ull);
    c->r[0] = 0xafc154u;  /* 006b8ccb MOV EAX,0xafc154 */
    s3_instruction(c, 0x006b8cd0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b8cd0 RET */
}
void fn_006b8d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b8d88u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b8d88 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b8d8cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b8d8c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b8d90u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b8d9d; }  /* 006b8d90 JNE 0x6b8d9d */
    s3_instruction(c, 0x006b8d92u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b8d92 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b8d96u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b8d96 CALL 0x6b8da5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b8d9bu);
        recomp_call(c, 0x6b8da5u);
    }
    s3_verify_return(c, 0x006b8d9bu);
    s3_instruction(c, 0x006b8d9bu, 2u, 0x5ebull, 0x0ull);
    goto L_006b8da2;  /* 006b8d9b JMP 0x6b8da2 */
L_006b8d9d: ;
    s3_instruction(c, 0x006b8d9du, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b8d9d CALL 0x6b8d3b */
        c->r[4] -= 4; wr32(c->r[4], 0x6b8da2u);
        recomp_call(c, 0x6b8d3bu);
    }
    s3_verify_return(c, 0x006b8da2u);
L_006b8da2: ;
    s3_instruction(c, 0x006b8da2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b8da2 RET 0x8 */
}
void fn_006b8e22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b8e22u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b8e22 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b8e26u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b8e26 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b8e2au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b8e2a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b8e2eu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b8e37; }  /* 006b8e2e JNE 0x6b8e37 */
    s3_instruction(c, 0x006b8e30u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b8e30 CALL 0x6b8dcf */
        c->r[4] -= 4; wr32(c->r[4], 0x6b8e35u);
        recomp_call(c, 0x6b8dcfu);
    }
    s3_verify_return(c, 0x006b8e35u);
    s3_instruction(c, 0x006b8e35u, 2u, 0x6ebull, 0x0ull);
    goto L_006b8e3d;  /* 006b8e35 JMP 0x6b8e3d */
L_006b8e37: ;
    s3_instruction(c, 0x006b8e37u, 1u, 0x50ull, 0x0ull);
    {   /* 006b8e37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b8e38u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b8e38 CALL 0x6b8e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b8e3du);
        recomp_call(c, 0x6b8e40u);
    }
    s3_verify_return(c, 0x006b8e3du);
L_006b8e3d: ;
    s3_instruction(c, 0x006b8e3du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b8e3d RET 0x8 */
}
void fn_006b8e91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b8e91u, 5u, 0xafc194b8ull, 0x0ull);
    c->r[0] = 0xafc194u;  /* 006b8e91 MOV EAX,0xafc194 */
    s3_instruction(c, 0x006b8e96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b8e96 RET */
}
void fn_006b8f55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b8f55u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b8f55 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b8f59u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b8f59 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b8f5du, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b8f6a; }  /* 006b8f5d JNE 0x6b8f6a */
    s3_instruction(c, 0x006b8f5fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b8f5f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b8f63u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b8f63 CALL 0x6b8f72 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b8f68u);
        recomp_call(c, 0x6b8f72u);
    }
    s3_verify_return(c, 0x006b8f68u);
    s3_instruction(c, 0x006b8f68u, 2u, 0x5ebull, 0x0ull);
    goto L_006b8f6f;  /* 006b8f68 JMP 0x6b8f6f */
L_006b8f6a: ;
    s3_instruction(c, 0x006b8f6au, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b8f6a CALL 0x6b8f08 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b8f6fu);
        recomp_call(c, 0x6b8f08u);
    }
    s3_verify_return(c, 0x006b8f6fu);
L_006b8f6f: ;
    s3_instruction(c, 0x006b8f6fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b8f6f RET 0x8 */
}
void fn_006b8fef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b8fefu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b8fef MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b8ff3u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b8ff3 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b8ff7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b8ff7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b8ffbu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b9004; }  /* 006b8ffb JNE 0x6b9004 */
    s3_instruction(c, 0x006b8ffdu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b8ffd CALL 0x6b8f9c */
        c->r[4] -= 4; wr32(c->r[4], 0x6b9002u);
        recomp_call(c, 0x6b8f9cu);
    }
    s3_verify_return(c, 0x006b9002u);
    s3_instruction(c, 0x006b9002u, 2u, 0x6ebull, 0x0ull);
    goto L_006b900a;  /* 006b9002 JMP 0x6b900a */
L_006b9004: ;
    s3_instruction(c, 0x006b9004u, 1u, 0x50ull, 0x0ull);
    {   /* 006b9004 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b9005u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b9005 CALL 0x6b900d */
        c->r[4] -= 4; wr32(c->r[4], 0x6b900au);
        recomp_call(c, 0x6b900du);
    }
    s3_verify_return(c, 0x006b900au);
L_006b900a: ;
    s3_instruction(c, 0x006b900au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b900a RET 0x8 */
}
void fn_006b9074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b9074u, 5u, 0xafc1d4b8ull, 0x0ull);
    c->r[0] = 0xafc1d4u;  /* 006b9074 MOV EAX,0xafc1d4 */
    s3_instruction(c, 0x006b9079u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b9079 RET */
}
void fn_006b912e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b912eu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b912e CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b9132u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b9132 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b9136u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b9143; }  /* 006b9136 JNE 0x6b9143 */
    s3_instruction(c, 0x006b9138u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b9138 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b913cu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b913c CALL 0x6b914b */
        c->r[4] -= 4; wr32(c->r[4], 0x6b9141u);
        recomp_call(c, 0x6b914bu);
    }
    s3_verify_return(c, 0x006b9141u);
    s3_instruction(c, 0x006b9141u, 2u, 0x5ebull, 0x0ull);
    goto L_006b9148;  /* 006b9141 JMP 0x6b9148 */
L_006b9143: ;
    s3_instruction(c, 0x006b9143u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b9143 CALL 0x6b90e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b9148u);
        recomp_call(c, 0x6b90e1u);
    }
    s3_verify_return(c, 0x006b9148u);
L_006b9148: ;
    s3_instruction(c, 0x006b9148u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b9148 RET 0x8 */
}
void fn_006b91d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b91d7u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b91d7 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b91dbu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b91db CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b91dfu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b91df PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b91e3u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b91ec; }  /* 006b91e3 JNE 0x6b91ec */
    s3_instruction(c, 0x006b91e5u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b91e5 CALL 0x6b9184 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b91eau);
        recomp_call(c, 0x6b9184u);
    }
    s3_verify_return(c, 0x006b91eau);
    s3_instruction(c, 0x006b91eau, 2u, 0x6ebull, 0x0ull);
    goto L_006b91f2;  /* 006b91ea JMP 0x6b91f2 */
L_006b91ec: ;
    s3_instruction(c, 0x006b91ecu, 1u, 0x50ull, 0x0ull);
    {   /* 006b91ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b91edu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b91ed CALL 0x6b91f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b91f2u);
        recomp_call(c, 0x6b91f5u);
    }
    s3_verify_return(c, 0x006b91f2u);
L_006b91f2: ;
    s3_instruction(c, 0x006b91f2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b91f2 RET 0x8 */
}
void fn_006b9253(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b9253u, 5u, 0xafc210b8ull, 0x0ull);
    c->r[0] = 0xafc210u;  /* 006b9253 MOV EAX,0xafc210 */
    s3_instruction(c, 0x006b9258u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b9258 RET */
}
void fn_006b92f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b92f2u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b92f2 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b92f6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b92f6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b92fau, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b9307; }  /* 006b92fa JNE 0x6b9307 */
    s3_instruction(c, 0x006b92fcu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b92fc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b9300u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b9300 CALL 0x6b930f */
        c->r[4] -= 4; wr32(c->r[4], 0x6b9305u);
        recomp_call(c, 0x6b930fu);
    }
    s3_verify_return(c, 0x006b9305u);
    s3_instruction(c, 0x006b9305u, 2u, 0x5ebull, 0x0ull);
    goto L_006b930c;  /* 006b9305 JMP 0x6b930c */
L_006b9307: ;
    s3_instruction(c, 0x006b9307u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b9307 CALL 0x6b92a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b930cu);
        recomp_call(c, 0x6b92a5u);
    }
    s3_verify_return(c, 0x006b930cu);
L_006b930c: ;
    s3_instruction(c, 0x006b930cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b930c RET 0x8 */
}
void fn_006b938b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b938bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b938b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b938fu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b938f CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b9393u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b9393 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b9397u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b93a0; }  /* 006b9397 JNE 0x6b93a0 */
    s3_instruction(c, 0x006b9399u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b9399 CALL 0x6b9338 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b939eu);
        recomp_call(c, 0x6b9338u);
    }
    s3_verify_return(c, 0x006b939eu);
    s3_instruction(c, 0x006b939eu, 2u, 0x6ebull, 0x0ull);
    goto L_006b93a6;  /* 006b939e JMP 0x6b93a6 */
L_006b93a0: ;
    s3_instruction(c, 0x006b93a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006b93a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b93a1u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b93a1 CALL 0x6b93a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b93a6u);
        recomp_call(c, 0x6b93a9u);
    }
    s3_verify_return(c, 0x006b93a6u);
L_006b93a6: ;
    s3_instruction(c, 0x006b93a6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b93a6 RET 0x8 */
}
void fn_006b93f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b93f8u, 5u, 0xafc250b8ull, 0x0ull);
    c->r[0] = 0xafc250u;  /* 006b93f8 MOV EAX,0xafc250 */
    s3_instruction(c, 0x006b93fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b93fd RET */
}
void fn_006b9531(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b9531u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b9531 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b9535u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b9535 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b9539u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b9546; }  /* 006b9539 JNE 0x6b9546 */
    s3_instruction(c, 0x006b953bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b953b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b953fu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b953f CALL 0x6b954e */
        c->r[4] -= 4; wr32(c->r[4], 0x6b9544u);
        recomp_call(c, 0x6b954eu);
    }
    s3_verify_return(c, 0x006b9544u);
    s3_instruction(c, 0x006b9544u, 2u, 0x5ebull, 0x0ull);
    goto L_006b954b;  /* 006b9544 JMP 0x6b954b */
L_006b9546: ;
    s3_instruction(c, 0x006b9546u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b9546 CALL 0x6b94e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b954bu);
        recomp_call(c, 0x6b94e4u);
    }
    s3_verify_return(c, 0x006b954bu);
L_006b954b: ;
    s3_instruction(c, 0x006b954bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b954b RET 0x8 */
}
void fn_006b95cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b95cbu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b95cb MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b95cfu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b95cf CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b95d3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b95d3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b95d7u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b95e0; }  /* 006b95d7 JNE 0x6b95e0 */
    s3_instruction(c, 0x006b95d9u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b95d9 CALL 0x6b9578 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b95deu);
        recomp_call(c, 0x6b9578u);
    }
    s3_verify_return(c, 0x006b95deu);
    s3_instruction(c, 0x006b95deu, 2u, 0x6ebull, 0x0ull);
    goto L_006b95e6;  /* 006b95de JMP 0x6b95e6 */
L_006b95e0: ;
    s3_instruction(c, 0x006b95e0u, 1u, 0x50ull, 0x0ull);
    {   /* 006b95e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b95e1u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b95e1 CALL 0x6b95e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b95e6u);
        recomp_call(c, 0x6b95e9u);
    }
    s3_verify_return(c, 0x006b95e6u);
L_006b95e6: ;
    s3_instruction(c, 0x006b95e6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b95e6 RET 0x8 */
}
void fn_006b9641(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b9641u, 5u, 0xafc288b8ull, 0x0ull);
    c->r[0] = 0xafc288u;  /* 006b9641 MOV EAX,0xafc288 */
    s3_instruction(c, 0x006b9646u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b9646 RET */
}
void fn_006b96f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b96f0u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b96f0 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b96f4u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b96f4 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b96f8u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b9705; }  /* 006b96f8 JNE 0x6b9705 */
    s3_instruction(c, 0x006b96fau, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b96fa PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b96feu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b96fe CALL 0x6b970d */
        c->r[4] -= 4; wr32(c->r[4], 0x6b9703u);
        recomp_call(c, 0x6b970du);
    }
    s3_verify_return(c, 0x006b9703u);
    s3_instruction(c, 0x006b9703u, 2u, 0x5ebull, 0x0ull);
    goto L_006b970a;  /* 006b9703 JMP 0x6b970a */
L_006b9705: ;
    s3_instruction(c, 0x006b9705u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b9705 CALL 0x6b96a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b970au);
        recomp_call(c, 0x6b96a3u);
    }
    s3_verify_return(c, 0x006b970au);
L_006b970a: ;
    s3_instruction(c, 0x006b970au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b970a RET 0x8 */
}
void fn_006b97a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b97a8u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b97a8 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b97acu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b97ac CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b97b0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b97b0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b97b4u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b97bd; }  /* 006b97b4 JNE 0x6b97bd */
    s3_instruction(c, 0x006b97b6u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b97b6 CALL 0x6b9755 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b97bbu);
        recomp_call(c, 0x6b9755u);
    }
    s3_verify_return(c, 0x006b97bbu);
    s3_instruction(c, 0x006b97bbu, 2u, 0x6ebull, 0x0ull);
    goto L_006b97c3;  /* 006b97bb JMP 0x6b97c3 */
L_006b97bd: ;
    s3_instruction(c, 0x006b97bdu, 1u, 0x50ull, 0x0ull);
    {   /* 006b97bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b97beu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b97be CALL 0x6b97c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b97c3u);
        recomp_call(c, 0x6b97c6u);
    }
    s3_verify_return(c, 0x006b97c3u);
L_006b97c3: ;
    s3_instruction(c, 0x006b97c3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b97c3 RET 0x8 */
}
void fn_006b9833(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b9833u, 5u, 0xafc2c4b8ull, 0x0ull);
    c->r[0] = 0xafc2c4u;  /* 006b9833 MOV EAX,0xafc2c4 */
    s3_instruction(c, 0x006b9838u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b9838 RET */
}
void fn_006b98db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b98dbu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b98db CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b98dfu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b98df PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b98e3u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b98f0; }  /* 006b98e3 JNE 0x6b98f0 */
    s3_instruction(c, 0x006b98e5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b98e5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b98e9u, 5u, 0xae8ull, 0x0ull);
    {   /* 006b98e9 CALL 0x6b98f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b98eeu);
        recomp_call(c, 0x6b98f8u);
    }
    s3_verify_return(c, 0x006b98eeu);
    s3_instruction(c, 0x006b98eeu, 2u, 0x5ebull, 0x0ull);
    goto L_006b98f5;  /* 006b98ee JMP 0x6b98f5 */
L_006b98f0: ;
    s3_instruction(c, 0x006b98f0u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b98f0 CALL 0x6b988e */
        c->r[4] -= 4; wr32(c->r[4], 0x6b98f5u);
        recomp_call(c, 0x6b988eu);
    }
    s3_verify_return(c, 0x006b98f5u);
L_006b98f5: ;
    s3_instruction(c, 0x006b98f5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b98f5 RET 0x8 */
}
void fn_006b9980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b9980u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b9980 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b9984u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b9984 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b9988u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b9988 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b998cu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b9995; }  /* 006b998c JNE 0x6b9995 */
    s3_instruction(c, 0x006b998eu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b998e CALL 0x6b992d */
        c->r[4] -= 4; wr32(c->r[4], 0x6b9993u);
        recomp_call(c, 0x6b992du);
    }
    s3_verify_return(c, 0x006b9993u);
    s3_instruction(c, 0x006b9993u, 2u, 0x6ebull, 0x0ull);
    goto L_006b999b;  /* 006b9993 JMP 0x6b999b */
L_006b9995: ;
    s3_instruction(c, 0x006b9995u, 1u, 0x50ull, 0x0ull);
    {   /* 006b9995 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b9996u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b9996 CALL 0x6b999e */
        c->r[4] -= 4; wr32(c->r[4], 0x6b999bu);
        recomp_call(c, 0x6b999eu);
    }
    s3_verify_return(c, 0x006b999bu);
L_006b999b: ;
    s3_instruction(c, 0x006b999bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b999b RET 0x8 */
}
void fn_006b9a24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b9a24u, 5u, 0xafc304b8ull, 0x0ull);
    c->r[0] = 0xafc304u;  /* 006b9a24 MOV EAX,0xafc304 */
    s3_instruction(c, 0x006b9a29u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b9a29 RET */
}
void fn_006b9c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b9c10u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b9c10 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b9c14u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b9c14 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b9c18u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b9c25; }  /* 006b9c18 JNE 0x6b9c25 */
    s3_instruction(c, 0x006b9c1au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b9c1a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b9c1eu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b9c1e CALL 0x6b9c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x6b9c23u);
        recomp_call(c, 0x6b9c2du);
    }
    s3_verify_return(c, 0x006b9c23u);
    s3_instruction(c, 0x006b9c23u, 2u, 0x5ebull, 0x0ull);
    goto L_006b9c2a;  /* 006b9c23 JMP 0x6b9c2a */
L_006b9c25: ;
    s3_instruction(c, 0x006b9c25u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b9c25 CALL 0x6b9bc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b9c2au);
        recomp_call(c, 0x6b9bc3u);
    }
    s3_verify_return(c, 0x006b9c2au);
L_006b9c2a: ;
    s3_instruction(c, 0x006b9c2au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b9c2a RET 0x8 */
}
void fn_006b9d05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b9d05u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b9d05 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b9d09u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b9d09 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b9d0du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b9d0d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b9d11u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b9d1a; }  /* 006b9d11 JNE 0x6b9d1a */
    s3_instruction(c, 0x006b9d13u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b9d13 CALL 0x6b9cb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b9d18u);
        recomp_call(c, 0x6b9cb2u);
    }
    s3_verify_return(c, 0x006b9d18u);
    s3_instruction(c, 0x006b9d18u, 2u, 0x6ebull, 0x0ull);
    goto L_006b9d20;  /* 006b9d18 JMP 0x6b9d20 */
L_006b9d1a: ;
    s3_instruction(c, 0x006b9d1au, 1u, 0x50ull, 0x0ull);
    {   /* 006b9d1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b9d1bu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b9d1b CALL 0x6b9d23 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b9d20u);
        recomp_call(c, 0x6b9d23u);
    }
    s3_verify_return(c, 0x006b9d20u);
L_006b9d20: ;
    s3_instruction(c, 0x006b9d20u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b9d20 RET 0x8 */
}
void fn_006b9dd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b9dd9u, 5u, 0xafc340b8ull, 0x0ull);
    c->r[0] = 0xafc340u;  /* 006b9dd9 MOV EAX,0xafc340 */
    s3_instruction(c, 0x006b9ddeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006b9dde RET */
}
void fn_006b9ebd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b9ebdu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006b9ebd CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006b9ec1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b9ec1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b9ec5u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b9ed2; }  /* 006b9ec5 JNE 0x6b9ed2 */
    s3_instruction(c, 0x006b9ec7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b9ec7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b9ecbu, 5u, 0xae8ull, 0x0ull);
    {   /* 006b9ecb CALL 0x6b9eda */
        c->r[4] -= 4; wr32(c->r[4], 0x6b9ed0u);
        recomp_call(c, 0x6b9edau);
    }
    s3_verify_return(c, 0x006b9ed0u);
    s3_instruction(c, 0x006b9ed0u, 2u, 0x5ebull, 0x0ull);
    goto L_006b9ed7;  /* 006b9ed0 JMP 0x6b9ed7 */
L_006b9ed2: ;
    s3_instruction(c, 0x006b9ed2u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006b9ed2 CALL 0x6b9e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b9ed7u);
        recomp_call(c, 0x6b9e70u);
    }
    s3_verify_return(c, 0x006b9ed7u);
L_006b9ed7: ;
    s3_instruction(c, 0x006b9ed7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b9ed7 RET 0x8 */
}
void fn_006b9f85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b9f85u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006b9f85 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006b9f89u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006b9f89 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006b9f8du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006b9f8d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b9f91u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006b9f9a; }  /* 006b9f91 JNE 0x6b9f9a */
    s3_instruction(c, 0x006b9f93u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006b9f93 CALL 0x6b9f32 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b9f98u);
        recomp_call(c, 0x6b9f32u);
    }
    s3_verify_return(c, 0x006b9f98u);
    s3_instruction(c, 0x006b9f98u, 2u, 0x6ebull, 0x0ull);
    goto L_006b9fa0;  /* 006b9f98 JMP 0x6b9fa0 */
L_006b9f9a: ;
    s3_instruction(c, 0x006b9f9au, 1u, 0x50ull, 0x0ull);
    {   /* 006b9f9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006b9f9bu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006b9f9b CALL 0x6b9fa3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6b9fa0u);
        recomp_call(c, 0x6b9fa3u);
    }
    s3_verify_return(c, 0x006b9fa0u);
L_006b9fa0: ;
    s3_instruction(c, 0x006b9fa0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b9fa0 RET 0x8 */
}
void fn_006ba024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ba024u, 5u, 0xafc380b8ull, 0x0ull);
    c->r[0] = 0xafc380u;  /* 006ba024 MOV EAX,0xafc380 */
    s3_instruction(c, 0x006ba029u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ba029 RET */
}
void fn_006ba0c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ba0c4u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ba0c4 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006ba0c8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ba0c8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba0ccu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ba0d9; }  /* 006ba0cc JNE 0x6ba0d9 */
    s3_instruction(c, 0x006ba0ceu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ba0ce PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba0d2u, 5u, 0xae8ull, 0x0ull);
    {   /* 006ba0d2 CALL 0x6ba0e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ba0d7u);
        recomp_call(c, 0x6ba0e1u);
    }
    s3_verify_return(c, 0x006ba0d7u);
    s3_instruction(c, 0x006ba0d7u, 2u, 0x5ebull, 0x0ull);
    goto L_006ba0de;  /* 006ba0d7 JMP 0x6ba0de */
L_006ba0d9: ;
    s3_instruction(c, 0x006ba0d9u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006ba0d9 CALL 0x6ba077 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ba0deu);
        recomp_call(c, 0x6ba077u);
    }
    s3_verify_return(c, 0x006ba0deu);
L_006ba0de: ;
    s3_instruction(c, 0x006ba0deu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ba0de RET 0x8 */
}
void fn_006ba15d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ba15du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ba15d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ba161u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ba161 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ba165u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ba165 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba169u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ba172; }  /* 006ba169 JNE 0x6ba172 */
    s3_instruction(c, 0x006ba16bu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006ba16b CALL 0x6ba10a */
        c->r[4] -= 4; wr32(c->r[4], 0x6ba170u);
        recomp_call(c, 0x6ba10au);
    }
    s3_verify_return(c, 0x006ba170u);
    s3_instruction(c, 0x006ba170u, 2u, 0x6ebull, 0x0ull);
    goto L_006ba178;  /* 006ba170 JMP 0x6ba178 */
L_006ba172: ;
    s3_instruction(c, 0x006ba172u, 1u, 0x50ull, 0x0ull);
    {   /* 006ba172 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba173u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006ba173 CALL 0x6ba17b */
        c->r[4] -= 4; wr32(c->r[4], 0x6ba178u);
        recomp_call(c, 0x6ba17bu);
    }
    s3_verify_return(c, 0x006ba178u);
L_006ba178: ;
    s3_instruction(c, 0x006ba178u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ba178 RET 0x8 */
}
void fn_006ba1c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ba1c2u, 5u, 0xafc3bcb8ull, 0x0ull);
    c->r[0] = 0xafc3bcu;  /* 006ba1c2 MOV EAX,0xafc3bc */
    s3_instruction(c, 0x006ba1c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ba1c7 RET */
}
void fn_006ba23c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ba23cu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ba23c CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006ba240u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ba240 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba244u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ba251; }  /* 006ba244 JNE 0x6ba251 */
    s3_instruction(c, 0x006ba246u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ba246 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba24au, 5u, 0xae8ull, 0x0ull);
    {   /* 006ba24a CALL 0x6ba259 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ba24fu);
        recomp_call(c, 0x6ba259u);
    }
    s3_verify_return(c, 0x006ba24fu);
    s3_instruction(c, 0x006ba24fu, 2u, 0x5ebull, 0x0ull);
    goto L_006ba256;  /* 006ba24f JMP 0x6ba256 */
L_006ba251: ;
    s3_instruction(c, 0x006ba251u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006ba251 CALL 0x6ba1ef */
        c->r[4] -= 4; wr32(c->r[4], 0x6ba256u);
        recomp_call(c, 0x6ba1efu);
    }
    s3_verify_return(c, 0x006ba256u);
L_006ba256: ;
    s3_instruction(c, 0x006ba256u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ba256 RET 0x8 */
}
void fn_006ba2bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ba2bfu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ba2bf MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ba2c3u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ba2c3 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ba2c7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ba2c7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba2cbu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ba2d4; }  /* 006ba2cb JNE 0x6ba2d4 */
    s3_instruction(c, 0x006ba2cdu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006ba2cd CALL 0x6ba26c */
        c->r[4] -= 4; wr32(c->r[4], 0x6ba2d2u);
        recomp_call(c, 0x6ba26cu);
    }
    s3_verify_return(c, 0x006ba2d2u);
    s3_instruction(c, 0x006ba2d2u, 2u, 0x6ebull, 0x0ull);
    goto L_006ba2da;  /* 006ba2d2 JMP 0x6ba2da */
L_006ba2d4: ;
    s3_instruction(c, 0x006ba2d4u, 1u, 0x50ull, 0x0ull);
    {   /* 006ba2d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba2d5u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006ba2d5 CALL 0x6ba2dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6ba2dau);
        recomp_call(c, 0x6ba2ddu);
    }
    s3_verify_return(c, 0x006ba2dau);
L_006ba2da: ;
    s3_instruction(c, 0x006ba2dau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ba2da RET 0x8 */
}
void fn_006ba340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ba340u, 5u, 0xafc3f8b8ull, 0x0ull);
    c->r[0] = 0xafc3f8u;  /* 006ba340 MOV EAX,0xafc3f8 */
    s3_instruction(c, 0x006ba345u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ba345 RET */
}
void fn_006ba50d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ba50du, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ba50d CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006ba511u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ba511 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba515u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ba522; }  /* 006ba515 JNE 0x6ba522 */
    s3_instruction(c, 0x006ba517u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ba517 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba51bu, 5u, 0xae8ull, 0x0ull);
    {   /* 006ba51b CALL 0x6ba52a */
        c->r[4] -= 4; wr32(c->r[4], 0x6ba520u);
        recomp_call(c, 0x6ba52au);
    }
    s3_verify_return(c, 0x006ba520u);
    s3_instruction(c, 0x006ba520u, 2u, 0x5ebull, 0x0ull);
    goto L_006ba527;  /* 006ba520 JMP 0x6ba527 */
L_006ba522: ;
    s3_instruction(c, 0x006ba522u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006ba522 CALL 0x6ba4c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ba527u);
        recomp_call(c, 0x6ba4c0u);
    }
    s3_verify_return(c, 0x006ba527u);
L_006ba527: ;
    s3_instruction(c, 0x006ba527u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ba527 RET 0x8 */
}
void fn_006ba605(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ba605u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ba605 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ba609u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ba609 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ba60du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ba60d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba611u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ba61a; }  /* 006ba611 JNE 0x6ba61a */
    s3_instruction(c, 0x006ba613u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006ba613 CALL 0x6ba5b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ba618u);
        recomp_call(c, 0x6ba5b2u);
    }
    s3_verify_return(c, 0x006ba618u);
    s3_instruction(c, 0x006ba618u, 2u, 0x6ebull, 0x0ull);
    goto L_006ba620;  /* 006ba618 JMP 0x6ba620 */
L_006ba61a: ;
    s3_instruction(c, 0x006ba61au, 1u, 0x50ull, 0x0ull);
    {   /* 006ba61a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba61bu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006ba61b CALL 0x6ba623 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ba620u);
        recomp_call(c, 0x6ba623u);
    }
    s3_verify_return(c, 0x006ba620u);
L_006ba620: ;
    s3_instruction(c, 0x006ba620u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ba620 RET 0x8 */
}
void fn_006ba6e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ba6e7u, 5u, 0xafc430b8ull, 0x0ull);
    c->r[0] = 0xafc430u;  /* 006ba6e7 MOV EAX,0xafc430 */
    s3_instruction(c, 0x006ba6ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ba6ec RET */
}
void fn_006ba831(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ba831u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ba831 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006ba835u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ba835 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba839u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ba846; }  /* 006ba839 JNE 0x6ba846 */
    s3_instruction(c, 0x006ba83bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ba83b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba83fu, 5u, 0xae8ull, 0x0ull);
    {   /* 006ba83f CALL 0x6ba84e */
        c->r[4] -= 4; wr32(c->r[4], 0x6ba844u);
        recomp_call(c, 0x6ba84eu);
    }
    s3_verify_return(c, 0x006ba844u);
    s3_instruction(c, 0x006ba844u, 2u, 0x5ebull, 0x0ull);
    goto L_006ba84b;  /* 006ba844 JMP 0x6ba84b */
L_006ba846: ;
    s3_instruction(c, 0x006ba846u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006ba846 CALL 0x6ba7e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ba84bu);
        recomp_call(c, 0x6ba7e4u);
    }
    s3_verify_return(c, 0x006ba84bu);
L_006ba84b: ;
    s3_instruction(c, 0x006ba84bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ba84b RET 0x8 */
}
void fn_006ba8e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ba8e1u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ba8e1 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ba8e5u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ba8e5 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ba8e9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ba8e9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba8edu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ba8f6; }  /* 006ba8ed JNE 0x6ba8f6 */
    s3_instruction(c, 0x006ba8efu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006ba8ef CALL 0x6ba88e */
        c->r[4] -= 4; wr32(c->r[4], 0x6ba8f4u);
        recomp_call(c, 0x6ba88eu);
    }
    s3_verify_return(c, 0x006ba8f4u);
    s3_instruction(c, 0x006ba8f4u, 2u, 0x6ebull, 0x0ull);
    goto L_006ba8fc;  /* 006ba8f4 JMP 0x6ba8fc */
L_006ba8f6: ;
    s3_instruction(c, 0x006ba8f6u, 1u, 0x50ull, 0x0ull);
    {   /* 006ba8f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba8f7u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006ba8f7 CALL 0x6ba8ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6ba8fcu);
        recomp_call(c, 0x6ba8ffu);
    }
    s3_verify_return(c, 0x006ba8fcu);
L_006ba8fc: ;
    s3_instruction(c, 0x006ba8fcu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ba8fc RET 0x8 */
}
void fn_006ba982(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ba982u, 5u, 0xafc46cb8ull, 0x0ull);
    c->r[0] = 0xafc46cu;  /* 006ba982 MOV EAX,0xafc46c */
    s3_instruction(c, 0x006ba987u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ba987 RET */
}
void fn_006baa29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006baa29u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006baa29 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006baa2du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006baa2d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006baa31u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006baa3e; }  /* 006baa31 JNE 0x6baa3e */
    s3_instruction(c, 0x006baa33u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006baa33 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006baa37u, 5u, 0xae8ull, 0x0ull);
    {   /* 006baa37 CALL 0x6baa46 */
        c->r[4] -= 4; wr32(c->r[4], 0x6baa3cu);
        recomp_call(c, 0x6baa46u);
    }
    s3_verify_return(c, 0x006baa3cu);
    s3_instruction(c, 0x006baa3cu, 2u, 0x5ebull, 0x0ull);
    goto L_006baa43;  /* 006baa3c JMP 0x6baa43 */
L_006baa3e: ;
    s3_instruction(c, 0x006baa3eu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006baa3e CALL 0x6ba9dc */
        c->r[4] -= 4; wr32(c->r[4], 0x6baa43u);
        recomp_call(c, 0x6ba9dcu);
    }
    s3_verify_return(c, 0x006baa43u);
L_006baa43: ;
    s3_instruction(c, 0x006baa43u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006baa43 RET 0x8 */
}
void fn_006baad1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006baad1u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006baad1 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006baad5u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006baad5 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006baad9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006baad9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006baaddu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006baae6; }  /* 006baadd JNE 0x6baae6 */
    s3_instruction(c, 0x006baadfu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006baadf CALL 0x6baa7e */
        c->r[4] -= 4; wr32(c->r[4], 0x6baae4u);
        recomp_call(c, 0x6baa7eu);
    }
    s3_verify_return(c, 0x006baae4u);
    s3_instruction(c, 0x006baae4u, 2u, 0x6ebull, 0x0ull);
    goto L_006baaec;  /* 006baae4 JMP 0x6baaec */
L_006baae6: ;
    s3_instruction(c, 0x006baae6u, 1u, 0x50ull, 0x0ull);
    {   /* 006baae6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006baae7u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006baae7 CALL 0x6baaef */
        c->r[4] -= 4; wr32(c->r[4], 0x6baaecu);
        recomp_call(c, 0x6baaefu);
    }
    s3_verify_return(c, 0x006baaecu);
L_006baaec: ;
    s3_instruction(c, 0x006baaecu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006baaec RET 0x8 */
}
void fn_006bab4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bab4eu, 5u, 0xafc4a4b8ull, 0x0ull);
    c->r[0] = 0xafc4a4u;  /* 006bab4e MOV EAX,0xafc4a4 */
    s3_instruction(c, 0x006bab53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bab53 RET */
}
void fn_006babf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006babf5u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006babf5 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006babf9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006babf9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006babfdu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bac0a; }  /* 006babfd JNE 0x6bac0a */
    s3_instruction(c, 0x006babffu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006babff PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bac03u, 5u, 0xae8ull, 0x0ull);
    {   /* 006bac03 CALL 0x6bac12 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bac08u);
        recomp_call(c, 0x6bac12u);
    }
    s3_verify_return(c, 0x006bac08u);
    s3_instruction(c, 0x006bac08u, 2u, 0x5ebull, 0x0ull);
    goto L_006bac0f;  /* 006bac08 JMP 0x6bac0f */
L_006bac0a: ;
    s3_instruction(c, 0x006bac0au, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006bac0a CALL 0x6baba8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bac0fu);
        recomp_call(c, 0x6baba8u);
    }
    s3_verify_return(c, 0x006bac0fu);
L_006bac0f: ;
    s3_instruction(c, 0x006bac0fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bac0f RET 0x8 */
}
void fn_006bac9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bac9au, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006bac9a MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006bac9eu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006bac9e CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006baca2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006baca2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006baca6u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bacaf; }  /* 006baca6 JNE 0x6bacaf */
    s3_instruction(c, 0x006baca8u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006baca8 CALL 0x6bac47 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bacadu);
        recomp_call(c, 0x6bac47u);
    }
    s3_verify_return(c, 0x006bacadu);
    s3_instruction(c, 0x006bacadu, 2u, 0x6ebull, 0x0ull);
    goto L_006bacb5;  /* 006bacad JMP 0x6bacb5 */
L_006bacaf: ;
    s3_instruction(c, 0x006bacafu, 1u, 0x50ull, 0x0ull);
    {   /* 006bacaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bacb0u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006bacb0 CALL 0x6bacb8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bacb5u);
        recomp_call(c, 0x6bacb8u);
    }
    s3_verify_return(c, 0x006bacb5u);
L_006bacb5: ;
    s3_instruction(c, 0x006bacb5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bacb5 RET 0x8 */
}
void fn_006bad1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bad1bu, 5u, 0xafc4dcb8ull, 0x0ull);
    c->r[0] = 0xafc4dcu;  /* 006bad1b MOV EAX,0xafc4dc */
    s3_instruction(c, 0x006bad20u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bad20 RET */
}
void fn_006bade7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bade7u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006bade7 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006badebu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006badeb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006badefu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006badfc; }  /* 006badef JNE 0x6badfc */
    s3_instruction(c, 0x006badf1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006badf1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006badf5u, 5u, 0xae8ull, 0x0ull);
    {   /* 006badf5 CALL 0x6bae04 */
        c->r[4] -= 4; wr32(c->r[4], 0x6badfau);
        recomp_call(c, 0x6bae04u);
    }
    s3_verify_return(c, 0x006badfau);
    s3_instruction(c, 0x006badfau, 2u, 0x5ebull, 0x0ull);
    goto L_006bae01;  /* 006badfa JMP 0x6bae01 */
L_006badfc: ;
    s3_instruction(c, 0x006badfcu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006badfc CALL 0x6bad9a */
        c->r[4] -= 4; wr32(c->r[4], 0x6bae01u);
        recomp_call(c, 0x6bad9au);
    }
    s3_verify_return(c, 0x006bae01u);
L_006bae01: ;
    s3_instruction(c, 0x006bae01u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bae01 RET 0x8 */
}
void fn_006baea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006baea0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006baea0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006baea4u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006baea4 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006baea8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006baea8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006baeacu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006baeb5; }  /* 006baeac JNE 0x6baeb5 */
    s3_instruction(c, 0x006baeaeu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006baeae CALL 0x6bae4d */
        c->r[4] -= 4; wr32(c->r[4], 0x6baeb3u);
        recomp_call(c, 0x6bae4du);
    }
    s3_verify_return(c, 0x006baeb3u);
    s3_instruction(c, 0x006baeb3u, 2u, 0x6ebull, 0x0ull);
    goto L_006baebb;  /* 006baeb3 JMP 0x6baebb */
L_006baeb5: ;
    s3_instruction(c, 0x006baeb5u, 1u, 0x50ull, 0x0ull);
    {   /* 006baeb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006baeb6u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006baeb6 CALL 0x6baebe */
        c->r[4] -= 4; wr32(c->r[4], 0x6baebbu);
        recomp_call(c, 0x6baebeu);
    }
    s3_verify_return(c, 0x006baebbu);
L_006baebb: ;
    s3_instruction(c, 0x006baebbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006baebb RET 0x8 */
}
void fn_006baf38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006baf38u, 5u, 0xafc518b8ull, 0x0ull);
    c->r[0] = 0xafc518u;  /* 006baf38 MOV EAX,0xafc518 */
    s3_instruction(c, 0x006baf3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006baf3d RET */
}
void fn_006bb004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bb004u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006bb004 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006bb008u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bb008 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb00cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bb019; }  /* 006bb00c JNE 0x6bb019 */
    s3_instruction(c, 0x006bb00eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bb00e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb012u, 5u, 0xae8ull, 0x0ull);
    {   /* 006bb012 CALL 0x6bb021 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb017u);
        recomp_call(c, 0x6bb021u);
    }
    s3_verify_return(c, 0x006bb017u);
    s3_instruction(c, 0x006bb017u, 2u, 0x5ebull, 0x0ull);
    goto L_006bb01e;  /* 006bb017 JMP 0x6bb01e */
L_006bb019: ;
    s3_instruction(c, 0x006bb019u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006bb019 CALL 0x6bafb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb01eu);
        recomp_call(c, 0x6bafb7u);
    }
    s3_verify_return(c, 0x006bb01eu);
L_006bb01e: ;
    s3_instruction(c, 0x006bb01eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bb01e RET 0x8 */
}
void fn_006bb0bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bb0bdu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006bb0bd MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006bb0c1u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006bb0c1 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bb0c5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bb0c5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb0c9u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bb0d2; }  /* 006bb0c9 JNE 0x6bb0d2 */
    s3_instruction(c, 0x006bb0cbu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006bb0cb CALL 0x6bb06a */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb0d0u);
        recomp_call(c, 0x6bb06au);
    }
    s3_verify_return(c, 0x006bb0d0u);
    s3_instruction(c, 0x006bb0d0u, 2u, 0x6ebull, 0x0ull);
    goto L_006bb0d8;  /* 006bb0d0 JMP 0x6bb0d8 */
L_006bb0d2: ;
    s3_instruction(c, 0x006bb0d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006bb0d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb0d3u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006bb0d3 CALL 0x6bb0db */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb0d8u);
        recomp_call(c, 0x6bb0dbu);
    }
    s3_verify_return(c, 0x006bb0d8u);
L_006bb0d8: ;
    s3_instruction(c, 0x006bb0d8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bb0d8 RET 0x8 */
}
void fn_006bb155(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bb155u, 5u, 0xafc554b8ull, 0x0ull);
    c->r[0] = 0xafc554u;  /* 006bb155 MOV EAX,0xafc554 */
    s3_instruction(c, 0x006bb15au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bb15a RET */
}
void fn_006bb224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bb224u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006bb224 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006bb228u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bb228 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb22cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bb239; }  /* 006bb22c JNE 0x6bb239 */
    s3_instruction(c, 0x006bb22eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bb22e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb232u, 5u, 0xae8ull, 0x0ull);
    {   /* 006bb232 CALL 0x6bb241 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb237u);
        recomp_call(c, 0x6bb241u);
    }
    s3_verify_return(c, 0x006bb237u);
    s3_instruction(c, 0x006bb237u, 2u, 0x5ebull, 0x0ull);
    goto L_006bb23e;  /* 006bb237 JMP 0x6bb23e */
L_006bb239: ;
    s3_instruction(c, 0x006bb239u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006bb239 CALL 0x6bb1d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb23eu);
        recomp_call(c, 0x6bb1d7u);
    }
    s3_verify_return(c, 0x006bb23eu);
L_006bb23e: ;
    s3_instruction(c, 0x006bb23eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bb23e RET 0x8 */
}
void fn_006bb2dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bb2ddu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006bb2dd MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006bb2e1u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006bb2e1 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bb2e5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bb2e5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb2e9u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bb2f2; }  /* 006bb2e9 JNE 0x6bb2f2 */
    s3_instruction(c, 0x006bb2ebu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006bb2eb CALL 0x6bb28a */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb2f0u);
        recomp_call(c, 0x6bb28au);
    }
    s3_verify_return(c, 0x006bb2f0u);
    s3_instruction(c, 0x006bb2f0u, 2u, 0x6ebull, 0x0ull);
    goto L_006bb2f8;  /* 006bb2f0 JMP 0x6bb2f8 */
L_006bb2f2: ;
    s3_instruction(c, 0x006bb2f2u, 1u, 0x50ull, 0x0ull);
    {   /* 006bb2f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb2f3u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006bb2f3 CALL 0x6bb2fb */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb2f8u);
        recomp_call(c, 0x6bb2fbu);
    }
    s3_verify_return(c, 0x006bb2f8u);
L_006bb2f8: ;
    s3_instruction(c, 0x006bb2f8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bb2f8 RET 0x8 */
}
void fn_006bb375(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bb375u, 5u, 0xafc590b8ull, 0x0ull);
    c->r[0] = 0xafc590u;  /* 006bb375 MOV EAX,0xafc590 */
    s3_instruction(c, 0x006bb37au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bb37a RET */
}
void fn_006bb444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bb444u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006bb444 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006bb448u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bb448 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb44cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bb459; }  /* 006bb44c JNE 0x6bb459 */
    s3_instruction(c, 0x006bb44eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bb44e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb452u, 5u, 0xae8ull, 0x0ull);
    {   /* 006bb452 CALL 0x6bb461 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb457u);
        recomp_call(c, 0x6bb461u);
    }
    s3_verify_return(c, 0x006bb457u);
    s3_instruction(c, 0x006bb457u, 2u, 0x5ebull, 0x0ull);
    goto L_006bb45e;  /* 006bb457 JMP 0x6bb45e */
L_006bb459: ;
    s3_instruction(c, 0x006bb459u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006bb459 CALL 0x6bb3f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb45eu);
        recomp_call(c, 0x6bb3f7u);
    }
    s3_verify_return(c, 0x006bb45eu);
L_006bb45e: ;
    s3_instruction(c, 0x006bb45eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bb45e RET 0x8 */
}
void fn_006bb4fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bb4fdu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006bb4fd MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006bb501u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006bb501 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bb505u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bb505 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb509u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bb512; }  /* 006bb509 JNE 0x6bb512 */
    s3_instruction(c, 0x006bb50bu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006bb50b CALL 0x6bb4aa */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb510u);
        recomp_call(c, 0x6bb4aau);
    }
    s3_verify_return(c, 0x006bb510u);
    s3_instruction(c, 0x006bb510u, 2u, 0x6ebull, 0x0ull);
    goto L_006bb518;  /* 006bb510 JMP 0x6bb518 */
L_006bb512: ;
    s3_instruction(c, 0x006bb512u, 1u, 0x50ull, 0x0ull);
    {   /* 006bb512 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb513u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006bb513 CALL 0x6bb51b */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb518u);
        recomp_call(c, 0x6bb51bu);
    }
    s3_verify_return(c, 0x006bb518u);
L_006bb518: ;
    s3_instruction(c, 0x006bb518u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bb518 RET 0x8 */
}
void fn_006bb583(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bb583u, 5u, 0xafc5d0b8ull, 0x0ull);
    c->r[0] = 0xafc5d0u;  /* 006bb583 MOV EAX,0xafc5d0 */
    s3_instruction(c, 0x006bb588u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bb588 RET */
}
void fn_006bb61e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bb61eu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006bb61e CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006bb622u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bb622 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb626u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bb633; }  /* 006bb626 JNE 0x6bb633 */
    s3_instruction(c, 0x006bb628u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bb628 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb62cu, 5u, 0xae8ull, 0x0ull);
    {   /* 006bb62c CALL 0x6bb63b */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb631u);
        recomp_call(c, 0x6bb63bu);
    }
    s3_verify_return(c, 0x006bb631u);
    s3_instruction(c, 0x006bb631u, 2u, 0x5ebull, 0x0ull);
    goto L_006bb638;  /* 006bb631 JMP 0x6bb638 */
L_006bb633: ;
    s3_instruction(c, 0x006bb633u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006bb633 CALL 0x6bb5d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb638u);
        recomp_call(c, 0x6bb5d1u);
    }
    s3_verify_return(c, 0x006bb638u);
L_006bb638: ;
    s3_instruction(c, 0x006bb638u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bb638 RET 0x8 */
}
void fn_006bb6a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bb6a1u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006bb6a1 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006bb6a5u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006bb6a5 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bb6a9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bb6a9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb6adu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bb6b6; }  /* 006bb6ad JNE 0x6bb6b6 */
    s3_instruction(c, 0x006bb6afu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006bb6af CALL 0x6bb64e */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb6b4u);
        recomp_call(c, 0x6bb64eu);
    }
    s3_verify_return(c, 0x006bb6b4u);
    s3_instruction(c, 0x006bb6b4u, 2u, 0x6ebull, 0x0ull);
    goto L_006bb6bc;  /* 006bb6b4 JMP 0x6bb6bc */
L_006bb6b6: ;
    s3_instruction(c, 0x006bb6b6u, 1u, 0x50ull, 0x0ull);
    {   /* 006bb6b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb6b7u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006bb6b7 CALL 0x6bb6bf */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb6bcu);
        recomp_call(c, 0x6bb6bfu);
    }
    s3_verify_return(c, 0x006bb6bcu);
L_006bb6bc: ;
    s3_instruction(c, 0x006bb6bcu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bb6bc RET 0x8 */
}
void fn_006bb6fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bb6fau, 5u, 0xafc604b8ull, 0x0ull);
    c->r[0] = 0xafc604u;  /* 006bb6fa MOV EAX,0xafc604 */
    s3_instruction(c, 0x006bb6ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bb6ff RET */
}
void fn_006bb7c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bb7c6u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006bb7c6 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006bb7cau, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bb7ca PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb7ceu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bb7db; }  /* 006bb7ce JNE 0x6bb7db */
    s3_instruction(c, 0x006bb7d0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bb7d0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb7d4u, 5u, 0xae8ull, 0x0ull);
    {   /* 006bb7d4 CALL 0x6bb7e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb7d9u);
        recomp_call(c, 0x6bb7e3u);
    }
    s3_verify_return(c, 0x006bb7d9u);
    s3_instruction(c, 0x006bb7d9u, 2u, 0x5ebull, 0x0ull);
    goto L_006bb7e0;  /* 006bb7d9 JMP 0x6bb7e0 */
L_006bb7db: ;
    s3_instruction(c, 0x006bb7dbu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006bb7db CALL 0x6bb779 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb7e0u);
        recomp_call(c, 0x6bb779u);
    }
    s3_verify_return(c, 0x006bb7e0u);
L_006bb7e0: ;
    s3_instruction(c, 0x006bb7e0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bb7e0 RET 0x8 */
}
void fn_006bb860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bb860u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006bb860 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006bb864u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006bb864 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bb868u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bb868 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb86cu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bb875; }  /* 006bb86c JNE 0x6bb875 */
    s3_instruction(c, 0x006bb86eu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006bb86e CALL 0x6bb80d */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb873u);
        recomp_call(c, 0x6bb80du);
    }
    s3_verify_return(c, 0x006bb873u);
    s3_instruction(c, 0x006bb873u, 2u, 0x6ebull, 0x0ull);
    goto L_006bb87b;  /* 006bb873 JMP 0x6bb87b */
L_006bb875: ;
    s3_instruction(c, 0x006bb875u, 1u, 0x50ull, 0x0ull);
    {   /* 006bb875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb876u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006bb876 CALL 0x6bb87e */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb87bu);
        recomp_call(c, 0x6bb87eu);
    }
    s3_verify_return(c, 0x006bb87bu);
L_006bb87b: ;
    s3_instruction(c, 0x006bb87bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bb87b RET 0x8 */
}
void fn_006bb8d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bb8d0u, 5u, 0xafc640b8ull, 0x0ull);
    c->r[0] = 0xafc640u;  /* 006bb8d0 MOV EAX,0xafc640 */
    s3_instruction(c, 0x006bb8d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bb8d5 RET */
}
void fn_006bb9bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bb9bbu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006bb9bb CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006bb9bfu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bb9bf PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb9c3u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bb9d0; }  /* 006bb9c3 JNE 0x6bb9d0 */
    s3_instruction(c, 0x006bb9c5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bb9c5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bb9c9u, 5u, 0xae8ull, 0x0ull);
    {   /* 006bb9c9 CALL 0x6bb9d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb9ceu);
        recomp_call(c, 0x6bb9d8u);
    }
    s3_verify_return(c, 0x006bb9ceu);
    s3_instruction(c, 0x006bb9ceu, 2u, 0x5ebull, 0x0ull);
    goto L_006bb9d5;  /* 006bb9ce JMP 0x6bb9d5 */
L_006bb9d0: ;
    s3_instruction(c, 0x006bb9d0u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006bb9d0 CALL 0x6bb96e */
        c->r[4] -= 4; wr32(c->r[4], 0x6bb9d5u);
        recomp_call(c, 0x6bb96eu);
    }
    s3_verify_return(c, 0x006bb9d5u);
L_006bb9d5: ;
    s3_instruction(c, 0x006bb9d5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bb9d5 RET 0x8 */
}
void fn_006bba55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bba55u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006bba55 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006bba59u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006bba59 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bba5du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bba5d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bba61u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bba6a; }  /* 006bba61 JNE 0x6bba6a */
    s3_instruction(c, 0x006bba63u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006bba63 CALL 0x6bba02 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bba68u);
        recomp_call(c, 0x6bba02u);
    }
    s3_verify_return(c, 0x006bba68u);
    s3_instruction(c, 0x006bba68u, 2u, 0x6ebull, 0x0ull);
    goto L_006bba70;  /* 006bba68 JMP 0x6bba70 */
L_006bba6a: ;
    s3_instruction(c, 0x006bba6au, 1u, 0x50ull, 0x0ull);
    {   /* 006bba6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bba6bu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006bba6b CALL 0x6bba73 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bba70u);
        recomp_call(c, 0x6bba73u);
    }
    s3_verify_return(c, 0x006bba70u);
L_006bba70: ;
    s3_instruction(c, 0x006bba70u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bba70 RET 0x8 */
}
void fn_006bbad1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bbad1u, 5u, 0xafc680b8ull, 0x0ull);
    c->r[0] = 0xafc680u;  /* 006bbad1 MOV EAX,0xafc680 */
    s3_instruction(c, 0x006bbad6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bbad6 RET */
}
void fn_006bbbaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bbbaau, 4u, 0x1077980ull, 0x0ull);
    {   /* 006bbbaa CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006bbbaeu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bbbae PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bbbb2u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bbbbf; }  /* 006bbbb2 JNE 0x6bbbbf */
    s3_instruction(c, 0x006bbbb4u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bbbb4 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bbbb8u, 5u, 0xae8ull, 0x0ull);
    {   /* 006bbbb8 CALL 0x6bbbc7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bbbbdu);
        recomp_call(c, 0x6bbbc7u);
    }
    s3_verify_return(c, 0x006bbbbdu);
    s3_instruction(c, 0x006bbbbdu, 2u, 0x5ebull, 0x0ull);
    goto L_006bbbc4;  /* 006bbbbd JMP 0x6bbbc4 */
L_006bbbbf: ;
    s3_instruction(c, 0x006bbbbfu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006bbbbf CALL 0x6bbb5d */
        c->r[4] -= 4; wr32(c->r[4], 0x6bbbc4u);
        recomp_call(c, 0x6bbb5du);
    }
    s3_verify_return(c, 0x006bbbc4u);
L_006bbbc4: ;
    s3_instruction(c, 0x006bbbc4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bbbc4 RET 0x8 */
}
void fn_006bbc70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bbc70u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006bbc70 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006bbc74u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006bbc74 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bbc78u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bbc78 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bbc7cu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bbc85; }  /* 006bbc7c JNE 0x6bbc85 */
    s3_instruction(c, 0x006bbc7eu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006bbc7e CALL 0x6bbc1d */
        c->r[4] -= 4; wr32(c->r[4], 0x6bbc83u);
        recomp_call(c, 0x6bbc1du);
    }
    s3_verify_return(c, 0x006bbc83u);
    s3_instruction(c, 0x006bbc83u, 2u, 0x6ebull, 0x0ull);
    goto L_006bbc8b;  /* 006bbc83 JMP 0x6bbc8b */
L_006bbc85: ;
    s3_instruction(c, 0x006bbc85u, 1u, 0x50ull, 0x0ull);
    {   /* 006bbc85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bbc86u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006bbc86 CALL 0x6bbc8e */
        c->r[4] -= 4; wr32(c->r[4], 0x6bbc8bu);
        recomp_call(c, 0x6bbc8eu);
    }
    s3_verify_return(c, 0x006bbc8bu);
L_006bbc8b: ;
    s3_instruction(c, 0x006bbc8bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bbc8b RET 0x8 */
}
void fn_006bbd3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bbd3bu, 5u, 0xafc6c0b8ull, 0x0ull);
    c->r[0] = 0xafc6c0u;  /* 006bbd3b MOV EAX,0xafc6c0 */
    s3_instruction(c, 0x006bbd40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bbd40 RET */
}
void fn_006bbe4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bbe4fu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006bbe4f CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006bbe53u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bbe53 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bbe57u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bbe64; }  /* 006bbe57 JNE 0x6bbe64 */
    s3_instruction(c, 0x006bbe59u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bbe59 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bbe5du, 5u, 0xae8ull, 0x0ull);
    {   /* 006bbe5d CALL 0x6bbe6c */
        c->r[4] -= 4; wr32(c->r[4], 0x6bbe62u);
        recomp_call(c, 0x6bbe6cu);
    }
    s3_verify_return(c, 0x006bbe62u);
    s3_instruction(c, 0x006bbe62u, 2u, 0x5ebull, 0x0ull);
    goto L_006bbe69;  /* 006bbe62 JMP 0x6bbe69 */
L_006bbe64: ;
    s3_instruction(c, 0x006bbe64u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006bbe64 CALL 0x6bbe02 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bbe69u);
        recomp_call(c, 0x6bbe02u);
    }
    s3_verify_return(c, 0x006bbe69u);
L_006bbe69: ;
    s3_instruction(c, 0x006bbe69u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bbe69 RET 0x8 */
}
void fn_006bbee9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bbee9u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006bbee9 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006bbeedu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006bbeed CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bbef1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bbef1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bbef5u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bbefe; }  /* 006bbef5 JNE 0x6bbefe */
    s3_instruction(c, 0x006bbef7u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006bbef7 CALL 0x6bbe96 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bbefcu);
        recomp_call(c, 0x6bbe96u);
    }
    s3_verify_return(c, 0x006bbefcu);
    s3_instruction(c, 0x006bbefcu, 2u, 0x6ebull, 0x0ull);
    goto L_006bbf04;  /* 006bbefc JMP 0x6bbf04 */
L_006bbefe: ;
    s3_instruction(c, 0x006bbefeu, 1u, 0x50ull, 0x0ull);
    {   /* 006bbefe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bbeffu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006bbeff CALL 0x6bbf07 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bbf04u);
        recomp_call(c, 0x6bbf07u);
    }
    s3_verify_return(c, 0x006bbf04u);
L_006bbf04: ;
    s3_instruction(c, 0x006bbf04u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bbf04 RET 0x8 */
}
void fn_006bbf5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bbf5cu, 5u, 0xafc6fcb8ull, 0x0ull);
    c->r[0] = 0xafc6fcu;  /* 006bbf5c MOV EAX,0xafc6fc */
    s3_instruction(c, 0x006bbf61u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bbf61 RET */
}
void fn_006bc09a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bc09au, 4u, 0x1077980ull, 0x0ull);
    {   /* 006bc09a CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006bc09eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bc09e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc0a2u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bc0af; }  /* 006bc0a2 JNE 0x6bc0af */
    s3_instruction(c, 0x006bc0a4u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bc0a4 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc0a8u, 5u, 0xae8ull, 0x0ull);
    {   /* 006bc0a8 CALL 0x6bc0b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc0adu);
        recomp_call(c, 0x6bc0b7u);
    }
    s3_verify_return(c, 0x006bc0adu);
    s3_instruction(c, 0x006bc0adu, 2u, 0x5ebull, 0x0ull);
    goto L_006bc0b4;  /* 006bc0ad JMP 0x6bc0b4 */
L_006bc0af: ;
    s3_instruction(c, 0x006bc0afu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006bc0af CALL 0x6bc04d */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc0b4u);
        recomp_call(c, 0x6bc04du);
    }
    s3_verify_return(c, 0x006bc0b4u);
L_006bc0b4: ;
    s3_instruction(c, 0x006bc0b4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bc0b4 RET 0x8 */
}
void fn_006bc13f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bc13fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006bc13f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006bc143u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006bc143 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bc147u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bc147 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc14bu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bc154; }  /* 006bc14b JNE 0x6bc154 */
    s3_instruction(c, 0x006bc14du, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006bc14d CALL 0x6bc0ec */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc152u);
        recomp_call(c, 0x6bc0ecu);
    }
    s3_verify_return(c, 0x006bc152u);
    s3_instruction(c, 0x006bc152u, 2u, 0x6ebull, 0x0ull);
    goto L_006bc15a;  /* 006bc152 JMP 0x6bc15a */
L_006bc154: ;
    s3_instruction(c, 0x006bc154u, 1u, 0x50ull, 0x0ull);
    {   /* 006bc154 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc155u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006bc155 CALL 0x6bc15d */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc15au);
        recomp_call(c, 0x6bc15du);
    }
    s3_verify_return(c, 0x006bc15au);
L_006bc15a: ;
    s3_instruction(c, 0x006bc15au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bc15a RET 0x8 */
}
void fn_006bc1c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bc1c8u, 5u, 0xafc734b8ull, 0x0ull);
    c->r[0] = 0xafc734u;  /* 006bc1c8 MOV EAX,0xafc734 */
    s3_instruction(c, 0x006bc1cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bc1cd RET */
}
void fn_006bc26a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bc26au, 4u, 0x1077980ull, 0x0ull);
    {   /* 006bc26a CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006bc26eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bc26e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc272u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bc27f; }  /* 006bc272 JNE 0x6bc27f */
    s3_instruction(c, 0x006bc274u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bc274 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc278u, 5u, 0xae8ull, 0x0ull);
    {   /* 006bc278 CALL 0x6bc287 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc27du);
        recomp_call(c, 0x6bc287u);
    }
    s3_verify_return(c, 0x006bc27du);
    s3_instruction(c, 0x006bc27du, 2u, 0x5ebull, 0x0ull);
    goto L_006bc284;  /* 006bc27d JMP 0x6bc284 */
L_006bc27f: ;
    s3_instruction(c, 0x006bc27fu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006bc27f CALL 0x6bc21d */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc284u);
        recomp_call(c, 0x6bc21du);
    }
    s3_verify_return(c, 0x006bc284u);
L_006bc284: ;
    s3_instruction(c, 0x006bc284u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bc284 RET 0x8 */
}
void fn_006bc303(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bc303u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006bc303 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006bc307u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006bc307 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bc30bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bc30b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc30fu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bc318; }  /* 006bc30f JNE 0x6bc318 */
    s3_instruction(c, 0x006bc311u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006bc311 CALL 0x6bc2b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc316u);
        recomp_call(c, 0x6bc2b0u);
    }
    s3_verify_return(c, 0x006bc316u);
    s3_instruction(c, 0x006bc316u, 2u, 0x6ebull, 0x0ull);
    goto L_006bc31e;  /* 006bc316 JMP 0x6bc31e */
L_006bc318: ;
    s3_instruction(c, 0x006bc318u, 1u, 0x50ull, 0x0ull);
    {   /* 006bc318 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc319u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006bc319 CALL 0x6bc321 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc31eu);
        recomp_call(c, 0x6bc321u);
    }
    s3_verify_return(c, 0x006bc31eu);
L_006bc31e: ;
    s3_instruction(c, 0x006bc31eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bc31e RET 0x8 */
}
void fn_006bc370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bc370u, 5u, 0xafc76cb8ull, 0x0ull);
    c->r[0] = 0xafc76cu;  /* 006bc370 MOV EAX,0xafc76c */
    s3_instruction(c, 0x006bc375u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bc375 RET */
}
void fn_006bc484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bc484u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006bc484 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006bc488u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bc488 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc48cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bc499; }  /* 006bc48c JNE 0x6bc499 */
    s3_instruction(c, 0x006bc48eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bc48e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc492u, 5u, 0xae8ull, 0x0ull);
    {   /* 006bc492 CALL 0x6bc4a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc497u);
        recomp_call(c, 0x6bc4a1u);
    }
    s3_verify_return(c, 0x006bc497u);
    s3_instruction(c, 0x006bc497u, 2u, 0x5ebull, 0x0ull);
    goto L_006bc49e;  /* 006bc497 JMP 0x6bc49e */
L_006bc499: ;
    s3_instruction(c, 0x006bc499u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006bc499 CALL 0x6bc437 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc49eu);
        recomp_call(c, 0x6bc437u);
    }
    s3_verify_return(c, 0x006bc49eu);
L_006bc49e: ;
    s3_instruction(c, 0x006bc49eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bc49e RET 0x8 */
}
void fn_006bc51e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bc51eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006bc51e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006bc522u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006bc522 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bc526u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bc526 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc52au, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bc533; }  /* 006bc52a JNE 0x6bc533 */
    s3_instruction(c, 0x006bc52cu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006bc52c CALL 0x6bc4cb */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc531u);
        recomp_call(c, 0x6bc4cbu);
    }
    s3_verify_return(c, 0x006bc531u);
    s3_instruction(c, 0x006bc531u, 2u, 0x6ebull, 0x0ull);
    goto L_006bc539;  /* 006bc531 JMP 0x6bc539 */
L_006bc533: ;
    s3_instruction(c, 0x006bc533u, 1u, 0x50ull, 0x0ull);
    {   /* 006bc533 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc534u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006bc534 CALL 0x6bc53c */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc539u);
        recomp_call(c, 0x6bc53cu);
    }
    s3_verify_return(c, 0x006bc539u);
L_006bc539: ;
    s3_instruction(c, 0x006bc539u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bc539 RET 0x8 */
}
void fn_006bc594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bc594u, 5u, 0xafc7acb8ull, 0x0ull);
    c->r[0] = 0xafc7acu;  /* 006bc594 MOV EAX,0xafc7ac */
    s3_instruction(c, 0x006bc599u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bc599 RET */
}
void fn_006bc69c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bc69cu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006bc69c CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006bc6a0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bc6a0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc6a4u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bc6b1; }  /* 006bc6a4 JNE 0x6bc6b1 */
    s3_instruction(c, 0x006bc6a6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bc6a6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc6aau, 5u, 0xae8ull, 0x0ull);
    {   /* 006bc6aa CALL 0x6bc6b9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc6afu);
        recomp_call(c, 0x6bc6b9u);
    }
    s3_verify_return(c, 0x006bc6afu);
    s3_instruction(c, 0x006bc6afu, 2u, 0x5ebull, 0x0ull);
    goto L_006bc6b6;  /* 006bc6af JMP 0x6bc6b6 */
L_006bc6b1: ;
    s3_instruction(c, 0x006bc6b1u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006bc6b1 CALL 0x6bc64f */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc6b6u);
        recomp_call(c, 0x6bc64fu);
    }
    s3_verify_return(c, 0x006bc6b6u);
L_006bc6b6: ;
    s3_instruction(c, 0x006bc6b6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bc6b6 RET 0x8 */
}
void fn_006bc750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bc750u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006bc750 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006bc754u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006bc754 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bc758u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bc758 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc75cu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bc765; }  /* 006bc75c JNE 0x6bc765 */
    s3_instruction(c, 0x006bc75eu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006bc75e CALL 0x6bc6fd */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc763u);
        recomp_call(c, 0x6bc6fdu);
    }
    s3_verify_return(c, 0x006bc763u);
    s3_instruction(c, 0x006bc763u, 2u, 0x6ebull, 0x0ull);
    goto L_006bc76b;  /* 006bc763 JMP 0x6bc76b */
L_006bc765: ;
    s3_instruction(c, 0x006bc765u, 1u, 0x50ull, 0x0ull);
    {   /* 006bc765 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc766u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006bc766 CALL 0x6bc76e */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc76bu);
        recomp_call(c, 0x6bc76eu);
    }
    s3_verify_return(c, 0x006bc76bu);
L_006bc76b: ;
    s3_instruction(c, 0x006bc76bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bc76b RET 0x8 */
}
void fn_006bc7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bc7d8u, 5u, 0xafc7ecb8ull, 0x0ull);
    c->r[0] = 0xafc7ecu;  /* 006bc7d8 MOV EAX,0xafc7ec */
    s3_instruction(c, 0x006bc7ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bc7dd RET */
}
void fn_006bc852(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bc852u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006bc852 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006bc856u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bc856 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc85au, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bc867; }  /* 006bc85a JNE 0x6bc867 */
    s3_instruction(c, 0x006bc85cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bc85c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc860u, 5u, 0xae8ull, 0x0ull);
    {   /* 006bc860 CALL 0x6bc86f */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc865u);
        recomp_call(c, 0x6bc86fu);
    }
    s3_verify_return(c, 0x006bc865u);
    s3_instruction(c, 0x006bc865u, 2u, 0x5ebull, 0x0ull);
    goto L_006bc86c;  /* 006bc865 JMP 0x6bc86c */
L_006bc867: ;
    s3_instruction(c, 0x006bc867u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006bc867 CALL 0x6bc805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc86cu);
        recomp_call(c, 0x6bc805u);
    }
    s3_verify_return(c, 0x006bc86cu);
L_006bc86c: ;
    s3_instruction(c, 0x006bc86cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bc86c RET 0x8 */
}
void fn_006bc8d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bc8d5u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006bc8d5 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006bc8d9u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006bc8d9 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bc8ddu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bc8dd PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc8e1u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bc8ea; }  /* 006bc8e1 JNE 0x6bc8ea */
    s3_instruction(c, 0x006bc8e3u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006bc8e3 CALL 0x6bc882 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc8e8u);
        recomp_call(c, 0x6bc882u);
    }
    s3_verify_return(c, 0x006bc8e8u);
    s3_instruction(c, 0x006bc8e8u, 2u, 0x6ebull, 0x0ull);
    goto L_006bc8f0;  /* 006bc8e8 JMP 0x6bc8f0 */
L_006bc8ea: ;
    s3_instruction(c, 0x006bc8eau, 1u, 0x50ull, 0x0ull);
    {   /* 006bc8ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc8ebu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006bc8eb CALL 0x6bc8f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bc8f0u);
        recomp_call(c, 0x6bc8f3u);
    }
    s3_verify_return(c, 0x006bc8f0u);
L_006bc8f0: ;
    s3_instruction(c, 0x006bc8f0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bc8f0 RET 0x8 */
}
void fn_006bc92e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bc92eu, 5u, 0xafc828b8ull, 0x0ull);
    c->r[0] = 0xafc828u;  /* 006bc92e MOV EAX,0xafc828 */
    s3_instruction(c, 0x006bc933u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bc933 RET */
}
void fn_006bc9f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bc9f6u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006bc9f6 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006bc9fau, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bc9fa PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bc9feu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bca0b; }  /* 006bc9fe JNE 0x6bca0b */
    s3_instruction(c, 0x006bca00u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bca00 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bca04u, 5u, 0xae8ull, 0x0ull);
    {   /* 006bca04 CALL 0x6bca13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bca09u);
        recomp_call(c, 0x6bca13u);
    }
    s3_verify_return(c, 0x006bca09u);
    s3_instruction(c, 0x006bca09u, 2u, 0x5ebull, 0x0ull);
    goto L_006bca10;  /* 006bca09 JMP 0x6bca10 */
L_006bca0b: ;
    s3_instruction(c, 0x006bca0bu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006bca0b CALL 0x6bc9a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bca10u);
        recomp_call(c, 0x6bc9a9u);
    }
    s3_verify_return(c, 0x006bca10u);
L_006bca10: ;
    s3_instruction(c, 0x006bca10u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bca10 RET 0x8 */
}
void fn_006bca9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bca9cu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006bca9c MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006bcaa0u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006bcaa0 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bcaa4u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bcaa4 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bcaa8u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bcab1; }  /* 006bcaa8 JNE 0x6bcab1 */
    s3_instruction(c, 0x006bcaaau, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006bcaaa CALL 0x6bca49 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bcaafu);
        recomp_call(c, 0x6bca49u);
    }
    s3_verify_return(c, 0x006bcaafu);
    s3_instruction(c, 0x006bcaafu, 2u, 0x6ebull, 0x0ull);
    goto L_006bcab7;  /* 006bcaaf JMP 0x6bcab7 */
L_006bcab1: ;
    s3_instruction(c, 0x006bcab1u, 1u, 0x50ull, 0x0ull);
    {   /* 006bcab1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bcab2u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006bcab2 CALL 0x6bcaba */
        c->r[4] -= 4; wr32(c->r[4], 0x6bcab7u);
        recomp_call(c, 0x6bcabau);
    }
    s3_verify_return(c, 0x006bcab7u);
L_006bcab7: ;
    s3_instruction(c, 0x006bcab7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bcab7 RET 0x8 */
}
void fn_006bcb19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bcb19u, 5u, 0xafc868b8ull, 0x0ull);
    c->r[0] = 0xafc868u;  /* 006bcb19 MOV EAX,0xafc868 */
    s3_instruction(c, 0x006bcb1eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bcb1e RET */
}
void fn_006bcbe1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bcbe1u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006bcbe1 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006bcbe5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bcbe5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bcbe9u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bcbf6; }  /* 006bcbe9 JNE 0x6bcbf6 */
    s3_instruction(c, 0x006bcbebu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bcbeb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bcbefu, 5u, 0xae8ull, 0x0ull);
    {   /* 006bcbef CALL 0x6bcbfe */
        c->r[4] -= 4; wr32(c->r[4], 0x6bcbf4u);
        recomp_call(c, 0x6bcbfeu);
    }
    s3_verify_return(c, 0x006bcbf4u);
    s3_instruction(c, 0x006bcbf4u, 2u, 0x5ebull, 0x0ull);
    goto L_006bcbfb;  /* 006bcbf4 JMP 0x6bcbfb */
L_006bcbf6: ;
    s3_instruction(c, 0x006bcbf6u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006bcbf6 CALL 0x6bcb94 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bcbfbu);
        recomp_call(c, 0x6bcb94u);
    }
    s3_verify_return(c, 0x006bcbfbu);
L_006bcbfb: ;
    s3_instruction(c, 0x006bcbfbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bcbfb RET 0x8 */
}
void fn_006bcc87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bcc87u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006bcc87 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006bcc8bu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006bcc8b CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bcc8fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bcc8f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bcc93u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bcc9c; }  /* 006bcc93 JNE 0x6bcc9c */
    s3_instruction(c, 0x006bcc95u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006bcc95 CALL 0x6bcc34 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bcc9au);
        recomp_call(c, 0x6bcc34u);
    }
    s3_verify_return(c, 0x006bcc9au);
    s3_instruction(c, 0x006bcc9au, 2u, 0x6ebull, 0x0ull);
    goto L_006bcca2;  /* 006bcc9a JMP 0x6bcca2 */
L_006bcc9c: ;
    s3_instruction(c, 0x006bcc9cu, 1u, 0x50ull, 0x0ull);
    {   /* 006bcc9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bcc9du, 5u, 0x3e8ull, 0x0ull);
    {   /* 006bcc9d CALL 0x6bcca5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bcca2u);
        recomp_call(c, 0x6bcca5u);
    }
    s3_verify_return(c, 0x006bcca2u);
L_006bcca2: ;
    s3_instruction(c, 0x006bcca2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bcca2 RET 0x8 */
}
void fn_006bcd00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bcd00u, 5u, 0xafc8a8b8ull, 0x0ull);
    c->r[0] = 0xafc8a8u;  /* 006bcd00 MOV EAX,0xafc8a8 */
    s3_instruction(c, 0x006bcd05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bcd05 RET */
}
void fn_006bcd7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bcd7au, 4u, 0x1077980ull, 0x0ull);
    {   /* 006bcd7a CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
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
    s3_instruction(c, 0x006bcd7eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bcd7e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bcd82u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bcd8f; }  /* 006bcd82 JNE 0x6bcd8f */
    s3_instruction(c, 0x006bcd84u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bcd84 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bcd88u, 5u, 0xae8ull, 0x0ull);
    {   /* 006bcd88 CALL 0x6bcd97 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bcd8du);
        recomp_call(c, 0x6bcd97u);
    }
    s3_verify_return(c, 0x006bcd8du);
    s3_instruction(c, 0x006bcd8du, 2u, 0x5ebull, 0x0ull);
    goto L_006bcd94;  /* 006bcd8d JMP 0x6bcd94 */
L_006bcd8f: ;
    s3_instruction(c, 0x006bcd8fu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006bcd8f CALL 0x6bcd2d */
        c->r[4] -= 4; wr32(c->r[4], 0x6bcd94u);
        recomp_call(c, 0x6bcd2du);
    }
    s3_verify_return(c, 0x006bcd94u);
L_006bcd94: ;
    s3_instruction(c, 0x006bcd94u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bcd94 RET 0x8 */
}
void fn_006bce14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bce14u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006bce14 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006bce18u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006bce18 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bce1cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006bce1c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bce20u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bce29; }  /* 006bce20 JNE 0x6bce29 */
    s3_instruction(c, 0x006bce22u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006bce22 CALL 0x6bcdc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bce27u);
        recomp_call(c, 0x6bcdc1u);
    }
    s3_verify_return(c, 0x006bce27u);
    s3_instruction(c, 0x006bce27u, 2u, 0x6ebull, 0x0ull);
    goto L_006bce2f;  /* 006bce27 JMP 0x6bce2f */
L_006bce29: ;
    s3_instruction(c, 0x006bce29u, 1u, 0x50ull, 0x0ull);
    {   /* 006bce29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bce2au, 5u, 0x3e8ull, 0x0ull);
    {   /* 006bce2a CALL 0x6bce32 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bce2fu);
        recomp_call(c, 0x6bce32u);
    }
    s3_verify_return(c, 0x006bce2fu);
L_006bce2f: ;
    s3_instruction(c, 0x006bce2fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bce2f RET 0x8 */
}
