#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009b603c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b603cu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 009b603c PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6040u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 009b6040 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009b6044u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 009b6044 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6048u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009b6048 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009b604au, 1u, 0x50ull, 0x0ull);
    {   /* 009b604a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b604bu, 3u, 0x4051ffull, 0x0ull);
    {   /* 009b604b CALL dword ptr [ECX + 0x40] */
        uint32_t t_ = rd32((c->r[1] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x9b604eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009b604eu);
    s3_instruction(c, 0x009b604eu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009b604e RET 0xc */
}
void fn_009b6051(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b6051u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009b6051 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009b6056u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009b6056 RET 0x8 */
}
void fn_009b6059(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b6059u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009b6059 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009b605eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009b605e RET 0x8 */
}
void fn_009b6061(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b6061u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 009b6061 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009b6065u, 2u, 0xc085ull, 0x0ull);
    {   /* 009b6065 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b6067u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009b6070; }  /* 009b6067 JNE 0x9b6070 */
    s3_instruction(c, 0x009b6069u, 5u, 0x80004003b8ull, 0x0ull);
    c->r[0] = 0x80004003u;  /* 009b6069 MOV EAX,0x80004003 */
    s3_instruction(c, 0x009b606eu, 2u, 0xbebull, 0x0ull);
    goto L_009b607b;  /* 009b606e JMP 0x9b607b */
L_009b6070: ;
    s3_instruction(c, 0x009b6070u, 4u, 0x86083ull, 0x0ull);
    {   /* 009b6070 AND dword ptr [EAX + 0x8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b6074u, 5u, 0xd00c766ull, 0x0ull);
    wr16(c->r[0], (uint16_t)(0xdu));  /* 009b6074 MOV word ptr [EAX],0xd */
    s3_instruction(c, 0x009b6079u, 2u, 0xc033ull, 0x0ull);
    {   /* 009b6079 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009b607b: ;
    s3_instruction(c, 0x009b607bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009b607b RET 0x8 */
}
void fn_009b607e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b607eu, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009b607e MOV EAX,0x80004001 */
    s3_instruction(c, 0x009b6083u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 009b6083 RET 0x14 */
}
void fn_009b6086(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b6086u, 1u, 0x55ull, 0x0ull);
    {   /* 009b6086 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6087u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009b6087 MOV EBP,ESP */
    s3_instruction(c, 0x009b6089u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009b6089 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009b608cu, 2u, 0xc033ull, 0x0ull);
    {   /* 009b608c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b608eu, 3u, 0xc4539ull, 0x0ull);
    {   /* 009b608e CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x009b6091u, 1u, 0x56ull, 0x0ull);
    {   /* 009b6091 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6092u, 1u, 0x57ull, 0x0ull);
    {   /* 009b6092 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6093u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009b609c; }  /* 009b6093 JNE 0x9b609c */
    s3_instruction(c, 0x009b6095u, 5u, 0x80004003b8ull, 0x0ull);
    c->r[0] = 0x80004003u;  /* 009b6095 MOV EAX,0x80004003 */
    s3_instruction(c, 0x009b609au, 2u, 0x2eebull, 0x0ull);
    goto L_009b60ca;  /* 009b609a JMP 0x9b60ca */
L_009b609c: ;
    s3_instruction(c, 0x009b609cu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009b609c MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009b60a1u, 3u, 0xf07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffff0u);  /* 009b60a1 LEA EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009b60a4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b60a4 MOVSD */
    s3_instruction(c, 0x009b60a5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b60a5 MOVSD */
    s3_instruction(c, 0x009b60a6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009b60a6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009b60a9u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 009b60a9 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x009b60abu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b60ab MOVSD */
    s3_instruction(c, 0x009b60acu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009b60ac SUB ESP,0x10 */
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
    s3_instruction(c, 0x009b60afu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b60af MOVSD */
    s3_instruction(c, 0x009b60b0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009b60b0 MOV EDI,ESP */
    s3_instruction(c, 0x009b60b2u, 1u, 0x50ull, 0x0ull);
    {   /* 009b60b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b60b3u, 1u, 0x50ull, 0x0ull);
    {   /* 009b60b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b60b4u, 1u, 0x50ull, 0x0ull);
    {   /* 009b60b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b60b5u, 3u, 0xf0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffff0u);  /* 009b60b5 LEA ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009b60b8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b60b8 MOVSD */
    s3_instruction(c, 0x009b60b9u, 1u, 0x50ull, 0x0ull);
    {   /* 009b60b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b60bau, 1u, 0x50ull, 0x0ull);
    {   /* 009b60ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b60bbu, 3u, 0xc75ffull, 0x0ull);
    {   /* 009b60bb PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b60beu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b60be MOVSD */
    s3_instruction(c, 0x009b60bfu, 1u, 0x50ull, 0x0ull);
    {   /* 009b60bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b60c0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b60c0 MOVSD */
    s3_instruction(c, 0x009b60c1u, 1u, 0x50ull, 0x0ull);
    {   /* 009b60c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b60c2u, 1u, 0x51ull, 0x0ull);
    {   /* 009b60c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b60c3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b60c3 MOVSD */
    s3_instruction(c, 0x009b60c4u, 6u, 0x8c92ffull, 0x0ull);
    {   /* 009b60c4 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9b60cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009b60cau);
L_009b60ca: ;
    s3_instruction(c, 0x009b60cau, 1u, 0x5full, 0x0ull);
    {   /* 009b60ca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009b60cbu, 1u, 0x5eull, 0x0ull);
    {   /* 009b60cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009b60ccu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009b60cc LEAVE */
    s3_instruction(c, 0x009b60cdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009b60cd RET 0x8 */
}
void fn_009b60d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b60d0u, 1u, 0x55ull, 0x0ull);
    {   /* 009b60d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b60d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009b60d1 MOV EBP,ESP */
    s3_instruction(c, 0x009b60d3u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 009b60d3 SUB ESP,0x20 */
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
    s3_instruction(c, 0x009b60d6u, 1u, 0x53ull, 0x0ull);
    {   /* 009b60d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b60d7u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 009b60d7 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009b60dau, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009b60da MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009b60dcu, 1u, 0x56ull, 0x0ull);
    {   /* 009b60dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b60ddu, 1u, 0x57ull, 0x0ull);
    {   /* 009b60dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b60deu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009b60de LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009b60e1u, 1u, 0x51ull, 0x0ull);
    {   /* 009b60e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b60e2u, 1u, 0x53ull, 0x0ull);
    {   /* 009b60e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b60e3u, 3u, 0x7050ffull, 0x0ull);
    {   /* 009b60e3 CALL dword ptr [EAX + 0x70] */
        uint32_t t_ = rd32((c->r[0] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x9b60e6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009b60e6u);
    s3_instruction(c, 0x009b60e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 009b60e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b60e8u, 2u, 0x3e7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009b6128; }  /* 009b60e8 JL 0x9b6128 */
    s3_instruction(c, 0x009b60eau, 5u, 0xbf6300b8ull, 0x0ull);
    c->r[0] = 0xbf6300u;  /* 009b60ea MOV EAX,0xbf6300 */
    s3_instruction(c, 0x009b60efu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009b60ef MOV ESI,EAX */
    s3_instruction(c, 0x009b60f1u, 3u, 0xf07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffff0u);  /* 009b60f1 LEA EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009b60f4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b60f4 MOVSD */
    s3_instruction(c, 0x009b60f5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b60f5 MOVSD */
    s3_instruction(c, 0x009b60f6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b60f6 MOVSD */
    s3_instruction(c, 0x009b60f7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b60f7 MOVSD */
    s3_instruction(c, 0x009b60f8u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009b60f8 MOV ESI,EAX */
    s3_instruction(c, 0x009b60fau, 3u, 0xe07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffe0u);  /* 009b60fa LEA EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009b60fdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b60fd MOVSD */
    s3_instruction(c, 0x009b60feu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b60fe MOVSD */
    s3_instruction(c, 0x009b60ffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b60ff MOVSD */
    s3_instruction(c, 0x009b6100u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b6100 MOVSD */
    s3_instruction(c, 0x009b6101u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009b6101 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009b6104u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009b6104 MOV EDI,ESP */
    s3_instruction(c, 0x009b6106u, 3u, 0xf0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffff0u);  /* 009b6106 LEA ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009b6109u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b6109 MOVSD */
    s3_instruction(c, 0x009b610au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b610a MOVSD */
    s3_instruction(c, 0x009b610bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009b610b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009b610du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b610d MOVSD */
    s3_instruction(c, 0x009b610eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b610e MOVSD */
    s3_instruction(c, 0x009b610fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009b610f SUB ESP,0x10 */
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
    s3_instruction(c, 0x009b6112u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009b6112 MOV EDI,ESP */
    s3_instruction(c, 0x009b6114u, 3u, 0x875ffull, 0x0ull);
    {   /* 009b6114 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6117u, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 009b6117 LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009b611au, 3u, 0xc75ffull, 0x0ull);
    {   /* 009b611a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b611du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b611d MOVSD */
    s3_instruction(c, 0x009b611eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b611e MOVSD */
    s3_instruction(c, 0x009b611fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b611f MOVSD */
    s3_instruction(c, 0x009b6120u, 1u, 0x53ull, 0x0ull);
    {   /* 009b6120 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6121u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b6121 MOVSD */
    s3_instruction(c, 0x009b6122u, 6u, 0x9090ffull, 0x0ull);
    {   /* 009b6122 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x9b6128u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009b6128u);
L_009b6128: ;
    s3_instruction(c, 0x009b6128u, 1u, 0x5full, 0x0ull);
    {   /* 009b6128 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009b6129u, 1u, 0x5eull, 0x0ull);
    {   /* 009b6129 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009b612au, 1u, 0x5bull, 0x0ull);
    {   /* 009b612a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009b612bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009b612b LEAVE */
    s3_instruction(c, 0x009b612cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009b612c RET 0x8 */
}
void fn_009b612f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b612fu, 1u, 0x55ull, 0x0ull);
    {   /* 009b612f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6130u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009b6130 MOV EBP,ESP */
    s3_instruction(c, 0x009b6132u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009b6132 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009b6135u, 2u, 0xc033ull, 0x0ull);
    {   /* 009b6135 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b6137u, 3u, 0xc4539ull, 0x0ull);
    {   /* 009b6137 CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x009b613au, 1u, 0x56ull, 0x0ull);
    {   /* 009b613a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b613bu, 1u, 0x57ull, 0x0ull);
    {   /* 009b613b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b613cu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009b6145; }  /* 009b613c JNE 0x9b6145 */
    s3_instruction(c, 0x009b613eu, 5u, 0x80004003b8ull, 0x0ull);
    c->r[0] = 0x80004003u;  /* 009b613e MOV EAX,0x80004003 */
    s3_instruction(c, 0x009b6143u, 2u, 0x2eebull, 0x0ull);
    goto L_009b6173;  /* 009b6143 JMP 0x9b6173 */
L_009b6145: ;
    s3_instruction(c, 0x009b6145u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009b6145 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009b614au, 3u, 0xf07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffff0u);  /* 009b614a LEA EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009b614du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b614d MOVSD */
    s3_instruction(c, 0x009b614eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b614e MOVSD */
    s3_instruction(c, 0x009b614fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009b614f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009b6152u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 009b6152 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x009b6154u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b6154 MOVSD */
    s3_instruction(c, 0x009b6155u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009b6155 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009b6158u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b6158 MOVSD */
    s3_instruction(c, 0x009b6159u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009b6159 MOV EDI,ESP */
    s3_instruction(c, 0x009b615bu, 1u, 0x50ull, 0x0ull);
    {   /* 009b615b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b615cu, 1u, 0x50ull, 0x0ull);
    {   /* 009b615c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b615du, 1u, 0x50ull, 0x0ull);
    {   /* 009b615d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b615eu, 3u, 0xf0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffff0u);  /* 009b615e LEA ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009b6161u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b6161 MOVSD */
    s3_instruction(c, 0x009b6162u, 1u, 0x50ull, 0x0ull);
    {   /* 009b6162 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6163u, 3u, 0xc75ffull, 0x0ull);
    {   /* 009b6163 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6166u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b6166 MOVSD */
    s3_instruction(c, 0x009b6167u, 1u, 0x50ull, 0x0ull);
    {   /* 009b6167 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6168u, 1u, 0x50ull, 0x0ull);
    {   /* 009b6168 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6169u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b6169 MOVSD */
    s3_instruction(c, 0x009b616au, 1u, 0x50ull, 0x0ull);
    {   /* 009b616a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b616bu, 1u, 0x51ull, 0x0ull);
    {   /* 009b616b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b616cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b616c MOVSD */
    s3_instruction(c, 0x009b616du, 6u, 0x8c92ffull, 0x0ull);
    {   /* 009b616d CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9b6173u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009b6173u);
L_009b6173: ;
    s3_instruction(c, 0x009b6173u, 1u, 0x5full, 0x0ull);
    {   /* 009b6173 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009b6174u, 1u, 0x5eull, 0x0ull);
    {   /* 009b6174 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009b6175u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009b6175 LEAVE */
    s3_instruction(c, 0x009b6176u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009b6176 RET 0x8 */
}
void fn_009b6179(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b6179u, 1u, 0x55ull, 0x0ull);
    {   /* 009b6179 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b617au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009b617a MOV EBP,ESP */
    s3_instruction(c, 0x009b617cu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 009b617c SUB ESP,0x20 */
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
    s3_instruction(c, 0x009b617fu, 1u, 0x53ull, 0x0ull);
    {   /* 009b617f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6180u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 009b6180 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009b6183u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009b6183 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009b6185u, 1u, 0x56ull, 0x0ull);
    {   /* 009b6185 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6186u, 1u, 0x57ull, 0x0ull);
    {   /* 009b6186 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6187u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009b6187 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009b618au, 1u, 0x51ull, 0x0ull);
    {   /* 009b618a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b618bu, 1u, 0x53ull, 0x0ull);
    {   /* 009b618b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b618cu, 3u, 0x6850ffull, 0x0ull);
    {   /* 009b618c CALL dword ptr [EAX + 0x68] */
        uint32_t t_ = rd32((c->r[0] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], 0x9b618fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009b618fu);
    s3_instruction(c, 0x009b618fu, 2u, 0xc085ull, 0x0ull);
    {   /* 009b618f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b6191u, 2u, 0x3e7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009b61d1; }  /* 009b6191 JL 0x9b61d1 */
    s3_instruction(c, 0x009b6193u, 5u, 0xbf6300b8ull, 0x0ull);
    c->r[0] = 0xbf6300u;  /* 009b6193 MOV EAX,0xbf6300 */
    s3_instruction(c, 0x009b6198u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009b6198 MOV ESI,EAX */
    s3_instruction(c, 0x009b619au, 3u, 0xf07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffff0u);  /* 009b619a LEA EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009b619du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b619d MOVSD */
    s3_instruction(c, 0x009b619eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b619e MOVSD */
    s3_instruction(c, 0x009b619fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b619f MOVSD */
    s3_instruction(c, 0x009b61a0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b61a0 MOVSD */
    s3_instruction(c, 0x009b61a1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009b61a1 MOV ESI,EAX */
    s3_instruction(c, 0x009b61a3u, 3u, 0xe07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffe0u);  /* 009b61a3 LEA EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009b61a6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b61a6 MOVSD */
    s3_instruction(c, 0x009b61a7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b61a7 MOVSD */
    s3_instruction(c, 0x009b61a8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b61a8 MOVSD */
    s3_instruction(c, 0x009b61a9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b61a9 MOVSD */
    s3_instruction(c, 0x009b61aau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009b61aa SUB ESP,0x10 */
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
    s3_instruction(c, 0x009b61adu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009b61ad MOV EDI,ESP */
    s3_instruction(c, 0x009b61afu, 3u, 0xf0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffff0u);  /* 009b61af LEA ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009b61b2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b61b2 MOVSD */
    s3_instruction(c, 0x009b61b3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b61b3 MOVSD */
    s3_instruction(c, 0x009b61b4u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009b61b4 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009b61b6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b61b6 MOVSD */
    s3_instruction(c, 0x009b61b7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b61b7 MOVSD */
    s3_instruction(c, 0x009b61b8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009b61b8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009b61bbu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009b61bb MOV EDI,ESP */
    s3_instruction(c, 0x009b61bdu, 3u, 0xc75ffull, 0x0ull);
    {   /* 009b61bd PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b61c0u, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 009b61c0 LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009b61c3u, 3u, 0x875ffull, 0x0ull);
    {   /* 009b61c3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b61c6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b61c6 MOVSD */
    s3_instruction(c, 0x009b61c7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b61c7 MOVSD */
    s3_instruction(c, 0x009b61c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b61c8 MOVSD */
    s3_instruction(c, 0x009b61c9u, 1u, 0x53ull, 0x0ull);
    {   /* 009b61c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b61cau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b61ca MOVSD */
    s3_instruction(c, 0x009b61cbu, 6u, 0x9090ffull, 0x0ull);
    {   /* 009b61cb CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x9b61d1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009b61d1u);
L_009b61d1: ;
    s3_instruction(c, 0x009b61d1u, 1u, 0x5full, 0x0ull);
    {   /* 009b61d1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009b61d2u, 1u, 0x5eull, 0x0ull);
    {   /* 009b61d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009b61d3u, 1u, 0x5bull, 0x0ull);
    {   /* 009b61d3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009b61d4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009b61d4 LEAVE */
    s3_instruction(c, 0x009b61d5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009b61d5 RET 0x8 */
}
void fn_009b61d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b61d8u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009b61d8 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009b61ddu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009b61dd RET 0x8 */
}
void fn_009b61e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b61e0u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009b61e0 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009b61e5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009b61e5 RET 0x8 */
}
void fn_009b61e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b61e8u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009b61e8 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009b61edu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009b61ed RET 0xc */
}
void fn_009b61f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b61f0u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 009b61f0 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009b61f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009b61f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b61f6u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b61fb; }  /* 009b61f6 JE 0x9b61fb */
    s3_instruction(c, 0x009b61f8u, 3u, 0x2083ull, 0x0ull);
    {   /* 009b61f8 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009b61fb: ;
    s3_instruction(c, 0x009b61fbu, 2u, 0xc033ull, 0x0ull);
    {   /* 009b61fb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b61fdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009b61fd RET 0x8 */
}
void fn_009b6200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b6200u, 2u, 0xc033ull, 0x0ull);
    {   /* 009b6200 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b6202u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009b6202 RET 0x8 */
}
void fn_009b6205(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b6205u, 1u, 0x55ull, 0x0ull);
    {   /* 009b6205 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6206u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009b6206 MOV EBP,ESP */
    s3_instruction(c, 0x009b6208u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009b6208 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009b620bu, 1u, 0x53ull, 0x0ull);
    {   /* 009b620b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b620cu, 1u, 0x56ull, 0x0ull);
    {   /* 009b620c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b620du, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 009b620d MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009b6210u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009b6210 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b6212u, 3u, 0x105e39ull, 0x0ull);
    {   /* 009b6212 CMP dword ptr [ESI + 0x10],EBX */
        uint32_t ad_ = (c->r[6] + 0x10u);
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
    s3_instruction(c, 0x009b6215u, 1u, 0x57ull, 0x0ull);
    {   /* 009b6215 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6216u, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b6259; }  /* 009b6216 JE 0x9b6259 */
    s3_instruction(c, 0x009b6218u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009b6224; }  /* 009b6218 JNE 0x9b6224 */
    s3_instruction(c, 0x009b621au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009b621a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b621fu, 5u, 0xa9bc0e8ull, 0x0ull);
    {   /* 009b621f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b6224u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009b6224u);
L_009b6224: ;
    s3_instruction(c, 0x009b6224u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 009b6224 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x009b6227u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009b6227 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009b622au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009b622a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009b622cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009b622c MOV EDI,ESP */
    s3_instruction(c, 0x009b622eu, 1u, 0x53ull, 0x0ull);
    {   /* 009b622e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b622fu, 1u, 0x53ull, 0x0ull);
    {   /* 009b622f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6230u, 1u, 0x53ull, 0x0ull);
    {   /* 009b6230 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6231u, 1u, 0x53ull, 0x0ull);
    {   /* 009b6231 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6232u, 3u, 0x1875ffull, 0x0ull);
    {   /* 009b6232 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6235u, 3u, 0x2c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x2cu);  /* 009b6235 LEA ESI,dword ptr [EBP + 0x2c] */
    s3_instruction(c, 0x009b6238u, 3u, 0x1475ffull, 0x0ull);
    {   /* 009b6238 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b623bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b623b MOVSD */
    s3_instruction(c, 0x009b623cu, 3u, 0x1075ffull, 0x0ull);
    {   /* 009b623c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b623fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b623f MOVSD */
    s3_instruction(c, 0x009b6240u, 3u, 0xc75ffull, 0x0ull);
    {   /* 009b6240 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6243u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b6243 MOVSD */
    s3_instruction(c, 0x009b6244u, 1u, 0x50ull, 0x0ull);
    {   /* 009b6244 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6245u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009b6245 MOVSD */
    s3_instruction(c, 0x009b6246u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 009b6246 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9b624cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009b624cu);
    s3_instruction(c, 0x009b624cu, 2u, 0xc33bull, 0x0ull);
    {   /* 009b624c CMP EAX,EBX */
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
    s3_instruction(c, 0x009b624eu, 6u, 0x1c68d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009b641a; }  /* 009b624e JGE 0x9b641a */
    s3_instruction(c, 0x009b6254u, 5u, 0x1e9e9ull, 0x0ull);
    goto L_009b6442;  /* 009b6254 JMP 0x9b6442 */
L_009b6259: ;
    s3_instruction(c, 0x009b6259u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 009b6259 CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x009b625fu, 6u, 0xbe7b383d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7b38u);  /* 009b625f MOV EDI,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x009b6265u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009b6271; }  /* 009b6265 JNE 0x9b6271 */
    s3_instruction(c, 0x009b6267u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009b6267 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b626cu, 5u, 0xa9b73e8ull, 0x0ull);
    {   /* 009b626c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b6271u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009b6271u);
L_009b6271: ;
    s3_instruction(c, 0x009b6271u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 009b6271 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x009b6277u, 5u, 0xffdc0b5ee8ull, 0x0ull);
    {   /* 009b6277 CALL 0x776dda */
        c->r[4] -= 4; wr32(c->r[4], 0x9b627cu);
        recomp_call(c, 0x776ddau);
    }
    s3_verify_return(c, 0x009b627cu);
    s3_instruction(c, 0x009b627cu, 3u, 0x184f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x18u));  /* 009b627c MOV ECX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009b627fu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 009b627f MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009b6282u, 2u, 0xc82bull, 0x0ull);
    {   /* 009b6282 SUB ECX,EAX */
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
    s3_instruction(c, 0x009b6284u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009b6284 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b6286u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 009b6286 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x009b6289u, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 009b6289 FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009b628cu, 6u, 0xb3e3b00ddcull, 0x0ull);
    {   /* 009b628c FMUL double ptr [0xb3e3b0] */
        double v_ = rdf64(0xb3e3b0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009b6292u, 3u, 0x345dddull, 0x0ull);
    {   /* 009b6292 FSTP double ptr [EBP + 0x34] */
        wrf64((c->r[5] + 0x34u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b6295u, 2u, 0x5874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b62ef; }  /* 009b6295 JE 0x9b62ef */
    s3_instruction(c, 0x009b6297u, 6u, 0x84b6ffull, 0x0ull);
    {   /* 009b6297 PUSH dword ptr [ESI + 0x84] */
        uint32_t v_ = rd32((c->r[6] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b629du, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 009b629d LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x009b62a0u, 1u, 0x50ull, 0x0ull);
    {   /* 009b62a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b62a1u, 5u, 0xffb83092e8ull, 0x0ull);
    {   /* 009b62a1 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b62a6u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b62a6u);
    s3_instruction(c, 0x009b62a6u, 3u, 0xf85dddull, 0x0ull);
    {   /* 009b62a6 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b62a9u, 3u, 0x2476ffull, 0x0ull);
    {   /* 009b62a9 PUSH dword ptr [ESI + 0x24] */
        uint32_t v_ = rd32((c->r[6] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b62acu, 3u, 0x147e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x14u);  /* 009b62ac LEA EDI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009b62afu, 1u, 0x57ull, 0x0ull);
    {   /* 009b62af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b62b0u, 5u, 0xffb83083e8ull, 0x0ull);
    {   /* 009b62b0 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b62b5u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b62b5u);
    s3_instruction(c, 0x009b62b5u, 3u, 0xf05dddull, 0x0ull);
    {   /* 009b62b5 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b62b8u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009b62b8 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b62bbu, 1u, 0x57ull, 0x0ull);
    {   /* 009b62bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b62bcu, 5u, 0xffb83077e8ull, 0x0ull);
    {   /* 009b62bc CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b62c1u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b62c1u);
    s3_instruction(c, 0x009b62c1u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 009b62c1 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x009b62c4u, 3u, 0xf065dcull, 0x0ull);
    {   /* 009b62c4 FSUB double ptr [EBP + -0x10] */
        double v_ = rdf64((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009b62c7u, 3u, 0x18c483ull, 0x0ull);
    {   /* 009b62c7 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x009b62cau, 3u, 0x344ddcull, 0x0ull);
    {   /* 009b62ca FMUL double ptr [EBP + 0x34] */
        double v_ = rdf64((c->r[5] + 0x34u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009b62cdu, 2u, 0xc1deull, 0x0ull);
    {   /* 009b62cd FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x009b62cfu, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009b62cf FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009b62d5u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009b62d5 FNSTSW AX */
    s3_instruction(c, 0x009b62d7u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009b62d7 SAHF */
    s3_instruction(c, 0x009b62d8u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009b62e2; }  /* 009b62d8 JB 0x9b62e2 */
    s3_instruction(c, 0x009b62dau, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009b62da FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009b62e0u, 2u, 0x6ebull, 0x0ull);
    goto L_009b62e8;  /* 009b62e0 JMP 0x9b62e8 */
L_009b62e2: ;
    s3_instruction(c, 0x009b62e2u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009b62e2 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009b62e8: ;
    s3_instruction(c, 0x009b62e8u, 5u, 0xabd2be8ull, 0x0ull);
    {   /* 009b62e8 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b62edu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009b62edu);
    s3_instruction(c, 0x009b62edu, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 009b62ed MOV dword ptr [EBX],EAX */
L_009b62ef: ;
    s3_instruction(c, 0x009b62efu, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 009b62ef MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009b62f2u, 2u, 0xff85ull, 0x0ull);
    {   /* 009b62f2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b62f4u, 2u, 0x5e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b6354; }  /* 009b62f4 JE 0x9b6354 */
    s3_instruction(c, 0x009b62f6u, 6u, 0x9cb6ffull, 0x0ull);
    {   /* 009b62f6 PUSH dword ptr [ESI + 0x9c] */
        uint32_t v_ = rd32((c->r[6] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b62fcu, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 009b62fc LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x009b62ffu, 3u, 0x18c083ull, 0x0ull);
    {   /* 009b62ff ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x009b6302u, 1u, 0x50ull, 0x0ull);
    {   /* 009b6302 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6303u, 5u, 0xffb83030e8ull, 0x0ull);
    {   /* 009b6303 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b6308u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b6308u);
    s3_instruction(c, 0x009b6308u, 3u, 0xf05dddull, 0x0ull);
    {   /* 009b6308 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b630bu, 3u, 0x3c76ffull, 0x0ull);
    {   /* 009b630b PUSH dword ptr [ESI + 0x3c] */
        uint32_t v_ = rd32((c->r[6] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b630eu, 3u, 0x2c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2cu);  /* 009b630e LEA EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x009b6311u, 1u, 0x50ull, 0x0ull);
    {   /* 009b6311 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6312u, 5u, 0xffb83021e8ull, 0x0ull);
    {   /* 009b6312 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b6317u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b6317u);
    s3_instruction(c, 0x009b6317u, 3u, 0xf85dddull, 0x0ull);
    {   /* 009b6317 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b631au, 3u, 0x3c76ffull, 0x0ull);
    {   /* 009b631a PUSH dword ptr [ESI + 0x3c] */
        uint32_t v_ = rd32((c->r[6] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b631du, 3u, 0x2c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2cu);  /* 009b631d LEA EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x009b6320u, 1u, 0x50ull, 0x0ull);
    {   /* 009b6320 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6321u, 5u, 0xffb83012e8ull, 0x0ull);
    {   /* 009b6321 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b6326u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b6326u);
    s3_instruction(c, 0x009b6326u, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 009b6326 FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009b6329u, 3u, 0xf865dcull, 0x0ull);
    {   /* 009b6329 FSUB double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009b632cu, 3u, 0x18c483ull, 0x0ull);
    {   /* 009b632c ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x009b632fu, 3u, 0x344ddcull, 0x0ull);
    {   /* 009b632f FMUL double ptr [EBP + 0x34] */
        double v_ = rdf64((c->r[5] + 0x34u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009b6332u, 2u, 0xc1deull, 0x0ull);
    {   /* 009b6332 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x009b6334u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009b6334 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009b633au, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009b633a FNSTSW AX */
    s3_instruction(c, 0x009b633cu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009b633c SAHF */
    s3_instruction(c, 0x009b633du, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009b6347; }  /* 009b633d JB 0x9b6347 */
    s3_instruction(c, 0x009b633fu, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009b633f FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009b6345u, 2u, 0x6ebull, 0x0ull);
    goto L_009b634d;  /* 009b6345 JMP 0x9b634d */
L_009b6347: ;
    s3_instruction(c, 0x009b6347u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009b6347 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009b634d: ;
    s3_instruction(c, 0x009b634du, 5u, 0xabcc6e8ull, 0x0ull);
    {   /* 009b634d CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b6352u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009b6352u);
    s3_instruction(c, 0x009b6352u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 009b6352 MOV dword ptr [EDI],EAX */
L_009b6354: ;
    s3_instruction(c, 0x009b6354u, 3u, 0x145d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 009b6354 MOV EBX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x009b6357u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009b6357 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b6359u, 2u, 0x5874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b63b3; }  /* 009b6359 JE 0x9b63b3 */
    s3_instruction(c, 0x009b635bu, 6u, 0x84b6ffull, 0x0ull);
    {   /* 009b635b PUSH dword ptr [ESI + 0x84] */
        uint32_t v_ = rd32((c->r[6] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6361u, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 009b6361 LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x009b6364u, 1u, 0x50ull, 0x0ull);
    {   /* 009b6364 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6365u, 5u, 0xffb82fcee8ull, 0x0ull);
    {   /* 009b6365 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b636au);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b636au);
    s3_instruction(c, 0x009b636au, 3u, 0xf05dddull, 0x0ull);
    {   /* 009b636a FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b636du, 3u, 0x2476ffull, 0x0ull);
    {   /* 009b636d PUSH dword ptr [ESI + 0x24] */
        uint32_t v_ = rd32((c->r[6] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6370u, 3u, 0x147e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x14u);  /* 009b6370 LEA EDI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009b6373u, 1u, 0x57ull, 0x0ull);
    {   /* 009b6373 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6374u, 5u, 0xffb82fbfe8ull, 0x0ull);
    {   /* 009b6374 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b6379u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b6379u);
    s3_instruction(c, 0x009b6379u, 3u, 0xf85dddull, 0x0ull);
    {   /* 009b6379 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b637cu, 3u, 0x1077ffull, 0x0ull);
    {   /* 009b637c PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b637fu, 1u, 0x57ull, 0x0ull);
    {   /* 009b637f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6380u, 5u, 0xffb82fb3e8ull, 0x0ull);
    {   /* 009b6380 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b6385u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b6385u);
    s3_instruction(c, 0x009b6385u, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 009b6385 FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009b6388u, 3u, 0xf865dcull, 0x0ull);
    {   /* 009b6388 FSUB double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009b638bu, 3u, 0x18c483ull, 0x0ull);
    {   /* 009b638b ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x009b638eu, 3u, 0x344ddcull, 0x0ull);
    {   /* 009b638e FMUL double ptr [EBP + 0x34] */
        double v_ = rdf64((c->r[5] + 0x34u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009b6391u, 2u, 0xc1deull, 0x0ull);
    {   /* 009b6391 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x009b6393u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009b6393 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009b6399u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009b6399 FNSTSW AX */
    s3_instruction(c, 0x009b639bu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009b639b SAHF */
    s3_instruction(c, 0x009b639cu, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009b63a6; }  /* 009b639c JB 0x9b63a6 */
    s3_instruction(c, 0x009b639eu, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009b639e FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009b63a4u, 2u, 0x6ebull, 0x0ull);
    goto L_009b63ac;  /* 009b63a4 JMP 0x9b63ac */
L_009b63a6: ;
    s3_instruction(c, 0x009b63a6u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009b63a6 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009b63ac: ;
    s3_instruction(c, 0x009b63acu, 5u, 0xabc67e8ull, 0x0ull);
    {   /* 009b63ac CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b63b1u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009b63b1u);
    s3_instruction(c, 0x009b63b1u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 009b63b1 MOV dword ptr [EBX],EAX */
L_009b63b3: ;
    s3_instruction(c, 0x009b63b3u, 3u, 0x187d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x18u));  /* 009b63b3 MOV EDI,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x009b63b6u, 2u, 0xff85ull, 0x0ull);
    {   /* 009b63b6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b63b8u, 2u, 0x5e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b6418; }  /* 009b63b8 JE 0x9b6418 */
    s3_instruction(c, 0x009b63bau, 6u, 0x9cb6ffull, 0x0ull);
    {   /* 009b63ba PUSH dword ptr [ESI + 0x9c] */
        uint32_t v_ = rd32((c->r[6] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b63c0u, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 009b63c0 LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x009b63c3u, 3u, 0x18c083ull, 0x0ull);
    {   /* 009b63c3 ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x009b63c6u, 1u, 0x50ull, 0x0ull);
    {   /* 009b63c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b63c7u, 5u, 0xffb82f6ce8ull, 0x0ull);
    {   /* 009b63c7 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b63ccu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b63ccu);
    s3_instruction(c, 0x009b63ccu, 3u, 0xf05dddull, 0x0ull);
    {   /* 009b63cc FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b63cfu, 3u, 0x3c76ffull, 0x0ull);
    {   /* 009b63cf PUSH dword ptr [ESI + 0x3c] */
        uint32_t v_ = rd32((c->r[6] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b63d2u, 3u, 0x2c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2cu);  /* 009b63d2 LEA EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x009b63d5u, 1u, 0x50ull, 0x0ull);
    {   /* 009b63d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b63d6u, 5u, 0xffb82f5de8ull, 0x0ull);
    {   /* 009b63d6 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b63dbu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b63dbu);
    s3_instruction(c, 0x009b63dbu, 3u, 0xf85dddull, 0x0ull);
    {   /* 009b63db FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b63deu, 3u, 0x3c76ffull, 0x0ull);
    {   /* 009b63de PUSH dword ptr [ESI + 0x3c] */
        uint32_t v_ = rd32((c->r[6] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b63e1u, 3u, 0x2cc683ull, 0x0ull);
    {   /* 009b63e1 ADD ESI,0x2c */
        uint32_t a_ = c->r[6], b_ = 0x2cu;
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
    s3_instruction(c, 0x009b63e4u, 1u, 0x56ull, 0x0ull);
    {   /* 009b63e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b63e5u, 5u, 0xffb82f4ee8ull, 0x0ull);
    {   /* 009b63e5 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b63eau);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b63eau);
    s3_instruction(c, 0x009b63eau, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 009b63ea FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009b63edu, 3u, 0xf865dcull, 0x0ull);
    {   /* 009b63ed FSUB double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009b63f0u, 3u, 0x18c483ull, 0x0ull);
    {   /* 009b63f0 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x009b63f3u, 3u, 0x344ddcull, 0x0ull);
    {   /* 009b63f3 FMUL double ptr [EBP + 0x34] */
        double v_ = rdf64((c->r[5] + 0x34u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009b63f6u, 2u, 0xc1deull, 0x0ull);
    {   /* 009b63f6 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x009b63f8u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009b63f8 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009b63feu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009b63fe FNSTSW AX */
    s3_instruction(c, 0x009b6400u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009b6400 SAHF */
    s3_instruction(c, 0x009b6401u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009b640b; }  /* 009b6401 JB 0x9b640b */
    s3_instruction(c, 0x009b6403u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009b6403 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009b6409u, 2u, 0x6ebull, 0x0ull);
    goto L_009b6411;  /* 009b6409 JMP 0x9b6411 */
L_009b640b: ;
    s3_instruction(c, 0x009b640bu, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009b640b FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009b6411: ;
    s3_instruction(c, 0x009b6411u, 5u, 0xabc02e8ull, 0x0ull);
    {   /* 009b6411 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b6416u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009b6416u);
    s3_instruction(c, 0x009b6416u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 009b6416 MOV dword ptr [EDI],EAX */
L_009b6418: ;
    s3_instruction(c, 0x009b6418u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009b6418 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009b641a: ;
    s3_instruction(c, 0x009b641au, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 009b641a MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x009b641du, 2u, 0xc33bull, 0x0ull);
    {   /* 009b641d CMP EAX,EBX */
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
    s3_instruction(c, 0x009b641fu, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b6423; }  /* 009b641f JE 0x9b6423 */
    s3_instruction(c, 0x009b6421u, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 009b6421 MOV dword ptr [EAX],EBX */
L_009b6423: ;
    s3_instruction(c, 0x009b6423u, 3u, 0x20458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x20u));  /* 009b6423 MOV EAX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x009b6426u, 2u, 0xc33bull, 0x0ull);
    {   /* 009b6426 CMP EAX,EBX */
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
    s3_instruction(c, 0x009b6428u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b642c; }  /* 009b6428 JE 0x9b642c */
    s3_instruction(c, 0x009b642au, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 009b642a MOV dword ptr [EAX],EBX */
L_009b642c: ;
    s3_instruction(c, 0x009b642cu, 3u, 0x24458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x24u));  /* 009b642c MOV EAX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x009b642fu, 2u, 0xc33bull, 0x0ull);
    {   /* 009b642f CMP EAX,EBX */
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
    s3_instruction(c, 0x009b6431u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b6437; }  /* 009b6431 JE 0x9b6437 */
    s3_instruction(c, 0x009b6433u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009b6433 FLDZ */
    s3_instruction(c, 0x009b6435u, 2u, 0x18ddull, 0x0ull);
    {   /* 009b6435 FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
L_009b6437: ;
    s3_instruction(c, 0x009b6437u, 3u, 0x285d39ull, 0x0ull);
    {   /* 009b6437 CMP dword ptr [EBP + 0x28],EBX */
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
    s3_instruction(c, 0x009b643au, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b6440; }  /* 009b643a JE 0x9b6440 */
    s3_instruction(c, 0x009b643cu, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009b643c FLDZ */
    s3_instruction(c, 0x009b643eu, 2u, 0x18ddull, 0x0ull);
    {   /* 009b643e FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
L_009b6440: ;
    s3_instruction(c, 0x009b6440u, 2u, 0xc033ull, 0x0ull);
    {   /* 009b6440 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009b6442: ;
    s3_instruction(c, 0x009b6442u, 1u, 0x5full, 0x0ull);
    {   /* 009b6442 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009b6443u, 1u, 0x5eull, 0x0ull);
    {   /* 009b6443 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009b6444u, 1u, 0x5bull, 0x0ull);
    {   /* 009b6444 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009b6445u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009b6445 LEAVE */
    s3_instruction(c, 0x009b6446u, 3u, 0x34c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 56u; recomp_return(c); return;  /* 009b6446 RET 0x34 */
}
void fn_009b6449(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b6449u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 009b6449 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b644du, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 009b644d MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009b6451u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 009b6451 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6455u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009b6455 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009b6457u, 1u, 0x50ull, 0x0ull);
    {   /* 009b6457 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6458u, 3u, 0x4051ffull, 0x0ull);
    {   /* 009b6458 CALL dword ptr [ECX + 0x40] */
        uint32_t t_ = rd32((c->r[1] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x9b645bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009b645bu);
    s3_instruction(c, 0x009b645bu, 3u, 0x2cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 48u; recomp_return(c); return;  /* 009b645b RET 0x2c */
}
void fn_009b645e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b645eu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 009b645e PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b6462u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 009b6462 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009b6466u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 009b6466 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b646au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009b646a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009b646cu, 1u, 0x50ull, 0x0ull);
    {   /* 009b646c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b646du, 3u, 0x4451ffull, 0x0ull);
    {   /* 009b646d CALL dword ptr [ECX + 0x44] */
        uint32_t t_ = rd32((c->r[1] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x9b6470u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009b6470u);
    s3_instruction(c, 0x009b6470u, 3u, 0x2cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 48u; recomp_return(c); return;  /* 009b6470 RET 0x2c */
}
void fn_009b6473(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b6473u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009b6473 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009b6478u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 009b6478 RET 0x18 */
}
void fn_009b647b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b647bu, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009b647b MOV EAX,0x80004001 */
    s3_instruction(c, 0x009b6480u, 3u, 0x34c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 56u; recomp_return(c); return;  /* 009b6480 RET 0x34 */
}
void fn_009b6483(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b6483u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009b6483 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009b6488u, 3u, 0x1cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 009b6488 RET 0x1c */
}
void fn_009b648b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b648bu, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009b648b MOV EAX,0x80004001 */
    s3_instruction(c, 0x009b6490u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009b6490 RET 0x8 */
}
void fn_009b6493(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b6493u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009b6493 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009b6498u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009b6498 RET 0x8 */
}
void fn_009b649b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b649bu, 5u, 0x80004005b8ull, 0x0ull);
    c->r[0] = 0x80004005u;  /* 009b649b MOV EAX,0x80004005 */
    s3_instruction(c, 0x009b64a0u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009b64a0 RET 0xc */
}
