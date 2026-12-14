#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009d4cb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d4cb5u, 1u, 0x56ull, 0x0ull);
    {   /* 009d4cb5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4cb6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d4cb6 MOV ESI,ECX */
    s3_instruction(c, 0x009d4cb8u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 009d4cb8 CALL 0x9d4cd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4cbdu);
        recomp_call(c, 0x9d4cd9u);
    }
    s3_verify_return(c, 0x009d4cbdu);
    s3_instruction(c, 0x009d4cbdu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009d4cbd TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d4cc2u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d4cd2; }  /* 009d4cc2 JE 0x9d4cd2 */
    s3_instruction(c, 0x009d4cc4u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009d4cc4 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009d4cc7u, 1u, 0x50ull, 0x0ull);
    {   /* 009d4cc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4cc8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009d4cc8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009d4ccdu, 5u, 0xffa2e51be8ull, 0x0ull);
    {   /* 009d4ccd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4cd2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009d4cd2u);
L_009d4cd2: ;
    s3_instruction(c, 0x009d4cd2u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009d4cd2 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009d4cd5u, 1u, 0x5eull, 0x0ull);
    {   /* 009d4cd5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d4cd6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d4cd6 RET 0x4 */
}
void fn_009d5b83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5b83u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5b83 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5b88u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d5b88 RET 0x4 */
}
void fn_009d5b8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5b8bu, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5b8b MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5b90u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009d5b90 RET 0x10 */
}
void fn_009d5b93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5b93u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 009d5b93 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009d5b97u, 3u, 0x2083ull, 0x0ull);
    {   /* 009d5b97 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5b9au, 5u, 0x80004002b8ull, 0x0ull);
    c->r[0] = 0x80004002u;  /* 009d5b9a MOV EAX,0x80004002 */
    s3_instruction(c, 0x009d5b9fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d5b9f RET 0x8 */
}
void fn_009d5ba2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5ba2u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5ba2 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5ba7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d5ba7 RET 0x4 */
}
void fn_009d5baa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5baau, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5baa MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5bafu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d5baf RET 0x8 */
}
void fn_009d5bb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5bb2u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5bb2 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5bb7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d5bb7 RET 0x4 */
}
void fn_009d5bba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5bbau, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 009d5bba MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009d5bbeu, 3u, 0x1c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1cu));  /* 009d5bbe MOV EAX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x009d5bc1u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 009d5bc1 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009d5bc5u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 009d5bc5 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x009d5bc7u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d5bc7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5bc9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d5bc9 RET 0x8 */
}
void fn_009d5bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5bccu, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5bcc MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5bd1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d5bd1 RET 0x8 */
}
void fn_009d5bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5bd4u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d5bd4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5bd6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d5bd6 RET 0x4 */
}
void fn_009d5bd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5bd9u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d5bd9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5bdbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d5bdb RET 0x4 */
}
void fn_009d5bde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5bdeu, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5bde MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5be3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d5be3 RET 0x4 */
}
void fn_009d5be6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5be6u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5be6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5be7u, 4u, 0x142474ffull, 0x0ull);
    {   /* 009d5be7 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5bebu, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 009d5beb MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x009d5befu, 3u, 0x1c76ffull, 0x0ull);
    {   /* 009d5bef PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5bf2u, 6u, 0xbf047415ffull, 0x0ull);
    {   /* 009d5bf2 CALL dword ptr [0xbf0474] */
        uint32_t t_ = rd32(0xbf0474u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d5bf8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5bf8u);
    s3_instruction(c, 0x009d5bf8u, 4u, 0x182474ffull, 0x0ull);
    {   /* 009d5bf8 PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5bfcu, 3u, 0x1c76ffull, 0x0ull);
    {   /* 009d5bfc PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5bffu, 6u, 0xbf047415ffull, 0x0ull);
    {   /* 009d5bff CALL dword ptr [0xbf0474] */
        uint32_t t_ = rd32(0xbf0474u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d5c05u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5c05u);
    s3_instruction(c, 0x009d5c05u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d5c05 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5c07u, 1u, 0x5eull, 0x0ull);
    {   /* 009d5c07 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d5c08u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 009d5c08 RET 0x18 */
}
void fn_009d5c0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5c0bu, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5c0b MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5c10u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009d5c10 RET 0xc */
}
void fn_009d5c13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5c13u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5c13 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5c18u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d5c18 RET 0x8 */
}
void fn_009d5c1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5c1bu, 2u, 0xc033ull, 0x0ull);
    {   /* 009d5c1b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5c1du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d5c1d RET 0x4 */
}
void fn_009d5c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5c20u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5c20 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5c25u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d5c25 RET 0x4 */
}
void fn_009d5c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5c28u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5c28 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5c2du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d5c2d RET 0x4 */
}
void fn_009d5c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5c30u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5c30 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5c35u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d5c35 RET 0x8 */
}
void fn_009d5c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5c38u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5c38 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5c3du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d5c3d RET 0x8 */
}
void fn_009d5c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5c40u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5c40 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5c45u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009d5c45 RET 0xc */
}
void fn_009d5c48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5c48u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5c48 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5c4du, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009d5c4d RET 0xc */
}
void fn_009d5c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5c50u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 009d5c50 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009d5c54u, 3u, 0x2083ull, 0x0ull);
    {   /* 009d5c54 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5c57u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5c57 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5c5cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d5c5c RET 0x8 */
}
void fn_009d5c5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5c5fu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 009d5c5f MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009d5c63u, 6u, 0x1400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x14u));  /* 009d5c63 MOV dword ptr [EAX],0x14 */
    s3_instruction(c, 0x009d5c69u, 7u, 0x1001f0440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1001fu));  /* 009d5c69 MOV dword ptr [EAX + 0x4],0x1001f */
    s3_instruction(c, 0x009d5c70u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d5c70 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5c72u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d5c72 RET 0x8 */
}
void fn_009d5c75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5c75u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5c75 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5c7au, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009d5c7a RET 0xc */
}
void fn_009d5c7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5c7du, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5c7d MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5c82u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d5c82 RET 0x4 */
}
void fn_009d5c85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5c85u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5c85 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5c8au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d5c8a RET 0x8 */
}
void fn_009d5c8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5c8du, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5c8d MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5c92u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d5c92 RET 0x8 */
}
void fn_009d5c95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5c95u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5c95 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5c9au, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009d5c9a RET 0x10 */
}
void fn_009d5c9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5c9du, 2u, 0xc033ull, 0x0ull);
    {   /* 009d5c9d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5c9fu, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 009d5c9f RET 0x14 */
}
void fn_009d5ca2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5ca2u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5ca2 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5ca7u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 009d5ca7 RET 0x18 */
}
void fn_009d5caa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5caau, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5caa MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5cafu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009d5caf RET 0x10 */
}
void fn_009d5cb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5cb2u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5cb2 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5cb7u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009d5cb7 RET 0x10 */
}
void fn_009d5cba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5cbau, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5cba MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5cbfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d5cbf RET 0x4 */
}
void fn_009d5cc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5cc2u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d5cc2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5cc4u, 3u, 0x20c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 36u; recomp_return(c); return;  /* 009d5cc4 RET 0x20 */
}
void fn_009d5cc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5cc7u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d5cc7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5cc9u, 3u, 0x20c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 36u; recomp_return(c); return;  /* 009d5cc9 RET 0x20 */
}
void fn_009d5ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5cccu, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5ccc MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5cd1u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 009d5cd1 RET 0x18 */
}
void fn_009d5cd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5cd4u, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5cd4 MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5cd9u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009d5cd9 RET 0x10 */
}
void fn_009d5cdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5cdcu, 5u, 0x80004001b8ull, 0x0ull);
    c->r[0] = 0x80004001u;  /* 009d5cdc MOV EAX,0x80004001 */
    s3_instruction(c, 0x009d5ce1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d5ce1 RET 0x8 */
}
void fn_009d621f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d621fu, 1u, 0x56ull, 0x0ull);
    {   /* 009d621f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6220u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d6220 MOV ESI,ECX */
    s3_instruction(c, 0x009d6222u, 6u, 0xb3ed9806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ed98u));  /* 009d6222 MOV dword ptr [ESI],0xb3ed98 */
    s3_instruction(c, 0x009d6228u, 5u, 0x247e8ull, 0x0ull);
    {   /* 009d6228 CALL 0x9d6474 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d622du);
        recomp_call(c, 0x9d6474u);
    }
    s3_verify_return(c, 0x009d622du);
    s3_instruction(c, 0x009d622du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009d622d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6232u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d623f; }  /* 009d6232 JE 0x9d623f */
    s3_instruction(c, 0x009d6234u, 1u, 0x56ull, 0x0ull);
    {   /* 009d6234 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6235u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009d6235 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009d623au, 5u, 0xffa2cfaee8ull, 0x0ull);
    {   /* 009d623a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9d623fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009d623fu);
L_009d623f: ;
    s3_instruction(c, 0x009d623fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009d623f MOV EAX,ESI */
    s3_instruction(c, 0x009d6241u, 1u, 0x5eull, 0x0ull);
    {   /* 009d6241 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d6242u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d6242 RET 0x4 */
}
void fn_009d76cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d76cfu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 009d76cf TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d76d4u, 1u, 0x56ull, 0x0ull);
    {   /* 009d76d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d76d5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d76d5 MOV ESI,ECX */
    s3_instruction(c, 0x009d76d7u, 6u, 0xb3eda406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3eda4u));  /* 009d76d7 MOV dword ptr [ESI],0xb3eda4 */
    s3_instruction(c, 0x009d76ddu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d76eb; }  /* 009d76dd JE 0x9d76eb */
    s3_instruction(c, 0x009d76dfu, 6u, 0xbf68c00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68c0u);  /* 009d76df MOV ECX,dword ptr [0xbf68c0] */
    s3_instruction(c, 0x009d76e5u, 1u, 0x56ull, 0x0ull);
    {   /* 009d76e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d76e6u, 5u, 0xffffff8be8ull, 0x0ull);
    {   /* 009d76e6 CALL 0x9d7676 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d76ebu);
        recomp_call(c, 0x9d7676u);
    }
    s3_verify_return(c, 0x009d76ebu);
L_009d76eb: ;
    s3_instruction(c, 0x009d76ebu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009d76eb MOV EAX,ESI */
    s3_instruction(c, 0x009d76edu, 1u, 0x5eull, 0x0ull);
    {   /* 009d76ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d76eeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d76ee RET 0x4 */
}
void fn_009d77ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d77aeu, 3u, 0xce983ull, 0x0ull);
    {   /* 009d77ae SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x009d77b1u, 5u, 0xffffff3be9ull, 0x0ull);
    c->eip = 0x9d77b1u; recomp_jump(c, 0x9d76f1u); return;  /* 009d77b1 JMP 0x9d76f1 */
}
void fn_009d77b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d77b6u, 6u, 0x5bce981ull, 0x0ull);
    {   /* 009d77b6 SUB ECX,0x5bc */
        uint32_t a_ = c->r[1], b_ = 0x5bcu;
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
    s3_instruction(c, 0x009d77bcu, 5u, 0xffffd4f4e9ull, 0x0ull);
    TAIL_FN(009d4cb5); return;  /* 009d77bc JMP 0x9d4cb5 */
}
void fn_009d79a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d79a6u, 1u, 0x56ull, 0x0ull);
    {   /* 009d79a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d79a7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d79a7 MOV ESI,ECX */
    s3_instruction(c, 0x009d79a9u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 009d79a9 CALL 0x9d79ca */
        c->r[4] -= 4; wr32(c->r[4], 0x9d79aeu);
        CALL_FN(009d79ca);
    }
    s3_verify_return(c, 0x009d79aeu);
    s3_instruction(c, 0x009d79aeu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009d79ae TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d79b3u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d79c3; }  /* 009d79b3 JE 0x9d79c3 */
    s3_instruction(c, 0x009d79b5u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009d79b5 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009d79b8u, 1u, 0x50ull, 0x0ull);
    {   /* 009d79b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d79b9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009d79b9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009d79beu, 5u, 0xffa2b82ae8ull, 0x0ull);
    {   /* 009d79be CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9d79c3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009d79c3u);
L_009d79c3: ;
    s3_instruction(c, 0x009d79c3u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009d79c3 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009d79c6u, 1u, 0x5eull, 0x0ull);
    {   /* 009d79c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d79c7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d79c7 RET 0x4 */
}
void fn_009d79ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d79cau, 5u, 0xae5ef1b8ull, 0x0ull);
    c->r[0] = 0xae5ef1u;  /* 009d79ca MOV EAX,0xae5ef1 */
    s3_instruction(c, 0x009d79cfu, 5u, 0x891c4e8ull, 0x0ull);
    {   /* 009d79cf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d79d4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d79d4u);
    s3_instruction(c, 0x009d79d4u, 1u, 0x51ull, 0x0ull);
    {   /* 009d79d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d79d5u, 1u, 0x56ull, 0x0ull);
    {   /* 009d79d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d79d6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d79d6 MOV ESI,ECX */
    s3_instruction(c, 0x009d79d8u, 7u, 0xb3ee08f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3ee08u));  /* 009d79d8 MOV dword ptr [ESI + -0x8],0xb3ee08 */
    s3_instruction(c, 0x009d79dfu, 7u, 0xb3edbcfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3edbcu));  /* 009d79df MOV dword ptr [ESI + -0x4],0xb3edbc */
    s3_instruction(c, 0x009d79e6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009d79e6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009d79e9u, 6u, 0xb3edb806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3edb8u));  /* 009d79e9 MOV dword ptr [ESI],0xb3edb8 */
    s3_instruction(c, 0x009d79efu, 6u, 0xdc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xdcu));  /* 009d79ef MOV EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x009d79f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d79f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d79f7u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 009d79f7 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009d79feu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d7a06; }  /* 009d79fe JE 0x9d7a06 */
    s3_instruction(c, 0x009d7a00u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d7a00 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d7a02u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7a02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7a03u, 3u, 0x851ffull, 0x0ull);
    {   /* 009d7a03 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d7a06u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d7a06u);
L_009d7a06: ;
    s3_instruction(c, 0x009d7a06u, 6u, 0xd8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd8u));  /* 009d7a06 MOV EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x009d7a0cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d7a0c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7a0eu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009d7a0e MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009d7a12u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d7a1a; }  /* 009d7a12 JE 0x9d7a1a */
    s3_instruction(c, 0x009d7a14u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d7a14 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d7a16u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7a16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7a17u, 3u, 0x851ffull, 0x0ull);
    {   /* 009d7a17 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d7a1au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d7a1au);
L_009d7a1a: ;
    s3_instruction(c, 0x009d7a1au, 6u, 0xd4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd4u));  /* 009d7a1a MOV EAX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x009d7a20u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d7a20 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7a22u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009d7a22 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009d7a26u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d7a2e; }  /* 009d7a26 JE 0x9d7a2e */
    s3_instruction(c, 0x009d7a28u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d7a28 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d7a2au, 1u, 0x50ull, 0x0ull);
    {   /* 009d7a2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7a2bu, 3u, 0x851ffull, 0x0ull);
    {   /* 009d7a2b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d7a2eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d7a2eu);
L_009d7a2e: ;
    s3_instruction(c, 0x009d7a2eu, 6u, 0xd0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd0u));  /* 009d7a2e MOV EAX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x009d7a34u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d7a34 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7a36u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009d7a36 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009d7a3au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d7a42; }  /* 009d7a3a JE 0x9d7a42 */
    s3_instruction(c, 0x009d7a3cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d7a3c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d7a3eu, 1u, 0x50ull, 0x0ull);
    {   /* 009d7a3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7a3fu, 3u, 0x851ffull, 0x0ull);
    {   /* 009d7a3f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d7a42u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d7a42u);
L_009d7a42: ;
    s3_instruction(c, 0x009d7a42u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 009d7a42 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7a47u, 2u, 0xa6aull, 0x0ull);
    {   /* 009d7a47 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7a49u, 2u, 0x46aull, 0x0ull);
    {   /* 009d7a49 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7a4bu, 6u, 0xa8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa8u);  /* 009d7a4b LEA EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x009d7a51u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7a51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7a52u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009d7a52 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009d7a56u, 5u, 0x8963de8ull, 0x0ull);
    {   /* 009d7a56 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7a5bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x009d7a5bu);
    s3_instruction(c, 0x009d7a5bu, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 009d7a5b LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x009d7a61u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009d7a61 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009d7a65u, 5u, 0xffa50ee7e8ull, 0x0ull);
    {   /* 009d7a65 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7a6au);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x009d7a6au);
    s3_instruction(c, 0x009d7a6au, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 009d7a6a LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x009d7a70u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009d7a70 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009d7a74u, 5u, 0xffa9c376e8ull, 0x0ull);
    {   /* 009d7a74 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7a79u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x009d7a79u);
    s3_instruction(c, 0x009d7a79u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 009d7a79 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x009d7a7fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009d7a7f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009d7a83u, 5u, 0xffa50e9de8ull, 0x0ull);
    {   /* 009d7a83 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7a88u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x009d7a88u);
    s3_instruction(c, 0x009d7a88u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 009d7a88 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x009d7a8eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d7a8e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d7a92u, 5u, 0xffa50e8ee8ull, 0x0ull);
    {   /* 009d7a92 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7a97u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x009d7a97u);
    s3_instruction(c, 0x009d7a97u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009d7a97 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7a9bu, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 009d7a9b LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x009d7a9eu, 5u, 0xffa50e82e8ull, 0x0ull);
    {   /* 009d7a9e CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7aa3u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x009d7aa3u);
    s3_instruction(c, 0x009d7aa3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d7aa3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7aa7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d7aa7 MOV ECX,ESI */
    s3_instruction(c, 0x009d7aa9u, 5u, 0xffa4c975e8ull, 0x0ull);
    {   /* 009d7aa9 CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7aaeu);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x009d7aaeu);
    s3_instruction(c, 0x009d7aaeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d7aae MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d7ab1u, 1u, 0x5eull, 0x0ull);
    {   /* 009d7ab1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d7ab2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d7ab2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d7ab9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d7ab9 LEAVE */
    s3_instruction(c, 0x009d7abau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d7aba RET */
}
void fn_009d8626(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d8626u, 1u, 0x56ull, 0x0ull);
    {   /* 009d8626 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8627u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d8627 MOV ESI,ECX */
    s3_instruction(c, 0x009d8629u, 6u, 0xb4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb4u);  /* 009d8629 LEA EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x009d862fu, 1u, 0x50ull, 0x0ull);
    {   /* 009d862f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8630u, 2u, 0x6aull, 0x0ull);
    {   /* 009d8630 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8632u, 5u, 0x144e8ull, 0x0ull);
    {   /* 009d8632 CALL 0x9d877b */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8637u);
        recomp_call(c, 0x9d877bu);
    }
    s3_verify_return(c, 0x009d8637u);
    s3_instruction(c, 0x009d8637u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009d8637 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009d8639u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d8639 MOV ECX,ESI */
    s3_instruction(c, 0x009d863bu, 3u, 0x4050ffull, 0x0ull);
    {   /* 009d863b CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d863eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d863eu);
    s3_instruction(c, 0x009d863eu, 2u, 0x6aull, 0x0ull);
    {   /* 009d863e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8640u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d8640 MOV ECX,ESI */
    s3_instruction(c, 0x009d8642u, 5u, 0x7e82e8ull, 0x0ull);
    {   /* 009d8642 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8647u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009d8647u);
    s3_instruction(c, 0x009d8647u, 1u, 0x5eull, 0x0ull);
    {   /* 009d8647 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d8648u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d8648 RET */
}
void fn_009d8ef5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d8ef5u, 1u, 0x56ull, 0x0ull);
    {   /* 009d8ef5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8ef6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 009d8ef6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8efau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d8efa MOV ESI,ECX */
    s3_instruction(c, 0x009d8efcu, 5u, 0xd7de8ull, 0x0ull);
    {   /* 009d8efc CALL 0x9d9c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8f01u);
        recomp_call(c, 0x9d9c7eu);
    }
    s3_verify_return(c, 0x009d8f01u);
    s3_instruction(c, 0x009d8f01u, 6u, 0xb4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb4u);  /* 009d8f01 LEA EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x009d8f07u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8f07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8f08u, 2u, 0x6aull, 0x0ull);
    {   /* 009d8f08 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8f0au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d8f0a MOV ECX,ESI */
    s3_instruction(c, 0x009d8f0cu, 5u, 0xfffff86ae8ull, 0x0ull);
    {   /* 009d8f0c CALL 0x9d877b */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8f11u);
        recomp_call(c, 0x9d877bu);
    }
    s3_verify_return(c, 0x009d8f11u);
    s3_instruction(c, 0x009d8f11u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009d8f11 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009d8f13u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d8f13 MOV ECX,ESI */
    s3_instruction(c, 0x009d8f15u, 3u, 0x4050ffull, 0x0ull);
    {   /* 009d8f15 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d8f18u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d8f18u);
    s3_instruction(c, 0x009d8f18u, 2u, 0x6aull, 0x0ull);
    {   /* 009d8f18 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8f1au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d8f1a MOV ECX,ESI */
    s3_instruction(c, 0x009d8f1cu, 5u, 0x75a8e8ull, 0x0ull);
    {   /* 009d8f1c CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8f21u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009d8f21u);
    s3_instruction(c, 0x009d8f21u, 1u, 0x5eull, 0x0ull);
    {   /* 009d8f21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d8f22u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d8f22 RET 0x4 */
}
void fn_009d9208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d9208u, 5u, 0xae610cb8ull, 0x0ull);
    c->r[0] = 0xae610cu;  /* 009d9208 MOV EAX,0xae610c */
    s3_instruction(c, 0x009d920du, 5u, 0x87986e8ull, 0x0ull);
    {   /* 009d920d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9212u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d9212u);
    s3_instruction(c, 0x009d9212u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009d9212 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009d9215u, 1u, 0x56ull, 0x0ull);
    {   /* 009d9215 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9216u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d9216 MOV ESI,ECX */
    s3_instruction(c, 0x009d9218u, 5u, 0x8a68ull, 0x0ull);
    {   /* 009d9218 PUSH 0x8a */
        uint32_t v_ = 0x8au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d921du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009d921d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009d9220u, 5u, 0xffd137a9e8ull, 0x0ull);
    {   /* 009d9220 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9225u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x009d9225u);
    s3_instruction(c, 0x009d9225u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009d9225 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9229u, 2u, 0x86aull, 0x0ull);
    {   /* 009d9229 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d922bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009d922b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009d922eu, 5u, 0xffa2d316e8ull, 0x0ull);
    {   /* 009d922e CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9233u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x009d9233u);
    s3_instruction(c, 0x009d9233u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 009d9233 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x009d9239u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009d9239 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009d923cu, 1u, 0x50ull, 0x0ull);
    {   /* 009d923c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d923du, 5u, 0xffabd139e8ull, 0x0ull);
    {   /* 009d923d CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9242u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x009d9242u);
    s3_instruction(c, 0x009d9242u, 3u, 0x875ffull, 0x0ull);
    {   /* 009d9242 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9245u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d9245 MOV ECX,ESI */
    s3_instruction(c, 0x009d9247u, 5u, 0xffa4b265e8ull, 0x0ull);
    {   /* 009d9247 CALL 0x4244b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d924cu);
        recomp_call(c, 0x4244b1u);
    }
    s3_verify_return(c, 0x009d924cu);
    s3_instruction(c, 0x009d924cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d924c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9250u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009d9250 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d9253u, 5u, 0xffa4fa99e8ull, 0x0ull);
    {   /* 009d9253 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9258u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x009d9258u);
    s3_instruction(c, 0x009d9258u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d9258 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d925bu, 1u, 0x5eull, 0x0ull);
    {   /* 009d925b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d925cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d925c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d9263u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d9263 LEAVE */
    s3_instruction(c, 0x009d9264u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d9264 RET 0x4 */
}
void fn_009d9ce9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d9ce9u, 1u, 0x56ull, 0x0ull);
    {   /* 009d9ce9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9ceau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d9cea MOV ESI,ECX */
    s3_instruction(c, 0x009d9cecu, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 009d9cec MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x009d9cf2u, 2u, 0xc985ull, 0x0ull);
    {   /* 009d9cf2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9cf4u, 6u, 0xb0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb0u);  /* 009d9cf4 LEA EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x009d9cfau, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9d0e; }  /* 009d9cfa JE 0x9d9d0e */
    s3_instruction(c, 0x009d9cfcu, 4u, 0x2fc7983ull, 0x0ull);
    {   /* 009d9cfc CMP dword ptr [ECX + -0x4],0x2 */
        uint32_t ad_ = (c->r[1] + 0xfffffffcu);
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
    s3_instruction(c, 0x009d9d00u, 2u, 0xc76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009d9d0e; }  /* 009d9d00 JBE 0x9d9d0e */
    s3_instruction(c, 0x009d9d02u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 009d9d02 MOV EAX,ECX */
    s3_instruction(c, 0x009d9d04u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d9d04 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9d06u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9d0b; }  /* 009d9d06 JE 0x9d9d0b */
    s3_instruction(c, 0x009d9d08u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009d9d08 MOV EAX,dword ptr [EAX + -0x4] */
L_009d9d0b: ;
    s3_instruction(c, 0x009d9d0bu, 1u, 0x48ull, 0x0ull);
    {   /* 009d9d0b DEC EAX */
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
    s3_instruction(c, 0x009d9d0cu, 2u, 0x2ebull, 0x0ull);
    goto L_009d9d10;  /* 009d9d0c JMP 0x9d9d10 */
L_009d9d0e: ;
    s3_instruction(c, 0x009d9d0eu, 2u, 0xc033ull, 0x0ull);
    {   /* 009d9d0e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d9d10: ;
    s3_instruction(c, 0x009d9d10u, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 009d9d10 MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x009d9d16u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9d16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9d17u, 5u, 0xffafe090e8ull, 0x0ull);
    {   /* 009d9d17 CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9d1cu);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x009d9d1cu);
    s3_instruction(c, 0x009d9d1cu, 6u, 0xb48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb4u));  /* 009d9d1c MOV ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x009d9d22u, 2u, 0xc985ull, 0x0ull);
    {   /* 009d9d22 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9d24u, 6u, 0xb4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb4u);  /* 009d9d24 LEA EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x009d9d2au, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9d40; }  /* 009d9d2a JE 0x9d9d40 */
    s3_instruction(c, 0x009d9d2cu, 4u, 0x4fc7983ull, 0x0ull);
    {   /* 009d9d2c CMP dword ptr [ECX + -0x4],0x4 */
        uint32_t ad_ = (c->r[1] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9d30u, 2u, 0xe76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009d9d40; }  /* 009d9d30 JBE 0x9d9d40 */
    s3_instruction(c, 0x009d9d32u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 009d9d32 MOV EAX,ECX */
    s3_instruction(c, 0x009d9d34u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d9d34 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9d36u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9d3b; }  /* 009d9d36 JE 0x9d9d3b */
    s3_instruction(c, 0x009d9d38u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009d9d38 MOV EAX,dword ptr [EAX + -0x4] */
L_009d9d3b: ;
    s3_instruction(c, 0x009d9d3bu, 3u, 0xfdc083ull, 0x0ull);
    {   /* 009d9d3b ADD EAX,-0x3 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffdu;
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
    s3_instruction(c, 0x009d9d3eu, 2u, 0x2ebull, 0x0ull);
    goto L_009d9d42;  /* 009d9d3e JMP 0x9d9d42 */
L_009d9d40: ;
    s3_instruction(c, 0x009d9d40u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d9d40 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d9d42: ;
    s3_instruction(c, 0x009d9d42u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 009d9d42 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x009d9d48u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9d48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9d49u, 5u, 0xffafe05ee8ull, 0x0ull);
    {   /* 009d9d49 CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9d4eu);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x009d9d4eu);
    s3_instruction(c, 0x009d9d4eu, 6u, 0x6048e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x604u));  /* 009d9d4e MOV ECX,dword ptr [ESI + 0x604] */
    s3_instruction(c, 0x009d9d54u, 2u, 0xc985ull, 0x0ull);
    {   /* 009d9d54 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9d56u, 6u, 0x604868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x604u);  /* 009d9d56 LEA EAX,dword ptr [ESI + 0x604] */
    s3_instruction(c, 0x009d9d5cu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9d72; }  /* 009d9d5c JE 0x9d9d72 */
    s3_instruction(c, 0x009d9d5eu, 4u, 0x5fc7983ull, 0x0ull);
    {   /* 009d9d5e CMP dword ptr [ECX + -0x4],0x5 */
        uint32_t ad_ = (c->r[1] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9d62u, 2u, 0xe76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009d9d72; }  /* 009d9d62 JBE 0x9d9d72 */
    s3_instruction(c, 0x009d9d64u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 009d9d64 MOV EAX,ECX */
    s3_instruction(c, 0x009d9d66u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d9d66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9d68u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9d6d; }  /* 009d9d68 JE 0x9d9d6d */
    s3_instruction(c, 0x009d9d6au, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009d9d6a MOV EAX,dword ptr [EAX + -0x4] */
L_009d9d6d: ;
    s3_instruction(c, 0x009d9d6du, 3u, 0xfcc083ull, 0x0ull);
    {   /* 009d9d6d ADD EAX,-0x4 */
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
    s3_instruction(c, 0x009d9d70u, 2u, 0x2ebull, 0x0ull);
    goto L_009d9d74;  /* 009d9d70 JMP 0x9d9d74 */
L_009d9d72: ;
    s3_instruction(c, 0x009d9d72u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d9d72 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d9d74: ;
    s3_instruction(c, 0x009d9d74u, 6u, 0x6008e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x600u));  /* 009d9d74 MOV ECX,dword ptr [ESI + 0x600] */
    s3_instruction(c, 0x009d9d7au, 1u, 0x50ull, 0x0ull);
    {   /* 009d9d7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9d7bu, 5u, 0xffafe02ce8ull, 0x0ull);
    {   /* 009d9d7b CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9d80u);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x009d9d80u);
    s3_instruction(c, 0x009d9d80u, 1u, 0x5eull, 0x0ull);
    {   /* 009d9d80 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d9d81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d9d81 RET */
}
void fn_009d9d82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d9d82u, 5u, 0xae62d0b8ull, 0x0ull);
    c->r[0] = 0xae62d0u;  /* 009d9d82 MOV EAX,0xae62d0 */
    s3_instruction(c, 0x009d9d87u, 5u, 0x86e0ce8ull, 0x0ull);
    {   /* 009d9d87 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9d8cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d9d8cu);
    s3_instruction(c, 0x009d9d8cu, 3u, 0x48ec83ull, 0x0ull);
    {   /* 009d9d8c SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x009d9d8fu, 1u, 0x53ull, 0x0ull);
    {   /* 009d9d8f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9d90u, 1u, 0x56ull, 0x0ull);
    {   /* 009d9d90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9d91u, 1u, 0x57ull, 0x0ull);
    {   /* 009d9d91 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9d92u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009d9d92 MOV EBX,ECX */
    s3_instruction(c, 0x009d9d94u, 6u, 0x9c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x9cu));  /* 009d9d94 MOV EAX,dword ptr [EBX + 0x9c] */
    s3_instruction(c, 0x009d9d9au, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 009d9d9a MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x009d9d9du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009d9d9d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9da1u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009d9da1 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009d9da4u, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 009d9da4 IMUL EAX,EAX,0x1c */
    s3_instruction(c, 0x009d9da7u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009d9da7 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009d9daau, 7u, 0xc9f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0xc9u));  /* 009d9daa MOV dword ptr [EBP + -0x10],0xc9 */
L_009d9db1: ;
    s3_instruction(c, 0x009d9db1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009d9db1 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d9db4u, 6u, 0xcc8339ull, 0x0ull);
    {   /* 009d9db4 CMP dword ptr [EBX + 0xcc],EAX */
        uint32_t ad_ = (c->r[3] + 0xccu);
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
    s3_instruction(c, 0x009d9dbau, 2u, 0x7e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d9e3a; }  /* 009d9dba JNE 0x9d9e3a */
    s3_instruction(c, 0x009d9dbcu, 2u, 0x36aull, 0x0ull);
    {   /* 009d9dbc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9dbeu, 5u, 0xff68ull, 0x0ull);
    {   /* 009d9dbe PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9dc3u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 009d9dc3 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009d9dc6u, 5u, 0xffa291e0e8ull, 0x0ull);
    {   /* 009d9dc6 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9dcbu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009d9dcbu);
    s3_instruction(c, 0x009d9dcbu, 6u, 0xc4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xc4u));  /* 009d9dcb MOV EAX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x009d9dd1u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009d9dd1 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009d9dd4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d9dd4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d9dd7u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d9dd7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9dd9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d9dd9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d9dddu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d9dec; }  /* 009d9ddd JNE 0x9d9dec */
    s3_instruction(c, 0x009d9ddfu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009d9ddf PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9de4u, 5u, 0x85ffbe8ull, 0x0ull);
    {   /* 009d9de4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9de9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d9de9u);
    s3_instruction(c, 0x009d9de9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d9de9 MOV EAX,dword ptr [EBP + 0x8] */
L_009d9dec: ;
    s3_instruction(c, 0x009d9decu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 009d9dec MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d9defu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d9def MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d9df1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009d9df1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009d9df4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009d9df4 MOV EDI,ESP */
    s3_instruction(c, 0x009d9df6u, 3u, 0xe075ffull, 0x0ull);
    {   /* 009d9df6 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9df9u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 009d9df9 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009d9dfcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009d9dfc MOVSD */
    s3_instruction(c, 0x009d9dfdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009d9dfd MOVSD */
    s3_instruction(c, 0x009d9dfeu, 3u, 0xfdc283ull, 0x0ull);
    {   /* 009d9dfe ADD EDX,-0x3 */
        uint32_t a_ = c->r[2], b_ = 0xfffffffdu;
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
    s3_instruction(c, 0x009d9e01u, 1u, 0x52ull, 0x0ull);
    {   /* 009d9e01 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9e02u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009d9e02 MOVSD */
    s3_instruction(c, 0x009d9e03u, 2u, 0x2c6aull, 0x0ull);
    {   /* 009d9e03 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9e05u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9e05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9e06u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 009d9e06 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x009d9e09u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009d9e09 MOVSD */
    s3_instruction(c, 0x009d9e0au, 6u, 0x8091ffull, 0x0ull);
    {   /* 009d9e0a CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d9e10u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d9e10u);
    s3_instruction(c, 0x009d9e10u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d9e10 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9e12u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d9e22; }  /* 009d9e12 JGE 0x9d9e22 */
    s3_instruction(c, 0x009d9e14u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009d9e14 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9e19u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 009d9e19 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9e1cu, 1u, 0x50ull, 0x0ull);
    {   /* 009d9e1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9e1du, 5u, 0x85fd0e8ull, 0x0ull);
    {   /* 009d9e1d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9e22u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009d9e22u);
L_009d9e22: ;
    s3_instruction(c, 0x009d9e22u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009d9e22 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9e26u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009d9e26 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009d9e29u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9e29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9e2au, 5u, 0xffa28aeee8ull, 0x0ull);
    {   /* 009d9e2a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9e2fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d9e2fu);
    s3_instruction(c, 0x009d9e2fu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d9e2f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9e31u, 1u, 0x59ull, 0x0ull);
    {   /* 009d9e31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d9e32u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d9e3a; }  /* 009d9e32 JGE 0x9d9e3a */
    s3_instruction(c, 0x009d9e34u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9e34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9e35u, 5u, 0x85faae8ull, 0x0ull);
    {   /* 009d9e35 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9e3au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d9e3au);
L_009d9e3a: ;
    s3_instruction(c, 0x009d9e3au, 6u, 0xb0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb0u));  /* 009d9e3a MOV EAX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x009d9e40u, 2u, 0xff33ull, 0x0ull);
    {   /* 009d9e40 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9e42u, 2u, 0xc73bull, 0x0ull);
    {   /* 009d9e42 CMP EAX,EDI */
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
    s3_instruction(c, 0x009d9e44u, 6u, 0x1e2840full, 0x0ull);
    if (c->eflags_zf) { goto L_009da02c; }  /* 009d9e44 JE 0x9da02c */
    s3_instruction(c, 0x009d9e4au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 009d9e4a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d9e4du, 3u, 0xfc483bull, 0x0ull);
    {   /* 009d9e4d CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x009d9e50u, 6u, 0x1d6830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009da02c; }  /* 009d9e50 JAE 0x9da02c */
    s3_instruction(c, 0x009d9e56u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009d9e56 MOV ESI,EAX */
    s3_instruction(c, 0x009d9e58u, 3u, 0xe47503ull, 0x0ull);
    {   /* 009d9e58 ADD ESI,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x009d9e5bu, 1u, 0x51ull, 0x0ull);
    {   /* 009d9e5b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9e5cu, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 009d9e5c MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009d9e5fu, 2u, 0xc73bull, 0x0ull);
    {   /* 009d9e5f CMP EAX,EDI */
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
    s3_instruction(c, 0x009d9e61u, 1u, 0x51ull, 0x0ull);
    {   /* 009d9e61 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9e62u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d9e62 MOV ECX,ESP */
    s3_instruction(c, 0x009d9e64u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009d9e64 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009d9e67u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 009d9e67 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x009d9e6au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9e76; }  /* 009d9e6a JE 0x9d9e76 */
    s3_instruction(c, 0x009d9e6cu, 3u, 0x4c083ull, 0x0ull);
    {   /* 009d9e6c ADD EAX,0x4 */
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
    s3_instruction(c, 0x009d9e6fu, 1u, 0x50ull, 0x0ull);
    {   /* 009d9e6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9e70u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 009d9e70 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x9d9e76u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d9e76u);
L_009d9e76: ;
    s3_instruction(c, 0x009d9e76u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009d9e76 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9e7au, 5u, 0xffa4e579e8ull, 0x0ull);
    {   /* 009d9e7a CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9e7fu);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x009d9e7fu);
    s3_instruction(c, 0x009d9e7fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d9e7f MOV ECX,EAX */
    s3_instruction(c, 0x009d9e81u, 5u, 0xffbf0332e8ull, 0x0ull);
    {   /* 009d9e81 CALL 0x5ca1b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9e86u);
        recomp_call(c, 0x5ca1b8u);
    }
    s3_verify_return(c, 0x009d9e86u);
    s3_instruction(c, 0x009d9e86u, 1u, 0x57ull, 0x0ull);
    {   /* 009d9e86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9e87u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9e87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9e88u, 1u, 0x57ull, 0x0ull);
    {   /* 009d9e88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9e89u, 1u, 0x57ull, 0x0ull);
    {   /* 009d9e89 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9e8au, 1u, 0x57ull, 0x0ull);
    {   /* 009d9e8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9e8bu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 009d9e8b LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009d9e8eu, 5u, 0xffa4e3b1e8ull, 0x0ull);
    {   /* 009d9e8e CALL 0x428244 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9e93u);
        recomp_call(c, 0x428244u);
    }
    s3_verify_return(c, 0x009d9e93u);
    s3_instruction(c, 0x009d9e93u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 009d9e93 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x009d9e95u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d9e95 MOV ECX,EAX */
    s3_instruction(c, 0x009d9e97u, 3u, 0x452ffull, 0x0ull);
    {   /* 009d9e97 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d9e9au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d9e9au);
    s3_instruction(c, 0x009d9e9au, 1u, 0x50ull, 0x0ull);
    {   /* 009d9e9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9e9bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009d9e9b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d9e9eu, 3u, 0x1fc083ull, 0x0ull);
    {   /* 009d9e9e ADD EAX,0x1f */
        uint32_t a_ = c->r[0], b_ = 0x1fu;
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
    s3_instruction(c, 0x009d9ea1u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9ea1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9ea2u, 2u, 0x96aull, 0x0ull);
    {   /* 009d9ea2 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9ea4u, 2u, 0x36ffull, 0x0ull);
    {   /* 009d9ea4 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9ea6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009d9ea6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d9ea9u, 1u, 0x51ull, 0x0ull);
    {   /* 009d9ea9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9eaau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d9eaa MOV ECX,ESP */
    s3_instruction(c, 0x009d9eacu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009d9eac MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009d9eafu, 1u, 0x50ull, 0x0ull);
    {   /* 009d9eaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9eb0u, 5u, 0xffa4e328e8ull, 0x0ull);
    {   /* 009d9eb0 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9eb5u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x009d9eb5u);
    s3_instruction(c, 0x009d9eb5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009d9eb5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9eb9u, 5u, 0xffa4e53ae8ull, 0x0ull);
    {   /* 009d9eb9 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9ebeu);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x009d9ebeu);
    s3_instruction(c, 0x009d9ebeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d9ebe MOV ECX,EAX */
    s3_instruction(c, 0x009d9ec0u, 5u, 0xffbfc593e8ull, 0x0ull);
    {   /* 009d9ec0 CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9ec5u);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x009d9ec5u);
    s3_instruction(c, 0x009d9ec5u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 009d9ec5 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009d9ec8u, 2u, 0xcf3bull, 0x0ull);
    {   /* 009d9ec8 CMP ECX,EDI */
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
    s3_instruction(c, 0x009d9ecau, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9ed3; }  /* 009d9eca JE 0x9d9ed3 */
    s3_instruction(c, 0x009d9eccu, 5u, 0xffa3145ae8ull, 0x0ull);
    {   /* 009d9ecc CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9ed1u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x009d9ed1u);
    s3_instruction(c, 0x009d9ed1u, 2u, 0x2ebull, 0x0ull);
    goto L_009d9ed5;  /* 009d9ed1 JMP 0x9d9ed5 */
L_009d9ed3: ;
    s3_instruction(c, 0x009d9ed3u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d9ed3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d9ed5: ;
    s3_instruction(c, 0x009d9ed5u, 2u, 0xff6aull, 0x0ull);
    {   /* 009d9ed5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9ed7u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9ed7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9ed8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009d9ed8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d9edbu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 009d9edb MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x009d9edeu, 5u, 0xffa3a734e8ull, 0x0ull);
    {   /* 009d9ede CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9ee3u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009d9ee3u);
    s3_instruction(c, 0x009d9ee3u, 5u, 0x8d68ull, 0x0ull);
    {   /* 009d9ee3 PUSH 0x8d */
        uint32_t v_ = 0x8du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9ee8u, 1u, 0x51ull, 0x0ull);
    {   /* 009d9ee8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9ee9u, 6u, 0xbc838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xbcu);  /* 009d9ee9 LEA EAX,dword ptr [EBX + 0xbc] */
    s3_instruction(c, 0x009d9eefu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d9eef MOV ECX,ESP */
    s3_instruction(c, 0x009d9ef1u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009d9ef1 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009d9ef4u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9ef4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9ef5u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009d9ef5 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009d9ef9u, 5u, 0xffa4e57fe8ull, 0x0ull);
    {   /* 009d9ef9 CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9efeu);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x009d9efeu);
    s3_instruction(c, 0x009d9efeu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009d9efe LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d9f01u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9f01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9f02u, 5u, 0xfffaedece8ull, 0x0ull);
    {   /* 009d9f02 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9f07u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x009d9f07u);
    s3_instruction(c, 0x009d9f07u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 009d9f07 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x009d9f0du, 3u, 0xcc483ull, 0x0ull);
    {   /* 009d9f0d ADD ESP,0xc */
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
    s3_instruction(c, 0x009d9f10u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009d9f10 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009d9f13u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9f13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9f14u, 2u, 0xd7ffull, 0x0ull);
    {   /* 009d9f14 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9d9f16u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d9f16u);
    s3_instruction(c, 0x009d9f16u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009d9f16 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009d9f19u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009d9f19 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9f1eu, 1u, 0x50ull, 0x0ull);
    {   /* 009d9f1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9f1fu, 5u, 0xffa28c68e8ull, 0x0ull);
    {   /* 009d9f1f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9f24u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009d9f24u);
    s3_instruction(c, 0x009d9f24u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d9f24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9f26u, 1u, 0x59ull, 0x0ull);
    {   /* 009d9f26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d9f27u, 1u, 0x59ull, 0x0ull);
    {   /* 009d9f27 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d9f28u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d9f30; }  /* 009d9f28 JGE 0x9d9f30 */
    s3_instruction(c, 0x009d9f2au, 1u, 0x50ull, 0x0ull);
    {   /* 009d9f2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9f2bu, 5u, 0x85eb4e8ull, 0x0ull);
    {   /* 009d9f2b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9f30u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d9f30u);
L_009d9f30: ;
    s3_instruction(c, 0x009d9f30u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009d9f30 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009d9f33u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9f33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9f34u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009d9f34 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009d9f38u, 2u, 0xd7ffull, 0x0ull);
    {   /* 009d9f38 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9d9f3au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d9f3au);
    s3_instruction(c, 0x009d9f3au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009d9f3a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009d9f3du, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009d9f3d PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9f42u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9f42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9f43u, 5u, 0xffa28c44e8ull, 0x0ull);
    {   /* 009d9f43 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9f48u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009d9f48u);
    s3_instruction(c, 0x009d9f48u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d9f48 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9f4au, 1u, 0x59ull, 0x0ull);
    {   /* 009d9f4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d9f4bu, 1u, 0x59ull, 0x0ull);
    {   /* 009d9f4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d9f4cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d9f54; }  /* 009d9f4c JGE 0x9d9f54 */
    s3_instruction(c, 0x009d9f4eu, 1u, 0x50ull, 0x0ull);
    {   /* 009d9f4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9f4fu, 5u, 0x85e90e8ull, 0x0ull);
    {   /* 009d9f4f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9f54u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d9f54u);
L_009d9f54: ;
    s3_instruction(c, 0x009d9f54u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009d9f54 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009d9f57u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9f57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9f58u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009d9f58 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009d9f5bu, 1u, 0x50ull, 0x0ull);
    {   /* 009d9f5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9f5cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009d9f5c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d9f5fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009d9f5f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009d9f63u, 5u, 0xffa4e290e8ull, 0x0ull);
    {   /* 009d9f63 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9f68u);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x009d9f68u);
    s3_instruction(c, 0x009d9f68u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9f68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9f69u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009d9f69 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d9f6cu, 5u, 0xffa4e2b5e8ull, 0x0ull);
    {   /* 009d9f6c CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9f71u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009d9f71u);
    s3_instruction(c, 0x009d9f71u, 1u, 0x51ull, 0x0ull);
    {   /* 009d9f71 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9f72u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d9f72 MOV ECX,ESP */
    s3_instruction(c, 0x009d9f74u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009d9f74 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009d9f77u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9f77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9f78u, 5u, 0xffa4bb60e8ull, 0x0ull);
    {   /* 009d9f78 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9f7du);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009d9f7du);
    s3_instruction(c, 0x009d9f7du, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 009d9f7d MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d9f80u, 1u, 0x57ull, 0x0ull);
    {   /* 009d9f80 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9f81u, 2u, 0x326aull, 0x0ull);
    {   /* 009d9f81 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9f83u, 6u, 0xbc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xbcu);  /* 009d9f83 LEA ECX,dword ptr [EBX + 0xbc] */
    s3_instruction(c, 0x009d9f89u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009d9f89 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009d9f8du, 5u, 0xffa4e516e8ull, 0x0ull);
    {   /* 009d9f8d CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9f92u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x009d9f92u);
    s3_instruction(c, 0x009d9f92u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d9f92 MOV ECX,EAX */
    s3_instruction(c, 0x009d9f94u, 5u, 0xffa4d19fe8ull, 0x0ull);
    {   /* 009d9f94 CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9f99u);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x009d9f99u);
    s3_instruction(c, 0x009d9f99u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009d9f99 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009d9f9cu, 1u, 0x50ull, 0x0ull);
    {   /* 009d9f9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9f9du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009d9f9d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009d9fa1u, 5u, 0xffa28977e8ull, 0x0ull);
    {   /* 009d9fa1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9fa6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d9fa6u);
    s3_instruction(c, 0x009d9fa6u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d9fa6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9fa8u, 1u, 0x59ull, 0x0ull);
    {   /* 009d9fa8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d9fa9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d9fb1; }  /* 009d9fa9 JGE 0x9d9fb1 */
    s3_instruction(c, 0x009d9fabu, 1u, 0x50ull, 0x0ull);
    {   /* 009d9fab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9facu, 5u, 0x85e33e8ull, 0x0ull);
    {   /* 009d9fac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9fb1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d9fb1u);
L_009d9fb1: ;
    s3_instruction(c, 0x009d9fb1u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009d9fb1 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009d9fb4u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9fb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9fb5u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009d9fb5 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009d9fb9u, 5u, 0xffa2895fe8ull, 0x0ull);
    {   /* 009d9fb9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9fbeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d9fbeu);
    s3_instruction(c, 0x009d9fbeu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d9fbe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9fc0u, 1u, 0x59ull, 0x0ull);
    {   /* 009d9fc0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d9fc1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d9fc9; }  /* 009d9fc1 JGE 0x9d9fc9 */
    s3_instruction(c, 0x009d9fc3u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9fc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9fc4u, 5u, 0x85e1be8ull, 0x0ull);
    {   /* 009d9fc4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9fc9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d9fc9u);
L_009d9fc9: ;
    s3_instruction(c, 0x009d9fc9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009d9fc9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009d9fcbu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009d9fcb CDQ */
    s3_instruction(c, 0x009d9fccu, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 009d9fcc MOV ECX,0xf4240 */
    s3_instruction(c, 0x009d9fd1u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9d9fd1u);  /* 009d9fd1 IDIV ECX */
    s3_instruction(c, 0x009d9fd3u, 3u, 0x2f883ull, 0x0ull);
    {   /* 009d9fd3 CMP EAX,0x2 */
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
    s3_instruction(c, 0x009d9fd6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9fe2; }  /* 009d9fd6 JE 0x9d9fe2 */
    s3_instruction(c, 0x009d9fd8u, 3u, 0x3f883ull, 0x0ull);
    {   /* 009d9fd8 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9fdbu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9fe2; }  /* 009d9fdb JE 0x9d9fe2 */
    s3_instruction(c, 0x009d9fddu, 3u, 0x4f883ull, 0x0ull);
    {   /* 009d9fdd CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9fe0u, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009da020; }  /* 009d9fe0 JNE 0x9da020 */
L_009d9fe2: ;
    s3_instruction(c, 0x009d9fe2u, 3u, 0x18768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x18u));  /* 009d9fe2 MOV ESI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009d9fe5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009d9fe5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009d9fe7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d9fe7 MOV ECX,ESI */
    s3_instruction(c, 0x009d9fe9u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009d9fe9 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d9fecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d9fecu);
    s3_instruction(c, 0x009d9fecu, 2u, 0x6aull, 0x0ull);
    {   /* 009d9fec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9feeu, 1u, 0x51ull, 0x0ull);
    {   /* 009d9fee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9fefu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009d9fef MOV ESI,EAX */
    s3_instruction(c, 0x009d9ff1u, 6u, 0xc0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xc0u);  /* 009d9ff1 LEA EAX,dword ptr [EBX + 0xc0] */
    s3_instruction(c, 0x009d9ff7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d9ff7 MOV ECX,ESP */
    s3_instruction(c, 0x009d9ff9u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009d9ff9 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009d9ffcu, 1u, 0x50ull, 0x0ull);
    {   /* 009d9ffc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9ffdu, 5u, 0xffa4e1c0e8ull, 0x0ull);
    {   /* 009d9ffd CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da002u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x009da002u);
    s3_instruction(c, 0x009da002u, 1u, 0x56ull, 0x0ull);
    {   /* 009da002 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da003u, 3u, 0x11c783ull, 0x0ull);
    {   /* 009da003 ADD EDI,0x11 */
        uint32_t a_ = c->r[7], b_ = 0x11u;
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
    s3_instruction(c, 0x009da006u, 1u, 0x57ull, 0x0ull);
    {   /* 009da006 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da007u, 2u, 0x76aull, 0x0ull);
    {   /* 009da007 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da009u, 1u, 0x51ull, 0x0ull);
    {   /* 009da009 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da00au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009da00a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009da00du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009da00d MOV ECX,ESP */
    s3_instruction(c, 0x009da00fu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009da00f MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009da012u, 1u, 0x50ull, 0x0ull);
    {   /* 009da012 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da013u, 5u, 0xffa4e1c5e8ull, 0x0ull);
    {   /* 009da013 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9da018u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x009da018u);
    s3_instruction(c, 0x009da018u, 5u, 0xfffae328e8ull, 0x0ull);
    {   /* 009da018 CALL 0x988345 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da01du);
        recomp_call(c, 0x988345u);
    }
    s3_verify_return(c, 0x009da01du);
    s3_instruction(c, 0x009da01du, 3u, 0x18c483ull, 0x0ull);
    {   /* 009da01d ADD ESP,0x18 */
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
L_009da020: ;
    s3_instruction(c, 0x009da020u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009da020 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da024u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009da024 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009da027u, 5u, 0xffa2c2b3e8ull, 0x0ull);
    {   /* 009da027 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9da02cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009da02cu);
L_009da02c: ;
    s3_instruction(c, 0x009da02cu, 4u, 0x1ce44583ull, 0x0ull);
    {   /* 009da02c ADD dword ptr [EBP + -0x1c],0x1c */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x1cu;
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
    s3_instruction(c, 0x009da030u, 4u, 0x28f04583ull, 0x0ull);
    {   /* 009da030 ADD dword ptr [EBP + -0x10],0x28 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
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
    s3_instruction(c, 0x009da034u, 3u, 0xe845ffull, 0x0ull);
    {   /* 009da034 INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x009da037u, 7u, 0x119f07d81ull, 0x0ull);
    {   /* 009da037 CMP dword ptr [EBP + -0x10],0x119 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x119u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da03eu, 6u, 0xfffffd6d8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_009d9db1; }  /* 009da03e JL 0x9d9db1 */
    s3_instruction(c, 0x009da044u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009da044 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009da047u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009da047 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da04bu, 2u, 0xc085ull, 0x0ull);
    {   /* 009da04b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da04du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009da055; }  /* 009da04d JE 0x9da055 */
    s3_instruction(c, 0x009da04fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009da04f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009da051u, 1u, 0x50ull, 0x0ull);
    {   /* 009da051 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da052u, 3u, 0x851ffull, 0x0ull);
    {   /* 009da052 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9da055u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009da055u);
L_009da055: ;
    s3_instruction(c, 0x009da055u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009da055 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009da058u, 1u, 0x5full, 0x0ull);
    {   /* 009da058 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009da059u, 1u, 0x5eull, 0x0ull);
    {   /* 009da059 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009da05au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009da05a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009da061u, 1u, 0x5bull, 0x0ull);
    {   /* 009da061 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009da062u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009da062 LEAVE */
    s3_instruction(c, 0x009da063u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009da063 RET 0x4 */
}
void fn_009da1f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009da1f3u, 1u, 0x55ull, 0x0ull);
    {   /* 009da1f3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da1f4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009da1f4 MOV EBP,ESP */
    s3_instruction(c, 0x009da1f6u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 009da1f6 SUB ESP,0x1c */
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
    s3_instruction(c, 0x009da1f9u, 1u, 0x53ull, 0x0ull);
    {   /* 009da1f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da1fau, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009da1fa MOV EBX,ECX */
    s3_instruction(c, 0x009da1fcu, 6u, 0x9c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x9cu));  /* 009da1fc MOV EAX,dword ptr [EBX + 0x9c] */
    s3_instruction(c, 0x009da202u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 009da202 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x009da205u, 1u, 0x56ull, 0x0ull);
    {   /* 009da205 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da206u, 1u, 0x57ull, 0x0ull);
    {   /* 009da206 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da207u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009da207 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009da20au, 7u, 0xc6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xc6u));  /* 009da20a MOV dword ptr [EBP + -0x4],0xc6 */
L_009da211: ;
    s3_instruction(c, 0x009da211u, 6u, 0xb0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb0u));  /* 009da211 MOV EAX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x009da217u, 2u, 0xc085ull, 0x0ull);
    {   /* 009da217 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da219u, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_009da2b9; }  /* 009da219 JE 0x9da2b9 */
    s3_instruction(c, 0x009da21fu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 009da21f MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009da222u, 3u, 0xfc483bull, 0x0ull);
    {   /* 009da222 CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x009da225u, 6u, 0x8e830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009da2b9; }  /* 009da225 JAE 0x9da2b9 */
    s3_instruction(c, 0x009da22bu, 7u, 0xc4bb83ull, 0x0ull);
    {   /* 009da22b CMP dword ptr [EBX + 0xc4],0x0 */
        uint32_t ad_ = (c->r[3] + 0xc4u);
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
    s3_instruction(c, 0x009da232u, 6u, 0xc4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xc4u);  /* 009da232 LEA ESI,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x009da238u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009da244; }  /* 009da238 JNE 0x9da244 */
    s3_instruction(c, 0x009da23au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009da23a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da23fu, 5u, 0x85ba0e8ull, 0x0ull);
    {   /* 009da23f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da244u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009da244u);
L_009da244: ;
    s3_instruction(c, 0x009da244u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 009da244 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x009da246u, 2u, 0xff85ull, 0x0ull);
    {   /* 009da246 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da248u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009da254; }  /* 009da248 JNE 0x9da254 */
    s3_instruction(c, 0x009da24au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009da24a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da24fu, 5u, 0x85b90e8ull, 0x0ull);
    {   /* 009da24f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da254u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009da254u);
L_009da254: ;
    s3_instruction(c, 0x009da254u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 009da254 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x009da256u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009da256 MOV ECX,EDI */
    s3_instruction(c, 0x009da258u, 5u, 0xffa316eae8ull, 0x0ull);
    {   /* 009da258 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da25du);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x009da25du);
    s3_instruction(c, 0x009da25du, 3u, 0xfc4503ull, 0x0ull);
    {   /* 009da25d ADD EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x009da260u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009da260 MOV ECX,ESI */
    s3_instruction(c, 0x009da262u, 1u, 0x50ull, 0x0ull);
    {   /* 009da262 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da263u, 5u, 0xffa316b8e8ull, 0x0ull);
    {   /* 009da263 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da268u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x009da268u);
    s3_instruction(c, 0x009da268u, 3u, 0x7c083ull, 0x0ull);
    {   /* 009da268 ADD EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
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
    s3_instruction(c, 0x009da26bu, 1u, 0x50ull, 0x0ull);
    {   /* 009da26b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da26cu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009da26c PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da26fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009da26f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009da272u, 2u, 0x76aull, 0x0ull);
    {   /* 009da272 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da274u, 1u, 0x50ull, 0x0ull);
    {   /* 009da274 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da275u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 009da275 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9da27bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009da27bu);
    s3_instruction(c, 0x009da27bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 009da27b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da27eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009da27e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009da281u, 3u, 0x875ffull, 0x0ull);
    {   /* 009da281 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da284u, 1u, 0x50ull, 0x0ull);
    {   /* 009da284 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da285u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009da285 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9da28bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009da28bu);
    s3_instruction(c, 0x009da28bu, 2u, 0xc085ull, 0x0ull);
    {   /* 009da28b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da28du, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009da2a4; }  /* 009da28d JNE 0x9da2a4 */
    s3_instruction(c, 0x009da28fu, 4u, 0x28fc4583ull, 0x0ull);
    {   /* 009da28f ADD dword ptr [EBP + -0x4],0x28 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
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
    s3_instruction(c, 0x009da293u, 3u, 0xf845ffull, 0x0ull);
    {   /* 009da293 INC dword ptr [EBP + -0x8] */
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
    s3_instruction(c, 0x009da296u, 7u, 0x116fc7d81ull, 0x0ull);
    {   /* 009da296 CMP dword ptr [EBP + -0x4],0x116 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x116u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da29du, 2u, 0x1a7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009da2b9; }  /* 009da29d JGE 0x9da2b9 */
    s3_instruction(c, 0x009da29fu, 5u, 0xffffff6de9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009da211;  /* 009da29f JMP 0x9da211 */
L_009da2a4: ;
    s3_instruction(c, 0x009da2a4u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 009da2a4 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009da2a7u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 009da2a7 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009da2aau, 2u, 0x16aull, 0x0ull);
    {   /* 009da2aa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da2acu, 1u, 0x58ull, 0x0ull);
    {   /* 009da2ac POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009da2adu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 009da2ad MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x009da2afu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 009da2af MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x009da2b2u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 009da2b2 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x009da2b4u, 5u, 0xc2e9ull, 0x0ull);
    goto L_009da37b;  /* 009da2b4 JMP 0x9da37b */
L_009da2b9: ;
    s3_instruction(c, 0x009da2b9u, 6u, 0xa4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa4u));  /* 009da2b9 MOV EAX,dword ptr [EBX + 0xa4] */
    s3_instruction(c, 0x009da2bfu, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 009da2bf MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x009da2c2u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009da2c2 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009da2c5u, 7u, 0x64fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x64u));  /* 009da2c5 MOV dword ptr [EBP + -0x4],0x64 */
    s3_instruction(c, 0x009da2ccu, 5u, 0xecbfull, 0x0ull);
    c->r[7] = 0xecu;  /* 009da2cc MOV EDI,0xec */
L_009da2d1: ;
    s3_instruction(c, 0x009da2d1u, 6u, 0xb4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb4u));  /* 009da2d1 MOV EAX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x009da2d7u, 2u, 0xc085ull, 0x0ull);
    {   /* 009da2d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da2d9u, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_009da379; }  /* 009da2d9 JE 0x9da379 */
    s3_instruction(c, 0x009da2dfu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 009da2df MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009da2e2u, 3u, 0xfc483bull, 0x0ull);
    {   /* 009da2e2 CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x009da2e5u, 6u, 0x8e830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009da379; }  /* 009da2e5 JAE 0x9da379 */
    s3_instruction(c, 0x009da2ebu, 7u, 0xc4bb83ull, 0x0ull);
    {   /* 009da2eb CMP dword ptr [EBX + 0xc4],0x0 */
        uint32_t ad_ = (c->r[3] + 0xc4u);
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
    s3_instruction(c, 0x009da2f2u, 6u, 0xc4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xc4u);  /* 009da2f2 LEA ESI,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x009da2f8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009da304; }  /* 009da2f8 JNE 0x9da304 */
    s3_instruction(c, 0x009da2fau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009da2fa PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da2ffu, 5u, 0x85ae0e8ull, 0x0ull);
    {   /* 009da2ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da304u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009da304u);
L_009da304: ;
    s3_instruction(c, 0x009da304u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009da304 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009da306u, 2u, 0xc085ull, 0x0ull);
    {   /* 009da306 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da308u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 009da308 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x009da30bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009da317; }  /* 009da30b JNE 0x9da317 */
    s3_instruction(c, 0x009da30du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009da30d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da312u, 5u, 0x85acde8ull, 0x0ull);
    {   /* 009da312 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da317u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009da317u);
L_009da317: ;
    s3_instruction(c, 0x009da317u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009da317 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009da31au, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 009da31a MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x009da31cu, 5u, 0xffa31626e8ull, 0x0ull);
    {   /* 009da31c CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da321u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x009da321u);
    s3_instruction(c, 0x009da321u, 3u, 0xfc4503ull, 0x0ull);
    {   /* 009da321 ADD EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x009da324u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009da324 MOV ECX,ESI */
    s3_instruction(c, 0x009da326u, 1u, 0x50ull, 0x0ull);
    {   /* 009da326 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da327u, 5u, 0xffa315f4e8ull, 0x0ull);
    {   /* 009da327 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da32cu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x009da32cu);
    s3_instruction(c, 0x009da32cu, 2u, 0xc703ull, 0x0ull);
    {   /* 009da32c ADD EAX,EDI */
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
    s3_instruction(c, 0x009da32eu, 1u, 0x50ull, 0x0ull);
    {   /* 009da32e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da32fu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009da32f PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da332u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009da332 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009da335u, 1u, 0x57ull, 0x0ull);
    {   /* 009da335 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da336u, 1u, 0x50ull, 0x0ull);
    {   /* 009da336 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da337u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 009da337 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9da33du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009da33du);
    s3_instruction(c, 0x009da33du, 3u, 0xc75ffull, 0x0ull);
    {   /* 009da33d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da340u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009da340 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009da343u, 3u, 0x875ffull, 0x0ull);
    {   /* 009da343 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da346u, 1u, 0x50ull, 0x0ull);
    {   /* 009da346 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da347u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009da347 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9da34du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009da34du);
    s3_instruction(c, 0x009da34du, 2u, 0xc085ull, 0x0ull);
    {   /* 009da34d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da34fu, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009da366; }  /* 009da34f JNE 0x9da366 */
    s3_instruction(c, 0x009da351u, 4u, 0x28fc4583ull, 0x0ull);
    {   /* 009da351 ADD dword ptr [EBP + -0x4],0x28 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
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
    s3_instruction(c, 0x009da355u, 3u, 0xf845ffull, 0x0ull);
    {   /* 009da355 INC dword ptr [EBP + -0x8] */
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
    s3_instruction(c, 0x009da358u, 7u, 0x104fc7d81ull, 0x0ull);
    {   /* 009da358 CMP dword ptr [EBP + -0x4],0x104 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x104u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da35fu, 2u, 0x187dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009da379; }  /* 009da35f JGE 0x9da379 */
    s3_instruction(c, 0x009da361u, 5u, 0xffffff6be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009da2d1;  /* 009da361 JMP 0x9da2d1 */
L_009da366: ;
    s3_instruction(c, 0x009da366u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 009da366 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009da369u, 3u, 0x2083ull, 0x0ull);
    {   /* 009da369 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da36cu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 009da36c MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x009da36fu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 009da36f MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009da372u, 2u, 0x16aull, 0x0ull);
    {   /* 009da372 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da374u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 009da374 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x009da376u, 1u, 0x58ull, 0x0ull);
    {   /* 009da376 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009da377u, 2u, 0x2ebull, 0x0ull);
    goto L_009da37b;  /* 009da377 JMP 0x9da37b */
L_009da379: ;
    s3_instruction(c, 0x009da379u, 2u, 0xc033ull, 0x0ull);
    {   /* 009da379 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009da37b: ;
    s3_instruction(c, 0x009da37bu, 1u, 0x5full, 0x0ull);
    {   /* 009da37b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009da37cu, 1u, 0x5eull, 0x0ull);
    {   /* 009da37c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009da37du, 1u, 0x5bull, 0x0ull);
    {   /* 009da37d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009da37eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009da37e LEAVE */
    s3_instruction(c, 0x009da37fu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009da37f RET 0x10 */
}
void fn_009da8ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009da8adu, 5u, 0xae652fb8ull, 0x0ull);
    c->r[0] = 0xae652fu;  /* 009da8ad MOV EAX,0xae652f */
    s3_instruction(c, 0x009da8b2u, 5u, 0x862e1e8ull, 0x0ull);
    {   /* 009da8b2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da8b7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009da8b7u);
    s3_instruction(c, 0x009da8b7u, 1u, 0x51ull, 0x0ull);
    {   /* 009da8b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da8b8u, 1u, 0x56ull, 0x0ull);
    {   /* 009da8b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da8b9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009da8b9 MOV ESI,ECX */
    s3_instruction(c, 0x009da8bbu, 7u, 0xb3ef30f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3ef30u));  /* 009da8bb MOV dword ptr [ESI + -0x8],0xb3ef30 */
    s3_instruction(c, 0x009da8c2u, 7u, 0xb3eee4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3eee4u));  /* 009da8c2 MOV dword ptr [ESI + -0x4],0xb3eee4 */
    s3_instruction(c, 0x009da8c9u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009da8c9 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009da8ccu, 6u, 0xb3eee006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3eee0u));  /* 009da8cc MOV dword ptr [ESI],0xb3eee0 */
    s3_instruction(c, 0x009da8d2u, 6u, 0xd88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd8u);  /* 009da8d2 LEA ECX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x009da8d8u, 7u, 0xdfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xdu));  /* 009da8d8 MOV dword ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009da8dfu, 5u, 0xfff0c2bfe8ull, 0x0ull);
    {   /* 009da8df CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da8e4u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x009da8e4u);
    s3_instruction(c, 0x009da8e4u, 6u, 0xc0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc0u));  /* 009da8e4 MOV EAX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x009da8eau, 2u, 0xc085ull, 0x0ull);
    {   /* 009da8ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da8ecu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 009da8ec MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x009da8f0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009da8f8; }  /* 009da8f0 JE 0x9da8f8 */
    s3_instruction(c, 0x009da8f2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009da8f2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009da8f4u, 1u, 0x50ull, 0x0ull);
    {   /* 009da8f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da8f5u, 3u, 0x851ffull, 0x0ull);
    {   /* 009da8f5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9da8f8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009da8f8u);
L_009da8f8: ;
    s3_instruction(c, 0x009da8f8u, 6u, 0xbc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbcu));  /* 009da8f8 MOV EAX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x009da8feu, 2u, 0xc085ull, 0x0ull);
    {   /* 009da8fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da900u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009da900 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009da904u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009da90c; }  /* 009da904 JE 0x9da90c */
    s3_instruction(c, 0x009da906u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009da906 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009da908u, 1u, 0x50ull, 0x0ull);
    {   /* 009da908 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da909u, 3u, 0x851ffull, 0x0ull);
    {   /* 009da909 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9da90cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009da90cu);
L_009da90c: ;
    s3_instruction(c, 0x009da90cu, 6u, 0xb8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb8u));  /* 009da90c MOV EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x009da912u, 2u, 0xc085ull, 0x0ull);
    {   /* 009da912 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da914u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009da914 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009da918u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009da920; }  /* 009da918 JE 0x9da920 */
    s3_instruction(c, 0x009da91au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009da91a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009da91cu, 1u, 0x50ull, 0x0ull);
    {   /* 009da91c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da91du, 3u, 0x851ffull, 0x0ull);
    {   /* 009da91d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9da920u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009da920u);
L_009da920: ;
    s3_instruction(c, 0x009da920u, 6u, 0xb4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb4u));  /* 009da920 MOV EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x009da926u, 2u, 0xc085ull, 0x0ull);
    {   /* 009da926 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da928u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009da928 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009da92cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009da934; }  /* 009da92c JE 0x9da934 */
    s3_instruction(c, 0x009da92eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009da92e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009da930u, 1u, 0x50ull, 0x0ull);
    {   /* 009da930 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da931u, 3u, 0x851ffull, 0x0ull);
    {   /* 009da931 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9da934u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009da934u);
L_009da934: ;
    s3_instruction(c, 0x009da934u, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 009da934 LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x009da93au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009da93a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009da93eu, 5u, 0x1875e8ull, 0x0ull);
    {   /* 009da93e CALL 0x9dc1b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da943u);
        recomp_call(c, 0x9dc1b8u);
    }
    s3_verify_return(c, 0x009da943u);
    s3_instruction(c, 0x009da943u, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 009da943 LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x009da949u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009da949 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009da94du, 5u, 0x1866e8ull, 0x0ull);
    {   /* 009da94d CALL 0x9dc1b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da952u);
        recomp_call(c, 0x9dc1b8u);
    }
    s3_verify_return(c, 0x009da952u);
    s3_instruction(c, 0x009da952u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 009da952 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x009da958u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009da958 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009da95cu, 5u, 0x1857e8ull, 0x0ull);
    {   /* 009da95c CALL 0x9dc1b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da961u);
        recomp_call(c, 0x9dc1b8u);
    }
    s3_verify_return(c, 0x009da961u);
    s3_instruction(c, 0x009da961u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 009da961 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x009da967u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009da967 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009da96bu, 5u, 0xffa4dfe1e8ull, 0x0ull);
    {   /* 009da96b CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da970u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x009da970u);
    s3_instruction(c, 0x009da970u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 009da970 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x009da976u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009da976 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009da97au, 5u, 0xffa4dfd2e8ull, 0x0ull);
    {   /* 009da97a CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da97fu);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x009da97fu);
    s3_instruction(c, 0x009da97fu, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 009da97f LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x009da985u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009da985 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009da989u, 5u, 0xffa4dfc3e8ull, 0x0ull);
    {   /* 009da989 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da98eu);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x009da98eu);
    s3_instruction(c, 0x009da98eu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 009da98e LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x009da994u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009da994 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009da998u, 5u, 0xffa4df9ee8ull, 0x0ull);
    {   /* 009da998 CALL 0x42893b */
        c->r[4] -= 4; wr32(c->r[4], 0x9da99du);
        recomp_call(c, 0x42893bu);
    }
    s3_verify_return(c, 0x009da99du);
    s3_instruction(c, 0x009da99du, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 009da99d LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x009da9a3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009da9a3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009da9a7u, 5u, 0xffa4df79e8ull, 0x0ull);
    {   /* 009da9a7 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da9acu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x009da9acu);
    s3_instruction(c, 0x009da9acu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009da9ac AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da9b0u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 009da9b0 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x009da9b3u, 5u, 0xffa4df6de8ull, 0x0ull);
    {   /* 009da9b3 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da9b8u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x009da9b8u);
    s3_instruction(c, 0x009da9b8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009da9b8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da9bcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009da9bc MOV ECX,ESI */
    s3_instruction(c, 0x009da9beu, 5u, 0xffa49a60e8ull, 0x0ull);
    {   /* 009da9be CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da9c3u);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x009da9c3u);
    s3_instruction(c, 0x009da9c3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009da9c3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009da9c6u, 1u, 0x5eull, 0x0ull);
    {   /* 009da9c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009da9c7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009da9c7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009da9ceu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009da9ce LEAVE */
    s3_instruction(c, 0x009da9cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009da9cf RET */
}
void fn_009da9d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009da9d0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009da9d0 RET 0x4 */
}
void fn_009da9d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009da9d3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009da9d3 RET 0x4 */
}
void fn_009da9ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009da9eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009da9ea RET */
}
void fn_009da9eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009da9ebu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 009da9eb MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009da9efu, 2u, 0xc085ull, 0x0ull);
    {   /* 009da9ef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da9f1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009da9f9; }  /* 009da9f1 JE 0x9da9f9 */
    s3_instruction(c, 0x009da9f3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009da9f3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009da9f5u, 1u, 0x50ull, 0x0ull);
    {   /* 009da9f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da9f6u, 3u, 0x851ffull, 0x0ull);
    {   /* 009da9f6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9da9f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009da9f9u);
L_009da9f9: ;
    s3_instruction(c, 0x009da9f9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009da9f9 RET 0x4 */
}
void fn_009da9fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009da9fcu, 2u, 0x16aull, 0x0ull);
    {   /* 009da9fc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da9feu, 1u, 0x58ull, 0x0ull);
    {   /* 009da9fe POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009da9ffu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009da9ff RET 0x10 */
}
void fn_009daa29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009daa29u, 1u, 0x56ull, 0x0ull);
    {   /* 009daa29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009daa2au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009daa2a MOV ESI,ECX */
    s3_instruction(c, 0x009daa2cu, 5u, 0xfffffe7ce8ull, 0x0ull);
    {   /* 009daa2c CALL 0x9da8ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9daa31u);
        CALL_FN(009da8ad);
    }
    s3_verify_return(c, 0x009daa31u);
    s3_instruction(c, 0x009daa31u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009daa31 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009daa36u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009daa46; }  /* 009daa36 JE 0x9daa46 */
    s3_instruction(c, 0x009daa38u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009daa38 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009daa3bu, 1u, 0x50ull, 0x0ull);
    {   /* 009daa3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009daa3cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009daa3c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009daa41u, 5u, 0xffa287a7e8ull, 0x0ull);
    {   /* 009daa41 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9daa46u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009daa46u);
L_009daa46: ;
    s3_instruction(c, 0x009daa46u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009daa46 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009daa49u, 1u, 0x5eull, 0x0ull);
    {   /* 009daa49 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009daa4au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009daa4a RET 0x4 */
}
void fn_009daa74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009daa74u, 1u, 0x56ull, 0x0ull);
    {   /* 009daa74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009daa75u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009daa75 MOV ESI,ECX */
    s3_instruction(c, 0x009daa77u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 009daa77 CALL 0x9daa98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9daa7cu);
        CALL_FN(009daa98);
    }
    s3_verify_return(c, 0x009daa7cu);
    s3_instruction(c, 0x009daa7cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009daa7c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009daa81u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009daa91; }  /* 009daa81 JE 0x9daa91 */
    s3_instruction(c, 0x009daa83u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009daa83 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009daa86u, 1u, 0x50ull, 0x0ull);
    {   /* 009daa86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009daa87u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009daa87 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009daa8cu, 5u, 0xffa2875ce8ull, 0x0ull);
    {   /* 009daa8c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9daa91u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009daa91u);
L_009daa91: ;
    s3_instruction(c, 0x009daa91u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009daa91 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009daa94u, 1u, 0x5eull, 0x0ull);
    {   /* 009daa94 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009daa95u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009daa95 RET 0x4 */
}
void fn_009daa98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009daa98u, 5u, 0xae6560b8ull, 0x0ull);
    c->r[0] = 0xae6560u;  /* 009daa98 MOV EAX,0xae6560 */
    s3_instruction(c, 0x009daa9du, 5u, 0x860f6e8ull, 0x0ull);
    {   /* 009daa9d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9daaa2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009daaa2u);
    s3_instruction(c, 0x009daaa2u, 1u, 0x51ull, 0x0ull);
    {   /* 009daaa2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009daaa3u, 1u, 0x56ull, 0x0ull);
    {   /* 009daaa3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009daaa4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009daaa4 MOV ESI,ECX */
    s3_instruction(c, 0x009daaa6u, 7u, 0xb3ee94f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3ee94u));  /* 009daaa6 MOV dword ptr [ESI + -0x8],0xb3ee94 */
    s3_instruction(c, 0x009daaadu, 7u, 0xb3ee48fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3ee48u));  /* 009daaad MOV dword ptr [ESI + -0x4],0xb3ee48 */
    s3_instruction(c, 0x009daab4u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009daab4 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009daab7u, 6u, 0xb3ee4406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ee44u));  /* 009daab7 MOV dword ptr [ESI],0xb3ee44 */
    s3_instruction(c, 0x009daabdu, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 009daabd LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x009daac3u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 009daac3 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009daacau, 5u, 0xffa99c7de8ull, 0x0ull);
    {   /* 009daaca CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x9daacfu);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x009daacfu);
    s3_instruction(c, 0x009daacfu, 6u, 0x5f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f4u);  /* 009daacf LEA ECX,dword ptr [ESI + 0x5f4] */
    s3_instruction(c, 0x009daad5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009daad5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009daad9u, 5u, 0xffa4de73e8ull, 0x0ull);
    {   /* 009daad9 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x9daadeu);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x009daadeu);
    s3_instruction(c, 0x009daadeu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009daade AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009daae2u, 6u, 0x5ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5ecu);  /* 009daae2 LEA ECX,dword ptr [ESI + 0x5ec] */
    s3_instruction(c, 0x009daae8u, 5u, 0xffa4de38e8ull, 0x0ull);
    {   /* 009daae8 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x9daaedu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x009daaedu);
    s3_instruction(c, 0x009daaedu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009daaed OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009daaf1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009daaf1 MOV ECX,ESI */
    s3_instruction(c, 0x009daaf3u, 5u, 0xfffffdb5e8ull, 0x0ull);
    {   /* 009daaf3 CALL 0x9da8ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9daaf8u);
        CALL_FN(009da8ad);
    }
    s3_verify_return(c, 0x009daaf8u);
    s3_instruction(c, 0x009daaf8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009daaf8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009daafbu, 1u, 0x5eull, 0x0ull);
    {   /* 009daafb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009daafcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009daafc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009dab03u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009dab03 LEAVE */
    s3_instruction(c, 0x009dab04u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009dab04 RET */
}
void fn_009dac5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009dac5fu, 1u, 0x56ull, 0x0ull);
    {   /* 009dac5f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dac60u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009dac60 MOV ESI,ECX */
    s3_instruction(c, 0x009dac62u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 009dac62 CALL 0x9dac83 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dac67u);
        CALL_FN(009dac83);
    }
    s3_verify_return(c, 0x009dac67u);
    s3_instruction(c, 0x009dac67u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009dac67 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dac6cu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009dac7c; }  /* 009dac6c JE 0x9dac7c */
    s3_instruction(c, 0x009dac6eu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009dac6e LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009dac71u, 1u, 0x50ull, 0x0ull);
    {   /* 009dac71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dac72u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009dac72 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009dac77u, 5u, 0xffa28571e8ull, 0x0ull);
    {   /* 009dac77 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9dac7cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009dac7cu);
L_009dac7c: ;
    s3_instruction(c, 0x009dac7cu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009dac7c LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009dac7fu, 1u, 0x5eull, 0x0ull);
    {   /* 009dac7f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009dac80u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009dac80 RET 0x4 */
}
void fn_009dac83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009dac83u, 5u, 0xae65d8b8ull, 0x0ull);
    c->r[0] = 0xae65d8u;  /* 009dac83 MOV EAX,0xae65d8 */
    s3_instruction(c, 0x009dac88u, 5u, 0x85f0be8ull, 0x0ull);
    {   /* 009dac88 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dac8du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009dac8du);
    s3_instruction(c, 0x009dac8du, 1u, 0x51ull, 0x0ull);
    {   /* 009dac8d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dac8eu, 1u, 0x56ull, 0x0ull);
    {   /* 009dac8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dac8fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009dac8f MOV ESI,ECX */
    s3_instruction(c, 0x009dac91u, 7u, 0xb3efccf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3efccu));  /* 009dac91 MOV dword ptr [ESI + -0x8],0xb3efcc */
    s3_instruction(c, 0x009dac98u, 7u, 0xb3ef80fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3ef80u));  /* 009dac98 MOV dword ptr [ESI + -0x4],0xb3ef80 */
    s3_instruction(c, 0x009dac9fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009dac9f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009daca2u, 6u, 0xb3ef7c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ef7cu));  /* 009daca2 MOV dword ptr [ESI],0xb3ef7c */
    s3_instruction(c, 0x009daca8u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009daca8 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dacacu, 6u, 0x5ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5ecu);  /* 009dacac LEA ECX,dword ptr [ESI + 0x5ec] */
    s3_instruction(c, 0x009dacb2u, 5u, 0xffa4dc6ee8ull, 0x0ull);
    {   /* 009dacb2 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dacb7u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x009dacb7u);
    s3_instruction(c, 0x009dacb7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009dacb7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dacbbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009dacbb MOV ECX,ESI */
    s3_instruction(c, 0x009dacbdu, 5u, 0xfffffbebe8ull, 0x0ull);
    {   /* 009dacbd CALL 0x9da8ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9dacc2u);
        CALL_FN(009da8ad);
    }
    s3_verify_return(c, 0x009dacc2u);
    s3_instruction(c, 0x009dacc2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009dacc2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009dacc5u, 1u, 0x5eull, 0x0ull);
    {   /* 009dacc5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009dacc6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009dacc6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009daccdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009daccd LEAVE */
    s3_instruction(c, 0x009dacceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009dacce RET */
}
void fn_009daccf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009daccfu, 1u, 0x56ull, 0x0ull);
    {   /* 009daccf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dacd0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 009dacd0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dacd4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009dacd4 MOV ESI,ECX */
    s3_instruction(c, 0x009dacd6u, 5u, 0x24e8ull, 0x0ull);
    {   /* 009dacd6 CALL 0x9dacff */
        c->r[4] -= 4; wr32(c->r[4], 0x9dacdbu);
        recomp_call(c, 0x9dacffu);
    }
    s3_verify_return(c, 0x009dacdbu);
    s3_instruction(c, 0x009dacdbu, 6u, 0xb4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb4u);  /* 009dacdb LEA EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x009dace1u, 1u, 0x50ull, 0x0ull);
    {   /* 009dace1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dace2u, 2u, 0x6aull, 0x0ull);
    {   /* 009dace2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dace4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009dace4 MOV ECX,ESI */
    s3_instruction(c, 0x009dace6u, 5u, 0xffffda90e8ull, 0x0ull);
    {   /* 009dace6 CALL 0x9d877b */
        c->r[4] -= 4; wr32(c->r[4], 0x9dacebu);
        recomp_call(c, 0x9d877bu);
    }
    s3_verify_return(c, 0x009dacebu);
    s3_instruction(c, 0x009dacebu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009daceb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009dacedu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009daced MOV ECX,ESI */
    s3_instruction(c, 0x009dacefu, 3u, 0x4050ffull, 0x0ull);
    {   /* 009dacef CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x9dacf2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dacf2u);
    s3_instruction(c, 0x009dacf2u, 2u, 0x6aull, 0x0ull);
    {   /* 009dacf2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dacf4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009dacf4 MOV ECX,ESI */
    s3_instruction(c, 0x009dacf6u, 5u, 0x57cee8ull, 0x0ull);
    {   /* 009dacf6 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dacfbu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009dacfbu);
    s3_instruction(c, 0x009dacfbu, 1u, 0x5eull, 0x0ull);
    {   /* 009dacfb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009dacfcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009dacfc RET 0x4 */
}
void fn_009daf77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009daf77u, 5u, 0xae6620b8ull, 0x0ull);
    c->r[0] = 0xae6620u;  /* 009daf77 MOV EAX,0xae6620 */
    s3_instruction(c, 0x009daf7cu, 5u, 0x85c17e8ull, 0x0ull);
    {   /* 009daf7c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9daf81u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009daf81u);
    s3_instruction(c, 0x009daf81u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009daf81 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009daf84u, 1u, 0x56ull, 0x0ull);
    {   /* 009daf84 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009daf85u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009daf85 MOV ESI,ECX */
    s3_instruction(c, 0x009daf87u, 5u, 0x8a68ull, 0x0ull);
    {   /* 009daf87 PUSH 0x8a */
        uint32_t v_ = 0x8au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009daf8cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009daf8c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009daf8fu, 5u, 0xffd11a3ae8ull, 0x0ull);
    {   /* 009daf8f CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x9daf94u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x009daf94u);
    s3_instruction(c, 0x009daf94u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009daf94 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009daf98u, 2u, 0x86aull, 0x0ull);
    {   /* 009daf98 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009daf9au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009daf9a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009daf9du, 5u, 0xffa2b5a7e8ull, 0x0ull);
    {   /* 009daf9d CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dafa2u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x009dafa2u);
    s3_instruction(c, 0x009dafa2u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 009dafa2 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x009dafa8u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009dafa8 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009dafabu, 1u, 0x50ull, 0x0ull);
    {   /* 009dafab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dafacu, 5u, 0xffabb3cae8ull, 0x0ull);
    {   /* 009dafac CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x9dafb1u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x009dafb1u);
    s3_instruction(c, 0x009dafb1u, 3u, 0x875ffull, 0x0ull);
    {   /* 009dafb1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dafb4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009dafb4 MOV ECX,ESI */
    s3_instruction(c, 0x009dafb6u, 5u, 0xffa494f6e8ull, 0x0ull);
    {   /* 009dafb6 CALL 0x4244b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dafbbu);
        recomp_call(c, 0x4244b1u);
    }
    s3_verify_return(c, 0x009dafbbu);
    s3_instruction(c, 0x009dafbbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009dafbb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dafbfu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009dafbf LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009dafc2u, 5u, 0xffa4dd2ae8ull, 0x0ull);
    {   /* 009dafc2 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dafc7u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x009dafc7u);
    s3_instruction(c, 0x009dafc7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009dafc7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009dafcau, 1u, 0x5eull, 0x0ull);
    {   /* 009dafca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009dafcbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009dafcb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009dafd2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009dafd2 LEAVE */
    s3_instruction(c, 0x009dafd3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009dafd3 RET 0x4 */
}
void fn_009db926(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009db926u, 1u, 0x56ull, 0x0ull);
    {   /* 009db926 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db927u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009db927 MOV ESI,ECX */
    s3_instruction(c, 0x009db929u, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 009db929 MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x009db92fu, 2u, 0xc985ull, 0x0ull);
    {   /* 009db92f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db931u, 6u, 0xb0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb0u);  /* 009db931 LEA EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x009db937u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db94d; }  /* 009db937 JE 0x9db94d */
    s3_instruction(c, 0x009db939u, 4u, 0x5fc7983ull, 0x0ull);
    {   /* 009db939 CMP dword ptr [ECX + -0x4],0x5 */
        uint32_t ad_ = (c->r[1] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db93du, 2u, 0xe76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009db94d; }  /* 009db93d JBE 0x9db94d */
    s3_instruction(c, 0x009db93fu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 009db93f MOV EAX,ECX */
    s3_instruction(c, 0x009db941u, 2u, 0xc085ull, 0x0ull);
    {   /* 009db941 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db943u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db948; }  /* 009db943 JE 0x9db948 */
    s3_instruction(c, 0x009db945u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009db945 MOV EAX,dword ptr [EAX + -0x4] */
L_009db948: ;
    s3_instruction(c, 0x009db948u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 009db948 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x009db94bu, 2u, 0x2ebull, 0x0ull);
    goto L_009db94f;  /* 009db94b JMP 0x9db94f */
L_009db94d: ;
    s3_instruction(c, 0x009db94du, 2u, 0xc033ull, 0x0ull);
    {   /* 009db94d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009db94f: ;
    s3_instruction(c, 0x009db94fu, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 009db94f MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x009db955u, 1u, 0x50ull, 0x0ull);
    {   /* 009db955 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db956u, 5u, 0xffafc451e8ull, 0x0ull);
    {   /* 009db956 CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x9db95bu);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x009db95bu);
    s3_instruction(c, 0x009db95bu, 6u, 0xb48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb4u));  /* 009db95b MOV ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x009db961u, 2u, 0xc985ull, 0x0ull);
    {   /* 009db961 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db963u, 6u, 0xb4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb4u);  /* 009db963 LEA EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x009db969u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db97f; }  /* 009db969 JE 0x9db97f */
    s3_instruction(c, 0x009db96bu, 4u, 0x4fc7983ull, 0x0ull);
    {   /* 009db96b CMP dword ptr [ECX + -0x4],0x4 */
        uint32_t ad_ = (c->r[1] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db96fu, 2u, 0xe76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009db97f; }  /* 009db96f JBE 0x9db97f */
    s3_instruction(c, 0x009db971u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 009db971 MOV EAX,ECX */
    s3_instruction(c, 0x009db973u, 2u, 0xc085ull, 0x0ull);
    {   /* 009db973 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db975u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db97a; }  /* 009db975 JE 0x9db97a */
    s3_instruction(c, 0x009db977u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009db977 MOV EAX,dword ptr [EAX + -0x4] */
L_009db97a: ;
    s3_instruction(c, 0x009db97au, 3u, 0xfdc083ull, 0x0ull);
    {   /* 009db97a ADD EAX,-0x3 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffdu;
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
    s3_instruction(c, 0x009db97du, 2u, 0x2ebull, 0x0ull);
    goto L_009db981;  /* 009db97d JMP 0x9db981 */
L_009db97f: ;
    s3_instruction(c, 0x009db97fu, 2u, 0xc033ull, 0x0ull);
    {   /* 009db97f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009db981: ;
    s3_instruction(c, 0x009db981u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 009db981 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x009db987u, 1u, 0x50ull, 0x0ull);
    {   /* 009db987 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db988u, 5u, 0xffafc41fe8ull, 0x0ull);
    {   /* 009db988 CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x9db98du);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x009db98du);
    s3_instruction(c, 0x009db98du, 1u, 0x5eull, 0x0ull);
    {   /* 009db98d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009db98eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009db98e RET */
}
void fn_009db98f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009db98fu, 5u, 0xae67bcb8ull, 0x0ull);
    c->r[0] = 0xae67bcu;  /* 009db98f MOV EAX,0xae67bc */
    s3_instruction(c, 0x009db994u, 5u, 0x851ffe8ull, 0x0ull);
    {   /* 009db994 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db999u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009db999u);
    s3_instruction(c, 0x009db999u, 3u, 0x48ec83ull, 0x0ull);
    {   /* 009db999 SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x009db99cu, 1u, 0x53ull, 0x0ull);
    {   /* 009db99c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db99du, 1u, 0x56ull, 0x0ull);
    {   /* 009db99d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db99eu, 1u, 0x57ull, 0x0ull);
    {   /* 009db99e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db99fu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009db99f MOV EBX,ECX */
    s3_instruction(c, 0x009db9a1u, 6u, 0x9c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x9cu));  /* 009db9a1 MOV EAX,dword ptr [EBX + 0x9c] */
    s3_instruction(c, 0x009db9a7u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 009db9a7 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x009db9aau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009db9aa AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db9aeu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009db9ae MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009db9b1u, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 009db9b1 IMUL EAX,EAX,0x1c */
    s3_instruction(c, 0x009db9b4u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009db9b4 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009db9b7u, 7u, 0x3ff045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x3fu));  /* 009db9b7 MOV dword ptr [EBP + -0x10],0x3f */
L_009db9be: ;
    s3_instruction(c, 0x009db9beu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009db9be MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009db9c1u, 6u, 0xcc8339ull, 0x0ull);
    {   /* 009db9c1 CMP dword ptr [EBX + 0xcc],EAX */
        uint32_t ad_ = (c->r[3] + 0xccu);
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
    s3_instruction(c, 0x009db9c7u, 2u, 0x7e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dba47; }  /* 009db9c7 JNE 0x9dba47 */
    s3_instruction(c, 0x009db9c9u, 2u, 0x36aull, 0x0ull);
    {   /* 009db9c9 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db9cbu, 5u, 0xff68ull, 0x0ull);
    {   /* 009db9cb PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db9d0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 009db9d0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009db9d3u, 5u, 0xffa275d3e8ull, 0x0ull);
    {   /* 009db9d3 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9db9d8u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009db9d8u);
    s3_instruction(c, 0x009db9d8u, 6u, 0xc4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xc4u));  /* 009db9d8 MOV EAX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x009db9deu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009db9de MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009db9e1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009db9e1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009db9e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009db9e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db9e6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009db9e6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009db9eau, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009db9f9; }  /* 009db9ea JNE 0x9db9f9 */
    s3_instruction(c, 0x009db9ecu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009db9ec PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db9f1u, 5u, 0x843eee8ull, 0x0ull);
    {   /* 009db9f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db9f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db9f6u);
    s3_instruction(c, 0x009db9f6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009db9f6 MOV EAX,dword ptr [EBP + 0x8] */
L_009db9f9: ;
    s3_instruction(c, 0x009db9f9u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 009db9f9 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009db9fcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009db9fc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009db9feu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009db9fe SUB ESP,0x10 */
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
    s3_instruction(c, 0x009dba01u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009dba01 MOV EDI,ESP */
    s3_instruction(c, 0x009dba03u, 3u, 0xe075ffull, 0x0ull);
    {   /* 009dba03 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dba06u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 009dba06 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009dba09u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dba09 MOVSD */
    s3_instruction(c, 0x009dba0au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dba0a MOVSD */
    s3_instruction(c, 0x009dba0bu, 3u, 0xfdc283ull, 0x0ull);
    {   /* 009dba0b ADD EDX,-0x3 */
        uint32_t a_ = c->r[2], b_ = 0xfffffffdu;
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
    s3_instruction(c, 0x009dba0eu, 1u, 0x52ull, 0x0ull);
    {   /* 009dba0e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dba0fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dba0f MOVSD */
    s3_instruction(c, 0x009dba10u, 2u, 0x2c6aull, 0x0ull);
    {   /* 009dba10 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dba12u, 1u, 0x50ull, 0x0ull);
    {   /* 009dba12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dba13u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 009dba13 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x009dba16u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009dba16 MOVSD */
    s3_instruction(c, 0x009dba17u, 6u, 0x8091ffull, 0x0ull);
    {   /* 009dba17 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9dba1du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dba1du);
    s3_instruction(c, 0x009dba1du, 2u, 0xc085ull, 0x0ull);
    {   /* 009dba1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dba1fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dba2f; }  /* 009dba1f JGE 0x9dba2f */
    s3_instruction(c, 0x009dba21u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009dba21 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dba26u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 009dba26 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dba29u, 1u, 0x50ull, 0x0ull);
    {   /* 009dba29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dba2au, 5u, 0x843c3e8ull, 0x0ull);
    {   /* 009dba2a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dba2fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009dba2fu);
L_009dba2f: ;
    s3_instruction(c, 0x009dba2fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009dba2f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dba33u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009dba33 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009dba36u, 1u, 0x50ull, 0x0ull);
    {   /* 009dba36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dba37u, 5u, 0xffa26ee1e8ull, 0x0ull);
    {   /* 009dba37 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9dba3cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009dba3cu);
    s3_instruction(c, 0x009dba3cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009dba3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dba3eu, 1u, 0x59ull, 0x0ull);
    {   /* 009dba3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dba3fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dba47; }  /* 009dba3f JGE 0x9dba47 */
    s3_instruction(c, 0x009dba41u, 1u, 0x50ull, 0x0ull);
    {   /* 009dba41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dba42u, 5u, 0x8439de8ull, 0x0ull);
    {   /* 009dba42 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dba47u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dba47u);
L_009dba47: ;
    s3_instruction(c, 0x009dba47u, 6u, 0xb0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb0u));  /* 009dba47 MOV EAX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x009dba4du, 2u, 0xff33ull, 0x0ull);
    {   /* 009dba4d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dba4fu, 2u, 0xc73bull, 0x0ull);
    {   /* 009dba4f CMP EAX,EDI */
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
    s3_instruction(c, 0x009dba51u, 6u, 0x1e2840full, 0x0ull);
    if (c->eflags_zf) { goto L_009dbc39; }  /* 009dba51 JE 0x9dbc39 */
    s3_instruction(c, 0x009dba57u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 009dba57 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009dba5au, 3u, 0xfc483bull, 0x0ull);
    {   /* 009dba5a CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x009dba5du, 6u, 0x1d6830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009dbc39; }  /* 009dba5d JAE 0x9dbc39 */
    s3_instruction(c, 0x009dba63u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009dba63 MOV ESI,EAX */
    s3_instruction(c, 0x009dba65u, 3u, 0xe47503ull, 0x0ull);
    {   /* 009dba65 ADD ESI,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x009dba68u, 1u, 0x51ull, 0x0ull);
    {   /* 009dba68 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dba69u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 009dba69 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009dba6cu, 2u, 0xc73bull, 0x0ull);
    {   /* 009dba6c CMP EAX,EDI */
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
    s3_instruction(c, 0x009dba6eu, 1u, 0x51ull, 0x0ull);
    {   /* 009dba6e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dba6fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009dba6f MOV ECX,ESP */
    s3_instruction(c, 0x009dba71u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009dba71 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009dba74u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 009dba74 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x009dba77u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009dba83; }  /* 009dba77 JE 0x9dba83 */
    s3_instruction(c, 0x009dba79u, 3u, 0x4c083ull, 0x0ull);
    {   /* 009dba79 ADD EAX,0x4 */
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
    s3_instruction(c, 0x009dba7cu, 1u, 0x50ull, 0x0ull);
    {   /* 009dba7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dba7du, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 009dba7d CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x9dba83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dba83u);
L_009dba83: ;
    s3_instruction(c, 0x009dba83u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009dba83 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dba87u, 5u, 0xffa4c96ce8ull, 0x0ull);
    {   /* 009dba87 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dba8cu);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x009dba8cu);
    s3_instruction(c, 0x009dba8cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009dba8c MOV ECX,EAX */
    s3_instruction(c, 0x009dba8eu, 5u, 0xffbee725e8ull, 0x0ull);
    {   /* 009dba8e CALL 0x5ca1b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dba93u);
        recomp_call(c, 0x5ca1b8u);
    }
    s3_verify_return(c, 0x009dba93u);
    s3_instruction(c, 0x009dba93u, 1u, 0x57ull, 0x0ull);
    {   /* 009dba93 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dba94u, 1u, 0x50ull, 0x0ull);
    {   /* 009dba94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dba95u, 1u, 0x57ull, 0x0ull);
    {   /* 009dba95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dba96u, 1u, 0x57ull, 0x0ull);
    {   /* 009dba96 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dba97u, 1u, 0x57ull, 0x0ull);
    {   /* 009dba97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dba98u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 009dba98 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009dba9bu, 5u, 0xffa4c7a4e8ull, 0x0ull);
    {   /* 009dba9b CALL 0x428244 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbaa0u);
        recomp_call(c, 0x428244u);
    }
    s3_verify_return(c, 0x009dbaa0u);
    s3_instruction(c, 0x009dbaa0u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 009dbaa0 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x009dbaa2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009dbaa2 MOV ECX,EAX */
    s3_instruction(c, 0x009dbaa4u, 3u, 0x452ffull, 0x0ull);
    {   /* 009dbaa4 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x9dbaa7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dbaa7u);
    s3_instruction(c, 0x009dbaa7u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbaa7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbaa8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009dbaa8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009dbaabu, 3u, 0x1fc083ull, 0x0ull);
    {   /* 009dbaab ADD EAX,0x1f */
        uint32_t a_ = c->r[0], b_ = 0x1fu;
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
    s3_instruction(c, 0x009dbaaeu, 1u, 0x50ull, 0x0ull);
    {   /* 009dbaae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbaafu, 2u, 0x96aull, 0x0ull);
    {   /* 009dbaaf PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbab1u, 2u, 0x36ffull, 0x0ull);
    {   /* 009dbab1 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbab3u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009dbab3 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009dbab6u, 1u, 0x51ull, 0x0ull);
    {   /* 009dbab6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbab7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009dbab7 MOV ECX,ESP */
    s3_instruction(c, 0x009dbab9u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009dbab9 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009dbabcu, 1u, 0x50ull, 0x0ull);
    {   /* 009dbabc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbabdu, 5u, 0xffa4c71be8ull, 0x0ull);
    {   /* 009dbabd CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbac2u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x009dbac2u);
    s3_instruction(c, 0x009dbac2u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009dbac2 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbac6u, 5u, 0xffa4c92de8ull, 0x0ull);
    {   /* 009dbac6 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbacbu);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x009dbacbu);
    s3_instruction(c, 0x009dbacbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009dbacb MOV ECX,EAX */
    s3_instruction(c, 0x009dbacdu, 5u, 0xffbfa986e8ull, 0x0ull);
    {   /* 009dbacd CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbad2u);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x009dbad2u);
    s3_instruction(c, 0x009dbad2u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 009dbad2 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009dbad5u, 2u, 0xcf3bull, 0x0ull);
    {   /* 009dbad5 CMP ECX,EDI */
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
    s3_instruction(c, 0x009dbad7u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009dbae0; }  /* 009dbad7 JE 0x9dbae0 */
    s3_instruction(c, 0x009dbad9u, 5u, 0xffa2f84de8ull, 0x0ull);
    {   /* 009dbad9 CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbadeu);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x009dbadeu);
    s3_instruction(c, 0x009dbadeu, 2u, 0x2ebull, 0x0ull);
    goto L_009dbae2;  /* 009dbade JMP 0x9dbae2 */
L_009dbae0: ;
    s3_instruction(c, 0x009dbae0u, 2u, 0xc033ull, 0x0ull);
    {   /* 009dbae0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009dbae2: ;
    s3_instruction(c, 0x009dbae2u, 2u, 0xff6aull, 0x0ull);
    {   /* 009dbae2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbae4u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbae4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbae5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009dbae5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009dbae8u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 009dbae8 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x009dbaebu, 5u, 0xffa38b27e8ull, 0x0ull);
    {   /* 009dbaeb CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbaf0u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009dbaf0u);
    s3_instruction(c, 0x009dbaf0u, 5u, 0x8d68ull, 0x0ull);
    {   /* 009dbaf0 PUSH 0x8d */
        uint32_t v_ = 0x8du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbaf5u, 1u, 0x51ull, 0x0ull);
    {   /* 009dbaf5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbaf6u, 6u, 0xbc838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xbcu);  /* 009dbaf6 LEA EAX,dword ptr [EBX + 0xbc] */
    s3_instruction(c, 0x009dbafcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009dbafc MOV ECX,ESP */
    s3_instruction(c, 0x009dbafeu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009dbafe MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009dbb01u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbb01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbb02u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009dbb02 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009dbb06u, 5u, 0xffa4c972e8ull, 0x0ull);
    {   /* 009dbb06 CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbb0bu);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x009dbb0bu);
    s3_instruction(c, 0x009dbb0bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009dbb0b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009dbb0eu, 1u, 0x50ull, 0x0ull);
    {   /* 009dbb0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbb0fu, 5u, 0xfffad1dfe8ull, 0x0ull);
    {   /* 009dbb0f CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbb14u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x009dbb14u);
    s3_instruction(c, 0x009dbb14u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 009dbb14 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x009dbb1au, 3u, 0xcc483ull, 0x0ull);
    {   /* 009dbb1a ADD ESP,0xc */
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
    s3_instruction(c, 0x009dbb1du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009dbb1d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009dbb20u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbb20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbb21u, 2u, 0xd7ffull, 0x0ull);
    {   /* 009dbb21 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9dbb23u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dbb23u);
    s3_instruction(c, 0x009dbb23u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009dbb23 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009dbb26u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009dbb26 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbb2bu, 1u, 0x50ull, 0x0ull);
    {   /* 009dbb2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbb2cu, 5u, 0xffa2705be8ull, 0x0ull);
    {   /* 009dbb2c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbb31u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009dbb31u);
    s3_instruction(c, 0x009dbb31u, 2u, 0xc085ull, 0x0ull);
    {   /* 009dbb31 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbb33u, 1u, 0x59ull, 0x0ull);
    {   /* 009dbb33 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dbb34u, 1u, 0x59ull, 0x0ull);
    {   /* 009dbb34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dbb35u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dbb3d; }  /* 009dbb35 JGE 0x9dbb3d */
    s3_instruction(c, 0x009dbb37u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbb37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbb38u, 5u, 0x842a7e8ull, 0x0ull);
    {   /* 009dbb38 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbb3du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dbb3du);
L_009dbb3d: ;
    s3_instruction(c, 0x009dbb3du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009dbb3d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009dbb40u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbb40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbb41u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009dbb41 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009dbb45u, 2u, 0xd7ffull, 0x0ull);
    {   /* 009dbb45 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9dbb47u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dbb47u);
    s3_instruction(c, 0x009dbb47u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009dbb47 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009dbb4au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009dbb4a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbb4fu, 1u, 0x50ull, 0x0ull);
    {   /* 009dbb4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbb50u, 5u, 0xffa27037e8ull, 0x0ull);
    {   /* 009dbb50 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbb55u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009dbb55u);
    s3_instruction(c, 0x009dbb55u, 2u, 0xc085ull, 0x0ull);
    {   /* 009dbb55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbb57u, 1u, 0x59ull, 0x0ull);
    {   /* 009dbb57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dbb58u, 1u, 0x59ull, 0x0ull);
    {   /* 009dbb58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dbb59u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dbb61; }  /* 009dbb59 JGE 0x9dbb61 */
    s3_instruction(c, 0x009dbb5bu, 1u, 0x50ull, 0x0ull);
    {   /* 009dbb5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbb5cu, 5u, 0x84283e8ull, 0x0ull);
    {   /* 009dbb5c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbb61u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dbb61u);
L_009dbb61: ;
    s3_instruction(c, 0x009dbb61u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009dbb61 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009dbb64u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbb64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbb65u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009dbb65 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009dbb68u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbb68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbb69u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009dbb69 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009dbb6cu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009dbb6c MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009dbb70u, 5u, 0xffa4c683e8ull, 0x0ull);
    {   /* 009dbb70 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbb75u);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x009dbb75u);
    s3_instruction(c, 0x009dbb75u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbb75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbb76u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009dbb76 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009dbb79u, 5u, 0xffa4c6a8e8ull, 0x0ull);
    {   /* 009dbb79 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbb7eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009dbb7eu);
    s3_instruction(c, 0x009dbb7eu, 1u, 0x51ull, 0x0ull);
    {   /* 009dbb7e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbb7fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009dbb7f MOV ECX,ESP */
    s3_instruction(c, 0x009dbb81u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009dbb81 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009dbb84u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbb84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbb85u, 5u, 0xffa49f53e8ull, 0x0ull);
    {   /* 009dbb85 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbb8au);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009dbb8au);
    s3_instruction(c, 0x009dbb8au, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 009dbb8a MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009dbb8du, 1u, 0x57ull, 0x0ull);
    {   /* 009dbb8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbb8eu, 2u, 0x326aull, 0x0ull);
    {   /* 009dbb8e PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbb90u, 6u, 0xbc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xbcu);  /* 009dbb90 LEA ECX,dword ptr [EBX + 0xbc] */
    s3_instruction(c, 0x009dbb96u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009dbb96 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009dbb9au, 5u, 0xffa4c909e8ull, 0x0ull);
    {   /* 009dbb9a CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbb9fu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x009dbb9fu);
    s3_instruction(c, 0x009dbb9fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009dbb9f MOV ECX,EAX */
    s3_instruction(c, 0x009dbba1u, 5u, 0xffa4b592e8ull, 0x0ull);
    {   /* 009dbba1 CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbba6u);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x009dbba6u);
    s3_instruction(c, 0x009dbba6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009dbba6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009dbba9u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbba9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbbaau, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009dbbaa MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009dbbaeu, 5u, 0xffa26d6ae8ull, 0x0ull);
    {   /* 009dbbae CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbbb3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009dbbb3u);
    s3_instruction(c, 0x009dbbb3u, 2u, 0xc085ull, 0x0ull);
    {   /* 009dbbb3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbbb5u, 1u, 0x59ull, 0x0ull);
    {   /* 009dbbb5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dbbb6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dbbbe; }  /* 009dbbb6 JGE 0x9dbbbe */
    s3_instruction(c, 0x009dbbb8u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbbb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbbb9u, 5u, 0x84226e8ull, 0x0ull);
    {   /* 009dbbb9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbbbeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dbbbeu);
L_009dbbbe: ;
    s3_instruction(c, 0x009dbbbeu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009dbbbe LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009dbbc1u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbbc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbbc2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009dbbc2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009dbbc6u, 5u, 0xffa26d52e8ull, 0x0ull);
    {   /* 009dbbc6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbbcbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009dbbcbu);
    s3_instruction(c, 0x009dbbcbu, 2u, 0xc085ull, 0x0ull);
    {   /* 009dbbcb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbbcdu, 1u, 0x59ull, 0x0ull);
    {   /* 009dbbcd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009dbbceu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dbbd6; }  /* 009dbbce JGE 0x9dbbd6 */
    s3_instruction(c, 0x009dbbd0u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbbd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbbd1u, 5u, 0x8420ee8ull, 0x0ull);
    {   /* 009dbbd1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbbd6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dbbd6u);
L_009dbbd6: ;
    s3_instruction(c, 0x009dbbd6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009dbbd6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009dbbd8u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009dbbd8 CDQ */
    s3_instruction(c, 0x009dbbd9u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 009dbbd9 MOV ECX,0xf4240 */
    s3_instruction(c, 0x009dbbdeu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9dbbdeu);  /* 009dbbde IDIV ECX */
    s3_instruction(c, 0x009dbbe0u, 3u, 0x2f883ull, 0x0ull);
    {   /* 009dbbe0 CMP EAX,0x2 */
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
    s3_instruction(c, 0x009dbbe3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009dbbef; }  /* 009dbbe3 JE 0x9dbbef */
    s3_instruction(c, 0x009dbbe5u, 3u, 0x3f883ull, 0x0ull);
    {   /* 009dbbe5 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbbe8u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009dbbef; }  /* 009dbbe8 JE 0x9dbbef */
    s3_instruction(c, 0x009dbbeau, 3u, 0x4f883ull, 0x0ull);
    {   /* 009dbbea CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbbedu, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dbc2d; }  /* 009dbbed JNE 0x9dbc2d */
L_009dbbef: ;
    s3_instruction(c, 0x009dbbefu, 3u, 0x18768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x18u));  /* 009dbbef MOV ESI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009dbbf2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009dbbf2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009dbbf4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009dbbf4 MOV ECX,ESI */
    s3_instruction(c, 0x009dbbf6u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009dbbf6 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9dbbf9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dbbf9u);
    s3_instruction(c, 0x009dbbf9u, 2u, 0x6aull, 0x0ull);
    {   /* 009dbbf9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbbfbu, 1u, 0x51ull, 0x0ull);
    {   /* 009dbbfb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbbfcu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009dbbfc MOV ESI,EAX */
    s3_instruction(c, 0x009dbbfeu, 6u, 0xc0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xc0u);  /* 009dbbfe LEA EAX,dword ptr [EBX + 0xc0] */
    s3_instruction(c, 0x009dbc04u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009dbc04 MOV ECX,ESP */
    s3_instruction(c, 0x009dbc06u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009dbc06 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009dbc09u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbc09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbc0au, 5u, 0xffa4c5b3e8ull, 0x0ull);
    {   /* 009dbc0a CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbc0fu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x009dbc0fu);
    s3_instruction(c, 0x009dbc0fu, 1u, 0x56ull, 0x0ull);
    {   /* 009dbc0f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbc10u, 3u, 0x11c783ull, 0x0ull);
    {   /* 009dbc10 ADD EDI,0x11 */
        uint32_t a_ = c->r[7], b_ = 0x11u;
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
    s3_instruction(c, 0x009dbc13u, 1u, 0x57ull, 0x0ull);
    {   /* 009dbc13 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbc14u, 2u, 0x76aull, 0x0ull);
    {   /* 009dbc14 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbc16u, 1u, 0x51ull, 0x0ull);
    {   /* 009dbc16 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbc17u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009dbc17 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009dbc1au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009dbc1a MOV ECX,ESP */
    s3_instruction(c, 0x009dbc1cu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009dbc1c MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009dbc1fu, 1u, 0x50ull, 0x0ull);
    {   /* 009dbc1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbc20u, 5u, 0xffa4c5b8e8ull, 0x0ull);
    {   /* 009dbc20 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbc25u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x009dbc25u);
    s3_instruction(c, 0x009dbc25u, 5u, 0xfffac71be8ull, 0x0ull);
    {   /* 009dbc25 CALL 0x988345 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbc2au);
        recomp_call(c, 0x988345u);
    }
    s3_verify_return(c, 0x009dbc2au);
    s3_instruction(c, 0x009dbc2au, 3u, 0x18c483ull, 0x0ull);
    {   /* 009dbc2a ADD ESP,0x18 */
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
L_009dbc2d: ;
    s3_instruction(c, 0x009dbc2du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009dbc2d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbc31u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009dbc31 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009dbc34u, 5u, 0xffa2a6a6e8ull, 0x0ull);
    {   /* 009dbc34 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbc39u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009dbc39u);
L_009dbc39: ;
    s3_instruction(c, 0x009dbc39u, 4u, 0x1ce44583ull, 0x0ull);
    {   /* 009dbc39 ADD dword ptr [EBP + -0x1c],0x1c */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x1cu;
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
    s3_instruction(c, 0x009dbc3du, 4u, 0x28f04583ull, 0x0ull);
    {   /* 009dbc3d ADD dword ptr [EBP + -0x10],0x28 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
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
    s3_instruction(c, 0x009dbc41u, 3u, 0xe845ffull, 0x0ull);
    {   /* 009dbc41 INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x009dbc44u, 7u, 0x107f07d81ull, 0x0ull);
    {   /* 009dbc44 CMP dword ptr [EBP + -0x10],0x107 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x107u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbc4bu, 6u, 0xfffffd6d8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_009db9be; }  /* 009dbc4b JL 0x9db9be */
    s3_instruction(c, 0x009dbc51u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009dbc51 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009dbc54u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009dbc54 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbc58u, 2u, 0xc085ull, 0x0ull);
    {   /* 009dbc58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbc5au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009dbc62; }  /* 009dbc5a JE 0x9dbc62 */
    s3_instruction(c, 0x009dbc5cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009dbc5c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009dbc5eu, 1u, 0x50ull, 0x0ull);
    {   /* 009dbc5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbc5fu, 3u, 0x851ffull, 0x0ull);
    {   /* 009dbc5f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9dbc62u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dbc62u);
L_009dbc62: ;
    s3_instruction(c, 0x009dbc62u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009dbc62 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009dbc65u, 1u, 0x5full, 0x0ull);
    {   /* 009dbc65 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009dbc66u, 1u, 0x5eull, 0x0ull);
    {   /* 009dbc66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009dbc67u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009dbc67 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009dbc6eu, 1u, 0x5bull, 0x0ull);
    {   /* 009dbc6e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009dbc6fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009dbc6f LEAVE */
    s3_instruction(c, 0x009dbc70u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009dbc70 RET 0x4 */
}
void fn_009dbc73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009dbc73u, 1u, 0x55ull, 0x0ull);
    {   /* 009dbc73 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbc74u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009dbc74 MOV EBP,ESP */
    s3_instruction(c, 0x009dbc76u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 009dbc76 SUB ESP,0x1c */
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
    s3_instruction(c, 0x009dbc79u, 1u, 0x53ull, 0x0ull);
    {   /* 009dbc79 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbc7au, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009dbc7a MOV EBX,ECX */
    s3_instruction(c, 0x009dbc7cu, 6u, 0x9c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x9cu));  /* 009dbc7c MOV EAX,dword ptr [EBX + 0x9c] */
    s3_instruction(c, 0x009dbc82u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 009dbc82 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x009dbc85u, 1u, 0x56ull, 0x0ull);
    {   /* 009dbc85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbc86u, 1u, 0x57ull, 0x0ull);
    {   /* 009dbc86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbc87u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009dbc87 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009dbc8au, 7u, 0x3cfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3cu));  /* 009dbc8a MOV dword ptr [EBP + -0x4],0x3c */
L_009dbc91: ;
    s3_instruction(c, 0x009dbc91u, 6u, 0xb0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb0u));  /* 009dbc91 MOV EAX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x009dbc97u, 2u, 0xc085ull, 0x0ull);
    {   /* 009dbc97 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbc99u, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_009dbd39; }  /* 009dbc99 JE 0x9dbd39 */
    s3_instruction(c, 0x009dbc9fu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 009dbc9f MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009dbca2u, 3u, 0xfc483bull, 0x0ull);
    {   /* 009dbca2 CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x009dbca5u, 6u, 0x8e830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009dbd39; }  /* 009dbca5 JAE 0x9dbd39 */
    s3_instruction(c, 0x009dbcabu, 7u, 0xc4bb83ull, 0x0ull);
    {   /* 009dbcab CMP dword ptr [EBX + 0xc4],0x0 */
        uint32_t ad_ = (c->r[3] + 0xc4u);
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
    s3_instruction(c, 0x009dbcb2u, 6u, 0xc4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xc4u);  /* 009dbcb2 LEA ESI,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x009dbcb8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dbcc4; }  /* 009dbcb8 JNE 0x9dbcc4 */
    s3_instruction(c, 0x009dbcbau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009dbcba PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbcbfu, 5u, 0x84120e8ull, 0x0ull);
    {   /* 009dbcbf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbcc4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dbcc4u);
L_009dbcc4: ;
    s3_instruction(c, 0x009dbcc4u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 009dbcc4 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x009dbcc6u, 2u, 0xff85ull, 0x0ull);
    {   /* 009dbcc6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbcc8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dbcd4; }  /* 009dbcc8 JNE 0x9dbcd4 */
    s3_instruction(c, 0x009dbccau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009dbcca PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbccfu, 5u, 0x84110e8ull, 0x0ull);
    {   /* 009dbccf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbcd4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dbcd4u);
L_009dbcd4: ;
    s3_instruction(c, 0x009dbcd4u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 009dbcd4 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x009dbcd6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009dbcd6 MOV ECX,EDI */
    s3_instruction(c, 0x009dbcd8u, 5u, 0xffa2fc6ae8ull, 0x0ull);
    {   /* 009dbcd8 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbcddu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x009dbcddu);
    s3_instruction(c, 0x009dbcddu, 3u, 0xfc4503ull, 0x0ull);
    {   /* 009dbcdd ADD EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x009dbce0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009dbce0 MOV ECX,ESI */
    s3_instruction(c, 0x009dbce2u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbce2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbce3u, 5u, 0xffa2fc38e8ull, 0x0ull);
    {   /* 009dbce3 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbce8u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x009dbce8u);
    s3_instruction(c, 0x009dbce8u, 3u, 0x7c083ull, 0x0ull);
    {   /* 009dbce8 ADD EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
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
    s3_instruction(c, 0x009dbcebu, 1u, 0x50ull, 0x0ull);
    {   /* 009dbceb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbcecu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009dbcec PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbcefu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009dbcef LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009dbcf2u, 2u, 0x76aull, 0x0ull);
    {   /* 009dbcf2 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbcf4u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbcf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbcf5u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 009dbcf5 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9dbcfbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dbcfbu);
    s3_instruction(c, 0x009dbcfbu, 3u, 0xc75ffull, 0x0ull);
    {   /* 009dbcfb PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbcfeu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009dbcfe LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009dbd01u, 3u, 0x875ffull, 0x0ull);
    {   /* 009dbd01 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbd04u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbd04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbd05u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009dbd05 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9dbd0bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dbd0bu);
    s3_instruction(c, 0x009dbd0bu, 2u, 0xc085ull, 0x0ull);
    {   /* 009dbd0b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbd0du, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dbd24; }  /* 009dbd0d JNE 0x9dbd24 */
    s3_instruction(c, 0x009dbd0fu, 4u, 0x28fc4583ull, 0x0ull);
    {   /* 009dbd0f ADD dword ptr [EBP + -0x4],0x28 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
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
    s3_instruction(c, 0x009dbd13u, 3u, 0xf845ffull, 0x0ull);
    {   /* 009dbd13 INC dword ptr [EBP + -0x8] */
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
    s3_instruction(c, 0x009dbd16u, 7u, 0x104fc7d81ull, 0x0ull);
    {   /* 009dbd16 CMP dword ptr [EBP + -0x4],0x104 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x104u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbd1du, 2u, 0x1a7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dbd39; }  /* 009dbd1d JGE 0x9dbd39 */
    s3_instruction(c, 0x009dbd1fu, 5u, 0xffffff6de9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009dbc91;  /* 009dbd1f JMP 0x9dbc91 */
L_009dbd24: ;
    s3_instruction(c, 0x009dbd24u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 009dbd24 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009dbd27u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 009dbd27 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009dbd2au, 2u, 0x16aull, 0x0ull);
    {   /* 009dbd2a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbd2cu, 1u, 0x58ull, 0x0ull);
    {   /* 009dbd2c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009dbd2du, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 009dbd2d MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x009dbd2fu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 009dbd2f MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x009dbd32u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 009dbd32 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x009dbd34u, 5u, 0xc2e9ull, 0x0ull);
    goto L_009dbdfb;  /* 009dbd34 JMP 0x9dbdfb */
L_009dbd39: ;
    s3_instruction(c, 0x009dbd39u, 6u, 0xa4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa4u));  /* 009dbd39 MOV EAX,dword ptr [EBX + 0xa4] */
    s3_instruction(c, 0x009dbd3fu, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 009dbd3f MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x009dbd42u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009dbd42 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009dbd45u, 7u, 0x64fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x64u));  /* 009dbd45 MOV dword ptr [EBP + -0x4],0x64 */
    s3_instruction(c, 0x009dbd4cu, 5u, 0xecbfull, 0x0ull);
    c->r[7] = 0xecu;  /* 009dbd4c MOV EDI,0xec */
L_009dbd51: ;
    s3_instruction(c, 0x009dbd51u, 6u, 0xb4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb4u));  /* 009dbd51 MOV EAX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x009dbd57u, 2u, 0xc085ull, 0x0ull);
    {   /* 009dbd57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbd59u, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_009dbdf9; }  /* 009dbd59 JE 0x9dbdf9 */
    s3_instruction(c, 0x009dbd5fu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 009dbd5f MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009dbd62u, 3u, 0xfc483bull, 0x0ull);
    {   /* 009dbd62 CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x009dbd65u, 6u, 0x8e830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009dbdf9; }  /* 009dbd65 JAE 0x9dbdf9 */
    s3_instruction(c, 0x009dbd6bu, 7u, 0xc4bb83ull, 0x0ull);
    {   /* 009dbd6b CMP dword ptr [EBX + 0xc4],0x0 */
        uint32_t ad_ = (c->r[3] + 0xc4u);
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
    s3_instruction(c, 0x009dbd72u, 6u, 0xc4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xc4u);  /* 009dbd72 LEA ESI,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x009dbd78u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dbd84; }  /* 009dbd78 JNE 0x9dbd84 */
    s3_instruction(c, 0x009dbd7au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009dbd7a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbd7fu, 5u, 0x84060e8ull, 0x0ull);
    {   /* 009dbd7f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbd84u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dbd84u);
L_009dbd84: ;
    s3_instruction(c, 0x009dbd84u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009dbd84 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009dbd86u, 2u, 0xc085ull, 0x0ull);
    {   /* 009dbd86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbd88u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 009dbd88 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x009dbd8bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dbd97; }  /* 009dbd8b JNE 0x9dbd97 */
    s3_instruction(c, 0x009dbd8du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009dbd8d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbd92u, 5u, 0x8404de8ull, 0x0ull);
    {   /* 009dbd92 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbd97u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009dbd97u);
L_009dbd97: ;
    s3_instruction(c, 0x009dbd97u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009dbd97 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009dbd9au, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 009dbd9a MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x009dbd9cu, 5u, 0xffa2fba6e8ull, 0x0ull);
    {   /* 009dbd9c CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbda1u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x009dbda1u);
    s3_instruction(c, 0x009dbda1u, 3u, 0xfc4503ull, 0x0ull);
    {   /* 009dbda1 ADD EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x009dbda4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009dbda4 MOV ECX,ESI */
    s3_instruction(c, 0x009dbda6u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbda6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbda7u, 5u, 0xffa2fb74e8ull, 0x0ull);
    {   /* 009dbda7 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbdacu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x009dbdacu);
    s3_instruction(c, 0x009dbdacu, 2u, 0xc703ull, 0x0ull);
    {   /* 009dbdac ADD EAX,EDI */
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
    s3_instruction(c, 0x009dbdaeu, 1u, 0x50ull, 0x0ull);
    {   /* 009dbdae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbdafu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009dbdaf PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbdb2u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009dbdb2 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009dbdb5u, 1u, 0x57ull, 0x0ull);
    {   /* 009dbdb5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbdb6u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbdb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbdb7u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 009dbdb7 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9dbdbdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dbdbdu);
    s3_instruction(c, 0x009dbdbdu, 3u, 0xc75ffull, 0x0ull);
    {   /* 009dbdbd PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbdc0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009dbdc0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009dbdc3u, 3u, 0x875ffull, 0x0ull);
    {   /* 009dbdc3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbdc6u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbdc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbdc7u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009dbdc7 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9dbdcdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009dbdcdu);
    s3_instruction(c, 0x009dbdcdu, 2u, 0xc085ull, 0x0ull);
    {   /* 009dbdcd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbdcfu, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dbde6; }  /* 009dbdcf JNE 0x9dbde6 */
    s3_instruction(c, 0x009dbdd1u, 4u, 0x28fc4583ull, 0x0ull);
    {   /* 009dbdd1 ADD dword ptr [EBP + -0x4],0x28 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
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
    s3_instruction(c, 0x009dbdd5u, 3u, 0xf845ffull, 0x0ull);
    {   /* 009dbdd5 INC dword ptr [EBP + -0x8] */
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
    s3_instruction(c, 0x009dbdd8u, 7u, 0x104fc7d81ull, 0x0ull);
    {   /* 009dbdd8 CMP dword ptr [EBP + -0x4],0x104 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x104u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbddfu, 2u, 0x187dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009dbdf9; }  /* 009dbddf JGE 0x9dbdf9 */
    s3_instruction(c, 0x009dbde1u, 5u, 0xffffff6be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009dbd51;  /* 009dbde1 JMP 0x9dbd51 */
L_009dbde6: ;
    s3_instruction(c, 0x009dbde6u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 009dbde6 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009dbde9u, 3u, 0x2083ull, 0x0ull);
    {   /* 009dbde9 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbdecu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 009dbdec MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x009dbdefu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 009dbdef MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009dbdf2u, 2u, 0x16aull, 0x0ull);
    {   /* 009dbdf2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbdf4u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 009dbdf4 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x009dbdf6u, 1u, 0x58ull, 0x0ull);
    {   /* 009dbdf6 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009dbdf7u, 2u, 0x2ebull, 0x0ull);
    goto L_009dbdfb;  /* 009dbdf7 JMP 0x9dbdfb */
L_009dbdf9: ;
    s3_instruction(c, 0x009dbdf9u, 2u, 0xc033ull, 0x0ull);
    {   /* 009dbdf9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009dbdfb: ;
    s3_instruction(c, 0x009dbdfbu, 1u, 0x5full, 0x0ull);
    {   /* 009dbdfb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009dbdfcu, 1u, 0x5eull, 0x0ull);
    {   /* 009dbdfc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009dbdfdu, 1u, 0x5bull, 0x0ull);
    {   /* 009dbdfd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009dbdfeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009dbdfe LEAVE */
    s3_instruction(c, 0x009dbdffu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009dbdff RET 0x10 */
}
