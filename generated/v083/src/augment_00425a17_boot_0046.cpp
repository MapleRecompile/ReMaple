#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00460032(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00460032u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00460032 LEAVE */
    s3_instruction(c, 0x00460033u, 2u, 0xc13bull, 0x0ull);
    {   /* 00460033 CMP EAX,ECX */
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
    s3_instruction(c, 0x00460035u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046005c; }  /* 00460035 JE 0x46005c */
    s3_instruction(c, 0x00460037u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00460037 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0046003du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0046003d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00460043u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00460043 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00460046u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00460046 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0046004bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0046004b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0046004eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0046004e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00460051u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00460051 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00460054u, 6u, 0xaf051800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0518u));  /* 00460054 MOV dword ptr [EAX],0xaf0518 */
    s3_instruction(c, 0x0046005au, 2u, 0x2ebull, 0x0ull);
    goto L_0046005e;  /* 0046005a JMP 0x46005e */
L_0046005c: ;
    s3_instruction(c, 0x0046005cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0046005c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0046005e: ;
    s3_instruction(c, 0x0046005eu, 5u, 0xbf6bb0a3ull, 0x0ull);
    wr32(0xbf6bb0u, (uint32_t)(c->r[0]));  /* 0046005e MOV dword ptr [0xbf6bb0],EAX */
    s3_instruction(c, 0x00460063u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00460063 RET */
}
void fn_00461a9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00461a9au, 5u, 0xa7cbe7b8ull, 0x0ull);
    c->r[0] = 0xa7cbe7u;  /* 00461a9a MOV EAX,0xa7cbe7 */
    s3_instruction(c, 0x00461a9fu, 5u, 0x5ff0f4e8ull, 0x0ull);
    {   /* 00461a9f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x461aa4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00461aa4u);
    s3_instruction(c, 0x00461aa4u, 1u, 0x51ull, 0x0ull);
    {   /* 00461aa4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461aa5u, 1u, 0x51ull, 0x0ull);
    {   /* 00461aa5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461aa6u, 1u, 0x56ull, 0x0ull);
    {   /* 00461aa6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461aa7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00461aa7 MOV ESI,ECX */
    s3_instruction(c, 0x00461aa9u, 1u, 0x57ull, 0x0ull);
    {   /* 00461aa9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461aaau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00461aaa MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00461aadu, 5u, 0x57c8d1e8ull, 0x0ull);
    {   /* 00461aad CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x461ab2u);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x00461ab2u);
    s3_instruction(c, 0x00461ab2u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 00461ab2 LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x00461ab5u, 2u, 0xff33ull, 0x0ull);
    {   /* 00461ab5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00461ab7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00461ab7 MOV ECX,EAX */
    s3_instruction(c, 0x00461ab9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00461ab9 NEG ECX */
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
    s3_instruction(c, 0x00461abbu, 3u, 0x94508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xffffff94u);  /* 00461abb LEA EDX,dword ptr [EAX + -0x6c] */
    s3_instruction(c, 0x00461abeu, 2u, 0xc91bull, 0x0ull);
    {   /* 00461abe SBB ECX,ECX */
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
    s3_instruction(c, 0x00461ac0u, 2u, 0xca23ull, 0x0ull);
    {   /* 00461ac0 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00461ac2u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00461ac2 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00461ac5u, 6u, 0xbec2e00d89ull, 0x0ull);
    wr32(0xbec2e0u, (uint32_t)(c->r[1]));  /* 00461ac5 MOV dword ptr [0xbec2e0],ECX */
    s3_instruction(c, 0x00461acbu, 4u, 0xff704e83ull, 0x0ull);
    {   /* 00461acb OR dword ptr [ESI + 0x70],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x70u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00461acfu, 4u, 0xff784e83ull, 0x0ull);
    {   /* 00461acf OR dword ptr [ESI + 0x78],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x78u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00461ad3u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00461ad3 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00461ad6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00461ad6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00461adau, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00461ada MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x00461adcu, 3u, 0x747e89ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[7]));  /* 00461adc MOV dword ptr [ESI + 0x74],EDI */
    s3_instruction(c, 0x00461adfu, 5u, 0x482ed1e8ull, 0x0ull);
    {   /* 00461adf CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x461ae4u);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x00461ae4u);
    s3_instruction(c, 0x00461ae4u, 5u, 0x46349768ull, 0x0ull);
    {   /* 00461ae4 PUSH 0x463497 */
        uint32_t v_ = 0x463497u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461ae9u, 5u, 0x46349168ull, 0x0ull);
    {   /* 00461ae9 PUSH 0x463491 */
        uint32_t v_ = 0x463491u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461aeeu, 2u, 0x26aull, 0x0ull);
    {   /* 00461aee PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461af0u, 2u, 0x46aull, 0x0ull);
    {   /* 00461af0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461af2u, 6u, 0x590868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x590u);  /* 00461af2 LEA EAX,dword ptr [ESI + 0x590] */
    s3_instruction(c, 0x00461af8u, 1u, 0x50ull, 0x0ull);
    {   /* 00461af8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461af9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00461af9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00461afdu, 5u, 0x5fff3ce8ull, 0x0ull);
    {   /* 00461afd CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x461b02u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00461b02u);
    s3_instruction(c, 0x00461b02u, 6u, 0x598be89ull, 0x0ull);
    wr32((c->r[6] + 0x598u), (uint32_t)(c->r[7]));  /* 00461b02 MOV dword ptr [ESI + 0x598],EDI */
    s3_instruction(c, 0x00461b08u, 6u, 0x59cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x59cu), (uint32_t)(c->r[7]));  /* 00461b08 MOV dword ptr [ESI + 0x59c],EDI */
    s3_instruction(c, 0x00461b0eu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00461b0e PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461b13u, 5u, 0x46341468ull, 0x0ull);
    {   /* 00461b13 PUSH 0x463414 */
        uint32_t v_ = 0x463414u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461b18u, 2u, 0x26aull, 0x0ull);
    {   /* 00461b18 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461b1au, 2u, 0x46aull, 0x0ull);
    {   /* 00461b1a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461b1cu, 6u, 0x5a0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5a0u);  /* 00461b1c LEA EAX,dword ptr [ESI + 0x5a0] */
    s3_instruction(c, 0x00461b22u, 1u, 0x50ull, 0x0ull);
    {   /* 00461b22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461b23u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00461b23 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00461b27u, 5u, 0x5fff12e8ull, 0x0ull);
    {   /* 00461b27 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x461b2cu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00461b2cu);
    s3_instruction(c, 0x00461b2cu, 6u, 0x5acbe89ull, 0x0ull);
    wr32((c->r[6] + 0x5acu), (uint32_t)(c->r[7]));  /* 00461b2c MOV dword ptr [ESI + 0x5ac],EDI */
    s3_instruction(c, 0x00461b32u, 6u, 0x5b4be89ull, 0x0ull);
    wr32((c->r[6] + 0x5b4u), (uint32_t)(c->r[7]));  /* 00461b32 MOV dword ptr [ESI + 0x5b4],EDI */
    s3_instruction(c, 0x00461b38u, 6u, 0x5bcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x5bcu), (uint32_t)(c->r[7]));  /* 00461b38 MOV dword ptr [ESI + 0x5bc],EDI */
    s3_instruction(c, 0x00461b3eu, 1u, 0x57ull, 0x0ull);
    {   /* 00461b3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461b3fu, 1u, 0x57ull, 0x0ull);
    {   /* 00461b3f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461b40u, 1u, 0x51ull, 0x0ull);
    {   /* 00461b40 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461b41u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00461b41 MOV ECX,ESP */
    s3_instruction(c, 0x00461b43u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00461b43 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00461b46u, 5u, 0xaf16c468ull, 0x0ull);
    {   /* 00461b46 PUSH 0xaf16c4 */
        uint32_t v_ = 0xaf16c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461b4bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00461b4b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00461b4fu, 6u, 0xaf169006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf1690u));  /* 00461b4f MOV dword ptr [ESI],0xaf1690 */
    TAIL_FN(00461b55); return;
}
void fn_00461b55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00461b55u, 7u, 0xaf16440446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf1644u));  /* 00461b55 MOV dword ptr [ESI + 0x4],0xaf1644 */
    s3_instruction(c, 0x00461b5cu, 7u, 0xaf16400846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf1640u));  /* 00461b5c MOV dword ptr [ESI + 0x8],0xaf1640 */
    s3_instruction(c, 0x00461b63u, 5u, 0xfffa181ae8ull, 0x0ull);
    {   /* 00461b63 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x461b68u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00461b68u);
    s3_instruction(c, 0x00461b68u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00461b68 MOV ECX,ESI */
    s3_instruction(c, 0x00461b6au, 5u, 0x57ef43e8ull, 0x0ull);
    {   /* 00461b6a CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x461b6fu);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x00461b6fu);
    s3_instruction(c, 0x00461b6fu, 2u, 0x16aull, 0x0ull);
    {   /* 00461b6f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461b71u, 1u, 0x57ull, 0x0ull);
    {   /* 00461b71 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461b72u, 2u, 0x16aull, 0x0ull);
    {   /* 00461b72 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461b74u, 2u, 0xa6aull, 0x0ull);
    {   /* 00461b74 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461b76u, 5u, 0x16168ull, 0x0ull);
    {   /* 00461b76 PUSH 0x161 */
        uint32_t v_ = 0x161u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461b7bu, 5u, 0x1de68ull, 0x0ull);
    {   /* 00461b7b PUSH 0x1de */
        uint32_t v_ = 0x1deu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461b80u, 5u, 0x9468ull, 0x0ull);
    {   /* 00461b80 PUSH 0x94 */
        uint32_t v_ = 0x94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461b85u, 5u, 0xbe68ull, 0x0ull);
    {   /* 00461b85 PUSH 0xbe */
        uint32_t v_ = 0xbeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00461b8au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00461b8a MOV ECX,ESI */
    s3_instruction(c, 0x00461b8cu, 5u, 0x57c941e8ull, 0x0ull);
    {   /* 00461b8c CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x461b91u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00461b91u);
    s3_instruction(c, 0x00461b91u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00461b91 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00461b94u, 1u, 0x5full, 0x0ull);
    {   /* 00461b94 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00461b95u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00461b95 MOV EAX,ESI */
    s3_instruction(c, 0x00461b97u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00461b97 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00461b9eu, 1u, 0x5eull, 0x0ull);
    {   /* 00461b9e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00461b9fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00461b9f LEAVE */
    s3_instruction(c, 0x00461ba0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00461ba0 RET */
}
void fn_00462cc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00462cc4u, 5u, 0xa7cea4b8ull, 0x0ull);
    c->r[0] = 0xa7cea4u;  /* 00462cc4 MOV EAX,0xa7cea4 */
    s3_instruction(c, 0x00462cc9u, 5u, 0x5fdecae8ull, 0x0ull);
    {   /* 00462cc9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x462cceu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00462cceu);
    s3_instruction(c, 0x00462cceu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00462cce SUB ESP,0x18 */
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
    s3_instruction(c, 0x00462cd1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00462cd1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00462cd4u, 1u, 0x53ull, 0x0ull);
    {   /* 00462cd4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00462cd5u, 1u, 0x56ull, 0x0ull);
    {   /* 00462cd5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00462cd6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00462cd6 MOV ESI,ECX */
    s3_instruction(c, 0x00462cd8u, 3u, 0x6c4639ull, 0x0ull);
    {   /* 00462cd8 CMP dword ptr [ESI + 0x6c],EAX */
        uint32_t ad_ = (c->r[6] + 0x6cu);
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
    s3_instruction(c, 0x00462cdbu, 1u, 0x57ull, 0x0ull);
    {   /* 00462cdb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00462cdcu, 6u, 0xb8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00462d9a; }  /* 00462cdc JE 0x462d9a */
    s3_instruction(c, 0x00462ce2u, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 00462ce2 MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x00462ce5u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00462ce5 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00462cebu, 1u, 0x50ull, 0x0ull);
    {   /* 00462ceb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00462cecu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00462cec LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00462cefu, 1u, 0x50ull, 0x0ull);
    {   /* 00462cef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00462cf0u, 5u, 0x17062de8ull, 0x0ull);
    {   /* 00462cf0 CALL 0x5d3322 */
        c->r[4] -= 4; wr32(c->r[4], 0x462cf5u);
        recomp_call(c, 0x5d3322u);
    }
    s3_verify_return(c, 0x00462cf5u);
    s3_instruction(c, 0x00462cf5u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00462cf5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00462cf7u, 3u, 0x85d39ull, 0x0ull);
    {   /* 00462cf7 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x00462cfau, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00462cfa MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00462cfdu, 6u, 0x97840full, 0x0ull);
    if (c->eflags_zf) { goto L_00462d9a; }  /* 00462cfd JE 0x462d9a */
    s3_instruction(c, 0x00462d03u, 1u, 0x53ull, 0x0ull);
    {   /* 00462d03 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00462d04u, 1u, 0x53ull, 0x0ull);
    {   /* 00462d04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00462d05u, 1u, 0x51ull, 0x0ull);
    {   /* 00462d05 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00462d06u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00462d06 MOV ECX,ESP */
    s3_instruction(c, 0x00462d08u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00462d08 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00462d0bu, 5u, 0xaf170c68ull, 0x0ull);
    {   /* 00462d0b PUSH 0xaf170c */
        uint32_t v_ = 0xaf170cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00462d10u, 5u, 0xfffa066de8ull, 0x0ull);
    {   /* 00462d10 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x462d15u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00462d15u);
    s3_instruction(c, 0x00462d15u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00462d15 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00462d18u, 1u, 0x50ull, 0x0ull);
    {   /* 00462d18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00462d19u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00462d19 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00462d1cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00462d1c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00462d1fu, 5u, 0xfff9f917e8ull, 0x0ull);
    {   /* 00462d1f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x462d24u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00462d24u);
    s3_instruction(c, 0x00462d24u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00462d24 MOV ECX,EAX */
    s3_instruction(c, 0x00462d26u, 5u, 0xfffa0c0ae8ull, 0x0ull);
    {   /* 00462d26 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x462d2bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00462d2bu);
    s3_instruction(c, 0x00462d2bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00462d2b MOV ECX,EAX */
    s3_instruction(c, 0x00462d2du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00462d2d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00462d31u, 5u, 0xfffa057ce8ull, 0x0ull);
    {   /* 00462d31 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x462d36u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00462d36u);
    s3_instruction(c, 0x00462d36u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00462d36 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00462d39u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00462d39 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00462d3cu, 6u, 0x59cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x59cu);  /* 00462d3c LEA EDI,dword ptr [ESI + 0x59c] */
    s3_instruction(c, 0x00462d42u, 1u, 0x50ull, 0x0ull);
    {   /* 00462d42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00462d43u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00462d43 MOV ECX,EDI */
    s3_instruction(c, 0x00462d45u, 5u, 0xfffa2563e8ull, 0x0ull);
    {   /* 00462d45 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x462d4au);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00462d4au);
    s3_instruction(c, 0x00462d4au, 2u, 0xc33bull, 0x0ull);
    {   /* 00462d4a CMP EAX,EBX */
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
    s3_instruction(c, 0x00462d4cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00462d5b; }  /* 00462d4c JGE 0x462d5b */
    s3_instruction(c, 0x00462d4eu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00462d4e CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00462d53u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00462d5b; }  /* 00462d53 JE 0x462d5b */
    s3_instruction(c, 0x00462d55u, 1u, 0x50ull, 0x0ull);
    {   /* 00462d55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00462d56u, 5u, 0x5fd089e8ull, 0x0ull);
    {   /* 00462d56 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x462d5bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00462d5bu);
L_00462d5b: ;
    s3_instruction(c, 0x00462d5bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00462d5b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00462d5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00462d5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00462d5fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00462d5f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00462d62u, 5u, 0xfff9fbb6e8ull, 0x0ull);
    {   /* 00462d62 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x462d67u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00462d67u);
    s3_instruction(c, 0x00462d67u, 2u, 0xc33bull, 0x0ull);
    {   /* 00462d67 CMP EAX,EBX */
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
    s3_instruction(c, 0x00462d69u, 1u, 0x59ull, 0x0ull);
    {   /* 00462d69 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00462d6au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00462d72; }  /* 00462d6a JGE 0x462d72 */
    s3_instruction(c, 0x00462d6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00462d6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00462d6du, 5u, 0x5fd072e8ull, 0x0ull);
    {   /* 00462d6d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x462d72u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00462d72u);
L_00462d72: ;
    s3_instruction(c, 0x00462d72u, 2u, 0x1f39ull, 0x0ull);
    {   /* 00462d72 CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00462d74u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00462d89; }  /* 00462d74 JE 0x462d89 */
    s3_instruction(c, 0x00462d76u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00462d76 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00462d78u, 5u, 0xfffa7172e8ull, 0x0ull);
    {   /* 00462d78 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x462d7du);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00462d7du);
    s3_instruction(c, 0x00462d7du, 1u, 0x48ull, 0x0ull);
    {   /* 00462d7d DEC EAX */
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
    s3_instruction(c, 0x00462d7eu, 1u, 0x53ull, 0x0ull);
    {   /* 00462d7e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00462d7fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00462d7f MOV ECX,ESI */
    s3_instruction(c, 0x00462d81u, 3u, 0x744689ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[0]));  /* 00462d81 MOV dword ptr [ESI + 0x74],EAX */
    s3_instruction(c, 0x00462d84u, 5u, 0x22e8ull, 0x0ull);
    {   /* 00462d84 CALL 0x462dab */
        c->r[4] -= 4; wr32(c->r[4], 0x462d89u);
        recomp_call(c, 0x462dabu);
    }
    s3_verify_return(c, 0x00462d89u);
L_00462d89: ;
    s3_instruction(c, 0x00462d89u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00462d89 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00462d8cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00462d8c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00462d90u, 2u, 0xc33bull, 0x0ull);
    {   /* 00462d90 CMP EAX,EBX */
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
    s3_instruction(c, 0x00462d92u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00462d9a; }  /* 00462d92 JE 0x462d9a */
    s3_instruction(c, 0x00462d94u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00462d94 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00462d96u, 1u, 0x50ull, 0x0ull);
    {   /* 00462d96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00462d97u, 3u, 0x851ffull, 0x0ull);
    {   /* 00462d97 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x462d9au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00462d9au);
L_00462d9a: ;
    s3_instruction(c, 0x00462d9au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00462d9a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00462d9du, 1u, 0x5full, 0x0ull);
    {   /* 00462d9d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00462d9eu, 1u, 0x5eull, 0x0ull);
    {   /* 00462d9e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00462d9fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00462d9f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00462da6u, 1u, 0x5bull, 0x0ull);
    {   /* 00462da6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00462da7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00462da7 LEAVE */
    s3_instruction(c, 0x00462da8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00462da8 RET 0x4 */
}
void fn_00463491(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00463491u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00463491 MOV EAX,ECX */
    s3_instruction(c, 0x00463493u, 3u, 0x2083ull, 0x0ull);
    {   /* 00463493 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00463496u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00463496 RET */
}
void fn_00463497(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00463497u, 5u, 0x10ae9ull, 0x0ull);
    c->eip = 0x463497u; recomp_jump(c, 0x4635a6u); return;  /* 00463497 JMP 0x4635a6 */
}
void fn_00469fdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00469fdfu, 5u, 0xa7dcc2b8ull, 0x0ull);
    c->r[0] = 0xa7dcc2u;  /* 00469fdf MOV EAX,0xa7dcc2 */
    s3_instruction(c, 0x00469fe4u, 5u, 0x5f6bafe8ull, 0x0ull);
    {   /* 00469fe4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x469fe9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00469fe9u);
    s3_instruction(c, 0x00469fe9u, 3u, 0x44ec83ull, 0x0ull);
    {   /* 00469fe9 SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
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
    s3_instruction(c, 0x00469fecu, 1u, 0x53ull, 0x0ull);
    {   /* 00469fec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469fedu, 1u, 0x56ull, 0x0ull);
    {   /* 00469fed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469feeu, 1u, 0x57ull, 0x0ull);
    {   /* 00469fee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469fefu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00469fef MOV ESI,ECX */
    s3_instruction(c, 0x00469ff1u, 5u, 0x1541e8ull, 0x0ull);
    {   /* 00469ff1 CALL 0x46b537 */
        c->r[4] -= 4; wr32(c->r[4], 0x469ff6u);
        CALL_FN(0046b537);
    }
    s3_verify_return(c, 0x00469ff6u);
    s3_instruction(c, 0x00469ff6u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00469ff6 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00469ff9u, 5u, 0x2d1e8ull, 0x0ull);
    {   /* 00469ff9 CALL 0x46a2cf */
        c->r[4] -= 4; wr32(c->r[4], 0x469ffeu);
        recomp_call(c, 0x46a2cfu);
    }
    s3_verify_return(c, 0x00469ffeu);
    s3_instruction(c, 0x00469ffeu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00469ffe XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a000u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 0046a000 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x0046a005u, 2u, 0x6c6aull, 0x0ull);
    {   /* 0046a005 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a007u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0046a007 MOV ECX,EDI */
    s3_instruction(c, 0x0046a009u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0046a009 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0046a00cu, 3u, 0xb45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[3]));  /* 0046a00c MOV dword ptr [EBP + -0x4c],EBX */
    s3_instruction(c, 0x0046a00fu, 7u, 0xa0cc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0xa0u));  /* 0046a00f MOV dword ptr [EBP + -0x34],0xa0 */
    s3_instruction(c, 0x0046a016u, 7u, 0xed045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0xeu));  /* 0046a016 MOV dword ptr [EBP + -0x30],0xe */
    s3_instruction(c, 0x0046a01du, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0046a01d MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x0046a020u, 5u, 0xfff99040e8ull, 0x0ull);
    {   /* 0046a020 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a025u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0046a025u);
    TAIL_FN(0046a025); return;
}
void fn_0046a025(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046a025u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046a025 MOV ECX,EAX */
    s3_instruction(c, 0x0046a027u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0046a027 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0046a02au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0046a02a CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a02cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0046a02c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0046a030u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a039; }  /* 0046a030 JE 0x46a039 */
    s3_instruction(c, 0x0046a032u, 5u, 0x330e8ull, 0x0ull);
    {   /* 0046a032 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a037u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x0046a037u);
    s3_instruction(c, 0x0046a037u, 2u, 0x2ebull, 0x0ull);
    goto L_0046a03b;  /* 0046a037 JMP 0x46a03b */
L_0046a039: ;
    s3_instruction(c, 0x0046a039u, 2u, 0xc033ull, 0x0ull);
    {   /* 0046a039 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0046a03b: ;
    s3_instruction(c, 0x0046a03bu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a03b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a03cu, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 0046a03c LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0046a042u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0046a042 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0046a045u, 5u, 0x9970e8ull, 0x0ull);
    {   /* 0046a045 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x46a04au);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x0046a04au);
    s3_instruction(c, 0x0046a04au, 6u, 0xa88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa8u));  /* 0046a04a MOV ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0046a050u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0046a050 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0046a052u, 3u, 0xb0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0046a052 LEA EDX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0046a055u, 1u, 0x52ull, 0x0ull);
    {   /* 0046a055 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a056u, 3u, 0x28568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x28u));  /* 0046a056 MOV EDX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0046a059u, 3u, 0x5fea83ull, 0x0ull);
    {   /* 0046a059 SUB EDX,0x5f */
        uint32_t a_ = c->r[2], b_ = 0x5fu;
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
    s3_instruction(c, 0x0046a05cu, 1u, 0x52ull, 0x0ull);
    {   /* 0046a05c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a05du, 2u, 0x196aull, 0x0ull);
    {   /* 0046a05d PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a05fu, 5u, 0x3e868ull, 0x0ull);
    {   /* 0046a05f PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a064u, 1u, 0x56ull, 0x0ull);
    {   /* 0046a064 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a065u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0046a065 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x46a068u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046a068u);
    s3_instruction(c, 0x0046a068u, 6u, 0xa88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa8u));  /* 0046a068 MOV ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0046a06eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0046a06e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a070u, 7u, 0x200000084be83ull, 0x0ull);
    {   /* 0046a070 CMP dword ptr [ESI + 0x84],0x2 */
        uint32_t ad_ = (c->r[6] + 0x84u);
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
    s3_instruction(c, 0x0046a077u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0046a077 SETE AL */
    s3_instruction(c, 0x0046a07au, 1u, 0x50ull, 0x0ull);
    {   /* 0046a07a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a07bu, 5u, 0x57d59e8ull, 0x0ull);
    {   /* 0046a07b CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a080u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x0046a080u);
    s3_instruction(c, 0x0046a080u, 7u, 0x20000008486f6ull, 0x0ull);
    {   /* 0046a080 TEST byte ptr [ESI + 0x84],0x2 */
        uint32_t r_ = (rd8((c->r[6] + 0x84u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a087u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046a098; }  /* 0046a087 JNE 0x46a098 */
    s3_instruction(c, 0x0046a089u, 6u, 0xa8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 0046a089 MOV EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0046a08fu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0046a08f LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0046a092u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0046a092 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0046a094u, 1u, 0x53ull, 0x0ull);
    {   /* 0046a094 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a095u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0046a095 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x46a098u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046a098u);
L_0046a098: ;
    s3_instruction(c, 0x0046a098u, 2u, 0x6c6aull, 0x0ull);
    {   /* 0046a098 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a09au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0046a09a MOV ECX,EDI */
    s3_instruction(c, 0x0046a09cu, 7u, 0xe6cc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0xe6u));  /* 0046a09c MOV dword ptr [EBP + -0x34],0xe6 */
    s3_instruction(c, 0x0046a0a3u, 5u, 0xfff98fbde8ull, 0x0ull);
    {   /* 0046a0a3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a0a8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0046a0a8u);
    s3_instruction(c, 0x0046a0a8u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0046a0a8 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0046a0abu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046a0ab CMP EAX,EBX */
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
    s3_instruction(c, 0x0046a0adu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0046a0ad MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0046a0b1u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a0bc; }  /* 0046a0b1 JE 0x46a0bc */
    s3_instruction(c, 0x0046a0b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046a0b3 MOV ECX,EAX */
    s3_instruction(c, 0x0046a0b5u, 5u, 0x2ade8ull, 0x0ull);
    {   /* 0046a0b5 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a0bau);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x0046a0bau);
    s3_instruction(c, 0x0046a0bau, 2u, 0x2ebull, 0x0ull);
    goto L_0046a0be;  /* 0046a0ba JMP 0x46a0be */
L_0046a0bc: ;
    s3_instruction(c, 0x0046a0bcu, 2u, 0xc033ull, 0x0ull);
    {   /* 0046a0bc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0046a0be: ;
    s3_instruction(c, 0x0046a0beu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a0be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a0bfu, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 0046a0bf LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x0046a0c5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0046a0c5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0046a0c8u, 5u, 0x98ede8ull, 0x0ull);
    {   /* 0046a0c8 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x46a0cdu);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x0046a0cdu);
    s3_instruction(c, 0x0046a0cdu, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 0046a0cd MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0046a0d3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0046a0d3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0046a0d5u, 3u, 0xb0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0046a0d5 LEA EDX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0046a0d8u, 1u, 0x52ull, 0x0ull);
    {   /* 0046a0d8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a0d9u, 3u, 0x28568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x28u));  /* 0046a0d9 MOV EDX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0046a0dcu, 3u, 0x50ea83ull, 0x0ull);
    {   /* 0046a0dc SUB EDX,0x50 */
        uint32_t a_ = c->r[2], b_ = 0x50u;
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
    s3_instruction(c, 0x0046a0dfu, 1u, 0x52ull, 0x0ull);
    {   /* 0046a0df PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a0e0u, 2u, 0x196aull, 0x0ull);
    {   /* 0046a0e0 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0046a0e2); return;
}
void fn_0046a0e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046a0e2u, 5u, 0x3e968ull, 0x0ull);
    {   /* 0046a0e2 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a0e7u, 1u, 0x56ull, 0x0ull);
    {   /* 0046a0e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a0e8u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0046a0e8 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x46a0ebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046a0ebu);
    s3_instruction(c, 0x0046a0ebu, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 0046a0eb MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0046a0f1u, 2u, 0xc033ull, 0x0ull);
    {   /* 0046a0f1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a0f3u, 7u, 0x400000084be83ull, 0x0ull);
    {   /* 0046a0f3 CMP dword ptr [ESI + 0x84],0x4 */
        uint32_t ad_ = (c->r[6] + 0x84u);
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
    s3_instruction(c, 0x0046a0fau, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0046a0fa SETE AL */
    s3_instruction(c, 0x0046a0fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a0fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a0feu, 5u, 0x57cd6e8ull, 0x0ull);
    {   /* 0046a0fe CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a103u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x0046a103u);
    s3_instruction(c, 0x0046a103u, 7u, 0x40000008486f6ull, 0x0ull);
    {   /* 0046a103 TEST byte ptr [ESI + 0x84],0x4 */
        uint32_t r_ = (rd8((c->r[6] + 0x84u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a10au, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046a11b; }  /* 0046a10a JNE 0x46a11b */
    s3_instruction(c, 0x0046a10cu, 6u, 0xb0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb0u));  /* 0046a10c MOV EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0046a112u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0046a112 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0046a115u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0046a115 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0046a117u, 1u, 0x53ull, 0x0ull);
    {   /* 0046a117 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a118u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0046a118 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x46a11bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046a11bu);
L_0046a11b: ;
    s3_instruction(c, 0x0046a11bu, 2u, 0x6c6aull, 0x0ull);
    {   /* 0046a11b PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a11du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0046a11d MOV ECX,EDI */
    s3_instruction(c, 0x0046a11fu, 5u, 0xfff98f41e8ull, 0x0ull);
    {   /* 0046a11f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a124u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0046a124u);
    s3_instruction(c, 0x0046a124u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0046a124 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0046a127u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046a127 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046a129u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0046a129 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0046a12du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a138; }  /* 0046a12d JE 0x46a138 */
    s3_instruction(c, 0x0046a12fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046a12f MOV ECX,EAX */
    s3_instruction(c, 0x0046a131u, 5u, 0x231e8ull, 0x0ull);
    {   /* 0046a131 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a136u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x0046a136u);
    s3_instruction(c, 0x0046a136u, 2u, 0x2ebull, 0x0ull);
    goto L_0046a13a;  /* 0046a136 JMP 0x46a13a */
L_0046a138: ;
    s3_instruction(c, 0x0046a138u, 2u, 0xc033ull, 0x0ull);
    {   /* 0046a138 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0046a13a: ;
    s3_instruction(c, 0x0046a13au, 1u, 0x50ull, 0x0ull);
    {   /* 0046a13a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a13bu, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 0046a13b LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x0046a141u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0046a141 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0046a144u, 5u, 0x9871e8ull, 0x0ull);
    {   /* 0046a144 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x46a149u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x0046a149u);
    s3_instruction(c, 0x0046a149u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 0046a149 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0046a14fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0046a14f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0046a151u, 3u, 0xb0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 0046a151 LEA EDX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0046a154u, 1u, 0x52ull, 0x0ull);
    {   /* 0046a154 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a155u, 3u, 0x28568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x28u));  /* 0046a155 MOV EDX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0046a158u, 3u, 0x41ea83ull, 0x0ull);
    {   /* 0046a158 SUB EDX,0x41 */
        uint32_t a_ = c->r[2], b_ = 0x41u;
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
    s3_instruction(c, 0x0046a15bu, 1u, 0x52ull, 0x0ull);
    {   /* 0046a15b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a15cu, 2u, 0x196aull, 0x0ull);
    {   /* 0046a15c PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a15eu, 5u, 0x3ea68ull, 0x0ull);
    {   /* 0046a15e PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a163u, 1u, 0x56ull, 0x0ull);
    {   /* 0046a163 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a164u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0046a164 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x46a167u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046a167u);
    s3_instruction(c, 0x0046a167u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 0046a167 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0046a16du, 2u, 0xc033ull, 0x0ull);
    {   /* 0046a16d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a16fu, 7u, 0x100000084be83ull, 0x0ull);
    {   /* 0046a16f CMP dword ptr [ESI + 0x84],0x1 */
        uint32_t ad_ = (c->r[6] + 0x84u);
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
    s3_instruction(c, 0x0046a176u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0046a176 SETE AL */
    s3_instruction(c, 0x0046a179u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a179 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a17au, 5u, 0x57c5ae8ull, 0x0ull);
    {   /* 0046a17a CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a17fu);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x0046a17fu);
    s3_instruction(c, 0x0046a17fu, 7u, 0x10000008486f6ull, 0x0ull);
    {   /* 0046a17f TEST byte ptr [ESI + 0x84],0x1 */
        uint32_t r_ = (rd8((c->r[6] + 0x84u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a186u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046a197; }  /* 0046a186 JNE 0x46a197 */
    s3_instruction(c, 0x0046a188u, 6u, 0xb8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb8u));  /* 0046a188 MOV EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0046a18eu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0046a18e LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0046a191u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0046a191 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0046a193u, 1u, 0x53ull, 0x0ull);
    {   /* 0046a193 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a194u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0046a194 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x46a197u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046a197u);
L_0046a197: ;
    s3_instruction(c, 0x0046a197u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0046a197 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0046a19au, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 0046a19a MOV dword ptr [EBP + -0x24],0x1 */
    TAIL_FN(0046a1a1); return;
}
void fn_0046a1a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046a1a1u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0046a1a1 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0046a1a4u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0046a1a4 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0046a1a7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0046a1a7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046a1aau, 5u, 0x4e968ull, 0x0ull);
    {   /* 0046a1aa PUSH 0x4e9 */
        uint32_t v_ = 0x4e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a1afu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a1af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a1b0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0046a1b0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046a1b4u, 5u, 0x33464ce8ull, 0x0ull);
    {   /* 0046a1b4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a1b9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046a1b9u);
    s3_instruction(c, 0x0046a1b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046a1b9 MOV ECX,EAX */
    s3_instruction(c, 0x0046a1bbu, 5u, 0xfff9c0b6e8ull, 0x0ull);
    {   /* 0046a1bb CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a1c0u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0046a1c0u);
    s3_instruction(c, 0x0046a1c0u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a1c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a1c1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0046a1c1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0046a1c4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0046a1c4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0046a1c8u, 5u, 0xfffb2dc6e8ull, 0x0ull);
    {   /* 0046a1c8 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a1cdu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0046a1cdu);
    s3_instruction(c, 0x0046a1cdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0046a1cd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046a1d0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0046a1d0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046a1d4u, 5u, 0xfff98485e8ull, 0x0ull);
    {   /* 0046a1d4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x46a1d9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0046a1d9u);
    s3_instruction(c, 0x0046a1d9u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0046a1d9 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a1deu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0046a1de MOV ECX,EDI */
    s3_instruction(c, 0x0046a1e0u, 5u, 0xfff98e80e8ull, 0x0ull);
    {   /* 0046a1e0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a1e5u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0046a1e5u);
    s3_instruction(c, 0x0046a1e5u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0046a1e5 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0046a1e8u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046a1e8 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046a1eau, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046a1ea MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046a1eeu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a1f9; }  /* 0046a1ee JE 0x46a1f9 */
    s3_instruction(c, 0x0046a1f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046a1f0 MOV ECX,EAX */
    s3_instruction(c, 0x0046a1f2u, 5u, 0xfffbb6ede8ull, 0x0ull);
    {   /* 0046a1f2 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a1f7u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0046a1f7u);
    s3_instruction(c, 0x0046a1f7u, 2u, 0x2ebull, 0x0ull);
    goto L_0046a1fb;  /* 0046a1f7 JMP 0x46a1fb */
L_0046a1f9: ;
    s3_instruction(c, 0x0046a1f9u, 2u, 0xc033ull, 0x0ull);
    {   /* 0046a1f9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0046a1fb: ;
    s3_instruction(c, 0x0046a1fbu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a1fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a1fcu, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 0046a1fc LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0046a202u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0046a202 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046a206u, 5u, 0xfffbe2f4e8ull, 0x0ull);
    {   /* 0046a206 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x46a20bu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0046a20bu);
    s3_instruction(c, 0x0046a20bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0046a20b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0046a20eu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0046a20e MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0046a210u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0046a210 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0046a213u, 1u, 0x51ull, 0x0ull);
    {   /* 0046a213 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a214u, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 0046a214 MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0046a217u, 1u, 0x53ull, 0x0ull);
    {   /* 0046a217 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a218u, 3u, 0x25e983ull, 0x0ull);
    {   /* 0046a218 SUB ECX,0x25 */
        uint32_t a_ = c->r[1], b_ = 0x25u;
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
    s3_instruction(c, 0x0046a21bu, 1u, 0x51ull, 0x0ull);
    {   /* 0046a21b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a21cu, 5u, 0x9d68ull, 0x0ull);
    {   /* 0046a21c PUSH 0x9d */
        uint32_t v_ = 0x9du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a221u, 2u, 0x16aull, 0x0ull);
    {   /* 0046a221 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a223u, 1u, 0x56ull, 0x0ull);
    {   /* 0046a223 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a224u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046a224 MOV ECX,EAX */
    s3_instruction(c, 0x0046a226u, 3u, 0x2052ffull, 0x0ull);
    {   /* 0046a226 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x46a229u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046a229u);
    s3_instruction(c, 0x0046a229u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0046a229 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046a22cu, 5u, 0x4ea68ull, 0x0ull);
    {   /* 0046a22c PUSH 0x4ea */
        uint32_t v_ = 0x4eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a231u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a231 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a232u, 5u, 0x3345cee8ull, 0x0ull);
    {   /* 0046a232 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a237u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046a237u);
    s3_instruction(c, 0x0046a237u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046a237 MOV ECX,EAX */
    s3_instruction(c, 0x0046a239u, 5u, 0xfff9c038e8ull, 0x0ull);
    {   /* 0046a239 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a23eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0046a23eu);
    s3_instruction(c, 0x0046a23eu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a23e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a23fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0046a23f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0046a242u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0046a242 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0046a246u, 5u, 0xfffb2d48e8ull, 0x0ull);
    {   /* 0046a246 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a24bu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0046a24bu);
    s3_instruction(c, 0x0046a24bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0046a24b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046a24eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0046a24e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046a252u, 5u, 0xfff98407e8ull, 0x0ull);
    {   /* 0046a252 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x46a257u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0046a257u);
    s3_instruction(c, 0x0046a257u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0046a257 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a25cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0046a25c MOV ECX,EDI */
    TAIL_FN(0046a25e); return;
}
void fn_0046a25e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046a25eu, 5u, 0xfff98e02e8ull, 0x0ull);
    {   /* 0046a25e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a263u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0046a263u);
    s3_instruction(c, 0x0046a263u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0046a263 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0046a266u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046a266 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046a268u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0046a268 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0046a26cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a277; }  /* 0046a26c JE 0x46a277 */
    s3_instruction(c, 0x0046a26eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046a26e MOV ECX,EAX */
    s3_instruction(c, 0x0046a270u, 5u, 0xfffbb66fe8ull, 0x0ull);
    {   /* 0046a270 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a275u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0046a275u);
    s3_instruction(c, 0x0046a275u, 2u, 0x2ebull, 0x0ull);
    goto L_0046a279;  /* 0046a275 JMP 0x46a279 */
L_0046a277: ;
    s3_instruction(c, 0x0046a277u, 2u, 0xc033ull, 0x0ull);
    {   /* 0046a277 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0046a279: ;
    s3_instruction(c, 0x0046a279u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a27au, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 0046a27a LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0046a280u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0046a280 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046a284u, 5u, 0xfffbe276e8ull, 0x0ull);
    {   /* 0046a284 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x46a289u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0046a289u);
    s3_instruction(c, 0x0046a289u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0046a289 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0046a28cu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0046a28c MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0046a28eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0046a28e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0046a291u, 1u, 0x51ull, 0x0ull);
    {   /* 0046a291 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a292u, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 0046a292 MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0046a295u, 1u, 0x53ull, 0x0ull);
    {   /* 0046a295 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a296u, 3u, 0x25e983ull, 0x0ull);
    {   /* 0046a296 SUB ECX,0x25 */
        uint32_t a_ = c->r[1], b_ = 0x25u;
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
    s3_instruction(c, 0x0046a299u, 1u, 0x51ull, 0x0ull);
    {   /* 0046a299 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a29au, 5u, 0xcf68ull, 0x0ull);
    {   /* 0046a29a PUSH 0xcf */
        uint32_t v_ = 0xcfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a29fu, 2u, 0x26aull, 0x0ull);
    {   /* 0046a29f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a2a1u, 1u, 0x56ull, 0x0ull);
    {   /* 0046a2a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a2a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046a2a2 MOV ECX,EAX */
    s3_instruction(c, 0x0046a2a4u, 3u, 0x2052ffull, 0x0ull);
    {   /* 0046a2a4 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x46a2a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046a2a7u);
    s3_instruction(c, 0x0046a2a7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0046a2a7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0046a2aau, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0046a2aa MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0046a2adu, 5u, 0xfff983ace8ull, 0x0ull);
    {   /* 0046a2ad CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x46a2b2u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0046a2b2u);
    s3_instruction(c, 0x0046a2b2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0046a2b2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a2b6u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0046a2b6 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0046a2b9u, 5u, 0x177ae8ull, 0x0ull);
    {   /* 0046a2b9 CALL 0x46ba38 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a2beu);
        recomp_call(c, 0x46ba38u);
    }
    s3_verify_return(c, 0x0046a2beu);
    s3_instruction(c, 0x0046a2beu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0046a2be MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0046a2c1u, 1u, 0x5full, 0x0ull);
    {   /* 0046a2c1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0046a2c2u, 1u, 0x5eull, 0x0ull);
    {   /* 0046a2c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0046a2c3u, 1u, 0x5bull, 0x0ull);
    {   /* 0046a2c3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0046a2c4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0046a2c4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0046a2cbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0046a2cb LEAVE */
    s3_instruction(c, 0x0046a2ccu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0046a2cc RET 0x4 */
}
void fn_0046a40e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046a40eu, 1u, 0x56ull, 0x0ull);
    {   /* 0046a40e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a40fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0046a40f MOV ESI,ECX */
    s3_instruction(c, 0x0046a411u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0046a411 CALL 0x46a432 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a416u);
        CALL_FN(0046a432);
    }
    s3_verify_return(c, 0x0046a416u);
    s3_instruction(c, 0x0046a416u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0046a416 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a41bu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a42b; }  /* 0046a41b JE 0x46a42b */
    s3_instruction(c, 0x0046a41du, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0046a41d LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0046a420u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a420 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a421u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0046a421 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0046a426u, 5u, 0xfff98dc2e8ull, 0x0ull);
    {   /* 0046a426 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x46a42bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0046a42bu);
L_0046a42b: ;
    s3_instruction(c, 0x0046a42bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0046a42b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0046a42eu, 1u, 0x5eull, 0x0ull);
    {   /* 0046a42e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0046a42fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0046a42f RET 0x4 */
}
void fn_0046a432(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046a432u, 5u, 0xa7dd4db8ull, 0x0ull);
    c->r[0] = 0xa7dd4du;  /* 0046a432 MOV EAX,0xa7dd4d */
    s3_instruction(c, 0x0046a437u, 5u, 0x5f675ce8ull, 0x0ull);
    {   /* 0046a437 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a43cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0046a43cu);
    s3_instruction(c, 0x0046a43cu, 1u, 0x51ull, 0x0ull);
    {   /* 0046a43c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a43du, 1u, 0x56ull, 0x0ull);
    {   /* 0046a43d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a43eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0046a43e MOV ESI,ECX */
    s3_instruction(c, 0x0046a440u, 7u, 0xaf1df0f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf1df0u));  /* 0046a440 MOV dword ptr [ESI + -0x8],0xaf1df0 */
    s3_instruction(c, 0x0046a447u, 7u, 0xaf1da4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf1da4u));  /* 0046a447 MOV dword ptr [ESI + -0x4],0xaf1da4 */
    s3_instruction(c, 0x0046a44eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0046a44e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0046a451u, 6u, 0xaf1da006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf1da0u));  /* 0046a451 MOV dword ptr [ESI],0xaf1da0 */
    s3_instruction(c, 0x0046a457u, 5u, 0x41456968ull, 0x0ull);
    {   /* 0046a457 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a45cu, 2u, 0x46aull, 0x0ull);
    {   /* 0046a45c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a45eu, 2u, 0x46aull, 0x0ull);
    {   /* 0046a45e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a460u, 3u, 0x54468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x54u);  /* 0046a460 LEA EAX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x0046a463u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a463 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a464u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0046a464 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0046a46bu, 5u, 0x5f6c28e8ull, 0x0ull);
    {   /* 0046a46b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a470u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0046a470u);
    s3_instruction(c, 0x0046a470u, 3u, 0x48468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x48u));  /* 0046a470 MOV EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x0046a473u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046a473 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a475u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0046a475 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0046a479u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a481; }  /* 0046a479 JE 0x46a481 */
    s3_instruction(c, 0x0046a47bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046a47b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046a47du, 1u, 0x50ull, 0x0ull);
    {   /* 0046a47d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a47eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0046a47e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x46a481u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046a481u);
L_0046a481: ;
    s3_instruction(c, 0x0046a481u, 3u, 0x44468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x44u));  /* 0046a481 MOV EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x0046a484u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046a484 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a486u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0046a486 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0046a48au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a492; }  /* 0046a48a JE 0x46a492 */
    s3_instruction(c, 0x0046a48cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046a48c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046a48eu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a48e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a48fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0046a48f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x46a492u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046a492u);
L_0046a492: ;
    s3_instruction(c, 0x0046a492u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0046a492 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a496u, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 0046a496 LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x0046a499u, 5u, 0xfff9be41e8ull, 0x0ull);
    {   /* 0046a499 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46a49eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046a49eu);
    s3_instruction(c, 0x0046a49eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0046a49e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a4a2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0046a4a2 MOV ECX,ESI */
    s3_instruction(c, 0x0046a4a4u, 5u, 0x75703e8ull, 0x0ull);
    {   /* 0046a4a4 CALL 0x4dfbac */
        c->r[4] -= 4; wr32(c->r[4], 0x46a4a9u);
        recomp_call(c, 0x4dfbacu);
    }
    s3_verify_return(c, 0x0046a4a9u);
    s3_instruction(c, 0x0046a4a9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0046a4a9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0046a4acu, 1u, 0x5eull, 0x0ull);
    {   /* 0046a4ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0046a4adu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0046a4ad MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0046a4b4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0046a4b4 LEAVE */
    s3_instruction(c, 0x0046a4b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0046a4b5 RET */
}
void fn_0046a4b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046a4b6u, 5u, 0xa7de4fb8ull, 0x0ull);
    c->r[0] = 0xa7de4fu;  /* 0046a4b6 MOV EAX,0xa7de4f */
    s3_instruction(c, 0x0046a4bbu, 5u, 0x5f66d8e8ull, 0x0ull);
    {   /* 0046a4bb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a4c0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0046a4c0u);
    s3_instruction(c, 0x0046a4c0u, 6u, 0xa4ec81ull, 0x0ull);
    {   /* 0046a4c0 SUB ESP,0xa4 */
        uint32_t a_ = c->r[4], b_ = 0xa4u;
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
    s3_instruction(c, 0x0046a4c6u, 1u, 0x53ull, 0x0ull);
    {   /* 0046a4c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a4c7u, 1u, 0x56ull, 0x0ull);
    {   /* 0046a4c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a4c8u, 1u, 0x57ull, 0x0ull);
    {   /* 0046a4c8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a4c9u, 3u, 0x875ffull, 0x0ull);
    {   /* 0046a4c9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a4ccu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0046a4cc MOV EDI,ECX */
    s3_instruction(c, 0x0046a4ceu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0046a4ce XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a4d0u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0046a4d0 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0046a4d3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0046a4d3 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0046a4d6u, 5u, 0x576027e8ull, 0x0ull);
    {   /* 0046a4d6 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a4dbu);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x0046a4dbu);
    s3_instruction(c, 0x0046a4dbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0046a4db MOV ECX,EDI */
    s3_instruction(c, 0x0046a4ddu, 5u, 0x6f0e8ull, 0x0ull);
    {   /* 0046a4dd CALL 0x46abd2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a4e2u);
        CALL_FN(0046abd2);
    }
    s3_verify_return(c, 0x0046a4e2u);
    s3_instruction(c, 0x0046a4e2u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046a4e2 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046a4e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a4e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a4e6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0046a4e6 MOV ECX,EDI */
    s3_instruction(c, 0x0046a4e8u, 5u, 0xfffbb75fe8ull, 0x0ull);
    {   /* 0046a4e8 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x46a4edu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0046a4edu);
    s3_instruction(c, 0x0046a4edu, 6u, 0x80878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x80u));  /* 0046a4ed MOV EAX,dword ptr [EDI + 0x80] */
    s3_instruction(c, 0x0046a4f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046a4f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046a4f5u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0046a4f5 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0046a4f8u, 6u, 0x4d28c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0046a9d0; }  /* 0046a4f8 JL 0x46a9d0 */
    s3_instruction(c, 0x0046a4feu, 3u, 0x2f883ull, 0x0ull);
    {   /* 0046a4fe CMP EAX,0x2 */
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
    s3_instruction(c, 0x0046a501u, 2u, 0x307eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0046a533; }  /* 0046a501 JLE 0x46a533 */
    s3_instruction(c, 0x0046a503u, 3u, 0x3f883ull, 0x0ull);
    {   /* 0046a503 CMP EAX,0x3 */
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
    s3_instruction(c, 0x0046a506u, 6u, 0x4c4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0046a9d0; }  /* 0046a506 JNE 0x46a9d0 */
    s3_instruction(c, 0x0046a50cu, 3u, 0x7c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x7cu));  /* 0046a50c MOV EAX,dword ptr [EDI + 0x7c] */
    s3_instruction(c, 0x0046a50fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046a50f CMP EAX,EBX */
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
    s3_instruction(c, 0x0046a511u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a526; }  /* 0046a511 JE 0x46a526 */
    s3_instruction(c, 0x0046a513u, 4u, 0x3fc7883ull, 0x0ull);
    {   /* 0046a513 CMP dword ptr [EAX + -0x4],0x3 */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x0046a517u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046a526; }  /* 0046a517 JNE 0x46a526 */
    s3_instruction(c, 0x0046a519u, 3u, 0x28478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x28u));  /* 0046a519 MOV EAX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x0046a51cu, 5u, 0x982dull, 0x0ull);
    {   /* 0046a51c SUB EAX,0x98 */
        uint32_t a_ = c->r[0], b_ = 0x98u;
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
    s3_instruction(c, 0x0046a521u, 5u, 0x4a7e9ull, 0x0ull);
    goto L_0046a9cd;  /* 0046a521 JMP 0x46a9cd */
L_0046a526: ;
    s3_instruction(c, 0x0046a526u, 3u, 0x28478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x28u));  /* 0046a526 MOV EAX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x0046a529u, 5u, 0x902dull, 0x0ull);
    {   /* 0046a529 SUB EAX,0x90 */
        uint32_t a_ = c->r[0], b_ = 0x90u;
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
    s3_instruction(c, 0x0046a52eu, 5u, 0x49ae9ull, 0x0ull);
    goto L_0046a9cd;  /* 0046a52e JMP 0x46a9cd */
L_0046a533: ;
    s3_instruction(c, 0x0046a533u, 6u, 0x889f39ull, 0x0ull);
    {   /* 0046a533 CMP dword ptr [EDI + 0x88],EBX */
        uint32_t ad_ = (c->r[7] + 0x88u);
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
    s3_instruction(c, 0x0046a539u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0046a539 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0046a53cu, 6u, 0x4658e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0046a9a7; }  /* 0046a53c JLE 0x46a9a7 */
    s3_instruction(c, 0x0046a542u, 7u, 0x2be045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2bu));  /* 0046a542 MOV dword ptr [EBP + -0x20],0x2b */
    s3_instruction(c, 0x0046a549u, 2u, 0x2ebull, 0x0ull);
    goto L_0046a54d;  /* 0046a549 JMP 0x46a54d */
L_0046a54b: ;
    s3_instruction(c, 0x0046a54bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0046a54b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0046a54d: ;
    s3_instruction(c, 0x0046a54du, 6u, 0x90878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x90u));  /* 0046a54d MOV EAX,dword ptr [EDI + 0x90] */
    s3_instruction(c, 0x0046a553u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0046a553 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046a556u, 3u, 0xc8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u);  /* 0046a556 LEA EAX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0046a559u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0046a559 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0046a55cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046a55c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0046a55fu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 0046a55f MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0046a562u, 5u, 0x974fe8ull, 0x0ull);
    {   /* 0046a562 CALL 0x473cb6 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a567u);
        recomp_call(c, 0x473cb6u);
    }
    s3_verify_return(c, 0x0046a567u);
    s3_instruction(c, 0x0046a567u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0046a567 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x0046a56au, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0046a56a MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0046a56du, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0046a56d MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0046a570u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0046a570 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0046a573u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 0046a573 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0046a576u, 5u, 0x4c4b4003dull, 0x0ull);
    {   /* 0046a576 CMP EAX,0x4c4b400 */
        uint32_t a_ = c->r[0], b_ = 0x4c4b400u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a57bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0046a57b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046a57fu, 2u, 0x267cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0046a5a7; }  /* 0046a57f JL 0x46a5a7 */
    s3_instruction(c, 0x0046a581u, 5u, 0x55d4a803dull, 0x0ull);
    {   /* 0046a581 CMP EAX,0x55d4a80 */
        uint32_t a_ = c->r[0], b_ = 0x55d4a80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a586u, 2u, 0x1f7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046a5a7; }  /* 0046a586 JGE 0x46a5a7 */
    s3_instruction(c, 0x0046a588u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0046a588 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0046a58bu, 5u, 0x24c68ull, 0x0ull);
    {   /* 0046a58b PUSH 0x24c */
        uint32_t v_ = 0x24cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a590u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a590 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a591u, 5u, 0x33426fe8ull, 0x0ull);
    {   /* 0046a591 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a596u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046a596u);
    s3_instruction(c, 0x0046a596u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046a596 MOV ECX,EAX */
    s3_instruction(c, 0x0046a598u, 5u, 0xfff9beb8e8ull, 0x0ull);
    {   /* 0046a598 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a59du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046a59du);
    s3_instruction(c, 0x0046a59du, 4u, 0x1f04d83ull, 0x0ull);
    {   /* 0046a59d OR dword ptr [EBP + -0x10],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a5a1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0046a5a1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0046a5a5u, 2u, 0x20ebull, 0x0ull);
    goto L_0046a5c7;  /* 0046a5a5 JMP 0x46a5c7 */
L_0046a5a7: ;
    s3_instruction(c, 0x0046a5a7u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0046a5a7 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0046a5aau, 5u, 0xa8768ull, 0x0ull);
    {   /* 0046a5aa PUSH 0xa87 */
        uint32_t v_ = 0xa87u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a5afu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a5af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a5b0u, 5u, 0x334250e8ull, 0x0ull);
    {   /* 0046a5b0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a5b5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046a5b5u);
    s3_instruction(c, 0x0046a5b5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046a5b5 MOV ECX,EAX */
    s3_instruction(c, 0x0046a5b7u, 5u, 0xfff9be99e8ull, 0x0ull);
    {   /* 0046a5b7 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a5bcu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0046a5bcu);
    s3_instruction(c, 0x0046a5bcu, 4u, 0x2f04d83ull, 0x0ull);
    {   /* 0046a5bc OR dword ptr [EBP + -0x10],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x2u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a5c0u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0046a5c0 MOV dword ptr [EBP + -0x4],0x6 */
L_0046a5c7: ;
    s3_instruction(c, 0x0046a5c7u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 0046a5c7 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0046a5cau, 3u, 0x2071ffull, 0x0ull);
    {   /* 0046a5ca PUSH dword ptr [ECX + 0x20] */
        uint32_t v_ = rd32((c->r[1] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a5cdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0046a5cd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0046a5cfu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a5cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a5d0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0046a5d0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046a5d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a5d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a5d4u, 5u, 0xfffdb572e8ull, 0x0ull);
    {   /* 0046a5d4 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x46a5d9u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0046a5d9u);
    s3_instruction(c, 0x0046a5d9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0046a5d9 ADD ESP,0xc */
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
    s3_instruction(c, 0x0046a5dcu, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 0046a5dc TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a5e0u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 0046a5e0 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0046a5e7u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a5fe; }  /* 0046a5e7 JE 0x46a5fe */
    s3_instruction(c, 0x0046a5e9u, 3u, 0xa8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 0046a5e9 MOV EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0046a5ecu, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 0046a5ec AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a5f0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046a5f0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046a5f2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a5fe; }  /* 0046a5f2 JE 0x46a5fe */
    s3_instruction(c, 0x0046a5f4u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0046a5f4 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0046a5f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a5f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a5f8u, 5u, 0xfffbe716e8ull, 0x0ull);
    {   /* 0046a5f8 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a5fdu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0046a5fdu);
    s3_instruction(c, 0x0046a5fdu, 1u, 0x59ull, 0x0ull);
    {   /* 0046a5fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0046a5fe: ;
    s3_instruction(c, 0x0046a5feu, 4u, 0x1f045f6ull, 0x0ull);
    {   /* 0046a5fe TEST byte ptr [EBP + -0x10],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a602u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0046a602 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046a609u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a620; }  /* 0046a609 JE 0x46a620 */
    s3_instruction(c, 0x0046a60bu, 3u, 0xa4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 0046a60b MOV EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0046a60eu, 4u, 0xfef06583ull, 0x0ull);
    {   /* 0046a60e AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a612u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046a612 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046a614u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a620; }  /* 0046a614 JE 0x46a620 */
    s3_instruction(c, 0x0046a616u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0046a616 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0046a619u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a619 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a61au, 5u, 0xfffbe6f4e8ull, 0x0ull);
    {   /* 0046a61a CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a61fu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0046a61fu);
    s3_instruction(c, 0x0046a61fu, 1u, 0x59ull, 0x0ull);
    {   /* 0046a61f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0046a620: ;
    s3_instruction(c, 0x0046a620u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0046a620 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0046a623u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0046a623 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0046a626u, 5u, 0xfffbe112e8ull, 0x0ull);
    {   /* 0046a626 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x46a62bu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0046a62bu);
    s3_instruction(c, 0x0046a62bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0046a62b CDQ */
    s3_instruction(c, 0x0046a62cu, 5u, 0x186a0b9ull, 0x0ull);
    c->r[1] = 0x186a0u;  /* 0046a62c MOV ECX,0x186a0 */
    s3_instruction(c, 0x0046a631u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x46a631u);  /* 0046a631 IDIV ECX */
    s3_instruction(c, 0x0046a633u, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 0046a633 MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0046a639u, 3u, 0x5bf883ull, 0x0ull);
    {   /* 0046a639 CMP EAX,0x5b */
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
    s3_instruction(c, 0x0046a63cu, 2u, 0x6a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046a6a8; }  /* 0046a63c JNE 0x46a6a8 */
    s3_instruction(c, 0x0046a63eu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0046a63e MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0046a641u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0046a641 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0046a644u, 5u, 0xfffbe0f4e8ull, 0x0ull);
    {   /* 0046a644 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x46a649u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0046a649u);
    s3_instruction(c, 0x0046a649u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a649 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a64au, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0046a64a LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0046a64du, 1u, 0x50ull, 0x0ull);
    {   /* 0046a64d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a64eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0046a64e MOV ECX,ESI */
    s3_instruction(c, 0x0046a650u, 5u, 0x16d2cae8ull, 0x0ull);
    {   /* 0046a650 CALL 0x5d791f */
        c->r[4] -= 4; wr32(c->r[4], 0x46a655u);
        recomp_call(c, 0x5d791fu);
    }
    s3_verify_return(c, 0x0046a655u);
    s3_instruction(c, 0x0046a655u, 2u, 0x30ffull, 0x0ull);
    {   /* 0046a655 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a657u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0046a657 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046a65au, 5u, 0xfff9ab86e8ull, 0x0ull);
    {   /* 0046a65a CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a65fu);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0046a65fu);
    s3_instruction(c, 0x0046a65fu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0046a65f LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0046a662u, 5u, 0xfffab044e8ull, 0x0ull);
    {   /* 0046a662 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x46a667u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0046a667u);
    s3_instruction(c, 0x0046a667u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0046a667 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0046a66au, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 0046a66a MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0046a670u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0046a670 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0046a673u, 5u, 0xfffbe0c5e8ull, 0x0ull);
    {   /* 0046a673 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x46a678u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0046a678u);
    s3_instruction(c, 0x0046a678u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a678 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a679u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0046a679 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0046a67cu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a67c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a67du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0046a67d MOV ECX,ESI */
    s3_instruction(c, 0x0046a67fu, 5u, 0x16d103e8ull, 0x0ull);
    {   /* 0046a67f CALL 0x5d7787 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a684u);
        recomp_call(c, 0x5d7787u);
    }
    s3_verify_return(c, 0x0046a684u);
    s3_instruction(c, 0x0046a684u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a684 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a685u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0046a685 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0046a688u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0046a688 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0046a68cu, 5u, 0xfffadb38e8ull, 0x0ull);
    {   /* 0046a68c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a691u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0046a691u);
    s3_instruction(c, 0x0046a691u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 0046a691 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0046a694u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046a694 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046a696u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0046a696 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046a69au, 2u, 0x6d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a709; }  /* 0046a69a JE 0x46a709 */
    s3_instruction(c, 0x0046a69cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0046a69c ADD EAX,-0xc */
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
    s3_instruction(c, 0x0046a69fu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a69f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a6a0u, 5u, 0xfffbe66ee8ull, 0x0ull);
    {   /* 0046a6a0 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a6a5u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0046a6a5u);
    s3_instruction(c, 0x0046a6a5u, 1u, 0x59ull, 0x0ull);
    {   /* 0046a6a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046a6a6u, 2u, 0x61ebull, 0x0ull);
    goto L_0046a709;  /* 0046a6a6 JMP 0x46a709 */
L_0046a6a8: ;
    s3_instruction(c, 0x0046a6a8u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0046a6a8 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0046a6abu, 1u, 0x53ull, 0x0ull);
    {   /* 0046a6ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a6acu, 1u, 0x53ull, 0x0ull);
    {   /* 0046a6ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a6adu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0046a6ad LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0046a6b0u, 5u, 0xfffbe088e8ull, 0x0ull);
    {   /* 0046a6b0 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x46a6b5u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0046a6b5u);
    s3_instruction(c, 0x0046a6b5u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a6b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a6b6u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0046a6b6 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0046a6b9u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a6b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a6bau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0046a6ba MOV ECX,ESI */
    s3_instruction(c, 0x0046a6bcu, 5u, 0x169517e8ull, 0x0ull);
    {   /* 0046a6bc CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a6c1u);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x0046a6c1u);
    s3_instruction(c, 0x0046a6c1u, 2u, 0x30ffull, 0x0ull);
    {   /* 0046a6c1 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a6c3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0046a6c3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046a6c6u, 5u, 0xfff9ab1ae8ull, 0x0ull);
    {   /* 0046a6c6 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a6cbu);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0046a6cbu);
    s3_instruction(c, 0x0046a6cbu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0046a6cb LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0046a6ceu, 5u, 0xfffaafd8e8ull, 0x0ull);
    {   /* 0046a6ce CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x46a6d3u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0046a6d3u);
    s3_instruction(c, 0x0046a6d3u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0046a6d3 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0046a6d6u, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 0046a6d6 MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0046a6dcu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0046a6dc LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0046a6dfu, 5u, 0xfffbe059e8ull, 0x0ull);
    {   /* 0046a6df CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x46a6e4u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0046a6e4u);
    s3_instruction(c, 0x0046a6e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a6e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a6e5u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0046a6e5 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0046a6e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a6e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a6e9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0046a6e9 MOV ECX,ESI */
    s3_instruction(c, 0x0046a6ebu, 5u, 0x164f4ee8ull, 0x0ull);
    {   /* 0046a6eb CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x46a6f0u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x0046a6f0u);
    s3_instruction(c, 0x0046a6f0u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a6f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a6f1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0046a6f1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0046a6f4u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0046a6f4 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0046a6f8u, 5u, 0xfffadacce8ull, 0x0ull);
    {   /* 0046a6f8 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a6fdu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0046a6fdu);
    s3_instruction(c, 0x0046a6fdu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0046a6fd LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0046a700u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0046a700 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046a704u, 5u, 0xfff9bbd6e8ull, 0x0ull);
    {   /* 0046a704 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46a709u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046a709u);
L_0046a709: ;
    s3_instruction(c, 0x0046a709u, 2u, 0x36aull, 0x0ull);
    {   /* 0046a709 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a70bu, 5u, 0xff68ull, 0x0ull);
    {   /* 0046a70b PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a710u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 0046a710 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0046a713u, 5u, 0xfff98893e8ull, 0x0ull);
    {   /* 0046a713 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x46a718u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0046a718u);
    s3_instruction(c, 0x0046a718u, 3u, 0x85d39ull, 0x0ull);
    {   /* 0046a718 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x0046a71bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0046a71b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0046a71fu, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 0046a71f MOV ESI,0x80004003 */
    s3_instruction(c, 0x0046a724u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046a737; }  /* 0046a724 JNE 0x46a737 */
    s3_instruction(c, 0x0046a726u, 1u, 0x56ull, 0x0ull);
    {   /* 0046a726 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a727u, 5u, 0x5f56b8e8ull, 0x0ull);
    {   /* 0046a727 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a72cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046a72cu);
    s3_instruction(c, 0x0046a72cu, 3u, 0x85d39ull, 0x0ull);
    {   /* 0046a72c CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x0046a72fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046a737; }  /* 0046a72f JNE 0x46a737 */
    s3_instruction(c, 0x0046a731u, 1u, 0x56ull, 0x0ull);
    {   /* 0046a731 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a732u, 5u, 0x5f56ade8ull, 0x0ull);
    {   /* 0046a732 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a737u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046a737u);
L_0046a737: ;
    s3_instruction(c, 0x0046a737u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 0046a737 CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0046a73au, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0046a73a MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046a73du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046a745; }  /* 0046a73d JNE 0x46a745 */
    s3_instruction(c, 0x0046a73fu, 1u, 0x56ull, 0x0ull);
    {   /* 0046a73f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a740u, 5u, 0x5f569fe8ull, 0x0ull);
    {   /* 0046a740 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a745u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046a745u);
L_0046a745: ;
    s3_instruction(c, 0x0046a745u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 0046a745 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046a748u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0046a748 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046a74bu, 3u, 0xb87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[6]));  /* 0046a74b MOV dword ptr [EBP + -0x48],ESI */
    s3_instruction(c, 0x0046a74eu, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 0046a74e MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x0046a751u, 5u, 0xfffa496ce8ull, 0x0ull);
    {   /* 0046a751 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a756u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x0046a756u);
    s3_instruction(c, 0x0046a756u, 3u, 0xe05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe0u));  /* 0046a756 MOV EBX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0046a759u, 2u, 0xd82bull, 0x0ull);
    {   /* 0046a759 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x0046a75bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0046a75b MOV ECX,EDI */
    s3_instruction(c, 0x0046a75du, 3u, 0xec383ull, 0x0ull);
    {   /* 0046a75d ADD EBX,0xe */
        uint32_t a_ = c->r[3], b_ = 0xeu;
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
    s3_instruction(c, 0x0046a760u, 5u, 0xfffa4936e8ull, 0x0ull);
    {   /* 0046a760 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x46a765u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x0046a765u);
    s3_instruction(c, 0x0046a765u, 2u, 0x156aull, 0x0ull);
    {   /* 0046a765 PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a767u, 1u, 0x59ull, 0x0ull);
    {   /* 0046a767 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046a768u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0046a768 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0046a76bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0046a76b MOV EDI,ESP */
    s3_instruction(c, 0x0046a76du, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0046a76d PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a770u, 2u, 0xc82bull, 0x0ull);
    {   /* 0046a770 SUB ECX,EAX */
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
    s3_instruction(c, 0x0046a772u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0046a772 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0046a774u, 3u, 0x80758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff80u);  /* 0046a774 LEA ESI,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0046a777u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046a777 MOVSD */
    s3_instruction(c, 0x0046a778u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046a778 MOVSD */
    s3_instruction(c, 0x0046a779u, 1u, 0x53ull, 0x0ull);
    {   /* 0046a779 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a77au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046a77a MOVSD */
    s3_instruction(c, 0x0046a77bu, 1u, 0x51ull, 0x0ull);
    {   /* 0046a77b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a77cu, 3u, 0xb875ffull, 0x0ull);
    {   /* 0046a77c PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a77fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046a77f MOVSD */
    s3_instruction(c, 0x0046a780u, 6u, 0x8090ffull, 0x0ull);
    {   /* 0046a780 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x46a786u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046a786u);
    s3_instruction(c, 0x0046a786u, 2u, 0xff33ull, 0x0ull);
    {   /* 0046a786 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a788u, 2u, 0xc73bull, 0x0ull);
    {   /* 0046a788 CMP EAX,EDI */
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
    s3_instruction(c, 0x0046a78au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046a79a; }  /* 0046a78a JGE 0x46a79a */
    s3_instruction(c, 0x0046a78cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0046a78c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a791u, 3u, 0xb875ffull, 0x0ull);
    {   /* 0046a791 PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a794u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a794 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a795u, 5u, 0x5f5658e8ull, 0x0ull);
    {   /* 0046a795 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a79au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0046a79au);
L_0046a79a: ;
    s3_instruction(c, 0x0046a79au, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0046a79a LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0046a79du, 1u, 0x50ull, 0x0ull);
    {   /* 0046a79d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a79eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0046a79e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046a7a2u, 5u, 0xfff98176e8ull, 0x0ull);
    {   /* 0046a7a2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46a7a7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046a7a7u);
    s3_instruction(c, 0x0046a7a7u, 2u, 0xc73bull, 0x0ull);
    {   /* 0046a7a7 CMP EAX,EDI */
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
    s3_instruction(c, 0x0046a7a9u, 1u, 0x59ull, 0x0ull);
    {   /* 0046a7a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046a7aau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046a7b2; }  /* 0046a7aa JGE 0x46a7b2 */
    s3_instruction(c, 0x0046a7acu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a7ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a7adu, 5u, 0x5f5632e8ull, 0x0ull);
    {   /* 0046a7ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a7b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046a7b2u);
L_0046a7b2: ;
    s3_instruction(c, 0x0046a7b2u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0046a7b2 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0046a7b7u, 1u, 0x56ull, 0x0ull);
    {   /* 0046a7b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a7b8u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0046a7b8 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0046a7beu, 5u, 0xfff987c2e8ull, 0x0ull);
    {   /* 0046a7be CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a7c3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046a7c3u);
    s3_instruction(c, 0x0046a7c3u, 1u, 0x56ull, 0x0ull);
    {   /* 0046a7c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a7c4u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0046a7c4 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0046a7c7u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0046a7c7 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0046a7cbu, 5u, 0xfff987b5e8ull, 0x0ull);
    {   /* 0046a7cb CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a7d0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046a7d0u);
    s3_instruction(c, 0x0046a7d0u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0046a7d0 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0046a7d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a7d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a7d7u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0046a7d7 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0046a7dau, 1u, 0x50ull, 0x0ull);
    {   /* 0046a7da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a7dbu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0046a7db LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0046a7deu, 1u, 0x57ull, 0x0ull);
    {   /* 0046a7de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a7dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a7df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a7e0u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0046a7e0 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0046a7e4u, 5u, 0x51ff1ee8ull, 0x0ull);
    {   /* 0046a7e4 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a7e9u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0046a7e9u);
    s3_instruction(c, 0x0046a7e9u, 1u, 0x59ull, 0x0ull);
    {   /* 0046a7e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046a7eau, 1u, 0x59ull, 0x0ull);
    {   /* 0046a7ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046a7ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046a7eb MOV ECX,EAX */
    s3_instruction(c, 0x0046a7edu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0046a7ed MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0046a7f1u, 5u, 0xfffbdcafe8ull, 0x0ull);
    {   /* 0046a7f1 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a7f6u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0046a7f6u);
    s3_instruction(c, 0x0046a7f6u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a7f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a7f7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0046a7f7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0046a7fau, 5u, 0xfffbda27e8ull, 0x0ull);
    {   /* 0046a7fa CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a7ffu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0046a7ffu);
    s3_instruction(c, 0x0046a7ffu, 1u, 0x51ull, 0x0ull);
    {   /* 0046a7ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a800u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046a800 MOV ECX,ESP */
    s3_instruction(c, 0x0046a802u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0046a802 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0046a805u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a805 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a806u, 5u, 0xfffbb2d2e8ull, 0x0ull);
    {   /* 0046a806 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x46a80bu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0046a80bu);
    s3_instruction(c, 0x0046a80bu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0046a80b MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0046a80eu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0046a80e ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0046a811u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a811 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a812u, 2u, 0x3f6aull, 0x0ull);
    {   /* 0046a812 PUSH 0x3f */
        uint32_t v_ = 0x3fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a814u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a814 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046a817u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0046a817 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0046a81bu, 5u, 0xfffa9d56e8ull, 0x0ull);
    {   /* 0046a81b CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a820u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0046a820u);
    s3_instruction(c, 0x0046a820u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046a820 MOV ECX,EAX */
    s3_instruction(c, 0x0046a822u, 5u, 0xfffbcf86e8ull, 0x0ull);
    {   /* 0046a822 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x46a827u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0046a827u);
    s3_instruction(c, 0x0046a827u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 0046a827 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0046a82au, 2u, 0xc73bull, 0x0ull);
    {   /* 0046a82a CMP EAX,EDI */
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
    s3_instruction(c, 0x0046a82cu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0046a82c MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0046a830u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a838; }  /* 0046a830 JE 0x46a838 */
    s3_instruction(c, 0x0046a832u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046a832 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046a834u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a834 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a835u, 3u, 0x851ffull, 0x0ull);
    {   /* 0046a835 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x46a838u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046a838u);
L_0046a838: ;
    s3_instruction(c, 0x0046a838u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0046a838 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0046a83bu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a83b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a83cu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0046a83c MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0046a840u, 5u, 0xfff980d8e8ull, 0x0ull);
    {   /* 0046a840 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46a845u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046a845u);
    s3_instruction(c, 0x0046a845u, 2u, 0xc73bull, 0x0ull);
    {   /* 0046a845 CMP EAX,EDI */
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
    s3_instruction(c, 0x0046a847u, 1u, 0x59ull, 0x0ull);
    {   /* 0046a847 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046a848u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046a850; }  /* 0046a848 JGE 0x46a850 */
    s3_instruction(c, 0x0046a84au, 1u, 0x50ull, 0x0ull);
    {   /* 0046a84a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a84bu, 5u, 0x5f5594e8ull, 0x0ull);
    {   /* 0046a84b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a850u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046a850u);
L_0046a850: ;
    s3_instruction(c, 0x0046a850u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0046a850 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0046a856u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a856 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a857u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0046a857 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046a85bu, 5u, 0xfff980bde8ull, 0x0ull);
    {   /* 0046a85b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46a860u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046a860u);
    s3_instruction(c, 0x0046a860u, 2u, 0xc73bull, 0x0ull);
    {   /* 0046a860 CMP EAX,EDI */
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
    s3_instruction(c, 0x0046a862u, 1u, 0x59ull, 0x0ull);
    {   /* 0046a862 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046a863u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046a86b; }  /* 0046a863 JGE 0x46a86b */
    s3_instruction(c, 0x0046a865u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a865 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a866u, 5u, 0x5f5579e8ull, 0x0ull);
    {   /* 0046a866 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a86bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046a86bu);
L_0046a86b: ;
    s3_instruction(c, 0x0046a86bu, 1u, 0x56ull, 0x0ull);
    {   /* 0046a86b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a86cu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0046a86c LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x0046a872u, 5u, 0xfff9870ee8ull, 0x0ull);
    {   /* 0046a872 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a877u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046a877u);
    s3_instruction(c, 0x0046a877u, 1u, 0x56ull, 0x0ull);
    {   /* 0046a877 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a878u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 0046a878 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0046a87eu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0046a87e MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0046a882u, 5u, 0xfff986fee8ull, 0x0ull);
    {   /* 0046a882 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a887u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046a887u);
    s3_instruction(c, 0x0046a887u, 1u, 0x57ull, 0x0ull);
    {   /* 0046a887 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a888u, 1u, 0x57ull, 0x0ull);
    {   /* 0046a888 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a889u, 2u, 0xff6aull, 0x0ull);
    {   /* 0046a889 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a88bu, 3u, 0xd475ffull, 0x0ull);
    {   /* 0046a88b PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a88eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0046a88e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0046a892u, 1u, 0x57ull, 0x0ull);
    {   /* 0046a892 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a893u, 1u, 0x57ull, 0x0ull);
    {   /* 0046a893 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a894u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0046a894 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x46a89au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046a89au);
    s3_instruction(c, 0x0046a89au, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0046a89a SHL EAX,0x1 */
    s3_instruction(c, 0x0046a89cu, 3u, 0x3c083ull, 0x0ull);
    {   /* 0046a89c ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0046a89fu, 3u, 0xfce083ull, 0x0ull);
    {   /* 0046a89f AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a8a2u, 5u, 0x5f68e9e8ull, 0x0ull);
    {   /* 0046a8a2 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a8a7u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0046a8a7u);
    s3_instruction(c, 0x0046a8a7u, 2u, 0xf48bull, 0x0ull);
    c->r[6] = c->r[4];  /* 0046a8a7 MOV ESI,ESP */
    s3_instruction(c, 0x0046a8a9u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0046a8a9 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x0046a8afu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a8af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a8b0u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 0046a8b0 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0046a8b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a8b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a8b7u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0046a8b7 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0046a8bau, 1u, 0x57ull, 0x0ull);
    {   /* 0046a8ba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a8bbu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a8bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a8bcu, 5u, 0x51fe46e8ull, 0x0ull);
    {   /* 0046a8bc CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a8c1u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0046a8c1u);
    s3_instruction(c, 0x0046a8c1u, 1u, 0x59ull, 0x0ull);
    {   /* 0046a8c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046a8c2u, 1u, 0x59ull, 0x0ull);
    {   /* 0046a8c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046a8c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046a8c3 MOV ECX,EAX */
    s3_instruction(c, 0x0046a8c5u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0046a8c5 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0046a8c9u, 5u, 0xfffbdbd7e8ull, 0x0ull);
    {   /* 0046a8c9 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a8ceu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0046a8ceu);
    s3_instruction(c, 0x0046a8ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a8ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a8cfu, 2u, 0xff6aull, 0x0ull);
    {   /* 0046a8cf PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a8d1u, 1u, 0x56ull, 0x0ull);
    {   /* 0046a8d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a8d2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0046a8d2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046a8d5u, 5u, 0xfffbd94ce8ull, 0x0ull);
    {   /* 0046a8d5 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a8dau);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0046a8dau);
    s3_instruction(c, 0x0046a8dau, 1u, 0x50ull, 0x0ull);
    {   /* 0046a8da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a8dbu, 5u, 0x2d2e8ull, 0x0ull);
    {   /* 0046a8db CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a8e0u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x0046a8e0u);
    s3_instruction(c, 0x0046a8e0u, 1u, 0x59ull, 0x0ull);
    {   /* 0046a8e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046a8e1u, 1u, 0x59ull, 0x0ull);
    {   /* 0046a8e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046a8e2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046a8e2 MOV ECX,ESP */
    s3_instruction(c, 0x0046a8e4u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0046a8e4 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0046a8e7u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a8e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a8e8u, 5u, 0xfff98a95e8ull, 0x0ull);
    {   /* 0046a8e8 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a8edu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0046a8edu);
    s3_instruction(c, 0x0046a8edu, 3u, 0xe075ffull, 0x0ull);
    {   /* 0046a8ed PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a8f0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046a8f0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046a8f3u, 2u, 0x3f6aull, 0x0ull);
    {   /* 0046a8f3 PUSH 0x3f */
        uint32_t v_ = 0x3fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a8f5u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0046a8f5 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0046a8f9u, 5u, 0xfffa9c78e8ull, 0x0ull);
    {   /* 0046a8f9 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a8feu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0046a8feu);
    s3_instruction(c, 0x0046a8feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046a8fe MOV ECX,EAX */
    s3_instruction(c, 0x0046a900u, 5u, 0xfffbcea8e8ull, 0x0ull);
    {   /* 0046a900 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x46a905u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0046a905u);
    s3_instruction(c, 0x0046a905u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0046a905 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0046a908u, 2u, 0xc73bull, 0x0ull);
    {   /* 0046a908 CMP EAX,EDI */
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
    s3_instruction(c, 0x0046a90au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0046a90a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0046a90eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a916; }  /* 0046a90e JE 0x46a916 */
    s3_instruction(c, 0x0046a910u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046a910 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046a912u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a912 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a913u, 3u, 0x851ffull, 0x0ull);
    {   /* 0046a913 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x46a916u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046a916u);
L_0046a916: ;
    s3_instruction(c, 0x0046a916u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 0046a916 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0046a91cu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a91c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a91du, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0046a91d MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0046a921u, 5u, 0xfff97ff7e8ull, 0x0ull);
    {   /* 0046a921 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46a926u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046a926u);
    s3_instruction(c, 0x0046a926u, 2u, 0xc73bull, 0x0ull);
    {   /* 0046a926 CMP EAX,EDI */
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
    s3_instruction(c, 0x0046a928u, 1u, 0x59ull, 0x0ull);
    {   /* 0046a928 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046a929u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046a931; }  /* 0046a929 JGE 0x46a931 */
    s3_instruction(c, 0x0046a92bu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a92b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a92cu, 5u, 0x5f54b3e8ull, 0x0ull);
    {   /* 0046a92c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a931u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046a931u);
L_0046a931: ;
    s3_instruction(c, 0x0046a931u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0046a931 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x0046a937u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a937 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a938u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0046a938 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046a93cu, 5u, 0xfff97fdce8ull, 0x0ull);
    {   /* 0046a93c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46a941u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046a941u);
    s3_instruction(c, 0x0046a941u, 2u, 0xc73bull, 0x0ull);
    {   /* 0046a941 CMP EAX,EDI */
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
    s3_instruction(c, 0x0046a943u, 1u, 0x59ull, 0x0ull);
    {   /* 0046a943 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046a944u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046a94c; }  /* 0046a944 JGE 0x46a94c */
    s3_instruction(c, 0x0046a946u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a946 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a947u, 5u, 0x5f5498e8ull, 0x0ull);
    {   /* 0046a947 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a94cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046a94cu);
L_0046a94c: ;
    s3_instruction(c, 0x0046a94cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0046a94c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046a94fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0046a94f CMP EAX,EDI */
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
    s3_instruction(c, 0x0046a951u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0046a951 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0046a955u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a95d; }  /* 0046a955 JE 0x46a95d */
    s3_instruction(c, 0x0046a957u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046a957 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046a959u, 1u, 0x50ull, 0x0ull);
    {   /* 0046a959 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a95au, 3u, 0x851ffull, 0x0ull);
    {   /* 0046a95a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x46a95du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046a95du);
L_0046a95d: ;
    s3_instruction(c, 0x0046a95du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0046a95d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0046a960u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0046a960 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0046a964u, 5u, 0xfff9b976e8ull, 0x0ull);
    {   /* 0046a964 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46a969u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046a969u);
    s3_instruction(c, 0x0046a969u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0046a969 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046a96cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0046a96c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0046a970u, 5u, 0xfff9b96ae8ull, 0x0ull);
    {   /* 0046a970 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46a975u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046a975u);
    s3_instruction(c, 0x0046a975u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0046a975 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a979u, 3u, 0xcc7d39ull, 0x0ull);
    {   /* 0046a979 CMP dword ptr [EBP + -0x34],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x0046a97cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a98a; }  /* 0046a97c JE 0x46a98a */
    s3_instruction(c, 0x0046a97eu, 1u, 0x57ull, 0x0ull);
    {   /* 0046a97e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a97fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0046a97f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0046a982u, 5u, 0x9617e8ull, 0x0ull);
    {   /* 0046a982 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0x46a987u);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x0046a987u);
    s3_instruction(c, 0x0046a987u, 3u, 0xcc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[7]));  /* 0046a987 MOV dword ptr [EBP + -0x34],EDI */
L_0046a98a: ;
    s3_instruction(c, 0x0046a98au, 3u, 0xec45ffull, 0x0ull);
    {   /* 0046a98a INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0046a98du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0046a98d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0046a990u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0046a990 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046a993u, 4u, 0x28e04583ull, 0x0ull);
    {   /* 0046a993 ADD dword ptr [EBP + -0x20],0x28 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x0046a997u, 6u, 0x88883bull, 0x0ull);
    {   /* 0046a997 CMP ECX,dword ptr [EAX + 0x88] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x88u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a99du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0046a99d MOV EDI,EAX */
    s3_instruction(c, 0x0046a99fu, 6u, 0xfffffba68c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0046a54b; }  /* 0046a99f JL 0x46a54b */
    s3_instruction(c, 0x0046a9a5u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0046a9a5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0046a9a7: ;
    s3_instruction(c, 0x0046a9a7u, 6u, 0x80878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x80u));  /* 0046a9a7 MOV EAX,dword ptr [EDI + 0x80] */
    s3_instruction(c, 0x0046a9adu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046a9ad CMP EAX,EBX */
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
    s3_instruction(c, 0x0046a9afu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046a9b6; }  /* 0046a9af JNE 0x46a9b6 */
    s3_instruction(c, 0x0046a9b1u, 2u, 0x7b6aull, 0x0ull);
    {   /* 0046a9b1 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a9b3u, 1u, 0x59ull, 0x0ull);
    {   /* 0046a9b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046a9b4u, 2u, 0x12ebull, 0x0ull);
    goto L_0046a9c8;  /* 0046a9b4 JMP 0x46a9c8 */
L_0046a9b6: ;
    s3_instruction(c, 0x0046a9b6u, 2u, 0xc933ull, 0x0ull);
    {   /* 0046a9b6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a9b8u, 3u, 0x2f883ull, 0x0ull);
    {   /* 0046a9b8 CMP EAX,0x2 */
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
    s3_instruction(c, 0x0046a9bbu, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0046a9bb SETNE CL */
    s3_instruction(c, 0x0046a9beu, 1u, 0x49ull, 0x0ull);
    {   /* 0046a9be DEC ECX */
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
    s3_instruction(c, 0x0046a9bfu, 3u, 0x10e183ull, 0x0ull);
    {   /* 0046a9bf AND ECX,0x10 */
        uint32_t r_ = (c->r[1] & 0x10u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a9c2u, 6u, 0x8ec181ull, 0x0ull);
    {   /* 0046a9c2 ADD ECX,0x8e */
        uint32_t a_ = c->r[1], b_ = 0x8eu;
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
L_0046a9c8: ;
    s3_instruction(c, 0x0046a9c8u, 3u, 0x28478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x28u));  /* 0046a9c8 MOV EAX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x0046a9cbu, 2u, 0xc12bull, 0x0ull);
    {   /* 0046a9cb SUB EAX,ECX */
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
L_0046a9cd: ;
    s3_instruction(c, 0x0046a9cdu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0046a9cd MOV dword ptr [EBP + 0x8],EAX */
L_0046a9d0: ;
    s3_instruction(c, 0x0046a9d0u, 2u, 0xc033ull, 0x0ull);
    {   /* 0046a9d0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a9d2u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0046a9d2 MOV dword ptr [EBP + -0x18],EAX */
L_0046a9d5: ;
    s3_instruction(c, 0x0046a9d5u, 3u, 0x7c4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x7cu));  /* 0046a9d5 MOV ECX,dword ptr [EDI + 0x7c] */
    s3_instruction(c, 0x0046a9d8u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0046a9d8 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a9dau, 6u, 0x1aa840full, 0x0ull);
    if (c->eflags_zf) { goto L_0046ab8a; }  /* 0046a9da JE 0x46ab8a */
    s3_instruction(c, 0x0046a9e0u, 3u, 0xfc413bull, 0x0ull);
    {   /* 0046a9e0 CMP EAX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a9e3u, 6u, 0x1a1830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0046ab8a; }  /* 0046a9e3 JAE 0x46ab8a */
    s3_instruction(c, 0x0046a9e9u, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 0046a9e9 LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x0046a9ecu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a9ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a9edu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0046a9ed LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046a9f0u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0046a9f0 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0046a9f3u, 5u, 0xfffad7d1e8ull, 0x0ull);
    {   /* 0046a9f3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x46a9f8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0046a9f8u);
    s3_instruction(c, 0x0046a9f8u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0046a9f8 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0046a9fbu, 1u, 0x50ull, 0x0ull);
    {   /* 0046a9fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a9fcu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0046a9fc MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0046aa00u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0046aa00 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x46aa06u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046aa06u);
    s3_instruction(c, 0x0046aa06u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0046aa06 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0046aa0bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0046aa0b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0046aa0eu, 1u, 0x56ull, 0x0ull);
    {   /* 0046aa0e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aa0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0046aa0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aa10u, 5u, 0xfff98177e8ull, 0x0ull);
    {   /* 0046aa10 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x46aa15u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0046aa15u);
    s3_instruction(c, 0x0046aa15u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046aa15 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046aa17u, 1u, 0x59ull, 0x0ull);
    {   /* 0046aa17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046aa18u, 1u, 0x59ull, 0x0ull);
    {   /* 0046aa18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046aa19u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046aa21; }  /* 0046aa19 JGE 0x46aa21 */
    s3_instruction(c, 0x0046aa1bu, 1u, 0x50ull, 0x0ull);
    {   /* 0046aa1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aa1cu, 5u, 0x5f53c3e8ull, 0x0ull);
    {   /* 0046aa1c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aa21u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046aa21u);
L_0046aa21: ;
    s3_instruction(c, 0x0046aa21u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0046aa21 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0046aa24u, 1u, 0x50ull, 0x0ull);
    {   /* 0046aa24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aa25u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0046aa25 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046aa28u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0046aa28 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0046aa2cu, 5u, 0xfffbd7f5e8ull, 0x0ull);
    {   /* 0046aa2c CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aa31u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0046aa31u);
    s3_instruction(c, 0x0046aa31u, 1u, 0x51ull, 0x0ull);
    {   /* 0046aa31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aa32u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046aa32 MOV ECX,ESP */
    s3_instruction(c, 0x0046aa34u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0046aa34 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0046aa37u, 1u, 0x50ull, 0x0ull);
    {   /* 0046aa37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aa38u, 5u, 0xfffbb0a0e8ull, 0x0ull);
    {   /* 0046aa38 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x46aa3du);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0046aa3du);
    s3_instruction(c, 0x0046aa3du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0046aa3d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0046aa40u, 1u, 0x53ull, 0x0ull);
    {   /* 0046aa40 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aa41u, 1u, 0x50ull, 0x0ull);
    {   /* 0046aa41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aa42u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0046aa42 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0046aa46u, 5u, 0x51fcbce8ull, 0x0ull);
    {   /* 0046aa46 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aa4bu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0046aa4bu);
    s3_instruction(c, 0x0046aa4bu, 1u, 0x59ull, 0x0ull);
    {   /* 0046aa4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046aa4cu, 1u, 0x59ull, 0x0ull);
    {   /* 0046aa4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046aa4du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046aa4d MOV ECX,EAX */
    s3_instruction(c, 0x0046aa4fu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0046aa4f MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0046aa53u, 5u, 0xfffbda50e8ull, 0x0ull);
    {   /* 0046aa53 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aa58u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0046aa58u);
    s3_instruction(c, 0x0046aa58u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046aa58 MOV ECX,EAX */
    s3_instruction(c, 0x0046aa5au, 5u, 0xfffbcdcfe8ull, 0x0ull);
    {   /* 0046aa5a CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x46aa5fu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0046aa5fu);
    s3_instruction(c, 0x0046aa5fu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0046aa5f MOV EBX,EAX */
    s3_instruction(c, 0x0046aa61u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0046aa61 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0046aa64u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046aa64 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046aa66u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0046aa66 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0046aa6au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046aa72; }  /* 0046aa6a JE 0x46aa72 */
    s3_instruction(c, 0x0046aa6cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046aa6c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046aa6eu, 1u, 0x50ull, 0x0ull);
    {   /* 0046aa6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aa6fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0046aa6f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x46aa72u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046aa72u);
L_0046aa72: ;
    s3_instruction(c, 0x0046aa72u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0046aa72 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0046aa75u, 1u, 0x50ull, 0x0ull);
    {   /* 0046aa75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aa76u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0046aa76 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0046aa7au, 5u, 0xfff97e9ee8ull, 0x0ull);
    {   /* 0046aa7a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46aa7fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046aa7fu);
    s3_instruction(c, 0x0046aa7fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0046aa7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046aa81u, 1u, 0x59ull, 0x0ull);
    {   /* 0046aa81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046aa82u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046aa8a; }  /* 0046aa82 JGE 0x46aa8a */
    s3_instruction(c, 0x0046aa84u, 1u, 0x50ull, 0x0ull);
    {   /* 0046aa84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aa85u, 5u, 0x5f535ae8ull, 0x0ull);
    {   /* 0046aa85 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aa8au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046aa8au);
L_0046aa8a: ;
    s3_instruction(c, 0x0046aa8au, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0046aa8a MOV EAX,EBX */
    s3_instruction(c, 0x0046aa8cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0046aa8c CDQ */
    s3_instruction(c, 0x0046aa8du, 2u, 0xc22bull, 0x0ull);
    {   /* 0046aa8d SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x0046aa8fu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0046aa8f SAR EAX,0x1 */
    s3_instruction(c, 0x0046aa91u, 5u, 0x8fbbull, 0x0ull);
    c->r[3] = 0x8fu;  /* 0046aa91 MOV EBX,0x8f */
    s3_instruction(c, 0x0046aa96u, 2u, 0xd82bull, 0x0ull);
    {   /* 0046aa96 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x0046aa98u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0046aa98 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0046aa9bu, 1u, 0x50ull, 0x0ull);
    {   /* 0046aa9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aa9cu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0046aa9c CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x46aaa2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046aaa2u);
    s3_instruction(c, 0x0046aaa2u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0046aaa2 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0046aaa5u, 1u, 0x56ull, 0x0ull);
    {   /* 0046aaa5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aaa6u, 1u, 0x50ull, 0x0ull);
    {   /* 0046aaa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aaa7u, 5u, 0xfff980e0e8ull, 0x0ull);
    {   /* 0046aaa7 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x46aaacu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0046aaacu);
    s3_instruction(c, 0x0046aaacu, 2u, 0xc085ull, 0x0ull);
    {   /* 0046aaac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046aaaeu, 1u, 0x59ull, 0x0ull);
    {   /* 0046aaae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046aaafu, 1u, 0x59ull, 0x0ull);
    {   /* 0046aaaf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046aab0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046aab8; }  /* 0046aab0 JGE 0x46aab8 */
    s3_instruction(c, 0x0046aab2u, 1u, 0x50ull, 0x0ull);
    {   /* 0046aab2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aab3u, 5u, 0x5f532ce8ull, 0x0ull);
    {   /* 0046aab3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aab8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046aab8u);
L_0046aab8: ;
    s3_instruction(c, 0x0046aab8u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0046aab8 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0046aabbu, 1u, 0x50ull, 0x0ull);
    {   /* 0046aabb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aabcu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0046aabc MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0046aac0u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0046aac0 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x46aac6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046aac6u);
    s3_instruction(c, 0x0046aac6u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0046aac6 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0046aac9u, 1u, 0x56ull, 0x0ull);
    {   /* 0046aac9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aacau, 1u, 0x50ull, 0x0ull);
    {   /* 0046aaca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aacbu, 5u, 0xfff980bce8ull, 0x0ull);
    {   /* 0046aacb CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x46aad0u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0046aad0u);
    s3_instruction(c, 0x0046aad0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046aad0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046aad2u, 1u, 0x59ull, 0x0ull);
    {   /* 0046aad2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046aad3u, 1u, 0x59ull, 0x0ull);
    {   /* 0046aad3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046aad4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046aadc; }  /* 0046aad4 JGE 0x46aadc */
    s3_instruction(c, 0x0046aad6u, 1u, 0x50ull, 0x0ull);
    {   /* 0046aad6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aad7u, 5u, 0x5f5308e8ull, 0x0ull);
    {   /* 0046aad7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aadcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046aadcu);
L_0046aadc: ;
    s3_instruction(c, 0x0046aadcu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0046aadc LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0046aadfu, 1u, 0x50ull, 0x0ull);
    {   /* 0046aadf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aae0u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0046aae0 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0046aae3u, 1u, 0x50ull, 0x0ull);
    {   /* 0046aae3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aae4u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0046aae4 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0046aae7u, 2u, 0x6aull, 0x0ull);
    {   /* 0046aae7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aae9u, 1u, 0x50ull, 0x0ull);
    {   /* 0046aae9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aaeau, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0046aaea MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0046aaeeu, 5u, 0x51fc14e8ull, 0x0ull);
    {   /* 0046aaee CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aaf3u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0046aaf3u);
    s3_instruction(c, 0x0046aaf3u, 1u, 0x59ull, 0x0ull);
    {   /* 0046aaf3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046aaf4u, 1u, 0x59ull, 0x0ull);
    {   /* 0046aaf4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046aaf5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046aaf5 MOV ECX,EAX */
    s3_instruction(c, 0x0046aaf7u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0046aaf7 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0046aafbu, 5u, 0xfffbd9a5e8ull, 0x0ull);
    {   /* 0046aafb CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ab00u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0046ab00u);
    s3_instruction(c, 0x0046ab00u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ab00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ab01u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0046ab01 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046ab04u, 5u, 0xfffbd71de8ull, 0x0ull);
    {   /* 0046ab04 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ab09u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0046ab09u);
    s3_instruction(c, 0x0046ab09u, 1u, 0x51ull, 0x0ull);
    {   /* 0046ab09 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ab0au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046ab0a MOV ECX,ESP */
    s3_instruction(c, 0x0046ab0cu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0046ab0c MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0046ab0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0046ab0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ab10u, 5u, 0xfffbafc8e8ull, 0x0ull);
    {   /* 0046ab10 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x46ab15u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0046ab15u);
    s3_instruction(c, 0x0046ab15u, 3u, 0x875ffull, 0x0ull);
    {   /* 0046ab15 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ab18u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046ab18 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046ab1bu, 1u, 0x53ull, 0x0ull);
    {   /* 0046ab1b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ab1cu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0046ab1c MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0046ab20u, 5u, 0xfffa9a51e8ull, 0x0ull);
    {   /* 0046ab20 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ab25u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0046ab25u);
    s3_instruction(c, 0x0046ab25u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046ab25 MOV ECX,EAX */
    s3_instruction(c, 0x0046ab27u, 5u, 0xfffbcc81e8ull, 0x0ull);
    {   /* 0046ab27 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x46ab2cu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0046ab2cu);
    s3_instruction(c, 0x0046ab2cu, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 0046ab2c MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0046ab2fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0046ab2f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046ab31u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0046ab31 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0046ab35u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046ab3d; }  /* 0046ab35 JE 0x46ab3d */
    s3_instruction(c, 0x0046ab37u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046ab37 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046ab39u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ab39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ab3au, 3u, 0x851ffull, 0x0ull);
    {   /* 0046ab3a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x46ab3du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046ab3du);
L_0046ab3d: ;
    s3_instruction(c, 0x0046ab3du, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0046ab3d LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0046ab40u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ab40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ab41u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0046ab41 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0046ab45u, 5u, 0xfff97dd3e8ull, 0x0ull);
    {   /* 0046ab45 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46ab4au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046ab4au);
    s3_instruction(c, 0x0046ab4au, 2u, 0xc085ull, 0x0ull);
    {   /* 0046ab4a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046ab4cu, 1u, 0x59ull, 0x0ull);
    {   /* 0046ab4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046ab4du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046ab55; }  /* 0046ab4d JGE 0x46ab55 */
    s3_instruction(c, 0x0046ab4fu, 1u, 0x50ull, 0x0ull);
    {   /* 0046ab4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ab50u, 5u, 0x5f528fe8ull, 0x0ull);
    {   /* 0046ab50 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ab55u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046ab55u);
L_0046ab55: ;
    s3_instruction(c, 0x0046ab55u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0046ab55 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0046ab58u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ab58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ab59u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0046ab59 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0046ab5du, 5u, 0xfff97dbbe8ull, 0x0ull);
    {   /* 0046ab5d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46ab62u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046ab62u);
    s3_instruction(c, 0x0046ab62u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046ab62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046ab64u, 1u, 0x59ull, 0x0ull);
    {   /* 0046ab64 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046ab65u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046ab6d; }  /* 0046ab65 JGE 0x46ab6d */
    s3_instruction(c, 0x0046ab67u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ab67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ab68u, 5u, 0x5f5277e8ull, 0x0ull);
    {   /* 0046ab68 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ab6du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046ab6du);
L_0046ab6d: ;
    s3_instruction(c, 0x0046ab6du, 4u, 0x10084583ull, 0x0ull);
    {   /* 0046ab6d ADD dword ptr [EBP + 0x8],0x10 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0046ab71u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0046ab71 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046ab75u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0046ab75 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046ab78u, 5u, 0xfff9b762e8ull, 0x0ull);
    {   /* 0046ab78 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x46ab7du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0046ab7du);
    s3_instruction(c, 0x0046ab7du, 3u, 0xe845ffull, 0x0ull);
    {   /* 0046ab7d INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x0046ab80u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0046ab80 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0046ab83u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0046ab83 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046ab85u, 5u, 0xfffffe4be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0046a9d5;  /* 0046ab85 JMP 0x46a9d5 */
L_0046ab8a: ;
    s3_instruction(c, 0x0046ab8au, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0046ab8a MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046ab8du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0046ab8d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046ab91u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046ab91 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046ab93u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046ab9b; }  /* 0046ab93 JE 0x46ab9b */
    s3_instruction(c, 0x0046ab95u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046ab95 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046ab97u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ab97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ab98u, 3u, 0x851ffull, 0x0ull);
    {   /* 0046ab98 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x46ab9bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046ab9bu);
L_0046ab9b: ;
    s3_instruction(c, 0x0046ab9bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0046ab9b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0046ab9eu, 6u, 0xffffff44a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff44u);  /* 0046ab9e LEA ESP,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x0046aba4u, 1u, 0x5full, 0x0ull);
    {   /* 0046aba4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0046aba5u, 1u, 0x5eull, 0x0ull);
    {   /* 0046aba5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0046aba6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0046aba6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0046abadu, 1u, 0x5bull, 0x0ull);
    {   /* 0046abad POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0046abaeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0046abae LEAVE */
    s3_instruction(c, 0x0046abafu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0046abaf RET 0x4 */
}
void fn_0046abd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046abd2u, 5u, 0xa7df90b8ull, 0x0ull);
    c->r[0] = 0xa7df90u;  /* 0046abd2 MOV EAX,0xa7df90 */
    s3_instruction(c, 0x0046abd7u, 5u, 0x5f5fbce8ull, 0x0ull);
    {   /* 0046abd7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x46abdcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0046abdcu);
    s3_instruction(c, 0x0046abdcu, 6u, 0x118ec81ull, 0x0ull);
    {   /* 0046abdc SUB ESP,0x118 */
        uint32_t a_ = c->r[4], b_ = 0x118u;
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
    s3_instruction(c, 0x0046abe2u, 1u, 0x53ull, 0x0ull);
    {   /* 0046abe2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046abe3u, 1u, 0x56ull, 0x0ull);
    {   /* 0046abe3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046abe4u, 1u, 0x57ull, 0x0ull);
    {   /* 0046abe4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046abe5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0046abe5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046abe8u, 1u, 0x50ull, 0x0ull);
    {   /* 0046abe8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046abe9u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 0046abe9 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x0046abecu, 5u, 0xfffbb05be8ull, 0x0ull);
    {   /* 0046abec CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x46abf1u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0046abf1u);
    s3_instruction(c, 0x0046abf1u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0046abf1 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0046abf6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0046abf6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046abf8u, 1u, 0x56ull, 0x0ull);
    {   /* 0046abf8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046abf9u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 0046abf9 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0046abffu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0046abff MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0046ac02u, 5u, 0xfff9837ee8ull, 0x0ull);
    {   /* 0046ac02 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ac07u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046ac07u);
    s3_instruction(c, 0x0046ac07u, 1u, 0x56ull, 0x0ull);
    {   /* 0046ac07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ac08u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 0046ac08 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0046ac0eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0046ac0e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0046ac12u, 5u, 0xfff9836ee8ull, 0x0ull);
    {   /* 0046ac12 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ac17u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046ac17u);
    s3_instruction(c, 0x0046ac17u, 1u, 0x53ull, 0x0ull);
    {   /* 0046ac17 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ac18u, 1u, 0x53ull, 0x0ull);
    {   /* 0046ac18 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ac19u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 0046ac19 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0046ac1fu, 1u, 0x50ull, 0x0ull);
    {   /* 0046ac1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ac20u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 0046ac20 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0046ac26u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ac26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ac27u, 1u, 0x51ull, 0x0ull);
    {   /* 0046ac27 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ac28u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0046ac28 MOV EAX,ESP */
    s3_instruction(c, 0x0046ac2au, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 0046ac2a MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x0046ac2du, 5u, 0xa8968ull, 0x0ull);
    {   /* 0046ac2d PUSH 0xa89 */
        uint32_t v_ = 0xa89u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ac32u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ac32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ac33u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0046ac33 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0046ac37u, 5u, 0x333bc9e8ull, 0x0ull);
    {   /* 0046ac37 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ac3cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046ac3cu);
    s3_instruction(c, 0x0046ac3cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046ac3c MOV ECX,EAX */
    s3_instruction(c, 0x0046ac3eu, 5u, 0xfff9b64fe8ull, 0x0ull);
    {   /* 0046ac3e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ac43u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0046ac43u);
    s3_instruction(c, 0x0046ac43u, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 0046ac43 LEA EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x0046ac49u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ac49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ac4au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0046ac4a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0046ac4eu, 5u, 0xfff9b81fe8ull, 0x0ull);
    {   /* 0046ac4e CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ac53u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0046ac53u);
    s3_instruction(c, 0x0046ac53u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046ac53 MOV ECX,EAX */
    s3_instruction(c, 0x0046ac55u, 5u, 0xfff97a26e8ull, 0x0ull);
    {   /* 0046ac55 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ac5au);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0046ac5au);
    s3_instruction(c, 0x0046ac5au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046ac5a MOV ECX,EAX */
    s3_instruction(c, 0x0046ac5cu, 5u, 0xfff98e32e8ull, 0x0ull);
    {   /* 0046ac5c CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ac61u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0046ac61u);
    s3_instruction(c, 0x0046ac61u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046ac61 MOV ECX,EAX */
    s3_instruction(c, 0x0046ac63u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0046ac63 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046ac67u, 5u, 0xfff98646e8ull, 0x0ull);
    {   /* 0046ac67 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ac6cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0046ac6cu);
    s3_instruction(c, 0x0046ac6cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046ac6c CMP EAX,EBX */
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
    s3_instruction(c, 0x0046ac6eu, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 0046ac6e MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x0046ac71u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0046ac71 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0046ac74u, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 0046ac74 MOV EDI,0x80004002 */
    s3_instruction(c, 0x0046ac79u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046ac95; }  /* 0046ac79 JE 0x46ac95 */
    s3_instruction(c, 0x0046ac7bu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0046ac7b LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0046ac7eu, 1u, 0x50ull, 0x0ull);
    {   /* 0046ac7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ac7fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0046ac7f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0046ac82u, 5u, 0xfff9a626e8ull, 0x0ull);
    {   /* 0046ac82 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x46ac87u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0046ac87u);
    s3_instruction(c, 0x0046ac87u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046ac87 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046ac89u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046ac95; }  /* 0046ac89 JGE 0x46ac95 */
    s3_instruction(c, 0x0046ac8bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0046ac8b CMP EAX,EDI */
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
    s3_instruction(c, 0x0046ac8du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046ac95; }  /* 0046ac8d JE 0x46ac95 */
    s3_instruction(c, 0x0046ac8fu, 1u, 0x50ull, 0x0ull);
    {   /* 0046ac8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ac90u, 5u, 0x5f514fe8ull, 0x0ull);
    {   /* 0046ac90 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ac95u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046ac95u);
L_0046ac95: ;
    s3_instruction(c, 0x0046ac95u, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 0046ac95 LEA EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x0046ac9bu, 1u, 0x50ull, 0x0ull);
    {   /* 0046ac9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ac9cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0046ac9c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0046aca0u, 5u, 0xfff97c78e8ull, 0x0ull);
    {   /* 0046aca0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46aca5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046aca5u);
    s3_instruction(c, 0x0046aca5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046aca5 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046aca7u, 1u, 0x59ull, 0x0ull);
    {   /* 0046aca7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046aca8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046acb0; }  /* 0046aca8 JGE 0x46acb0 */
    s3_instruction(c, 0x0046acaau, 1u, 0x50ull, 0x0ull);
    {   /* 0046acaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046acabu, 5u, 0x5f5134e8ull, 0x0ull);
    {   /* 0046acab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46acb0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046acb0u);
L_0046acb0: ;
    s3_instruction(c, 0x0046acb0u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 0046acb0 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0046acb6u, 1u, 0x50ull, 0x0ull);
    {   /* 0046acb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046acb7u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0046acb7 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0046acbbu, 5u, 0xfff97c5de8ull, 0x0ull);
    {   /* 0046acbb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46acc0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046acc0u);
    s3_instruction(c, 0x0046acc0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046acc0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046acc2u, 1u, 0x59ull, 0x0ull);
    {   /* 0046acc2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046acc3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046accb; }  /* 0046acc3 JGE 0x46accb */
    s3_instruction(c, 0x0046acc5u, 1u, 0x50ull, 0x0ull);
    {   /* 0046acc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046acc6u, 5u, 0x5f5119e8ull, 0x0ull);
    {   /* 0046acc6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46accbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046accbu);
L_0046accb: ;
    s3_instruction(c, 0x0046accbu, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 0046accb LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0046acd1u, 1u, 0x50ull, 0x0ull);
    {   /* 0046acd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046acd2u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046acd2 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046acd6u, 5u, 0xfff97c42e8ull, 0x0ull);
    {   /* 0046acd6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46acdbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046acdbu);
    s3_instruction(c, 0x0046acdbu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046acdb CMP EAX,EBX */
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
    s3_instruction(c, 0x0046acddu, 1u, 0x59ull, 0x0ull);
    {   /* 0046acdd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046acdeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046ace6; }  /* 0046acde JGE 0x46ace6 */
    s3_instruction(c, 0x0046ace0u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ace0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ace1u, 5u, 0x5f50fee8ull, 0x0ull);
    {   /* 0046ace1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ace6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046ace6u);
L_0046ace6: ;
    s3_instruction(c, 0x0046ace6u, 1u, 0x56ull, 0x0ull);
    {   /* 0046ace6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ace7u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0046ace7 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0046aceau, 5u, 0xfff98296e8ull, 0x0ull);
    {   /* 0046acea CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46acefu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046acefu);
    s3_instruction(c, 0x0046acefu, 1u, 0x53ull, 0x0ull);
    {   /* 0046acef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046acf0u, 1u, 0x53ull, 0x0ull);
    {   /* 0046acf0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046acf1u, 1u, 0x51ull, 0x0ull);
    {   /* 0046acf1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046acf2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046acf2 MOV ECX,ESP */
    s3_instruction(c, 0x0046acf4u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 0046acf4 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x0046acf7u, 5u, 0xaf1e2468ull, 0x0ull);
    {   /* 0046acf7 PUSH 0xaf1e24 */
        uint32_t v_ = 0xaf1e24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046acfcu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0046acfc MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0046ad00u, 5u, 0xfff9867de8ull, 0x0ull);
    {   /* 0046ad00 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ad05u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0046ad05u);
    s3_instruction(c, 0x0046ad05u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0046ad05 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0046ad08u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ad08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ad09u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0046ad09 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0046ad0cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0046ad0c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0046ad10u, 5u, 0xfff97926e8ull, 0x0ull);
    {   /* 0046ad10 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x46ad15u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0046ad15u);
    s3_instruction(c, 0x0046ad15u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046ad15 MOV ECX,EAX */
    s3_instruction(c, 0x0046ad17u, 5u, 0xfff98c19e8ull, 0x0ull);
    {   /* 0046ad17 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ad1cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0046ad1cu);
    s3_instruction(c, 0x0046ad1cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046ad1c MOV ECX,EAX */
    s3_instruction(c, 0x0046ad1eu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0046ad1e MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0046ad22u, 5u, 0xfff9858be8ull, 0x0ull);
    {   /* 0046ad22 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ad27u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0046ad27u);
    s3_instruction(c, 0x0046ad27u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046ad27 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046ad29u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0046ad29 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0046ad2cu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0046ad2c MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0046ad2fu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046ad4b; }  /* 0046ad2f JE 0x46ad4b */
    s3_instruction(c, 0x0046ad31u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0046ad31 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046ad34u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ad34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ad35u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0046ad35 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046ad38u, 5u, 0xfffb37eae8ull, 0x0ull);
    {   /* 0046ad38 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ad3du);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0046ad3du);
    s3_instruction(c, 0x0046ad3du, 2u, 0xc33bull, 0x0ull);
    {   /* 0046ad3d CMP EAX,EBX */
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
    s3_instruction(c, 0x0046ad3fu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046ad4b; }  /* 0046ad3f JGE 0x46ad4b */
    s3_instruction(c, 0x0046ad41u, 2u, 0xc73bull, 0x0ull);
    {   /* 0046ad41 CMP EAX,EDI */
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
    s3_instruction(c, 0x0046ad43u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046ad4b; }  /* 0046ad43 JE 0x46ad4b */
    s3_instruction(c, 0x0046ad45u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ad45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ad46u, 5u, 0x5f5099e8ull, 0x0ull);
    {   /* 0046ad46 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ad4bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046ad4bu);
L_0046ad4b: ;
    s3_instruction(c, 0x0046ad4bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0046ad4b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046ad4eu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 0046ad4e MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0046ad51u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0046ad51 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046ad54u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046ad54 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046ad56u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0046ad56 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0046ad5au, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046ad69; }  /* 0046ad5a JNE 0x46ad69 */
    s3_instruction(c, 0x0046ad5cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0046ad5c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ad61u, 5u, 0x5f507ee8ull, 0x0ull);
    {   /* 0046ad61 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ad66u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046ad66u);
    s3_instruction(c, 0x0046ad66u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0046ad66 MOV EAX,dword ptr [EBP + -0x14] */
L_0046ad69: ;
    s3_instruction(c, 0x0046ad69u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046ad69 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046ad6bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0046ad6b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0046ad6eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0046ad6e MOV EDI,ESP */
    s3_instruction(c, 0x0046ad70u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 0046ad70 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ad73u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 0046ad73 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0046ad76u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046ad76 MOVSD */
    s3_instruction(c, 0x0046ad77u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046ad77 MOVSD */
    s3_instruction(c, 0x0046ad78u, 1u, 0x53ull, 0x0ull);
    {   /* 0046ad78 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ad79u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046ad79 MOVSD */
    s3_instruction(c, 0x0046ad7au, 1u, 0x53ull, 0x0ull);
    {   /* 0046ad7a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ad7bu, 1u, 0x50ull, 0x0ull);
    {   /* 0046ad7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ad7cu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 0046ad7c MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x0046ad7fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046ad7f MOVSD */
    s3_instruction(c, 0x0046ad80u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0046ad80 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x46ad86u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046ad86u);
    s3_instruction(c, 0x0046ad86u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046ad86 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046ad88u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046ad98; }  /* 0046ad88 JGE 0x46ad98 */
    s3_instruction(c, 0x0046ad8au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0046ad8a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ad8fu, 3u, 0xd075ffull, 0x0ull);
    {   /* 0046ad8f PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ad92u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ad92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ad93u, 5u, 0x5f505ae8ull, 0x0ull);
    {   /* 0046ad93 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ad98u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0046ad98u);
L_0046ad98: ;
    s3_instruction(c, 0x0046ad98u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0046ad98 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046ad9bu, 5u, 0xfffaa90be8ull, 0x0ull);
    {   /* 0046ad9b CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x46ada0u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0046ada0u);
    s3_instruction(c, 0x0046ada0u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0046ada0 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0046ada3u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ada3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ada4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0046ada4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0046ada8u, 5u, 0xfff97b70e8ull, 0x0ull);
    {   /* 0046ada8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46adadu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046adadu);
    s3_instruction(c, 0x0046adadu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046adad CMP EAX,EBX */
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
    s3_instruction(c, 0x0046adafu, 1u, 0x59ull, 0x0ull);
    {   /* 0046adaf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046adb0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046adb8; }  /* 0046adb0 JGE 0x46adb8 */
    s3_instruction(c, 0x0046adb2u, 1u, 0x50ull, 0x0ull);
    {   /* 0046adb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046adb3u, 5u, 0x5f502ce8ull, 0x0ull);
    {   /* 0046adb3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46adb8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046adb8u);
L_0046adb8: ;
    s3_instruction(c, 0x0046adb8u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0046adb8 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0046adbbu, 1u, 0x50ull, 0x0ull);
    {   /* 0046adbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046adbcu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046adbc MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046adc0u, 5u, 0xfff97b58e8ull, 0x0ull);
    {   /* 0046adc0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46adc5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046adc5u);
    s3_instruction(c, 0x0046adc5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046adc5 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046adc7u, 1u, 0x59ull, 0x0ull);
    {   /* 0046adc7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046adc8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046add0; }  /* 0046adc8 JGE 0x46add0 */
    s3_instruction(c, 0x0046adcau, 1u, 0x50ull, 0x0ull);
    {   /* 0046adca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046adcbu, 5u, 0x5f5014e8ull, 0x0ull);
    {   /* 0046adcb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46add0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046add0u);
L_0046add0: ;
    s3_instruction(c, 0x0046add0u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0046add0 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046add3u, 6u, 0x80808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x80u));  /* 0046add3 MOV EAX,dword ptr [EAX + 0x80] */
    s3_instruction(c, 0x0046add9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046add9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046addbu, 6u, 0x6068c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0046b3e7; }  /* 0046addb JL 0x46b3e7 */
    s3_instruction(c, 0x0046ade1u, 3u, 0x2f883ull, 0x0ull);
    {   /* 0046ade1 CMP EAX,0x2 */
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
    s3_instruction(c, 0x0046ade4u, 6u, 0x1598e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0046af43; }  /* 0046ade4 JLE 0x46af43 */
    s3_instruction(c, 0x0046adeau, 3u, 0x3f883ull, 0x0ull);
    {   /* 0046adea CMP EAX,0x3 */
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
    s3_instruction(c, 0x0046adedu, 6u, 0x5f4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0046b3e7; }  /* 0046aded JNE 0x46b3e7 */
    s3_instruction(c, 0x0046adf3u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0046adf3 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046adf6u, 6u, 0x8c9839ull, 0x0ull);
    {   /* 0046adf6 CMP dword ptr [EAX + 0x8c],EBX */
        uint32_t ad_ = (c->r[0] + 0x8cu);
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
    s3_instruction(c, 0x0046adfcu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0046adfc MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0046adffu, 6u, 0x5e28e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0046b3e7; }  /* 0046adff JLE 0x46b3e7 */
    s3_instruction(c, 0x0046ae05u, 7u, 0x15e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x15u));  /* 0046ae05 MOV dword ptr [EBP + -0x20],0x15 */
L_0046ae0c: ;
    s3_instruction(c, 0x0046ae0cu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0046ae0c LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0046ae0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0046ae0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ae10u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0046ae10 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x46ae16u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046ae16u);
    s3_instruction(c, 0x0046ae16u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0046ae16 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0046ae19u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0046ae19 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ae1eu, 1u, 0x50ull, 0x0ull);
    {   /* 0046ae1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ae1fu, 5u, 0xfff97d68e8ull, 0x0ull);
    {   /* 0046ae1f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x46ae24u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0046ae24u);
    s3_instruction(c, 0x0046ae24u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046ae24 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046ae26u, 1u, 0x59ull, 0x0ull);
    {   /* 0046ae26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046ae27u, 1u, 0x59ull, 0x0ull);
    {   /* 0046ae27 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046ae28u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046ae30; }  /* 0046ae28 JGE 0x46ae30 */
    s3_instruction(c, 0x0046ae2au, 1u, 0x50ull, 0x0ull);
    {   /* 0046ae2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ae2bu, 5u, 0x5f4fb4e8ull, 0x0ull);
    {   /* 0046ae2b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ae30u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046ae30u);
L_0046ae30: ;
    s3_instruction(c, 0x0046ae30u, 1u, 0x53ull, 0x0ull);
    {   /* 0046ae30 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ae31u, 1u, 0x53ull, 0x0ull);
    {   /* 0046ae31 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ae32u, 1u, 0x51ull, 0x0ull);
    {   /* 0046ae32 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ae33u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046ae33 MOV ECX,ESP */
    s3_instruction(c, 0x0046ae35u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0046ae35 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0046ae38u, 5u, 0xaf1e2068ull, 0x0ull);
    {   /* 0046ae38 PUSH 0xaf1e20 */
        uint32_t v_ = 0xaf1e20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ae3du, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0046ae3d MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0046ae41u, 5u, 0xfff9853ce8ull, 0x0ull);
    {   /* 0046ae41 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ae46u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0046ae46u);
    s3_instruction(c, 0x0046ae46u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 0046ae46 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x0046ae4cu, 1u, 0x50ull, 0x0ull);
    {   /* 0046ae4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ae4du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0046ae4d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0046ae50u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0046ae50 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0046ae54u, 5u, 0xfff977e2e8ull, 0x0ull);
    {   /* 0046ae54 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x46ae59u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0046ae59u);
    s3_instruction(c, 0x0046ae59u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046ae59 MOV ECX,EAX */
    s3_instruction(c, 0x0046ae5bu, 5u, 0xfff98ad5e8ull, 0x0ull);
    {   /* 0046ae5b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ae60u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0046ae60u);
    s3_instruction(c, 0x0046ae60u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046ae60 MOV ECX,EAX */
    s3_instruction(c, 0x0046ae62u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 0046ae62 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0046ae66u, 5u, 0xfff98447e8ull, 0x0ull);
    {   /* 0046ae66 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ae6bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0046ae6bu);
    s3_instruction(c, 0x0046ae6bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046ae6b CMP EAX,EBX */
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
    s3_instruction(c, 0x0046ae6du, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 0046ae6d MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x0046ae70u, 3u, 0xb85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[3]));  /* 0046ae70 MOV dword ptr [EBP + -0x48],EBX */
    s3_instruction(c, 0x0046ae73u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046ae92; }  /* 0046ae73 JE 0x46ae92 */
    s3_instruction(c, 0x0046ae75u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0046ae75 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0046ae78u, 1u, 0x50ull, 0x0ull);
    {   /* 0046ae78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ae79u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0046ae79 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0046ae7cu, 5u, 0xfffb36a6e8ull, 0x0ull);
    {   /* 0046ae7c CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ae81u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0046ae81u);
    s3_instruction(c, 0x0046ae81u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046ae81 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046ae83u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046ae92; }  /* 0046ae83 JGE 0x46ae92 */
    s3_instruction(c, 0x0046ae85u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0046ae85 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0046ae8au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046ae92; }  /* 0046ae8a JE 0x46ae92 */
    s3_instruction(c, 0x0046ae8cu, 1u, 0x50ull, 0x0ull);
    {   /* 0046ae8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046ae8du, 5u, 0x5f4f52e8ull, 0x0ull);
    {   /* 0046ae8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46ae92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046ae92u);
L_0046ae92: ;
    s3_instruction(c, 0x0046ae92u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 0046ae92 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0046ae95u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0046ae95 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0046ae98u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0046ae98 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046ae9bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046ae9b CMP EAX,EBX */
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
    s3_instruction(c, 0x0046ae9du, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0046ae9d MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0046aea1u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046aeb0; }  /* 0046aea1 JNE 0x46aeb0 */
    s3_instruction(c, 0x0046aea3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0046aea3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aea8u, 5u, 0x5f4f37e8ull, 0x0ull);
    {   /* 0046aea8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aeadu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046aeadu);
    s3_instruction(c, 0x0046aeadu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0046aead MOV EAX,dword ptr [EBP + -0x14] */
L_0046aeb0: ;
    s3_instruction(c, 0x0046aeb0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046aeb0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046aeb2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0046aeb2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0046aeb5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0046aeb5 MOV EDI,ESP */
    s3_instruction(c, 0x0046aeb7u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0046aeb7 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aebau, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 0046aeba LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0046aebdu, 3u, 0xe075ffull, 0x0ull);
    {   /* 0046aebd PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aec0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046aec0 MOVSD */
    s3_instruction(c, 0x0046aec1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046aec1 MOVSD */
    s3_instruction(c, 0x0046aec2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046aec2 MOVSD */
    s3_instruction(c, 0x0046aec3u, 1u, 0x53ull, 0x0ull);
    {   /* 0046aec3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aec4u, 1u, 0x50ull, 0x0ull);
    {   /* 0046aec4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aec5u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0046aec5 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0046aec8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046aec8 MOVSD */
    s3_instruction(c, 0x0046aec9u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0046aec9 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x46aecfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046aecfu);
    s3_instruction(c, 0x0046aecfu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046aecf CMP EAX,EBX */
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
    s3_instruction(c, 0x0046aed1u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046aee1; }  /* 0046aed1 JGE 0x46aee1 */
    s3_instruction(c, 0x0046aed3u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0046aed3 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aed8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0046aed8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aedbu, 1u, 0x50ull, 0x0ull);
    {   /* 0046aedb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aedcu, 5u, 0x5f4f11e8ull, 0x0ull);
    {   /* 0046aedc CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46aee1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0046aee1u);
L_0046aee1: ;
    s3_instruction(c, 0x0046aee1u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 0046aee1 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0046aee4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046aee4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046aee6u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 0046aee6 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0046aeeau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046aef2; }  /* 0046aeea JE 0x46aef2 */
    s3_instruction(c, 0x0046aeecu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046aeec MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046aeeeu, 1u, 0x50ull, 0x0ull);
    {   /* 0046aeee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aeefu, 3u, 0x851ffull, 0x0ull);
    {   /* 0046aeef CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x46aef2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046aef2u);
L_0046aef2: ;
    s3_instruction(c, 0x0046aef2u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 0046aef2 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x0046aef8u, 1u, 0x50ull, 0x0ull);
    {   /* 0046aef8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aef9u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0046aef9 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0046aefdu, 5u, 0xfff97a1be8ull, 0x0ull);
    {   /* 0046aefd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46af02u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046af02u);
    s3_instruction(c, 0x0046af02u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046af02 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046af04u, 1u, 0x59ull, 0x0ull);
    {   /* 0046af04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046af05u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046af0d; }  /* 0046af05 JGE 0x46af0d */
    s3_instruction(c, 0x0046af07u, 1u, 0x50ull, 0x0ull);
    {   /* 0046af07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046af08u, 5u, 0x5f4ed7e8ull, 0x0ull);
    {   /* 0046af08 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46af0du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046af0du);
L_0046af0d: ;
    s3_instruction(c, 0x0046af0du, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0046af0d LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0046af10u, 1u, 0x50ull, 0x0ull);
    {   /* 0046af10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046af11u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046af11 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046af15u, 5u, 0xfff97a03e8ull, 0x0ull);
    {   /* 0046af15 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46af1au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046af1au);
    s3_instruction(c, 0x0046af1au, 2u, 0xc33bull, 0x0ull);
    {   /* 0046af1a CMP EAX,EBX */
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
    s3_instruction(c, 0x0046af1cu, 1u, 0x59ull, 0x0ull);
    {   /* 0046af1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046af1du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046af25; }  /* 0046af1d JGE 0x46af25 */
    s3_instruction(c, 0x0046af1fu, 1u, 0x50ull, 0x0ull);
    {   /* 0046af1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046af20u, 5u, 0x5f4ebfe8ull, 0x0ull);
    {   /* 0046af20 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46af25u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046af25u);
L_0046af25: ;
    s3_instruction(c, 0x0046af25u, 3u, 0xf045ffull, 0x0ull);
    {   /* 0046af25 INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x0046af28u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0046af28 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046af2bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0046af2b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046af2eu, 4u, 0x13e04583ull, 0x0ull);
    {   /* 0046af2e ADD dword ptr [EBP + -0x20],0x13 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0x13u;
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
    s3_instruction(c, 0x0046af32u, 6u, 0x8c883bull, 0x0ull);
    {   /* 0046af32 CMP ECX,dword ptr [EAX + 0x8c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x8cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046af38u, 6u, 0xfffffece8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0046ae0c; }  /* 0046af38 JL 0x46ae0c */
    s3_instruction(c, 0x0046af3eu, 5u, 0x4a4e9ull, 0x0ull);
    goto L_0046b3e7;  /* 0046af3e JMP 0x46b3e7 */
L_0046af43: ;
    s3_instruction(c, 0x0046af43u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0046af43 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046af46u, 6u, 0x889839ull, 0x0ull);
    {   /* 0046af46 CMP dword ptr [EAX + 0x88],EBX */
        uint32_t ad_ = (c->r[0] + 0x88u);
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
    s3_instruction(c, 0x0046af4cu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0046af4c MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0046af4fu, 6u, 0x1228e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0046b077; }  /* 0046af4f JLE 0x46b077 */
    s3_instruction(c, 0x0046af55u, 7u, 0x15e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x15u));  /* 0046af55 MOV dword ptr [EBP + -0x20],0x15 */
L_0046af5c: ;
    s3_instruction(c, 0x0046af5cu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0046af5c PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046af61u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 0046af61 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0046af67u, 5u, 0xfff98019e8ull, 0x0ull);
    {   /* 0046af67 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46af6cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046af6cu);
    s3_instruction(c, 0x0046af6cu, 1u, 0x53ull, 0x0ull);
    {   /* 0046af6c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046af6du, 1u, 0x53ull, 0x0ull);
    {   /* 0046af6d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046af6eu, 1u, 0x51ull, 0x0ull);
    {   /* 0046af6e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046af6fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046af6f MOV ECX,ESP */
    s3_instruction(c, 0x0046af71u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0046af71 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0046af74u, 5u, 0xaf1e1c68ull, 0x0ull);
    {   /* 0046af74 PUSH 0xaf1e1c */
        uint32_t v_ = 0xaf1e1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046af79u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0046af79 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0046af7du, 5u, 0xfff98400e8ull, 0x0ull);
    {   /* 0046af7d CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x46af82u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0046af82u);
    s3_instruction(c, 0x0046af82u, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 0046af82 LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x0046af88u, 1u, 0x50ull, 0x0ull);
    {   /* 0046af88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046af89u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0046af89 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0046af8cu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0046af8c MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0046af90u, 5u, 0xfff976a6e8ull, 0x0ull);
    {   /* 0046af90 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x46af95u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0046af95u);
    s3_instruction(c, 0x0046af95u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046af95 MOV ECX,EAX */
    s3_instruction(c, 0x0046af97u, 5u, 0xfff98999e8ull, 0x0ull);
    {   /* 0046af97 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x46af9cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0046af9cu);
    s3_instruction(c, 0x0046af9cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046af9c MOV ECX,EAX */
    s3_instruction(c, 0x0046af9eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0046af9e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0046afa2u, 5u, 0xfff9830be8ull, 0x0ull);
    {   /* 0046afa2 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46afa7u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0046afa7u);
    s3_instruction(c, 0x0046afa7u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046afa7 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046afa9u, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 0046afa9 MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x0046afacu, 3u, 0xbc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[3]));  /* 0046afac MOV dword ptr [EBP + -0x44],EBX */
    s3_instruction(c, 0x0046afafu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046afce; }  /* 0046afaf JE 0x46afce */
    s3_instruction(c, 0x0046afb1u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0046afb1 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0046afb4u, 1u, 0x50ull, 0x0ull);
    {   /* 0046afb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046afb5u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0046afb5 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0046afb8u, 5u, 0xfffb356ae8ull, 0x0ull);
    {   /* 0046afb8 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x46afbdu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0046afbdu);
    s3_instruction(c, 0x0046afbdu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046afbd CMP EAX,EBX */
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
    s3_instruction(c, 0x0046afbfu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046afce; }  /* 0046afbf JGE 0x46afce */
    s3_instruction(c, 0x0046afc1u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0046afc1 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0046afc6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046afce; }  /* 0046afc6 JE 0x46afce */
    s3_instruction(c, 0x0046afc8u, 1u, 0x50ull, 0x0ull);
    {   /* 0046afc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046afc9u, 5u, 0x5f4e16e8ull, 0x0ull);
    {   /* 0046afc9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46afceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046afceu);
L_0046afce: ;
    s3_instruction(c, 0x0046afceu, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 0046afce MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0046afd1u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0046afd1 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0046afd4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0046afd4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046afd7u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046afd7 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046afd9u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0046afd9 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0046afddu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046afec; }  /* 0046afdd JNE 0x46afec */
    s3_instruction(c, 0x0046afdfu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0046afdf PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046afe4u, 5u, 0x5f4dfbe8ull, 0x0ull);
    {   /* 0046afe4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46afe9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046afe9u);
    s3_instruction(c, 0x0046afe9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0046afe9 MOV EAX,dword ptr [EBP + -0x14] */
L_0046afec: ;
    s3_instruction(c, 0x0046afecu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046afec MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046afeeu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0046afee SUB ESP,0x10 */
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
    s3_instruction(c, 0x0046aff1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0046aff1 MOV EDI,ESP */
    s3_instruction(c, 0x0046aff3u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0046aff3 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046aff6u, 6u, 0xffffff6cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff6cu);  /* 0046aff6 LEA ESI,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0046affcu, 3u, 0xe075ffull, 0x0ull);
    {   /* 0046affc PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046afffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046afff MOVSD */
    s3_instruction(c, 0x0046b000u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b000 MOVSD */
    s3_instruction(c, 0x0046b001u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b001 MOVSD */
    s3_instruction(c, 0x0046b002u, 1u, 0x53ull, 0x0ull);
    {   /* 0046b002 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b003u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b003 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b004u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0046b004 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0046b007u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b007 MOVSD */
    s3_instruction(c, 0x0046b008u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0046b008 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x46b00eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046b00eu);
    s3_instruction(c, 0x0046b00eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b00e CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b010u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b020; }  /* 0046b010 JGE 0x46b020 */
    s3_instruction(c, 0x0046b012u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0046b012 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b017u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0046b017 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b01au, 1u, 0x50ull, 0x0ull);
    {   /* 0046b01a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b01bu, 5u, 0x5f4dd2e8ull, 0x0ull);
    {   /* 0046b01b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b020u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0046b020u);
L_0046b020: ;
    s3_instruction(c, 0x0046b020u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0046b020 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0046b023u, 5u, 0xfffaa683e8ull, 0x0ull);
    {   /* 0046b023 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x46b028u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0046b028u);
    s3_instruction(c, 0x0046b028u, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 0046b028 LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x0046b02eu, 1u, 0x50ull, 0x0ull);
    {   /* 0046b02e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b02fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0046b02f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0046b033u, 5u, 0xfff978e5e8ull, 0x0ull);
    {   /* 0046b033 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b038u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b038u);
    s3_instruction(c, 0x0046b038u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b038 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b03au, 1u, 0x59ull, 0x0ull);
    {   /* 0046b03a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b03bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b043; }  /* 0046b03b JGE 0x46b043 */
    s3_instruction(c, 0x0046b03du, 1u, 0x50ull, 0x0ull);
    {   /* 0046b03d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b03eu, 5u, 0x5f4da1e8ull, 0x0ull);
    {   /* 0046b03e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b043u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b043u);
L_0046b043: ;
    s3_instruction(c, 0x0046b043u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0046b043 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0046b049u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b049 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b04au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046b04a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046b04eu, 5u, 0xfff978cae8ull, 0x0ull);
    {   /* 0046b04e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b053u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b053u);
    s3_instruction(c, 0x0046b053u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b053 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b055u, 1u, 0x59ull, 0x0ull);
    {   /* 0046b055 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b056u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b05e; }  /* 0046b056 JGE 0x46b05e */
    s3_instruction(c, 0x0046b058u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b058 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b059u, 5u, 0x5f4d86e8ull, 0x0ull);
    {   /* 0046b059 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b05eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b05eu);
L_0046b05e: ;
    s3_instruction(c, 0x0046b05eu, 3u, 0xf045ffull, 0x0ull);
    {   /* 0046b05e INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x0046b061u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0046b061 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046b064u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0046b064 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046b067u, 4u, 0x28e04583ull, 0x0ull);
    {   /* 0046b067 ADD dword ptr [EBP + -0x20],0x28 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x0046b06bu, 6u, 0x88883bull, 0x0ull);
    {   /* 0046b06b CMP ECX,dword ptr [EAX + 0x88] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x88u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b071u, 6u, 0xfffffee58c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0046af5c; }  /* 0046b071 JL 0x46af5c */
L_0046b077: ;
    s3_instruction(c, 0x0046b077u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0046b077 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b07cu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 0046b07c LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0046b082u, 5u, 0xfff97efee8ull, 0x0ull);
    {   /* 0046b082 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b087u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046b087u);
    s3_instruction(c, 0x0046b087u, 1u, 0x53ull, 0x0ull);
    {   /* 0046b087 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b088u, 1u, 0x53ull, 0x0ull);
    {   /* 0046b088 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b089u, 1u, 0x51ull, 0x0ull);
    {   /* 0046b089 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b08au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046b08a MOV ECX,ESP */
    s3_instruction(c, 0x0046b08cu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0046b08c MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0046b08fu, 5u, 0xaf1e1868ull, 0x0ull);
    {   /* 0046b08f PUSH 0xaf1e18 */
        uint32_t v_ = 0xaf1e18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b094u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0046b094 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0046b098u, 5u, 0xfff982e5e8ull, 0x0ull);
    {   /* 0046b098 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b09du);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0046b09du);
    s3_instruction(c, 0x0046b09du, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 0046b09d LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x0046b0a3u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b0a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b0a4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0046b0a4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0046b0a7u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0046b0a7 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0046b0abu, 5u, 0xfff9758be8ull, 0x0ull);
    {   /* 0046b0ab CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x46b0b0u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0046b0b0u);
    s3_instruction(c, 0x0046b0b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046b0b0 MOV ECX,EAX */
    s3_instruction(c, 0x0046b0b2u, 5u, 0xfff9887ee8ull, 0x0ull);
    {   /* 0046b0b2 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b0b7u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0046b0b7u);
    s3_instruction(c, 0x0046b0b7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046b0b7 MOV ECX,EAX */
    s3_instruction(c, 0x0046b0b9u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0046b0b9 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0046b0bdu, 5u, 0xfff981f0e8ull, 0x0ull);
    {   /* 0046b0bd CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b0c2u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0046b0c2u);
    s3_instruction(c, 0x0046b0c2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b0c2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b0c4u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 0046b0c4 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x0046b0c7u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 0046b0c7 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x0046b0cau, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b0e9; }  /* 0046b0ca JE 0x46b0e9 */
    s3_instruction(c, 0x0046b0ccu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0046b0cc LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0046b0cfu, 1u, 0x50ull, 0x0ull);
    {   /* 0046b0cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b0d0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0046b0d0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0046b0d3u, 5u, 0xfffb344fe8ull, 0x0ull);
    {   /* 0046b0d3 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b0d8u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0046b0d8u);
    s3_instruction(c, 0x0046b0d8u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b0d8 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b0dau, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b0e9; }  /* 0046b0da JGE 0x46b0e9 */
    s3_instruction(c, 0x0046b0dcu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0046b0dc CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0046b0e1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b0e9; }  /* 0046b0e1 JE 0x46b0e9 */
    s3_instruction(c, 0x0046b0e3u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b0e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b0e4u, 5u, 0x5f4cfbe8ull, 0x0ull);
    {   /* 0046b0e4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b0e9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b0e9u);
L_0046b0e9: ;
    s3_instruction(c, 0x0046b0e9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0046b0e9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046b0ecu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0046b0ec CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b0eeu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0046b0ee MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0046b0f1u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0046b0f1 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0046b0f5u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0046b0f5 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0046b0f8u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046b107; }  /* 0046b0f8 JNE 0x46b107 */
    s3_instruction(c, 0x0046b0fau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0046b0fa PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b0ffu, 5u, 0x5f4ce0e8ull, 0x0ull);
    {   /* 0046b0ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b104u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b104u);
    s3_instruction(c, 0x0046b104u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0046b104 MOV ECX,dword ptr [EBP + -0x14] */
L_0046b107: ;
    s3_instruction(c, 0x0046b107u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0046b107 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046b10au, 6u, 0x88808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x88u));  /* 0046b10a MOV EAX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x0046b110u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 0046b110 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x0046b112u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0046b112 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0046b115u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0046b115 MOV EDI,ESP */
    s3_instruction(c, 0x0046b117u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0046b117 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b11au, 6u, 0xffffff2cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff2cu);  /* 0046b11a LEA ESI,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0046b120u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b120 MOVSD */
    s3_instruction(c, 0x0046b121u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b121 MOVSD */
    s3_instruction(c, 0x0046b122u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 0046b122 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x0046b125u, 7u, 0x15c5048dull, 0x0ull);
    c->r[0] = (c->r[0] * 8u + 0x15u);  /* 0046b125 LEA EAX,dword ptr [EAX*0x8 + 0x15] */
    s3_instruction(c, 0x0046b12cu, 1u, 0x50ull, 0x0ull);
    {   /* 0046b12c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b12du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b12d MOVSD */
    s3_instruction(c, 0x0046b12eu, 1u, 0x53ull, 0x0ull);
    {   /* 0046b12e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b12fu, 1u, 0x51ull, 0x0ull);
    {   /* 0046b12f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b130u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0046b130 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x0046b133u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b133 MOVSD */
    s3_instruction(c, 0x0046b134u, 6u, 0x8092ffull, 0x0ull);
    {   /* 0046b134 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x46b13au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046b13au);
    s3_instruction(c, 0x0046b13au, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b13a CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b13cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b14c; }  /* 0046b13c JGE 0x46b14c */
    s3_instruction(c, 0x0046b13eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0046b13e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b143u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0046b143 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b146u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b146 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b147u, 5u, 0x5f4ca6e8ull, 0x0ull);
    {   /* 0046b147 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b14cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0046b14cu);
L_0046b14c: ;
    s3_instruction(c, 0x0046b14cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0046b14c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0046b14fu, 5u, 0xfffaa557e8ull, 0x0ull);
    {   /* 0046b14f CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x46b154u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0046b154u);
    s3_instruction(c, 0x0046b154u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 0046b154 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x0046b15au, 1u, 0x50ull, 0x0ull);
    {   /* 0046b15a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b15bu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0046b15b MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0046b15fu, 5u, 0xfff977b9e8ull, 0x0ull);
    {   /* 0046b15f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b164u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b164u);
    s3_instruction(c, 0x0046b164u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b164 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b166u, 1u, 0x59ull, 0x0ull);
    {   /* 0046b166 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b167u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b16f; }  /* 0046b167 JGE 0x46b16f */
    s3_instruction(c, 0x0046b169u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b169 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b16au, 5u, 0x5f4c75e8ull, 0x0ull);
    {   /* 0046b16a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b16fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b16fu);
L_0046b16f: ;
    s3_instruction(c, 0x0046b16fu, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 0046b16f LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0046b175u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b175 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b176u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046b176 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046b17au, 5u, 0xfff9779ee8ull, 0x0ull);
    {   /* 0046b17a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b17fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b17fu);
    s3_instruction(c, 0x0046b17fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b17f CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b181u, 1u, 0x59ull, 0x0ull);
    {   /* 0046b181 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b182u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b18a; }  /* 0046b182 JGE 0x46b18a */
    s3_instruction(c, 0x0046b184u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b184 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b185u, 5u, 0x5f4c5ae8ull, 0x0ull);
    {   /* 0046b185 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b18au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b18au);
L_0046b18a: ;
    s3_instruction(c, 0x0046b18au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0046b18a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b18fu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 0046b18f LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0046b195u, 5u, 0xfff97debe8ull, 0x0ull);
    {   /* 0046b195 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b19au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046b19au);
    s3_instruction(c, 0x0046b19au, 1u, 0x53ull, 0x0ull);
    {   /* 0046b19a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b19bu, 1u, 0x53ull, 0x0ull);
    {   /* 0046b19b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b19cu, 1u, 0x51ull, 0x0ull);
    {   /* 0046b19c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b19du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046b19d MOV ECX,ESP */
    s3_instruction(c, 0x0046b19fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0046b19f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0046b1a2u, 5u, 0xaf1e2068ull, 0x0ull);
    {   /* 0046b1a2 PUSH 0xaf1e20 */
        uint32_t v_ = 0xaf1e20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b1a7u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0046b1a7 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0046b1abu, 5u, 0xfff981d2e8ull, 0x0ull);
    {   /* 0046b1ab CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b1b0u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0046b1b0u);
    s3_instruction(c, 0x0046b1b0u, 6u, 0xfffffefc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffefcu);  /* 0046b1b0 LEA EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x0046b1b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b1b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b1b7u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0046b1b7 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0046b1bau, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0046b1ba MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0046b1beu, 5u, 0xfff97478e8ull, 0x0ull);
    {   /* 0046b1be CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x46b1c3u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0046b1c3u);
    s3_instruction(c, 0x0046b1c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046b1c3 MOV ECX,EAX */
    s3_instruction(c, 0x0046b1c5u, 5u, 0xfff9876be8ull, 0x0ull);
    {   /* 0046b1c5 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b1cau);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0046b1cau);
    s3_instruction(c, 0x0046b1cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046b1ca MOV ECX,EAX */
    s3_instruction(c, 0x0046b1ccu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0046b1cc MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0046b1d0u, 5u, 0xfff980dde8ull, 0x0ull);
    {   /* 0046b1d0 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b1d5u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0046b1d5u);
    s3_instruction(c, 0x0046b1d5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b1d5 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b1d7u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 0046b1d7 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x0046b1dau, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 0046b1da MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x0046b1ddu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b1fc; }  /* 0046b1dd JE 0x46b1fc */
    s3_instruction(c, 0x0046b1dfu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0046b1df LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0046b1e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b1e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b1e3u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0046b1e3 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0046b1e6u, 5u, 0xfffb333ce8ull, 0x0ull);
    {   /* 0046b1e6 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b1ebu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0046b1ebu);
    s3_instruction(c, 0x0046b1ebu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b1eb CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b1edu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b1fc; }  /* 0046b1ed JGE 0x46b1fc */
    s3_instruction(c, 0x0046b1efu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0046b1ef CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0046b1f4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b1fc; }  /* 0046b1f4 JE 0x46b1fc */
    s3_instruction(c, 0x0046b1f6u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b1f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b1f7u, 5u, 0x5f4be8e8ull, 0x0ull);
    {   /* 0046b1f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b1fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b1fcu);
L_0046b1fc: ;
    s3_instruction(c, 0x0046b1fcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0046b1fc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046b1ffu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0046b1ff CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b201u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0046b201 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0046b204u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0046b204 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0046b208u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0046b208 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0046b20bu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046b21a; }  /* 0046b20b JNE 0x46b21a */
    s3_instruction(c, 0x0046b20du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0046b20d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b212u, 5u, 0x5f4bcde8ull, 0x0ull);
    {   /* 0046b212 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b217u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b217u);
    s3_instruction(c, 0x0046b217u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0046b217 MOV ECX,dword ptr [EBP + -0x14] */
L_0046b21a: ;
    s3_instruction(c, 0x0046b21au, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0046b21a MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046b21du, 6u, 0x88808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x88u));  /* 0046b21d MOV EAX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x0046b223u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 0046b223 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x0046b225u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0046b225 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0046b228u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0046b228 MOV EDI,ESP */
    s3_instruction(c, 0x0046b22au, 3u, 0xe875ffull, 0x0ull);
    {   /* 0046b22a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b22du, 6u, 0xffffff5cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff5cu);  /* 0046b22d LEA ESI,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0046b233u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b233 MOVSD */
    s3_instruction(c, 0x0046b234u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b234 MOVSD */
    s3_instruction(c, 0x0046b235u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 0046b235 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x0046b238u, 7u, 0x1ac5048dull, 0x0ull);
    c->r[0] = (c->r[0] * 8u + 0x1au);  /* 0046b238 LEA EAX,dword ptr [EAX*0x8 + 0x1a] */
    s3_instruction(c, 0x0046b23fu, 1u, 0x50ull, 0x0ull);
    {   /* 0046b23f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b240u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b240 MOVSD */
    s3_instruction(c, 0x0046b241u, 1u, 0x53ull, 0x0ull);
    {   /* 0046b241 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b242u, 1u, 0x51ull, 0x0ull);
    {   /* 0046b242 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b243u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0046b243 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x0046b246u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b246 MOVSD */
    s3_instruction(c, 0x0046b247u, 6u, 0x8092ffull, 0x0ull);
    {   /* 0046b247 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x46b24du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046b24du);
    s3_instruction(c, 0x0046b24du, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b24d CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b24fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b25f; }  /* 0046b24f JGE 0x46b25f */
    s3_instruction(c, 0x0046b251u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0046b251 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b256u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0046b256 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b259u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b259 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b25au, 5u, 0x5f4b93e8ull, 0x0ull);
    {   /* 0046b25a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b25fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0046b25fu);
L_0046b25f: ;
    s3_instruction(c, 0x0046b25fu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0046b25f MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0046b262u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b262 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b264u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0046b264 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0046b268u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b270; }  /* 0046b268 JE 0x46b270 */
    s3_instruction(c, 0x0046b26au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046b26a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046b26cu, 1u, 0x50ull, 0x0ull);
    {   /* 0046b26c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b26du, 3u, 0x851ffull, 0x0ull);
    {   /* 0046b26d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x46b270u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046b270u);
L_0046b270: ;
    s3_instruction(c, 0x0046b270u, 6u, 0xfffffefc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffefcu);  /* 0046b270 LEA EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x0046b276u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b276 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b277u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0046b277 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0046b27bu, 5u, 0xfff9769de8ull, 0x0ull);
    {   /* 0046b27b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b280u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b280u);
    s3_instruction(c, 0x0046b280u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b280 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b282u, 1u, 0x59ull, 0x0ull);
    {   /* 0046b282 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b283u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b28b; }  /* 0046b283 JGE 0x46b28b */
    s3_instruction(c, 0x0046b285u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b285 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b286u, 5u, 0x5f4b59e8ull, 0x0ull);
    {   /* 0046b286 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b28bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b28bu);
L_0046b28b: ;
    s3_instruction(c, 0x0046b28bu, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0046b28b LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0046b291u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b291 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b292u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046b292 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046b296u, 5u, 0xfff97682e8ull, 0x0ull);
    {   /* 0046b296 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b29bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b29bu);
    s3_instruction(c, 0x0046b29bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b29b CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b29du, 1u, 0x59ull, 0x0ull);
    {   /* 0046b29d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b29eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b2a6; }  /* 0046b29e JGE 0x46b2a6 */
    s3_instruction(c, 0x0046b2a0u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b2a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b2a1u, 5u, 0x5f4b3ee8ull, 0x0ull);
    {   /* 0046b2a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b2a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b2a6u);
L_0046b2a6: ;
    s3_instruction(c, 0x0046b2a6u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0046b2a6 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046b2a9u, 6u, 0x809839ull, 0x0ull);
    {   /* 0046b2a9 CMP dword ptr [EAX + 0x80],EBX */
        uint32_t ad_ = (c->r[0] + 0x80u);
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
    s3_instruction(c, 0x0046b2afu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0046b2af MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0046b2b2u, 6u, 0x12f8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0046b3e7; }  /* 0046b2b2 JLE 0x46b3e7 */
    s3_instruction(c, 0x0046b2b8u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0046b2b8 MOV dword ptr [EBP + -0x20],EBX */
L_0046b2bb: ;
    s3_instruction(c, 0x0046b2bbu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0046b2bb PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b2c0u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0046b2c0 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0046b2c3u, 5u, 0xfff97cbde8ull, 0x0ull);
    {   /* 0046b2c3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b2c8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046b2c8u);
    s3_instruction(c, 0x0046b2c8u, 1u, 0x53ull, 0x0ull);
    {   /* 0046b2c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b2c9u, 1u, 0x53ull, 0x0ull);
    {   /* 0046b2c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b2cau, 1u, 0x51ull, 0x0ull);
    {   /* 0046b2ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b2cbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046b2cb MOV ECX,ESP */
    s3_instruction(c, 0x0046b2cdu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0046b2cd MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0046b2d0u, 5u, 0xaf1e2068ull, 0x0ull);
    {   /* 0046b2d0 PUSH 0xaf1e20 */
        uint32_t v_ = 0xaf1e20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b2d5u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0046b2d5 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0046b2d9u, 5u, 0xfff980a4e8ull, 0x0ull);
    {   /* 0046b2d9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b2deu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0046b2deu);
    s3_instruction(c, 0x0046b2deu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0046b2de LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0046b2e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b2e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b2e5u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0046b2e5 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0046b2e8u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0046b2e8 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0046b2ecu, 5u, 0xfff9734ae8ull, 0x0ull);
    {   /* 0046b2ec CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x46b2f1u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0046b2f1u);
    s3_instruction(c, 0x0046b2f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046b2f1 MOV ECX,EAX */
    s3_instruction(c, 0x0046b2f3u, 5u, 0xfff9863de8ull, 0x0ull);
    {   /* 0046b2f3 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b2f8u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0046b2f8u);
    s3_instruction(c, 0x0046b2f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046b2f8 MOV ECX,EAX */
    s3_instruction(c, 0x0046b2fau, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0046b2fa MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0046b2feu, 5u, 0xfff97fafe8ull, 0x0ull);
    {   /* 0046b2fe CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b303u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0046b303u);
    s3_instruction(c, 0x0046b303u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b303 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b305u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 0046b305 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x0046b308u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0046b308 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x0046b30bu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b32a; }  /* 0046b30b JE 0x46b32a */
    s3_instruction(c, 0x0046b30du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0046b30d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0046b310u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b310 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b311u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0046b311 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046b314u, 5u, 0xfffb320ee8ull, 0x0ull);
    {   /* 0046b314 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b319u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0046b319u);
    s3_instruction(c, 0x0046b319u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b319 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b31bu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b32a; }  /* 0046b31b JGE 0x46b32a */
    s3_instruction(c, 0x0046b31du, 5u, 0x800040023dull, 0x0ull);
    {   /* 0046b31d CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0046b322u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b32a; }  /* 0046b322 JE 0x46b32a */
    s3_instruction(c, 0x0046b324u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b324 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b325u, 5u, 0x5f4abae8ull, 0x0ull);
    {   /* 0046b325 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b32au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b32au);
L_0046b32a: ;
    s3_instruction(c, 0x0046b32au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0046b32a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046b32du, 2u, 0xcb3bull, 0x0ull);
    {   /* 0046b32d CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b32fu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0046b32f MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046b332u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0046b332 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0046b336u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0046b336 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0046b339u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046b348; }  /* 0046b339 JNE 0x46b348 */
    s3_instruction(c, 0x0046b33bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0046b33b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b340u, 5u, 0x5f4a9fe8ull, 0x0ull);
    {   /* 0046b340 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b345u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b345u);
    s3_instruction(c, 0x0046b345u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0046b345 MOV ECX,dword ptr [EBP + -0x14] */
L_0046b348: ;
    s3_instruction(c, 0x0046b348u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0046b348 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046b34bu, 6u, 0x88808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x88u));  /* 0046b34b MOV EAX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x0046b351u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 0046b351 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0046b354u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0046b354 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0046b357u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0046b357 MOV EDI,ESP */
    s3_instruction(c, 0x0046b359u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0046b359 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b35cu, 3u, 0x8c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff8cu);  /* 0046b35c LEA ESI,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0046b35fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b35f MOVSD */
    s3_instruction(c, 0x0046b360u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b360 MOVSD */
    s3_instruction(c, 0x0046b361u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 0046b361 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x0046b364u, 4u, 0x2dc2448dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[0] * 8u + 0x2du);  /* 0046b364 LEA EAX,dword ptr [EDX + EAX*0x8 + 0x2d] */
    s3_instruction(c, 0x0046b368u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 0046b368 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x0046b36au, 1u, 0x50ull, 0x0ull);
    {   /* 0046b36a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b36bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b36b MOVSD */
    s3_instruction(c, 0x0046b36cu, 1u, 0x53ull, 0x0ull);
    {   /* 0046b36c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b36du, 1u, 0x51ull, 0x0ull);
    {   /* 0046b36d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b36eu, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0046b36e MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x0046b371u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b371 MOVSD */
    s3_instruction(c, 0x0046b372u, 6u, 0x8092ffull, 0x0ull);
    {   /* 0046b372 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x46b378u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046b378u);
    s3_instruction(c, 0x0046b378u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b378 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b37au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b38a; }  /* 0046b37a JGE 0x46b38a */
    s3_instruction(c, 0x0046b37cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0046b37c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b381u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0046b381 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b384u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b384 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b385u, 5u, 0x5f4a68e8ull, 0x0ull);
    {   /* 0046b385 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b38au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0046b38au);
L_0046b38a: ;
    s3_instruction(c, 0x0046b38au, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0046b38a MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046b38du, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b38d CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b38fu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0046b38f MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0046b393u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b39b; }  /* 0046b393 JE 0x46b39b */
    s3_instruction(c, 0x0046b395u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046b395 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046b397u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b397 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b398u, 3u, 0x851ffull, 0x0ull);
    {   /* 0046b398 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x46b39bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046b39bu);
L_0046b39b: ;
    s3_instruction(c, 0x0046b39bu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0046b39b LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0046b3a1u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b3a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b3a2u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0046b3a2 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0046b3a6u, 5u, 0xfff97572e8ull, 0x0ull);
    {   /* 0046b3a6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b3abu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b3abu);
    s3_instruction(c, 0x0046b3abu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b3ab CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b3adu, 1u, 0x59ull, 0x0ull);
    {   /* 0046b3ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b3aeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b3b6; }  /* 0046b3ae JGE 0x46b3b6 */
    s3_instruction(c, 0x0046b3b0u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b3b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b3b1u, 5u, 0x5f4a2ee8ull, 0x0ull);
    {   /* 0046b3b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b3b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b3b6u);
L_0046b3b6: ;
    s3_instruction(c, 0x0046b3b6u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0046b3b6 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0046b3b9u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b3b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b3bau, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046b3ba MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046b3beu, 5u, 0xfff9755ae8ull, 0x0ull);
    {   /* 0046b3be CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b3c3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b3c3u);
    s3_instruction(c, 0x0046b3c3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b3c3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b3c5u, 1u, 0x59ull, 0x0ull);
    {   /* 0046b3c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b3c6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b3ce; }  /* 0046b3c6 JGE 0x46b3ce */
    s3_instruction(c, 0x0046b3c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b3c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b3c9u, 5u, 0x5f4a16e8ull, 0x0ull);
    {   /* 0046b3c9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b3ceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b3ceu);
L_0046b3ce: ;
    s3_instruction(c, 0x0046b3ceu, 3u, 0xf045ffull, 0x0ull);
    {   /* 0046b3ce INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x0046b3d1u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0046b3d1 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046b3d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0046b3d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046b3d7u, 4u, 0x13e04583ull, 0x0ull);
    {   /* 0046b3d7 ADD dword ptr [EBP + -0x20],0x13 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0x13u;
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
    s3_instruction(c, 0x0046b3dbu, 6u, 0x80883bull, 0x0ull);
    {   /* 0046b3db CMP ECX,dword ptr [EAX + 0x80] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x80u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b3e1u, 6u, 0xfffffed48c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0046b2bb; }  /* 0046b3e1 JL 0x46b2bb */
L_0046b3e7: ;
    s3_instruction(c, 0x0046b3e7u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0046b3e7 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0046b3eau, 1u, 0x50ull, 0x0ull);
    {   /* 0046b3ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b3ebu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0046b3eb CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x46b3f1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046b3f1u);
    s3_instruction(c, 0x0046b3f1u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0046b3f1 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0046b3f4u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0046b3f4 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b3f9u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b3f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b3fau, 5u, 0xfff9778de8ull, 0x0ull);
    {   /* 0046b3fa CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x46b3ffu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0046b3ffu);
    s3_instruction(c, 0x0046b3ffu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b3ff CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b401u, 1u, 0x59ull, 0x0ull);
    {   /* 0046b401 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b402u, 1u, 0x59ull, 0x0ull);
    {   /* 0046b402 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b403u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b40b; }  /* 0046b403 JGE 0x46b40b */
    s3_instruction(c, 0x0046b405u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b405 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b406u, 5u, 0x5f49d9e8ull, 0x0ull);
    {   /* 0046b406 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b40bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b40bu);
L_0046b40b: ;
    s3_instruction(c, 0x0046b40bu, 1u, 0x53ull, 0x0ull);
    {   /* 0046b40b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b40cu, 1u, 0x53ull, 0x0ull);
    {   /* 0046b40c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b40du, 1u, 0x51ull, 0x0ull);
    {   /* 0046b40d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b40eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046b40e MOV ECX,ESP */
    s3_instruction(c, 0x0046b410u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 0046b410 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x0046b413u, 5u, 0xaf1e1468ull, 0x0ull);
    {   /* 0046b413 PUSH 0xaf1e14 */
        uint32_t v_ = 0xaf1e14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b418u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0046b418 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0046b41cu, 5u, 0xfff97f61e8ull, 0x0ull);
    {   /* 0046b41c CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b421u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0046b421u);
    s3_instruction(c, 0x0046b421u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0046b421 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0046b427u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b427 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b428u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0046b428 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0046b42bu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0046b42b MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0046b42fu, 5u, 0xfff97207e8ull, 0x0ull);
    {   /* 0046b42f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x46b434u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0046b434u);
    s3_instruction(c, 0x0046b434u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046b434 MOV ECX,EAX */
    s3_instruction(c, 0x0046b436u, 5u, 0xfff984fae8ull, 0x0ull);
    {   /* 0046b436 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b43bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0046b43bu);
    s3_instruction(c, 0x0046b43bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046b43b MOV ECX,EAX */
    s3_instruction(c, 0x0046b43du, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0046b43d MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0046b441u, 5u, 0xfff97e6ce8ull, 0x0ull);
    {   /* 0046b441 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b446u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0046b446u);
    s3_instruction(c, 0x0046b446u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b446 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b448u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 0046b448 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x0046b44bu, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0046b44b MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x0046b44eu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b46d; }  /* 0046b44e JE 0x46b46d */
    s3_instruction(c, 0x0046b450u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0046b450 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0046b453u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b453 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b454u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0046b454 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046b457u, 5u, 0xfffb30cbe8ull, 0x0ull);
    {   /* 0046b457 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b45cu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0046b45cu);
    s3_instruction(c, 0x0046b45cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b45c CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b45eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b46d; }  /* 0046b45e JGE 0x46b46d */
    s3_instruction(c, 0x0046b460u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0046b460 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0046b465u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b46d; }  /* 0046b465 JE 0x46b46d */
    s3_instruction(c, 0x0046b467u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b467 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b468u, 5u, 0x5f4977e8ull, 0x0ull);
    {   /* 0046b468 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b46du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b46du);
L_0046b46d: ;
    s3_instruction(c, 0x0046b46du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0046b46d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046b470u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0046b470 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b472u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0046b472 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046b475u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0046b475 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0046b479u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 0046b479 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x0046b47cu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046b48b; }  /* 0046b47c JNE 0x46b48b */
    s3_instruction(c, 0x0046b47eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0046b47e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b483u, 5u, 0x5f495ce8ull, 0x0ull);
    {   /* 0046b483 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b488u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b488u);
    s3_instruction(c, 0x0046b488u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0046b488 MOV ECX,dword ptr [EBP + -0x14] */
L_0046b48b: ;
    s3_instruction(c, 0x0046b48bu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0046b48b MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046b48eu, 3u, 0x28408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x28u));  /* 0046b48e MOV EAX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x0046b491u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 0046b491 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x0046b493u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0046b493 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0046b496u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0046b496 MOV EDI,ESP */
    s3_instruction(c, 0x0046b498u, 3u, 0xc475ffull, 0x0ull);
    {   /* 0046b498 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b49bu, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 0046b49b LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0046b49eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b49e MOVSD */
    s3_instruction(c, 0x0046b49fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b49f MOVSD */
    s3_instruction(c, 0x0046b4a0u, 3u, 0x6fe883ull, 0x0ull);
    {   /* 0046b4a0 SUB EAX,0x6f */
        uint32_t a_ = c->r[0], b_ = 0x6fu;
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
    s3_instruction(c, 0x0046b4a3u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b4a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b4a4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b4a4 MOVSD */
    s3_instruction(c, 0x0046b4a5u, 1u, 0x53ull, 0x0ull);
    {   /* 0046b4a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b4a6u, 1u, 0x51ull, 0x0ull);
    {   /* 0046b4a6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b4a7u, 3u, 0xc04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[1]));  /* 0046b4a7 MOV dword ptr [EBP + -0x40],ECX */
    s3_instruction(c, 0x0046b4aau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b4aa MOVSD */
    s3_instruction(c, 0x0046b4abu, 6u, 0x8092ffull, 0x0ull);
    {   /* 0046b4ab CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x46b4b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046b4b1u);
    s3_instruction(c, 0x0046b4b1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b4b1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b4b3u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b4c3; }  /* 0046b4b3 JGE 0x46b4c3 */
    s3_instruction(c, 0x0046b4b5u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0046b4b5 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b4bau, 3u, 0xc075ffull, 0x0ull);
    {   /* 0046b4ba PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b4bdu, 1u, 0x50ull, 0x0ull);
    {   /* 0046b4bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b4beu, 5u, 0x5f492fe8ull, 0x0ull);
    {   /* 0046b4be CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b4c3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0046b4c3u);
L_0046b4c3: ;
    s3_instruction(c, 0x0046b4c3u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0046b4c3 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046b4c6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b4c6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b4c8u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0046b4c8 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0046b4ccu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b4d4; }  /* 0046b4cc JE 0x46b4d4 */
    s3_instruction(c, 0x0046b4ceu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046b4ce MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046b4d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b4d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b4d1u, 3u, 0x851ffull, 0x0ull);
    {   /* 0046b4d1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x46b4d4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046b4d4u);
L_0046b4d4: ;
    s3_instruction(c, 0x0046b4d4u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0046b4d4 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0046b4dau, 1u, 0x50ull, 0x0ull);
    {   /* 0046b4da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b4dbu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0046b4db MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0046b4dfu, 5u, 0xfff97439e8ull, 0x0ull);
    {   /* 0046b4df CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b4e4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b4e4u);
    s3_instruction(c, 0x0046b4e4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b4e4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b4e6u, 1u, 0x59ull, 0x0ull);
    {   /* 0046b4e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b4e7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b4ef; }  /* 0046b4e7 JGE 0x46b4ef */
    s3_instruction(c, 0x0046b4e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b4e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b4eau, 5u, 0x5f48f5e8ull, 0x0ull);
    {   /* 0046b4ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b4efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b4efu);
L_0046b4ef: ;
    s3_instruction(c, 0x0046b4efu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0046b4ef LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0046b4f2u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b4f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b4f3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046b4f3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046b4f7u, 5u, 0xfff97421e8ull, 0x0ull);
    {   /* 0046b4f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b4fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b4fcu);
    s3_instruction(c, 0x0046b4fcu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b4fc CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b4feu, 1u, 0x59ull, 0x0ull);
    {   /* 0046b4fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b4ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b507; }  /* 0046b4ff JGE 0x46b507 */
    s3_instruction(c, 0x0046b501u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b501 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b502u, 5u, 0x5f48dde8ull, 0x0ull);
    {   /* 0046b502 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b507u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b507u);
L_0046b507: ;
    s3_instruction(c, 0x0046b507u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0046b507 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0046b50au, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b50a CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b50cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0046b50c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0046b50fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b517; }  /* 0046b50f JE 0x46b517 */
    s3_instruction(c, 0x0046b511u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046b511 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046b513u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b513 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b514u, 3u, 0x851ffull, 0x0ull);
    {   /* 0046b514 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x46b517u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046b517u);
L_0046b517: ;
    s3_instruction(c, 0x0046b517u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0046b517 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046b51au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0046b51a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b51eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0046b51e CMP EAX,EBX */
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
    s3_instruction(c, 0x0046b520u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b528; }  /* 0046b520 JE 0x46b528 */
    s3_instruction(c, 0x0046b522u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046b522 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046b524u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b524 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b525u, 3u, 0x851ffull, 0x0ull);
    {   /* 0046b525 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x46b528u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046b528u);
L_0046b528: ;
    s3_instruction(c, 0x0046b528u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0046b528 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0046b52bu, 1u, 0x5full, 0x0ull);
    {   /* 0046b52b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0046b52cu, 1u, 0x5eull, 0x0ull);
    {   /* 0046b52c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0046b52du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0046b52d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0046b534u, 1u, 0x5bull, 0x0ull);
    {   /* 0046b534 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0046b535u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0046b535 LEAVE */
    s3_instruction(c, 0x0046b536u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0046b536 RET */
}
void fn_0046b537(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046b537u, 5u, 0xa7e00cb8ull, 0x0ull);
    c->r[0] = 0xa7e00cu;  /* 0046b537 MOV EAX,0xa7e00c */
    s3_instruction(c, 0x0046b53cu, 5u, 0x5f5657e8ull, 0x0ull);
    {   /* 0046b53c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b541u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0046b541u);
    s3_instruction(c, 0x0046b541u, 3u, 0x70ec83ull, 0x0ull);
    {   /* 0046b541 SUB ESP,0x70 */
        uint32_t a_ = c->r[4], b_ = 0x70u;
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
    s3_instruction(c, 0x0046b544u, 1u, 0x53ull, 0x0ull);
    {   /* 0046b544 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b545u, 1u, 0x56ull, 0x0ull);
    {   /* 0046b545 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b546u, 1u, 0x57ull, 0x0ull);
    {   /* 0046b546 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b547u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0046b547 MOV ESI,ECX */
    s3_instruction(c, 0x0046b549u, 2u, 0xff33ull, 0x0ull);
    {   /* 0046b549 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b54bu, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0046b54b MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x0046b54eu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0046b54e MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0046b551u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0046b551 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046b554u, 5u, 0x3bc68ull, 0x0ull);
    {   /* 0046b554 PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b559u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b559 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b55au, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0046b55a MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0046b55du, 5u, 0x3332a3e8ull, 0x0ull);
    {   /* 0046b55d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b562u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0046b562u);
    s3_instruction(c, 0x0046b562u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046b562 MOV ECX,EAX */
    s3_instruction(c, 0x0046b564u, 5u, 0xfff9ad0de8ull, 0x0ull);
    {   /* 0046b564 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b569u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0046b569u);
    s3_instruction(c, 0x0046b569u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0046b569 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0046b56bu, 1u, 0x57ull, 0x0ull);
    {   /* 0046b56b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b56cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0046b56c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046b56fu, 1u, 0x51ull, 0x0ull);
    {   /* 0046b56f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b570u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b570 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b571u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0046b571 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0046b575u, 5u, 0xfff9829fe8ull, 0x0ull);
    {   /* 0046b575 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b57au);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x0046b57au);
    s3_instruction(c, 0x0046b57au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0046b57a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0046b57du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0046b57d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b581u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0046b581 ADD ESP,0xc */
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
    s3_instruction(c, 0x0046b584u, 2u, 0xc73bull, 0x0ull);
    {   /* 0046b584 CMP EAX,EDI */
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
    s3_instruction(c, 0x0046b586u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b592; }  /* 0046b586 JE 0x46b592 */
    s3_instruction(c, 0x0046b588u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0046b588 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0046b58bu, 1u, 0x50ull, 0x0ull);
    {   /* 0046b58b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b58cu, 5u, 0xfff97e16e8ull, 0x0ull);
    {   /* 0046b58c CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b591u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0046b591u);
    s3_instruction(c, 0x0046b591u, 1u, 0x59ull, 0x0ull);
    {   /* 0046b591 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0046b592: ;
    s3_instruction(c, 0x0046b592u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 0046b592 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0046b598u, 2u, 0xc72bull, 0x0ull);
    {   /* 0046b598 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0046b59au, 7u, 0x11e2446c7ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(0x11eu));  /* 0046b59a MOV dword ptr [ESI + 0x24],0x11e */
    s3_instruction(c, 0x0046b5a1u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b5d9; }  /* 0046b5a1 JE 0x46b5d9 */
    s3_instruction(c, 0x0046b5a3u, 1u, 0x48ull, 0x0ull);
    {   /* 0046b5a3 DEC EAX */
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
    s3_instruction(c, 0x0046b5a4u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b5c7; }  /* 0046b5a4 JE 0x46b5c7 */
    s3_instruction(c, 0x0046b5a6u, 1u, 0x48ull, 0x0ull);
    {   /* 0046b5a6 DEC EAX */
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
    s3_instruction(c, 0x0046b5a7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b5b5; }  /* 0046b5a7 JE 0x46b5b5 */
    s3_instruction(c, 0x0046b5a9u, 1u, 0x48ull, 0x0ull);
    {   /* 0046b5a9 DEC EAX */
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
    s3_instruction(c, 0x0046b5aau, 2u, 0x4075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046b5ec; }  /* 0046b5aa JNE 0x46b5ec */
    s3_instruction(c, 0x0046b5acu, 7u, 0xaa2846c7ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(0xaau));  /* 0046b5ac MOV dword ptr [ESI + 0x28],0xaa */
    s3_instruction(c, 0x0046b5b3u, 2u, 0x37ebull, 0x0ull);
    goto L_0046b5ec;  /* 0046b5b3 JMP 0x46b5ec */
L_0046b5b5: ;
    s3_instruction(c, 0x0046b5b5u, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 0046b5b5 MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0046b5bbu, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 0046b5bb LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x0046b5beu, 7u, 0xc2c5048dull, 0x0ull);
    c->r[0] = (c->r[0] * 8u + 0xc2u);  /* 0046b5be LEA EAX,dword ptr [EAX*0x8 + 0xc2] */
    s3_instruction(c, 0x0046b5c5u, 2u, 0x22ebull, 0x0ull);
    goto L_0046b5e9;  /* 0046b5c5 JMP 0x46b5e9 */
L_0046b5c7: ;
    s3_instruction(c, 0x0046b5c7u, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 0046b5c7 MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0046b5cdu, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 0046b5cd LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x0046b5d0u, 7u, 0xafc5048dull, 0x0ull);
    c->r[0] = (c->r[0] * 8u + 0xafu);  /* 0046b5d0 LEA EAX,dword ptr [EAX*0x8 + 0xaf] */
    s3_instruction(c, 0x0046b5d7u, 2u, 0x10ebull, 0x0ull);
    goto L_0046b5e9;  /* 0046b5d7 JMP 0x46b5e9 */
L_0046b5d9: ;
    s3_instruction(c, 0x0046b5d9u, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 0046b5d9 MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0046b5dfu, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 0046b5df LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x0046b5e2u, 7u, 0x9cc5048dull, 0x0ull);
    c->r[0] = (c->r[0] * 8u + 0x9cu);  /* 0046b5e2 LEA EAX,dword ptr [EAX*0x8 + 0x9c] */
L_0046b5e9: ;
    s3_instruction(c, 0x0046b5e9u, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 0046b5e9 MOV dword ptr [ESI + 0x28],EAX */
L_0046b5ec: ;
    s3_instruction(c, 0x0046b5ecu, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 0046b5ec MOV EBX,0xbf6300 */
    s3_instruction(c, 0x0046b5f1u, 1u, 0x53ull, 0x0ull);
    {   /* 0046b5f1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b5f2u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0046b5f2 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0046b5f5u, 5u, 0xfff9798be8ull, 0x0ull);
    {   /* 0046b5f5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b5fau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046b5fau);
    s3_instruction(c, 0x0046b5fau, 1u, 0x53ull, 0x0ull);
    {   /* 0046b5fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b5fbu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0046b5fb LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046b5feu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0046b5fe MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0046b602u, 5u, 0xfff9797ee8ull, 0x0ull);
    {   /* 0046b602 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b607u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046b607u);
    s3_instruction(c, 0x0046b607u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0046b607 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046b60au, 2u, 0xc73bull, 0x0ull);
    {   /* 0046b60a CMP EAX,EDI */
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
    s3_instruction(c, 0x0046b60cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0046b60c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0046b610u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046b61f; }  /* 0046b610 JNE 0x46b61f */
    s3_instruction(c, 0x0046b612u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0046b612 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b617u, 5u, 0x5f47c8e8ull, 0x0ull);
    {   /* 0046b617 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b61cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b61cu);
    s3_instruction(c, 0x0046b61cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0046b61c MOV EAX,dword ptr [EBP + -0x10] */
L_0046b61f: ;
    s3_instruction(c, 0x0046b61fu, 3u, 0x24568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x24u));  /* 0046b61f MOV EDX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0046b622u, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 0046b622 MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0046b625u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0046b625 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0046b628u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0046b628 MOV EDI,ESP */
    s3_instruction(c, 0x0046b62au, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 0046b62a LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0046b62du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b62d MOVSD */
    s3_instruction(c, 0x0046b62eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b62e MOVSD */
    s3_instruction(c, 0x0046b62fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b62f MOVSD */
    s3_instruction(c, 0x0046b630u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b630 MOVSD */
    s3_instruction(c, 0x0046b631u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0046b631 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0046b634u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0046b634 MOV EDI,ESP */
    s3_instruction(c, 0x0046b636u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 0046b636 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046b639u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b639 MOVSD */
    s3_instruction(c, 0x0046b63au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b63a MOVSD */
    s3_instruction(c, 0x0046b63bu, 1u, 0x51ull, 0x0ull);
    {   /* 0046b63b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b63cu, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 0046b63c MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x0046b63fu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0046b63f PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b642u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0046b642 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0046b644u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b644 MOVSD */
    s3_instruction(c, 0x0046b645u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b645 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b646u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0046b646 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0046b649u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0046b649 MOVSD */
    s3_instruction(c, 0x0046b64au, 3u, 0x2c52ffull, 0x0ull);
    {   /* 0046b64a CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x46b64du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046b64du);
    s3_instruction(c, 0x0046b64du, 2u, 0xc085ull, 0x0ull);
    {   /* 0046b64d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b64fu, 5u, 0xbd82f8beull, 0x0ull);
    c->r[6] = 0xbd82f8u;  /* 0046b64f MOV ESI,0xbd82f8 */
    s3_instruction(c, 0x0046b654u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b660; }  /* 0046b654 JGE 0x46b660 */
    s3_instruction(c, 0x0046b656u, 1u, 0x56ull, 0x0ull);
    {   /* 0046b656 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b657u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0046b657 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b65au, 1u, 0x50ull, 0x0ull);
    {   /* 0046b65a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b65bu, 5u, 0x5f4792e8ull, 0x0ull);
    {   /* 0046b65b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b660u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0046b660u);
L_0046b660: ;
    s3_instruction(c, 0x0046b660u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0046b660 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046b663u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b663 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b664u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0046b664 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0046b668u, 5u, 0xfff972b0e8ull, 0x0ull);
    {   /* 0046b668 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b66du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b66du);
    s3_instruction(c, 0x0046b66du, 2u, 0xc085ull, 0x0ull);
    {   /* 0046b66d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b66fu, 1u, 0x59ull, 0x0ull);
    {   /* 0046b66f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b670u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b678; }  /* 0046b670 JGE 0x46b678 */
    s3_instruction(c, 0x0046b672u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b672 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b673u, 5u, 0x5f476ce8ull, 0x0ull);
    {   /* 0046b673 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b678u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b678u);
L_0046b678: ;
    s3_instruction(c, 0x0046b678u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0046b678 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b67cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0046b67c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0046b67fu, 1u, 0x50ull, 0x0ull);
    {   /* 0046b67f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b680u, 5u, 0xfff97298e8ull, 0x0ull);
    {   /* 0046b680 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b685u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b685u);
    s3_instruction(c, 0x0046b685u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046b685 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b687u, 1u, 0x59ull, 0x0ull);
    {   /* 0046b687 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b688u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b690; }  /* 0046b688 JGE 0x46b690 */
    s3_instruction(c, 0x0046b68au, 1u, 0x50ull, 0x0ull);
    {   /* 0046b68a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b68bu, 5u, 0x5f4754e8ull, 0x0ull);
    {   /* 0046b68b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b690u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b690u);
L_0046b690: ;
    s3_instruction(c, 0x0046b690u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0046b690 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x0046b694u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046b6a0; }  /* 0046b694 JNE 0x46b6a0 */
    s3_instruction(c, 0x0046b696u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0046b696 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b69bu, 5u, 0x5f4744e8ull, 0x0ull);
    {   /* 0046b69b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b6a0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b6a0u);
L_0046b6a0: ;
    s3_instruction(c, 0x0046b6a0u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0046b6a0 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046b6a3u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0046b6a3 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0046b6a5u, 2u, 0x6aull, 0x0ull);
    {   /* 0046b6a5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b6a7u, 1u, 0x57ull, 0x0ull);
    {   /* 0046b6a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b6a8u, 3u, 0x7050ffull, 0x0ull);
    {   /* 0046b6a8 CALL dword ptr [EAX + 0x70] */
        uint32_t t_ = rd32((c->r[0] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x46b6abu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046b6abu);
    s3_instruction(c, 0x0046b6abu, 2u, 0xc085ull, 0x0ull);
    {   /* 0046b6ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b6adu, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b6b7; }  /* 0046b6ad JGE 0x46b6b7 */
    s3_instruction(c, 0x0046b6afu, 1u, 0x56ull, 0x0ull);
    {   /* 0046b6af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b6b0u, 1u, 0x57ull, 0x0ull);
    {   /* 0046b6b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b6b1u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b6b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b6b2u, 5u, 0x5f473be8ull, 0x0ull);
    {   /* 0046b6b2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b6b7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0046b6b7u);
L_0046b6b7: ;
    s3_instruction(c, 0x0046b6b7u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0046b6b7 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x0046b6bbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046b6c7; }  /* 0046b6bb JNE 0x46b6c7 */
    s3_instruction(c, 0x0046b6bdu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0046b6bd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b6c2u, 5u, 0x5f471de8ull, 0x0ull);
    {   /* 0046b6c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b6c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b6c7u);
L_0046b6c7: ;
    s3_instruction(c, 0x0046b6c7u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0046b6c7 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046b6cau, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0046b6ca MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0046b6ccu, 2u, 0x6aull, 0x0ull);
    {   /* 0046b6cc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b6ceu, 1u, 0x57ull, 0x0ull);
    {   /* 0046b6ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b6cfu, 3u, 0x7850ffull, 0x0ull);
    {   /* 0046b6cf CALL dword ptr [EAX + 0x78] */
        uint32_t t_ = rd32((c->r[0] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x46b6d2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046b6d2u);
    s3_instruction(c, 0x0046b6d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046b6d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b6d4u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b6de; }  /* 0046b6d4 JGE 0x46b6de */
    s3_instruction(c, 0x0046b6d6u, 1u, 0x56ull, 0x0ull);
    {   /* 0046b6d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b6d7u, 1u, 0x57ull, 0x0ull);
    {   /* 0046b6d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b6d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b6d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b6d9u, 5u, 0x5f4714e8ull, 0x0ull);
    {   /* 0046b6d9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b6deu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0046b6deu);
L_0046b6de: ;
    s3_instruction(c, 0x0046b6deu, 1u, 0x53ull, 0x0ull);
    {   /* 0046b6de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b6dfu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0046b6df LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0046b6e2u, 5u, 0xfff9789ee8ull, 0x0ull);
    {   /* 0046b6e2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b6e7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046b6e7u);
    s3_instruction(c, 0x0046b6e7u, 1u, 0x53ull, 0x0ull);
    {   /* 0046b6e7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b6e8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0046b6e8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0046b6ebu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0046b6eb MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046b6efu, 5u, 0xfff97891e8ull, 0x0ull);
    {   /* 0046b6ef CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b6f4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046b6f4u);
    s3_instruction(c, 0x0046b6f4u, 1u, 0x53ull, 0x0ull);
    {   /* 0046b6f4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b6f5u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0046b6f5 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0046b6f8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0046b6f8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0046b6fcu, 5u, 0xfff97884e8ull, 0x0ull);
    {   /* 0046b6fc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b701u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046b701u);
    s3_instruction(c, 0x0046b701u, 1u, 0x53ull, 0x0ull);
    {   /* 0046b701 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b702u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0046b702 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046b705u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046b705 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046b709u, 5u, 0xfff97877e8ull, 0x0ull);
    {   /* 0046b709 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b70eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046b70eu);
    s3_instruction(c, 0x0046b70eu, 1u, 0x53ull, 0x0ull);
    {   /* 0046b70e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b70fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0046b70f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0046b712u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0046b712 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0046b716u, 5u, 0xfff9786ae8ull, 0x0ull);
    {   /* 0046b716 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b71bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046b71bu);
    s3_instruction(c, 0x0046b71bu, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 0046b71b MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046b71eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0046b71e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0046b721u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b721 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b722u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0046b722 MOV ECX,EDI */
    s3_instruction(c, 0x0046b724u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0046b724 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0046b728u, 5u, 0xfffbaed7e8ull, 0x0ull);
    {   /* 0046b728 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b72du);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0046b72du);
    s3_instruction(c, 0x0046b72du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0046b72d MOV ESI,EAX */
    s3_instruction(c, 0x0046b72fu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0046b72f CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0046b732u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0046b732 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0046b736u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046b742; }  /* 0046b736 JNE 0x46b742 */
    s3_instruction(c, 0x0046b738u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0046b738 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b73du, 5u, 0x5f46a2e8ull, 0x0ull);
    {   /* 0046b73d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b742u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b742u);
L_0046b742: ;
    s3_instruction(c, 0x0046b742u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0046b742 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0046b744u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0046b744 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0046b747u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b747 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b748u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0046b748 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0046b74bu, 1u, 0x50ull, 0x0ull);
    {   /* 0046b74b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b74cu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0046b74c LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0046b74fu, 1u, 0x50ull, 0x0ull);
    {   /* 0046b74f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b750u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0046b750 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046b753u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b753 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b754u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0046b754 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0046b757u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b757 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b758u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0046b758 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b75bu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0046b75b LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0046b75eu, 1u, 0x50ull, 0x0ull);
    {   /* 0046b75e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b75fu, 5u, 0xfffbb447e8ull, 0x0ull);
    {   /* 0046b75f CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x46b764u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x0046b764u);
    s3_instruction(c, 0x0046b764u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0046b764 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0046b767u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b767 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b768u, 5u, 0xfff971b0e8ull, 0x0ull);
    {   /* 0046b768 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b76du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b76du);
    s3_instruction(c, 0x0046b76du, 2u, 0xc085ull, 0x0ull);
    {   /* 0046b76d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b76fu, 1u, 0x59ull, 0x0ull);
    {   /* 0046b76f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b770u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b778; }  /* 0046b770 JGE 0x46b778 */
    s3_instruction(c, 0x0046b772u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b772 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b773u, 5u, 0x5f466ce8ull, 0x0ull);
    {   /* 0046b773 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b778u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b778u);
L_0046b778: ;
    s3_instruction(c, 0x0046b778u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0046b778 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0046b77bu, 5u, 0xfffa9f45e8ull, 0x0ull);
    {   /* 0046b77b CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b780u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0046b780u);
    s3_instruction(c, 0x0046b780u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0046b780 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0046b783u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b783 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b784u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0046b784 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0046b788u, 5u, 0xfff97190e8ull, 0x0ull);
    {   /* 0046b788 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b78du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b78du);
    s3_instruction(c, 0x0046b78du, 2u, 0xc085ull, 0x0ull);
    {   /* 0046b78d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b78fu, 1u, 0x59ull, 0x0ull);
    {   /* 0046b78f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b790u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b798; }  /* 0046b790 JGE 0x46b798 */
    s3_instruction(c, 0x0046b792u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b792 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b793u, 5u, 0x5f464ce8ull, 0x0ull);
    {   /* 0046b793 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b798u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b798u);
L_0046b798: ;
    s3_instruction(c, 0x0046b798u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0046b798 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0046b79bu, 1u, 0x50ull, 0x0ull);
    {   /* 0046b79b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b79cu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0046b79c MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0046b7a0u, 5u, 0xfff97178e8ull, 0x0ull);
    {   /* 0046b7a0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b7a5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b7a5u);
    s3_instruction(c, 0x0046b7a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046b7a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b7a7u, 1u, 0x59ull, 0x0ull);
    {   /* 0046b7a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b7a8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b7b0; }  /* 0046b7a8 JGE 0x46b7b0 */
    s3_instruction(c, 0x0046b7aau, 1u, 0x50ull, 0x0ull);
    {   /* 0046b7aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b7abu, 5u, 0x5f4634e8ull, 0x0ull);
    {   /* 0046b7ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b7b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b7b0u);
L_0046b7b0: ;
    s3_instruction(c, 0x0046b7b0u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0046b7b0 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0046b7b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b7b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b7b4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0046b7b4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0046b7b8u, 5u, 0xfff97160e8ull, 0x0ull);
    {   /* 0046b7b8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b7bdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b7bdu);
    s3_instruction(c, 0x0046b7bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 0046b7bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b7bfu, 1u, 0x59ull, 0x0ull);
    {   /* 0046b7bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b7c0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b7c8; }  /* 0046b7c0 JGE 0x46b7c8 */
    s3_instruction(c, 0x0046b7c2u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b7c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b7c3u, 5u, 0x5f461ce8ull, 0x0ull);
    {   /* 0046b7c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b7c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b7c8u);
L_0046b7c8: ;
    s3_instruction(c, 0x0046b7c8u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0046b7c8 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0046b7cbu, 1u, 0x50ull, 0x0ull);
    {   /* 0046b7cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b7ccu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0046b7cc MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0046b7d0u, 5u, 0xfff97148e8ull, 0x0ull);
    {   /* 0046b7d0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b7d5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b7d5u);
    s3_instruction(c, 0x0046b7d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046b7d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b7d7u, 1u, 0x59ull, 0x0ull);
    {   /* 0046b7d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b7d8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b7e0; }  /* 0046b7d8 JGE 0x46b7e0 */
    s3_instruction(c, 0x0046b7dau, 1u, 0x50ull, 0x0ull);
    {   /* 0046b7da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b7dbu, 5u, 0x5f4604e8ull, 0x0ull);
    {   /* 0046b7db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b7e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b7e0u);
L_0046b7e0: ;
    s3_instruction(c, 0x0046b7e0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0046b7e0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b7e4u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0046b7e4 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0046b7e7u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b7e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b7e8u, 5u, 0xfff97130e8ull, 0x0ull);
    {   /* 0046b7e8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b7edu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b7edu);
    s3_instruction(c, 0x0046b7edu, 2u, 0xc085ull, 0x0ull);
    {   /* 0046b7ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b7efu, 1u, 0x59ull, 0x0ull);
    {   /* 0046b7ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b7f0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b7f8; }  /* 0046b7f0 JGE 0x46b7f8 */
    s3_instruction(c, 0x0046b7f2u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b7f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b7f3u, 5u, 0x5f45ece8ull, 0x0ull);
    {   /* 0046b7f3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b7f8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b7f8u);
L_0046b7f8: ;
    s3_instruction(c, 0x0046b7f8u, 1u, 0x53ull, 0x0ull);
    {   /* 0046b7f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b7f9u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0046b7f9 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0046b7fcu, 5u, 0xfff97784e8ull, 0x0ull);
    {   /* 0046b7fc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b801u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046b801u);
    s3_instruction(c, 0x0046b801u, 1u, 0x53ull, 0x0ull);
    {   /* 0046b801 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b802u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0046b802 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0046b805u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0046b805 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0046b809u, 5u, 0xfff97777e8ull, 0x0ull);
    {   /* 0046b809 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b80eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0046b80eu);
    s3_instruction(c, 0x0046b80eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0046b80e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0046b811u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b811 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b812u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0046b812 MOV ECX,EDI */
    s3_instruction(c, 0x0046b814u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0046b814 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0046b818u, 5u, 0xfffbade7e8ull, 0x0ull);
    {   /* 0046b818 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b81du);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0046b81du);
    s3_instruction(c, 0x0046b81du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0046b81d MOV ESI,EAX */
    s3_instruction(c, 0x0046b81fu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0046b81f CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0046b822u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0046b822 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0046b826u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046b832; }  /* 0046b826 JNE 0x46b832 */
    s3_instruction(c, 0x0046b828u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0046b828 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b82du, 5u, 0x5f45b2e8ull, 0x0ull);
    {   /* 0046b82d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b832u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b832u);
L_0046b832: ;
    s3_instruction(c, 0x0046b832u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0046b832 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0046b834u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0046b834 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046b837u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b837 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b838u, 5u, 0xfffd5417e8ull, 0x0ull);
    {   /* 0046b838 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b83du);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x0046b83du);
    s3_instruction(c, 0x0046b83du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0046b83d MOV ESI,EAX */
    s3_instruction(c, 0x0046b83fu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0046b83f CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0046b842u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0046b842 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0046b846u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046b852; }  /* 0046b846 JNE 0x46b852 */
    s3_instruction(c, 0x0046b848u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0046b848 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b84du, 5u, 0x5f4592e8ull, 0x0ull);
    {   /* 0046b84d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b852u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b852u);
L_0046b852: ;
    s3_instruction(c, 0x0046b852u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0046b852 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0046b854u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0046b854 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0046b857u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b858u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0046b858 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0046b85bu, 1u, 0x50ull, 0x0ull);
    {   /* 0046b85b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b85cu, 5u, 0x258b8ull, 0x0ull);
    c->r[0] = 0x258u;  /* 0046b85c MOV EAX,0x258 */
    s3_instruction(c, 0x0046b861u, 3u, 0x28472bull, 0x0ull);
    {   /* 0046b861 SUB EAX,dword ptr [EDI + 0x28] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x28u));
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
    s3_instruction(c, 0x0046b864u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0046b864 CDQ */
    s3_instruction(c, 0x0046b865u, 2u, 0xc22bull, 0x0ull);
    {   /* 0046b865 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x0046b867u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0046b867 SAR EAX,0x1 */
    s3_instruction(c, 0x0046b869u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b869 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b86au, 5u, 0x320b8ull, 0x0ull);
    c->r[0] = 0x320u;  /* 0046b86a MOV EAX,0x320 */
    s3_instruction(c, 0x0046b86fu, 3u, 0x24472bull, 0x0ull);
    {   /* 0046b86f SUB EAX,dword ptr [EDI + 0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x24u));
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
    s3_instruction(c, 0x0046b872u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0046b872 CDQ */
    s3_instruction(c, 0x0046b873u, 2u, 0xc22bull, 0x0ull);
    {   /* 0046b873 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x0046b875u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0046b875 SAR EAX,0x1 */
    s3_instruction(c, 0x0046b877u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b877 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b878u, 5u, 0xfffc73b0e8ull, 0x0ull);
    {   /* 0046b878 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b87du);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x0046b87du);
    s3_instruction(c, 0x0046b87du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0046b87d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0046b880u, 5u, 0xfffa9e19e8ull, 0x0ull);
    {   /* 0046b880 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x46b885u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0046b885u);
    s3_instruction(c, 0x0046b885u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0046b885 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0046b888u, 5u, 0xfffa9e38e8ull, 0x0ull);
    {   /* 0046b888 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b88du);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0046b88du);
    s3_instruction(c, 0x0046b88du, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0046b88d LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0046b890u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b890 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b891u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0046b891 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0046b895u, 5u, 0xfff97083e8ull, 0x0ull);
    {   /* 0046b895 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b89au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b89au);
    s3_instruction(c, 0x0046b89au, 2u, 0xc085ull, 0x0ull);
    {   /* 0046b89a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b89cu, 1u, 0x59ull, 0x0ull);
    {   /* 0046b89c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b89du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b8a5; }  /* 0046b89d JGE 0x46b8a5 */
    s3_instruction(c, 0x0046b89fu, 1u, 0x50ull, 0x0ull);
    {   /* 0046b89f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b8a0u, 5u, 0x5f453fe8ull, 0x0ull);
    {   /* 0046b8a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b8a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b8a5u);
L_0046b8a5: ;
    s3_instruction(c, 0x0046b8a5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0046b8a5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b8a9u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0046b8a9 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0046b8acu, 1u, 0x50ull, 0x0ull);
    {   /* 0046b8ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b8adu, 5u, 0xfff9706be8ull, 0x0ull);
    {   /* 0046b8ad CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x46b8b2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0046b8b2u);
    s3_instruction(c, 0x0046b8b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046b8b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b8b4u, 1u, 0x59ull, 0x0ull);
    {   /* 0046b8b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0046b8b5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046b8bd; }  /* 0046b8b5 JGE 0x46b8bd */
    s3_instruction(c, 0x0046b8b7u, 1u, 0x50ull, 0x0ull);
    {   /* 0046b8b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b8b8u, 5u, 0x5f4527e8ull, 0x0ull);
    {   /* 0046b8b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b8bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0046b8bdu);
L_0046b8bd: ;
    s3_instruction(c, 0x0046b8bdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0046b8bd MOV ECX,EDI */
    s3_instruction(c, 0x0046b8bfu, 5u, 0xfffff30ee8ull, 0x0ull);
    {   /* 0046b8bf CALL 0x46abd2 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b8c4u);
        CALL_FN(0046abd2);
    }
    s3_verify_return(c, 0x0046b8c4u);
    s3_instruction(c, 0x0046b8c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0046b8c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0046b8c7u, 5u, 0xfffa9ddfe8ull, 0x0ull);
    {   /* 0046b8c7 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x46b8ccu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0046b8ccu);
    s3_instruction(c, 0x0046b8ccu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0046b8cc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0046b8cfu, 1u, 0x5full, 0x0ull);
    {   /* 0046b8cf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0046b8d0u, 1u, 0x5eull, 0x0ull);
    {   /* 0046b8d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0046b8d1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0046b8d1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0046b8d8u, 1u, 0x5bull, 0x0ull);
    {   /* 0046b8d8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0046b8d9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0046b8d9 LEAVE */
    s3_instruction(c, 0x0046b8dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0046b8da RET */
}
void fn_0046b8db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046b8dbu, 1u, 0x55ull, 0x0ull);
    {   /* 0046b8db PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b8dcu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0046b8dc MOV EBP,ESP */
    s3_instruction(c, 0x0046b8deu, 1u, 0x53ull, 0x0ull);
    {   /* 0046b8de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b8dfu, 1u, 0x56ull, 0x0ull);
    {   /* 0046b8df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b8e0u, 2u, 0xf633ull, 0x0ull);
    {   /* 0046b8e0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b8e2u, 3u, 0x707139ull, 0x0ull);
    {   /* 0046b8e2 CMP dword ptr [ECX + 0x70],ESI */
        uint32_t ad_ = (c->r[1] + 0x70u);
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
    s3_instruction(c, 0x0046b8e5u, 1u, 0x57ull, 0x0ull);
    {   /* 0046b8e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b8e6u, 2u, 0x7f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046b967; }  /* 0046b8e6 JNE 0x46b967 */
    s3_instruction(c, 0x0046b8e8u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0046b8e8 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046b8ebu, 2u, 0x16aull, 0x0ull);
    {   /* 0046b8eb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b8edu, 1u, 0x5full, 0x0ull);
    {   /* 0046b8ed POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0046b8eeu, 2u, 0xdf3bull, 0x0ull);
    {   /* 0046b8ee CMP EBX,EDI */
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
    s3_instruction(c, 0x0046b8f0u, 2u, 0x6575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046b957; }  /* 0046b8f0 JNE 0x46b957 */
    s3_instruction(c, 0x0046b8f2u, 6u, 0xa8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xa8u));  /* 0046b8f2 MOV EAX,dword ptr [ECX + 0xa8] */
    s3_instruction(c, 0x0046b8f8u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 0046b8f8 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x0046b8fbu, 2u, 0xd233ull, 0x0ull);
    {   /* 0046b8fb XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b8fdu, 2u, 0xc63bull, 0x0ull);
    {   /* 0046b8fd CMP EAX,ESI */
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
    s3_instruction(c, 0x0046b8ffu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b904; }  /* 0046b8ff JE 0x46b904 */
    s3_instruction(c, 0x0046b901u, 2u, 0x26aull, 0x0ull);
    {   /* 0046b901 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b903u, 1u, 0x5aull, 0x0ull);
    {   /* 0046b903 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
L_0046b904: ;
    s3_instruction(c, 0x0046b904u, 6u, 0xb8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xb8u));  /* 0046b904 MOV EAX,dword ptr [ECX + 0xb8] */
    s3_instruction(c, 0x0046b90au, 3u, 0x487039ull, 0x0ull);
    {   /* 0046b90a CMP dword ptr [EAX + 0x48],ESI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x0046b90du, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b911; }  /* 0046b90d JE 0x46b911 */
    s3_instruction(c, 0x0046b90fu, 2u, 0xd70bull, 0x0ull);
    {   /* 0046b90f OR EDX,EDI */
        uint32_t r_ = (c->r[2] | c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0046b911: ;
    s3_instruction(c, 0x0046b911u, 6u, 0xb0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xb0u));  /* 0046b911 MOV EAX,dword ptr [ECX + 0xb0] */
    s3_instruction(c, 0x0046b917u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 0046b917 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x0046b91au, 2u, 0xc63bull, 0x0ull);
    {   /* 0046b91a CMP EAX,ESI */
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
    s3_instruction(c, 0x0046b91cu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b921; }  /* 0046b91c JE 0x46b921 */
    s3_instruction(c, 0x0046b91eu, 3u, 0x4ca83ull, 0x0ull);
    {   /* 0046b91e OR EDX,0x4 */
        uint32_t r_ = (c->r[2] | 0x4u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0046b921: ;
    s3_instruction(c, 0x0046b921u, 6u, 0xbcb139ull, 0x0ull);
    {   /* 0046b921 CMP dword ptr [ECX + 0xbc],ESI */
        uint32_t ad_ = (c->r[1] + 0xbcu);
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
    s3_instruction(c, 0x0046b927u, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0046b957; }  /* 0046b927 JNE 0x46b957 */
    s3_instruction(c, 0x0046b929u, 3u, 0x2fa83ull, 0x0ull);
    {   /* 0046b929 CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b92cu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b957; }  /* 0046b92c JE 0x46b957 */
    s3_instruction(c, 0x0046b92eu, 2u, 0xd73bull, 0x0ull);
    {   /* 0046b92e CMP EDX,EDI */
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
    s3_instruction(c, 0x0046b930u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b957; }  /* 0046b930 JE 0x46b957 */
    s3_instruction(c, 0x0046b932u, 3u, 0x4fa83ull, 0x0ull);
    {   /* 0046b932 CMP EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046b935u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b957; }  /* 0046b935 JE 0x46b957 */
    s3_instruction(c, 0x0046b937u, 1u, 0x56ull, 0x0ull);
    {   /* 0046b937 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b938u, 1u, 0x56ull, 0x0ull);
    {   /* 0046b938 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b939u, 1u, 0x56ull, 0x0ull);
    {   /* 0046b939 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b93au, 1u, 0x56ull, 0x0ull);
    {   /* 0046b93a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b93bu, 1u, 0x51ull, 0x0ull);
    {   /* 0046b93b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b93cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0046b93c MOV ECX,ESP */
    s3_instruction(c, 0x0046b93eu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0046b93e MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0046b941u, 2u, 0xff6aull, 0x0ull);
    {   /* 0046b941 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b943u, 5u, 0xaf1cdc68ull, 0x0ull);
    {   /* 0046b943 PUSH 0xaf1cdc */
        uint32_t v_ = 0xaf1cdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046b948u, 5u, 0xfffbd466e8ull, 0x0ull);
    {   /* 0046b948 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x46b94du);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x0046b94du);
    s3_instruction(c, 0x0046b94du, 5u, 0x52708be8ull, 0x0ull);
    {   /* 0046b94d CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x46b952u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0046b952u);
    s3_instruction(c, 0x0046b952u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0046b952 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0046b955u, 2u, 0x10ebull, 0x0ull);
    goto L_0046b967;  /* 0046b955 JMP 0x46b967 */
L_0046b957: ;
    s3_instruction(c, 0x0046b957u, 3u, 0x147139ull, 0x0ull);
    {   /* 0046b957 CMP dword ptr [ECX + 0x14],ESI */
        uint32_t ad_ = (c->r[1] + 0x14u);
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
    s3_instruction(c, 0x0046b95au, 3u, 0x6c5989ull, 0x0ull);
    wr32((c->r[1] + 0x6cu), (uint32_t)(c->r[3]));  /* 0046b95a MOV dword ptr [ECX + 0x6c],EBX */
    s3_instruction(c, 0x0046b95du, 3u, 0x707989ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(c->r[7]));  /* 0046b95d MOV dword ptr [ECX + 0x70],EDI */
    s3_instruction(c, 0x0046b960u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046b967; }  /* 0046b960 JE 0x46b967 */
    s3_instruction(c, 0x0046b962u, 5u, 0x574748e8ull, 0x0ull);
    {   /* 0046b962 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x46b967u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0046b967u);
L_0046b967: ;
    s3_instruction(c, 0x0046b967u, 1u, 0x5full, 0x0ull);
    {   /* 0046b967 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0046b968u, 1u, 0x5eull, 0x0ull);
    {   /* 0046b968 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0046b969u, 1u, 0x5bull, 0x0ull);
    {   /* 0046b969 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0046b96au, 1u, 0x5dull, 0x0ull);
    {   /* 0046b96a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0046b96bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0046b96b RET 0x4 */
}
void fn_0046d55d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046d55du, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0046d55d RET 0x10 */
}
