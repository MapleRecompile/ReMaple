#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004c0034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c0034u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0034 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0035u, 3u, 0x545e89ull, 0x0ull);
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[3]));  /* 004c0035 MOV dword ptr [ESI + 0x54],EBX */
    s3_instruction(c, 0x004c0038u, 3u, 0x585e89ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[3]));  /* 004c0038 MOV dword ptr [ESI + 0x58],EBX */
    s3_instruction(c, 0x004c003bu, 3u, 0x7c5e89ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[3]));  /* 004c003b MOV dword ptr [ESI + 0x7c],EBX */
    s3_instruction(c, 0x004c003eu, 5u, 0xfff54620e8ull, 0x0ull);
    {   /* 004c003e CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0043u);
        recomp_call(c, 0x414663u);
    }
    s3_verify_return(c, 0x004c0043u);
    s3_instruction(c, 0x004c0043u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 004c0043 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x004c0049u, 5u, 0xfff54615e8ull, 0x0ull);
    {   /* 004c0049 CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c004eu);
        recomp_call(c, 0x414663u);
    }
    s3_verify_return(c, 0x004c004eu);
    s3_instruction(c, 0x004c004eu, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 004c004e LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x004c0054u, 5u, 0x426dcae8ull, 0x0ull);
    {   /* 004c0054 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0059u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x004c0059u);
    s3_instruction(c, 0x004c0059u, 1u, 0x51ull, 0x0ull);
    {   /* 004c0059 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c005au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c005a MOV ECX,ESP */
    s3_instruction(c, 0x004c005cu, 3u, 0xc478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xcu);  /* 004c005c LEA EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004c005fu, 3u, 0x186589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[4]));  /* 004c005f MOV dword ptr [EBP + 0x18],ESP */
    s3_instruction(c, 0x004c0062u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0062 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0063u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 004c0063 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x004c0065u, 5u, 0xfff5cf29e8ull, 0x0ull);
    {   /* 004c0065 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c006au);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x004c006au);
    s3_instruction(c, 0x004c006au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c006a MOV ECX,ESI */
    s3_instruction(c, 0x004c006cu, 5u, 0x18ee8ull, 0x0ull);
    {   /* 004c006c CALL 0x4c01ff */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0071u);
        recomp_call(c, 0x4c01ffu);
    }
    s3_verify_return(c, 0x004c0071u);
    s3_instruction(c, 0x004c0071u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 004c0071 LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x004c0074u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 004c0074 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x004c0077u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 004c0077 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x004c007au, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 004c007a MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x004c007du, 7u, 0x4e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x4u));  /* 004c007d MOV dword ptr [EBP + -0x1c],0x4 */
    s3_instruction(c, 0x004c0084u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 004c0084 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004c0087u, 2u, 0x1839ull, 0x0ull);
    {   /* 004c0087 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x004c0089u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0095; }  /* 004c0089 JNE 0x4c0095 */
    s3_instruction(c, 0x004c008bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c008b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0090u, 5u, 0x59fd4fe8ull, 0x0ull);
    {   /* 004c0090 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0095u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0095u);
L_004c0095: ;
    s3_instruction(c, 0x004c0095u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 004c0095 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004c0098u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c0098 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c009au, 5u, 0xfff49e50e8ull, 0x0ull);
    {   /* 004c009a CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x4c009fu);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x004c009fu);
    s3_instruction(c, 0x004c009fu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c009f CMP EAX,EBX */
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
    s3_instruction(c, 0x004c00a1u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004c00a1 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x004c00a4u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004c00a4 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004c00a7u, 6u, 0x1118e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x4c00a7u; recomp_jump(c, 0x4c01beu); return; }  /* 004c00a7 JLE 0x4c01be */
    s3_instruction(c, 0x004c00adu, 2u, 0x206aull, 0x0ull);
    {   /* 004c00ad PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c00afu, 1u, 0x58ull, 0x0ull);
    {   /* 004c00af POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004c00b0u, 5u, 0x5a10dbe8ull, 0x0ull);
    {   /* 004c00b0 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c00b5u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x004c00b5u);
    s3_instruction(c, 0x004c00b5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004c00b5 MOV EAX,ESP */
    s3_instruction(c, 0x004c00b7u, 1u, 0x53ull, 0x0ull);
    {   /* 004c00b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c00b8u, 1u, 0x53ull, 0x0ull);
    {   /* 004c00b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c00b9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c00b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c00bau, 3u, 0xf075ffull, 0x0ull);
    {   /* 004c00ba PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c00bdu, 5u, 0xfff549fae8ull, 0x0ull);
    {   /* 004c00bd CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x4c00c2u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x004c00c2u);
    s3_instruction(c, 0x004c00c2u, 1u, 0x59ull, 0x0ull);
    {   /* 004c00c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c00c3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c00c3 MOV ECX,ESP */
    s3_instruction(c, 0x004c00c5u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004c00c5 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004c00c8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c00c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c00c9u, 5u, 0xfff432b4e8ull, 0x0ull);
    {   /* 004c00c9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c00ceu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x004c00ceu);
    s3_instruction(c, 0x004c00ceu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 004c00ce MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004c00d1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c00d1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c00d5u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c00d5 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c00d8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c00d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c00d9u, 5u, 0xfff4255de8ull, 0x0ull);
    {   /* 004c00d9 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c00deu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x004c00deu);
    s3_instruction(c, 0x004c00deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c00de MOV ECX,EAX */
    s3_instruction(c, 0x004c00e0u, 5u, 0xfff43850e8ull, 0x0ull);
    {   /* 004c00e0 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c00e5u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004c00e5u);
    s3_instruction(c, 0x004c00e5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c00e5 MOV ECX,EAX */
    s3_instruction(c, 0x004c00e7u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004c00e7 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c00eeu, 5u, 0xfff431bfe8ull, 0x0ull);
    {   /* 004c00ee CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c00f3u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c00f3u);
    c->eip = 0x4c00eeu; recomp_jump(c, 0x4c00f3u); return;
}
void fn_004c1c76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c1c76u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004c1c76 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004c1c7au, 5u, 0x2012dull, 0x0ull);
    {   /* 004c1c7a SUB EAX,0x201 */
        uint32_t a_ = c->r[0], b_ = 0x201u;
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
    s3_instruction(c, 0x004c1c7fu, 1u, 0x56ull, 0x0ull);
    {   /* 004c1c7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1c80u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c1c80 MOV ESI,ECX */
    s3_instruction(c, 0x004c1c82u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1ca5; }  /* 004c1c82 JE 0x4c1ca5 */
    s3_instruction(c, 0x004c1c84u, 1u, 0x48ull, 0x0ull);
    {   /* 004c1c84 DEC EAX */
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
    s3_instruction(c, 0x004c1c85u, 2u, 0x3175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c1cb8; }  /* 004c1c85 JNE 0x4c1cb8 */
    s3_instruction(c, 0x004c1c87u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004c1c87 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004c1c89u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004c1c89 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c1c8cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1c8cu);
    s3_instruction(c, 0x004c1c8cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1c8c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1c8eu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1cb8; }  /* 004c1c8e JE 0x4c1cb8 */
    s3_instruction(c, 0x004c1c90u, 2u, 0xc033ull, 0x0ull);
    {   /* 004c1c90 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1c92u, 3u, 0x444639ull, 0x0ull);
    {   /* 004c1c92 CMP dword ptr [ESI + 0x44],EAX */
        uint32_t ad_ = (c->r[6] + 0x44u);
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
    s3_instruction(c, 0x004c1c95u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004c1c95 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004c1c98u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 004c1c98 SETE AL */
    s3_instruction(c, 0x004c1c9bu, 3u, 0x444689ull, 0x0ull);
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 004c1c9b MOV dword ptr [ESI + 0x44],EAX */
    s3_instruction(c, 0x004c1c9eu, 5u, 0x8ee8ull, 0x0ull);
    {   /* 004c1c9e CALL 0x4c1d31 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1ca3u);
        CALL_FN(004c1d31);
    }
    s3_verify_return(c, 0x004c1ca3u);
    s3_instruction(c, 0x004c1ca3u, 2u, 0x13ebull, 0x0ull);
    goto L_004c1cb8;  /* 004c1ca3 JMP 0x4c1cb8 */
L_004c1ca5: ;
    s3_instruction(c, 0x004c1ca5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004c1ca5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004c1ca7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c1ca7 MOV ECX,ESI */
    s3_instruction(c, 0x004c1ca9u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004c1ca9 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c1cacu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1cacu);
    s3_instruction(c, 0x004c1cacu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1cac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1caeu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1cb8; }  /* 004c1cae JE 0x4c1cb8 */
    s3_instruction(c, 0x004c1cb0u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004c1cb0 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004c1cb3u, 5u, 0x48e8ull, 0x0ull);
    {   /* 004c1cb3 CALL 0x4c1d00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1cb8u);
        CALL_FN(004c1d00);
    }
    s3_verify_return(c, 0x004c1cb8u);
L_004c1cb8: ;
    s3_instruction(c, 0x004c1cb8u, 1u, 0x5eull, 0x0ull);
    {   /* 004c1cb8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c1cb9u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004c1cb9 RET 0x10 */
}
void fn_004c1d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c1d00u, 1u, 0x56ull, 0x0ull);
    {   /* 004c1d00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1d01u, 1u, 0x57ull, 0x0ull);
    {   /* 004c1d01 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1d02u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004c1d02 MOV EDI,ECX */
    s3_instruction(c, 0x004c1d04u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004c1d04 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004c1d07u, 3u, 0x4778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x4u);  /* 004c1d07 LEA ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004c1d0au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c1d0a MOV ECX,ESI */
    s3_instruction(c, 0x004c1d0cu, 3u, 0x2050ffull, 0x0ull);
    {   /* 004c1d0c CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c1d0fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1d0fu);
    s3_instruction(c, 0x004c1d0fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1d0f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1d11u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1d2e; }  /* 004c1d11 JE 0x4c1d2e */
    s3_instruction(c, 0x004c1d13u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004c1d13 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004c1d19u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004c1d19 MOV EAX,EDI */
    s3_instruction(c, 0x004c1d1bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c1d1b NEG EAX */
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
    s3_instruction(c, 0x004c1d1du, 2u, 0xc01bull, 0x0ull);
    {   /* 004c1d1d SBB EAX,EAX */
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
    s3_instruction(c, 0x004c1d1fu, 2u, 0xc623ull, 0x0ull);
    {   /* 004c1d1f AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1d21u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1d21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1d22u, 5u, 0x5216d5e8ull, 0x0ull);
    {   /* 004c1d22 CALL 0x9e33fc */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1d27u);
        recomp_call(c, 0x9e33fcu);
    }
    s3_verify_return(c, 0x004c1d27u);
    s3_instruction(c, 0x004c1d27u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004c1d27 MOV ECX,EDI */
    s3_instruction(c, 0x004c1d29u, 5u, 0xffffff8ee8ull, 0x0ull);
    {   /* 004c1d29 CALL 0x4c1cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1d2eu);
        recomp_call(c, 0x4c1cbcu);
    }
    s3_verify_return(c, 0x004c1d2eu);
L_004c1d2e: ;
    s3_instruction(c, 0x004c1d2eu, 1u, 0x5full, 0x0ull);
    {   /* 004c1d2e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c1d2fu, 1u, 0x5eull, 0x0ull);
    {   /* 004c1d2f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c1d30u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c1d30 RET */
}
void fn_004c1d31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c1d31u, 1u, 0x56ull, 0x0ull);
    {   /* 004c1d31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1d32u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c1d32 MOV ESI,ECX */
    s3_instruction(c, 0x004c1d34u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004c1d34 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c1d37u, 1u, 0x57ull, 0x0ull);
    {   /* 004c1d37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1d38u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 004c1d38 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c1d3bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004c1d3b MOV ECX,EDI */
    s3_instruction(c, 0x004c1d3du, 3u, 0x2050ffull, 0x0ull);
    {   /* 004c1d3d CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c1d40u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1d40u);
    s3_instruction(c, 0x004c1d40u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1d40 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1d42u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1d72; }  /* 004c1d42 JE 0x4c1d72 */
    s3_instruction(c, 0x004c1d44u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004c1d44 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004c1d4au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004c1d4a MOV EAX,ESI */
    s3_instruction(c, 0x004c1d4cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c1d4c NEG EAX */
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
    s3_instruction(c, 0x004c1d4eu, 2u, 0xc01bull, 0x0ull);
    {   /* 004c1d4e SBB EAX,EAX */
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
    s3_instruction(c, 0x004c1d50u, 2u, 0xc723ull, 0x0ull);
    {   /* 004c1d50 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1d52u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1d52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1d53u, 5u, 0x5216dae8ull, 0x0ull);
    {   /* 004c1d53 CALL 0x9e3432 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1d58u);
        recomp_call(c, 0x9e3432u);
    }
    s3_verify_return(c, 0x004c1d58u);
    s3_instruction(c, 0x004c1d58u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c1d58 MOV ECX,ESI */
    s3_instruction(c, 0x004c1d5au, 5u, 0xffffff5de8ull, 0x0ull);
    {   /* 004c1d5a CALL 0x4c1cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1d5fu);
        recomp_call(c, 0x4c1cbcu);
    }
    s3_verify_return(c, 0x004c1d5fu);
    s3_instruction(c, 0x004c1d5fu, 3u, 0x4876ffull, 0x0ull);
    {   /* 004c1d5f PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1d62u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004c1d62 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004c1d65u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004c1d65 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004c1d67u, 5u, 0xc868ull, 0x0ull);
    {   /* 004c1d67 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1d6cu, 3u, 0x1476ffull, 0x0ull);
    {   /* 004c1d6c PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1d6fu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 004c1d6f CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c1d72u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1d72u);
L_004c1d72: ;
    s3_instruction(c, 0x004c1d72u, 1u, 0x5full, 0x0ull);
    {   /* 004c1d72 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c1d73u, 1u, 0x5eull, 0x0ull);
    {   /* 004c1d73 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c1d74u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c1d74 RET */
}
void fn_004c1d75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c1d75u, 5u, 0x4247c83ull, 0x0ull);
    {   /* 004c1d75 CMP dword ptr [ESP + 0x4],0x0 */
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
    s3_instruction(c, 0x004c1d7au, 1u, 0x56ull, 0x0ull);
    {   /* 004c1d7a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1d7bu, 1u, 0x57ull, 0x0ull);
    {   /* 004c1d7b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1d7cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c1d7c MOV ESI,ECX */
    s3_instruction(c, 0x004c1d7eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1d85; }  /* 004c1d7e JE 0x4c1d85 */
    s3_instruction(c, 0x004c1d80u, 3u, 0x247e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x24u));  /* 004c1d80 MOV EDI,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004c1d83u, 2u, 0x3ebull, 0x0ull);
    goto L_004c1d88;  /* 004c1d83 JMP 0x4c1d88 */
L_004c1d85: ;
    s3_instruction(c, 0x004c1d85u, 2u, 0x16aull, 0x0ull);
    {   /* 004c1d85 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1d87u, 1u, 0x5full, 0x0ull);
    {   /* 004c1d87 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_004c1d88: ;
    s3_instruction(c, 0x004c1d88u, 2u, 0xff85ull, 0x0ull);
    {   /* 004c1d88 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1d8au, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1dba; }  /* 004c1d8a JE 0x4c1dba */
    s3_instruction(c, 0x004c1d8cu, 5u, 0xc247c83ull, 0x0ull);
    {   /* 004c1d8c CMP dword ptr [ESP + 0xc],0x0 */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x004c1d91u, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c1dba; }  /* 004c1d91 JNE 0x4c1dba */
    s3_instruction(c, 0x004c1d93u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004c1d93 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004c1d99u, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 004c1d99 LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004c1d9cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c1d9c NEG EAX */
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
    s3_instruction(c, 0x004c1d9eu, 2u, 0xc01bull, 0x0ull);
    {   /* 004c1d9e SBB EAX,EAX */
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
    s3_instruction(c, 0x004c1da0u, 2u, 0xc623ull, 0x0ull);
    {   /* 004c1da0 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1da2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1da2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1da3u, 5u, 0x52168ae8ull, 0x0ull);
    {   /* 004c1da3 CALL 0x9e3432 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1da8u);
        recomp_call(c, 0x9e3432u);
    }
    s3_verify_return(c, 0x004c1da8u);
    s3_instruction(c, 0x004c1da8u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004c1da8 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004c1dabu, 5u, 0xffffff0ce8ull, 0x0ull);
    {   /* 004c1dab CALL 0x4c1cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1db0u);
        recomp_call(c, 0x4c1cbcu);
    }
    s3_verify_return(c, 0x004c1db0u);
    s3_instruction(c, 0x004c1db0u, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 004c1db0 MOV ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004c1db3u, 2u, 0x6aull, 0x0ull);
    {   /* 004c1db3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1db5u, 5u, 0x51e70fe8ull, 0x0ull);
    {   /* 004c1db5 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1dbau);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x004c1dbau);
L_004c1dba: ;
    s3_instruction(c, 0x004c1dbau, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004c1dba MOV EAX,EDI */
    s3_instruction(c, 0x004c1dbcu, 1u, 0x5full, 0x0ull);
    {   /* 004c1dbc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c1dbdu, 1u, 0x5eull, 0x0ull);
    {   /* 004c1dbd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c1dbeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c1dbe RET 0x4 */
}
void fn_004c382f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c382fu, 5u, 0xa8476cb8ull, 0x0ull);
    c->r[0] = 0xa8476cu;  /* 004c382f MOV EAX,0xa8476c */
    s3_instruction(c, 0x004c3834u, 5u, 0x59d35fe8ull, 0x0ull);
    {   /* 004c3834 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3839u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c3839u);
    s3_instruction(c, 0x004c3839u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 004c3839 SUB ESP,0x3c */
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
    s3_instruction(c, 0x004c383cu, 1u, 0x53ull, 0x0ull);
    {   /* 004c383c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c383du, 1u, 0x56ull, 0x0ull);
    {   /* 004c383d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c383eu, 1u, 0x57ull, 0x0ull);
    {   /* 004c383e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c383fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c383f MOV ESI,ECX */
    s3_instruction(c, 0x004c3841u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 004c3841 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x004c3846u, 1u, 0x53ull, 0x0ull);
    {   /* 004c3846 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3847u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004c3847 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c384au, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 004c384a MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x004c384du, 5u, 0xfff3f733e8ull, 0x0ull);
    {   /* 004c384d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3852u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c3852u);
    s3_instruction(c, 0x004c3852u, 2u, 0xff33ull, 0x0ull);
    {   /* 004c3852 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3854u, 1u, 0x53ull, 0x0ull);
    {   /* 004c3854 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3855u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004c3855 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c3858u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004c3858 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004c385bu, 5u, 0xfff3f725e8ull, 0x0ull);
    {   /* 004c385b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3860u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c3860u);
    s3_instruction(c, 0x004c3860u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 004c3860 CMP dword ptr [0xbf14ec],EDI */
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
    s3_instruction(c, 0x004c3866u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c3866 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c386au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c3876; }  /* 004c386a JNE 0x4c3876 */
    s3_instruction(c, 0x004c386cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c386c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3871u, 5u, 0x59c56ee8ull, 0x0ull);
    {   /* 004c3871 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3876u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c3876u);
L_004c3876: ;
    s3_instruction(c, 0x004c3876u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 004c3876 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x004c387cu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004c387c LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c387fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c387f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3880u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c3880 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c3883u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3883 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3884u, 2u, 0x16aull, 0x0ull);
    {   /* 004c3884 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3886u, 3u, 0x2076ffull, 0x0ull);
    {   /* 004c3886 PUSH dword ptr [ESI + 0x20] */
        uint32_t v_ = rd32((c->r[6] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3889u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004c3889 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c388cu, 3u, 0x1c76ffull, 0x0ull);
    {   /* 004c388c PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c388fu, 1u, 0x57ull, 0x0ull);
    {   /* 004c388f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3890u, 1u, 0x57ull, 0x0ull);
    {   /* 004c3890 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3891u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3891 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3892u, 5u, 0xfff633e7e8ull, 0x0ull);
    {   /* 004c3892 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3897u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x004c3897u);
    s3_instruction(c, 0x004c3897u, 2u, 0x30ffull, 0x0ull);
    {   /* 004c3897 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3899u, 3u, 0x485e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x48u);  /* 004c3899 LEA EBX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004c389cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c389c MOV ECX,EBX */
    s3_instruction(c, 0x004c389eu, 5u, 0xfff64e6fe8ull, 0x0ull);
    {   /* 004c389e CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c38a3u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x004c38a3u);
    s3_instruction(c, 0x004c38a3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c38a3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c38a6u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c38a6 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c38a8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c38b0; }  /* 004c38a8 JE 0x4c38b0 */
    s3_instruction(c, 0x004c38aau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c38aa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c38acu, 1u, 0x50ull, 0x0ull);
    {   /* 004c38ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c38adu, 3u, 0x851ffull, 0x0ull);
    {   /* 004c38ad CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c38b0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c38b0u);
L_004c38b0: ;
    s3_instruction(c, 0x004c38b0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c38b0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c38b4u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c38b4 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c38b7u, 1u, 0x50ull, 0x0ull);
    {   /* 004c38b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c38b8u, 5u, 0xfff3f060e8ull, 0x0ull);
    {   /* 004c38b8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c38bdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c38bdu);
    s3_instruction(c, 0x004c38bdu, 2u, 0xc73bull, 0x0ull);
    {   /* 004c38bd CMP EAX,EDI */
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
    s3_instruction(c, 0x004c38bfu, 1u, 0x59ull, 0x0ull);
    {   /* 004c38bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c38c0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c38c8; }  /* 004c38c0 JGE 0x4c38c8 */
    s3_instruction(c, 0x004c38c2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c38c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c38c3u, 5u, 0x59c51ce8ull, 0x0ull);
    {   /* 004c38c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c38c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c38c8u);
L_004c38c8: ;
    s3_instruction(c, 0x004c38c8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c38c8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c38ccu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004c38cc LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c38cfu, 1u, 0x50ull, 0x0ull);
    {   /* 004c38cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c38d0u, 5u, 0xfff3f048e8ull, 0x0ull);
    {   /* 004c38d0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c38d5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c38d5u);
    s3_instruction(c, 0x004c38d5u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c38d5 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c38d7u, 1u, 0x59ull, 0x0ull);
    {   /* 004c38d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c38d8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c38e0; }  /* 004c38d8 JGE 0x4c38e0 */
    s3_instruction(c, 0x004c38dau, 1u, 0x50ull, 0x0ull);
    {   /* 004c38da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c38dbu, 5u, 0x59c504e8ull, 0x0ull);
    {   /* 004c38db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c38e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c38e0u);
L_004c38e0: ;
    s3_instruction(c, 0x004c38e0u, 3u, 0x18768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x18u));  /* 004c38e0 MOV ESI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004c38e3u, 2u, 0x16aull, 0x0ull);
    {   /* 004c38e3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c38e5u, 1u, 0x56ull, 0x0ull);
    {   /* 004c38e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c38e6u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004c38e6 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c38e9u, 5u, 0xfff4d6f1e8ull, 0x0ull);
    {   /* 004c38e9 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x4c38eeu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x004c38eeu);
    s3_instruction(c, 0x004c38eeu, 2u, 0x3b39ull, 0x0ull);
    {   /* 004c38ee CMP dword ptr [EBX],EDI */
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
    s3_instruction(c, 0x004c38f0u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 004c38f0 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004c38f7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c3903; }  /* 004c38f7 JNE 0x4c3903 */
    s3_instruction(c, 0x004c38f9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c38f9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c38feu, 5u, 0x59c4e1e8ull, 0x0ull);
    {   /* 004c38fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3903u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c3903u);
L_004c3903: ;
    s3_instruction(c, 0x004c3903u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004c3903 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004c3905u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c3905 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c3907u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004c3907 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004c390au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004c390a MOV EDI,ESP */
    s3_instruction(c, 0x004c390cu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 004c390c LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c390fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c390f MOVSD */
    s3_instruction(c, 0x004c3910u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c3910 MOVSD */
    s3_instruction(c, 0x004c3911u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c3911 MOVSD */
    s3_instruction(c, 0x004c3912u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3912 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3913u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004c3913 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004c3916u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c3916 MOVSD */
    s3_instruction(c, 0x004c3917u, 3u, 0x6451ffull, 0x0ull);
    {   /* 004c3917 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c391au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c391au);
    s3_instruction(c, 0x004c391au, 2u, 0xc085ull, 0x0ull);
    {   /* 004c391a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c391cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c392c; }  /* 004c391c JGE 0x4c392c */
    s3_instruction(c, 0x004c391eu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004c391e PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3923u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004c3923 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3926u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3926 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3927u, 5u, 0x59c4c6e8ull, 0x0ull);
    {   /* 004c3927 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c392cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c392cu);
L_004c392c: ;
    s3_instruction(c, 0x004c392cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c392c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3930u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004c3930 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c3933u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3933 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3934u, 5u, 0xfff3efe4e8ull, 0x0ull);
    {   /* 004c3934 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3939u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c3939u);
    s3_instruction(c, 0x004c3939u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3939 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c393bu, 1u, 0x59ull, 0x0ull);
    {   /* 004c393b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c393cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c3944; }  /* 004c393c JGE 0x4c3944 */
    s3_instruction(c, 0x004c393eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c393e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c393fu, 5u, 0x59c4a0e8ull, 0x0ull);
    {   /* 004c393f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3944u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c3944u);
L_004c3944: ;
    s3_instruction(c, 0x004c3944u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004c3944 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c3947u, 3u, 0x24488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 004c3947 MOV ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x004c394au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004c394a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c394du, 1u, 0x50ull, 0x0ull);
    {   /* 004c394d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c394eu, 5u, 0xfff62cb1e8ull, 0x0ull);
    {   /* 004c394e CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3953u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x004c3953u);
    s3_instruction(c, 0x004c3953u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c3953 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c3955u, 6u, 0xdd845c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffd8u), (uint16_t)(0xdu));  /* 004c3955 MOV word ptr [EBP + -0x28],0xd */
    s3_instruction(c, 0x004c395bu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004c395b MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004c395eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c395e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c3960u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3960 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3961u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 004c3961 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c3968u, 3u, 0x451ffull, 0x0ull);
    {   /* 004c3968 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c396bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c396bu);
    s3_instruction(c, 0x004c396bu, 3u, 0x3b83ull, 0x0ull);
    {   /* 004c396b CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x004c396eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004c396e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004c3972u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c397e; }  /* 004c3972 JNE 0x4c397e */
    s3_instruction(c, 0x004c3974u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c3974 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3979u, 5u, 0x59c466e8ull, 0x0ull);
    {   /* 004c3979 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c397eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c397eu);
L_004c397e: ;
    s3_instruction(c, 0x004c397eu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004c397e MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004c3980u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c3980 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c3982u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004c3982 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004c3985u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004c3985 MOV EDI,ESP */
    s3_instruction(c, 0x004c3987u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 004c3987 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004c398au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c398a MOVSD */
    s3_instruction(c, 0x004c398bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c398b MOVSD */
    s3_instruction(c, 0x004c398cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c398c MOVSD */
    s3_instruction(c, 0x004c398du, 1u, 0x50ull, 0x0ull);
    {   /* 004c398d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c398eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004c398e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004c3991u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c3991 MOVSD */
    s3_instruction(c, 0x004c3992u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 004c3992 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c3998u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c3998u);
    s3_instruction(c, 0x004c3998u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3998 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c399au, 5u, 0xbd8358beull, 0x0ull);
    c->r[6] = 0xbd8358u;  /* 004c399a MOV ESI,0xbd8358 */
    s3_instruction(c, 0x004c399fu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c39ab; }  /* 004c399f JGE 0x4c39ab */
    s3_instruction(c, 0x004c39a1u, 1u, 0x56ull, 0x0ull);
    {   /* 004c39a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c39a2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c39a2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c39a5u, 1u, 0x50ull, 0x0ull);
    {   /* 004c39a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c39a6u, 5u, 0x59c447e8ull, 0x0ull);
    {   /* 004c39a6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c39abu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c39abu);
L_004c39ab: ;
    s3_instruction(c, 0x004c39abu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 004c39ab LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004c39aeu, 1u, 0x50ull, 0x0ull);
    {   /* 004c39ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c39afu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c39af MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c39b3u, 5u, 0xfff3ef65e8ull, 0x0ull);
    {   /* 004c39b3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c39b8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c39b8u);
    s3_instruction(c, 0x004c39b8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c39b8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c39bau, 1u, 0x59ull, 0x0ull);
    {   /* 004c39ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c39bbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c39c3; }  /* 004c39bb JGE 0x4c39c3 */
    s3_instruction(c, 0x004c39bdu, 1u, 0x50ull, 0x0ull);
    {   /* 004c39bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c39beu, 5u, 0x59c421e8ull, 0x0ull);
    {   /* 004c39be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c39c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c39c3u);
L_004c39c3: ;
    s3_instruction(c, 0x004c39c3u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004c39c3 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c39c6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c39c6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c39cau, 2u, 0xc085ull, 0x0ull);
    {   /* 004c39ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c39ccu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c39d4; }  /* 004c39cc JE 0x4c39d4 */
    s3_instruction(c, 0x004c39ceu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c39ce MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c39d0u, 1u, 0x50ull, 0x0ull);
    {   /* 004c39d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c39d1u, 3u, 0x851ffull, 0x0ull);
    {   /* 004c39d1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c39d4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c39d4u);
L_004c39d4: ;
    s3_instruction(c, 0x004c39d4u, 3u, 0x3b83ull, 0x0ull);
    {   /* 004c39d4 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x004c39d7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c39e3; }  /* 004c39d7 JNE 0x4c39e3 */
    s3_instruction(c, 0x004c39d9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c39d9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c39deu, 5u, 0x59c401e8ull, 0x0ull);
    {   /* 004c39de CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c39e3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c39e3u);
L_004c39e3: ;
    s3_instruction(c, 0x004c39e3u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 004c39e3 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x004c39e5u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004c39e5 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004c39e7u, 2u, 0xff6aull, 0x0ull);
    {   /* 004c39e7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c39e9u, 1u, 0x53ull, 0x0ull);
    {   /* 004c39e9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c39eau, 6u, 0xe090ffull, 0x0ull);
    {   /* 004c39ea CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c39f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c39f0u);
    s3_instruction(c, 0x004c39f0u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c39f0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c39f2u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c39fc; }  /* 004c39f2 JGE 0x4c39fc */
    s3_instruction(c, 0x004c39f4u, 1u, 0x56ull, 0x0ull);
    {   /* 004c39f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c39f5u, 1u, 0x53ull, 0x0ull);
    {   /* 004c39f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c39f6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c39f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c39f7u, 5u, 0x59c3f6e8ull, 0x0ull);
    {   /* 004c39f7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c39fcu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c39fcu);
L_004c39fc: ;
    s3_instruction(c, 0x004c39fcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c39fc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c39ffu, 1u, 0x5full, 0x0ull);
    {   /* 004c39ff POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c3a00u, 1u, 0x5eull, 0x0ull);
    {   /* 004c3a00 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c3a01u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c3a01 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c3a08u, 1u, 0x5bull, 0x0ull);
    {   /* 004c3a08 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c3a09u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c3a09 LEAVE */
    s3_instruction(c, 0x004c3a0au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c3a0a RET 0x4 */
}
void fn_004c3a0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c3a0du, 5u, 0xa847f8b8ull, 0x0ull);
    c->r[0] = 0xa847f8u;  /* 004c3a0d MOV EAX,0xa847f8 */
    s3_instruction(c, 0x004c3a12u, 5u, 0x59d181e8ull, 0x0ull);
    {   /* 004c3a12 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3a17u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c3a17u);
    s3_instruction(c, 0x004c3a17u, 3u, 0x60ec83ull, 0x0ull);
    {   /* 004c3a17 SUB ESP,0x60 */
        uint32_t a_ = c->r[4], b_ = 0x60u;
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
    s3_instruction(c, 0x004c3a1au, 1u, 0x53ull, 0x0ull);
    {   /* 004c3a1a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a1bu, 1u, 0x56ull, 0x0ull);
    {   /* 004c3a1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a1cu, 1u, 0x57ull, 0x0ull);
    {   /* 004c3a1c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a1du, 2u, 0x36aull, 0x0ull);
    {   /* 004c3a1d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a1fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c3a1f MOV ESI,ECX */
    s3_instruction(c, 0x004c3a21u, 2u, 0xff33ull, 0x0ull);
    {   /* 004c3a21 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3a23u, 1u, 0x57ull, 0x0ull);
    {   /* 004c3a23 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a24u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 004c3a24 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x004c3a27u, 5u, 0xfff3f57fe8ull, 0x0ull);
    {   /* 004c3a27 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3a2cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004c3a2cu);
    s3_instruction(c, 0x004c3a2cu, 3u, 0x487e39ull, 0x0ull);
    {   /* 004c3a2c CMP dword ptr [ESI + 0x48],EDI */
        uint32_t ad_ = (c->r[6] + 0x48u);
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
    s3_instruction(c, 0x004c3a2fu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004c3a2f MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004c3a32u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c3a3e; }  /* 004c3a32 JNE 0x4c3a3e */
    s3_instruction(c, 0x004c3a34u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c3a34 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a39u, 5u, 0x59c3a6e8ull, 0x0ull);
    {   /* 004c3a39 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3a3eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c3a3eu);
L_004c3a3e: ;
    s3_instruction(c, 0x004c3a3eu, 3u, 0x484e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x48u));  /* 004c3a3e MOV ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004c3a41u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 004c3a41 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x004c3a44u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3a44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a45u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004c3a45 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c3a48u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3a48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a49u, 5u, 0xfff622e0e8ull, 0x0ull);
    {   /* 004c3a49 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3a4eu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x004c3a4eu);
    s3_instruction(c, 0x004c3a4eu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 004c3a4e LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x004c3a51u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3a51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a52u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004c3a52 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004c3a56u, 5u, 0xfff3eec2e8ull, 0x0ull);
    {   /* 004c3a56 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3a5bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c3a5bu);
    s3_instruction(c, 0x004c3a5bu, 2u, 0xc73bull, 0x0ull);
    {   /* 004c3a5b CMP EAX,EDI */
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
    s3_instruction(c, 0x004c3a5du, 1u, 0x59ull, 0x0ull);
    {   /* 004c3a5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c3a5eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c3a66; }  /* 004c3a5e JGE 0x4c3a66 */
    s3_instruction(c, 0x004c3a60u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3a60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a61u, 5u, 0x59c37ee8ull, 0x0ull);
    {   /* 004c3a61 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3a66u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c3a66u);
L_004c3a66: ;
    s3_instruction(c, 0x004c3a66u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 004c3a66 CMP dword ptr [EBP + -0x14],EDI */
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
    s3_instruction(c, 0x004c3a69u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c3a75; }  /* 004c3a69 JNE 0x4c3a75 */
    s3_instruction(c, 0x004c3a6bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c3a6b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a70u, 5u, 0x59c36fe8ull, 0x0ull);
    {   /* 004c3a70 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3a75u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c3a75u);
L_004c3a75: ;
    s3_instruction(c, 0x004c3a75u, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 004c3a75 MOV ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004c3a78u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 004c3a78 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004c3a7bu, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 004c3a7b MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c3a7eu, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 004c3a7e MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x004c3a80u, 5u, 0xff99999968ull, 0x0ull);
    {   /* 004c3a80 PUSH 0xff999999 */
        uint32_t v_ = 0xff999999u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a85u, 1u, 0x51ull, 0x0ull);
    {   /* 004c3a85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a86u, 1u, 0x48ull, 0x0ull);
    {   /* 004c3a86 DEC EAX */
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
    s3_instruction(c, 0x004c3a87u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3a87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a88u, 1u, 0x57ull, 0x0ull);
    {   /* 004c3a88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a89u, 1u, 0x57ull, 0x0ull);
    {   /* 004c3a89 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a8au, 1u, 0x53ull, 0x0ull);
    {   /* 004c3a8a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a8bu, 6u, 0x8c92ffull, 0x0ull);
    {   /* 004c3a8b CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c3a91u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c3a91u);
    s3_instruction(c, 0x004c3a91u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c3a91 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c3a93u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c3aa1; }  /* 004c3a93 JGE 0x4c3aa1 */
    s3_instruction(c, 0x004c3a95u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c3a95 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a9au, 1u, 0x53ull, 0x0ull);
    {   /* 004c3a9a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a9bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c3a9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3a9cu, 5u, 0x59c351e8ull, 0x0ull);
    {   /* 004c3a9c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3aa1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c3aa1u);
L_004c3aa1: ;
    s3_instruction(c, 0x004c3aa1u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 004c3aa1 CMP dword ptr [EBP + -0x14],EDI */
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
    s3_instruction(c, 0x004c3aa4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c3ab0; }  /* 004c3aa4 JNE 0x4c3ab0 */
    s3_instruction(c, 0x004c3aa6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c3aa6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3aabu, 5u, 0x59c334e8ull, 0x0ull);
    {   /* 004c3aab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3ab0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c3ab0u);
L_004c3ab0: ;
    s3_instruction(c, 0x004c3ab0u, 3u, 0x50468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x50u));  /* 004c3ab0 MOV EAX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004c3ab3u, 3u, 0x74508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x74u));  /* 004c3ab3 MOV EDX,dword ptr [EAX + 0x74] */
    s3_instruction(c, 0x004c3ab6u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004c3ab6 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004c3ab9u, 3u, 0x1c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 004c3ab9 MOV ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004c3abcu, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 004c3abc MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c3abfu, 2u, 0x1f8bull, 0x0ull);
    c->r[3] = rd32(c->r[7]);  /* 004c3abf MOV EBX,dword ptr [EDI] */
    s3_instruction(c, 0x004c3ac1u, 1u, 0x52ull, 0x0ull);
    {   /* 004c3ac1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3ac2u, 1u, 0x48ull, 0x0ull);
    {   /* 004c3ac2 DEC EAX */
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
    s3_instruction(c, 0x004c3ac3u, 1u, 0x48ull, 0x0ull);
    {   /* 004c3ac3 DEC EAX */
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
    s3_instruction(c, 0x004c3ac4u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3ac4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3ac5u, 3u, 0x3e983ull, 0x0ull);
    {   /* 004c3ac5 SUB ECX,0x3 */
        uint32_t a_ = c->r[1], b_ = 0x3u;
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
    s3_instruction(c, 0x004c3ac8u, 1u, 0x51ull, 0x0ull);
    {   /* 004c3ac8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3ac9u, 2u, 0x16aull, 0x0ull);
    {   /* 004c3ac9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3acbu, 2u, 0x16aull, 0x0ull);
    {   /* 004c3acb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3acdu, 1u, 0x57ull, 0x0ull);
    {   /* 004c3acd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3aceu, 6u, 0x8c93ffull, 0x0ull);
    {   /* 004c3ace CALL dword ptr [EBX + 0x8c] */
        uint32_t t_ = rd32((c->r[3] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c3ad4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c3ad4u);
    s3_instruction(c, 0x004c3ad4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3ad4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3ad6u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c3ae4; }  /* 004c3ad6 JGE 0x4c3ae4 */
    s3_instruction(c, 0x004c3ad8u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c3ad8 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3addu, 1u, 0x57ull, 0x0ull);
    {   /* 004c3add PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3adeu, 1u, 0x50ull, 0x0ull);
    {   /* 004c3ade PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3adfu, 5u, 0x59c30ee8ull, 0x0ull);
    {   /* 004c3adf CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3ae4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c3ae4u);
L_004c3ae4: ;
    s3_instruction(c, 0x004c3ae4u, 3u, 0x50468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x50u));  /* 004c3ae4 MOV EAX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004c3ae7u, 3u, 0x5c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x5cu));  /* 004c3ae7 MOV ECX,dword ptr [EAX + 0x5c] */
    s3_instruction(c, 0x004c3aeau, 2u, 0xc985ull, 0x0ull);
    {   /* 004c3aea TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3aecu, 6u, 0x29d840full, 0x0ull);
    if (c->eflags_zf) { goto L_004c3d8f; }  /* 004c3aec JE 0x4c3d8f */
    s3_instruction(c, 0x004c3af2u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 004c3af2 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x004c3af6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c3b02; }  /* 004c3af6 JNE 0x4c3b02 */
    s3_instruction(c, 0x004c3af8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c3af8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3afdu, 5u, 0x59c2e2e8ull, 0x0ull);
    {   /* 004c3afd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3b02u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c3b02u);
L_004c3b02: ;
    s3_instruction(c, 0x004c3b02u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004c3b02 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004c3b05u, 3u, 0x1c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 004c3b05 MOV ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004c3b08u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 004c3b08 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c3b0bu, 2u, 0x1f8bull, 0x0ull);
    c->r[3] = rd32(c->r[7]);  /* 004c3b0b MOV EBX,dword ptr [EDI] */
    s3_instruction(c, 0x004c3b0du, 5u, 0xffffff68ull, 0x0ull);
    {   /* 004c3b0d PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3b12u, 1u, 0x48ull, 0x0ull);
    {   /* 004c3b12 DEC EAX */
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
    s3_instruction(c, 0x004c3b13u, 1u, 0x48ull, 0x0ull);
    {   /* 004c3b13 DEC EAX */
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
    s3_instruction(c, 0x004c3b14u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3b14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3b15u, 1u, 0x51ull, 0x0ull);
    {   /* 004c3b15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3b16u, 2u, 0x16aull, 0x0ull);
    {   /* 004c3b16 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3b18u, 3u, 0xf1518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xfffffff1u);  /* 004c3b18 LEA EDX,dword ptr [ECX + -0xf] */
    s3_instruction(c, 0x004c3b1bu, 1u, 0x52ull, 0x0ull);
    {   /* 004c3b1b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3b1cu, 1u, 0x57ull, 0x0ull);
    {   /* 004c3b1c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3b1du, 6u, 0x8c93ffull, 0x0ull);
    {   /* 004c3b1d CALL dword ptr [EBX + 0x8c] */
        uint32_t t_ = rd32((c->r[3] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c3b23u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c3b23u);
    s3_instruction(c, 0x004c3b23u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3b23 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3b25u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c3b33; }  /* 004c3b25 JGE 0x4c3b33 */
    s3_instruction(c, 0x004c3b27u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c3b27 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3b2cu, 1u, 0x57ull, 0x0ull);
    {   /* 004c3b2c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3b2du, 1u, 0x50ull, 0x0ull);
    {   /* 004c3b2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3b2eu, 5u, 0x59c2bfe8ull, 0x0ull);
    {   /* 004c3b2e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3b33u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c3b33u);
L_004c3b33: ;
    s3_instruction(c, 0x004c3b33u, 3u, 0x50468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x50u));  /* 004c3b33 MOV EAX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004c3b36u, 3u, 0x5c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x5cu));  /* 004c3b36 MOV ECX,dword ptr [EAX + 0x5c] */
    s3_instruction(c, 0x004c3b39u, 3u, 0x38598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x38u));  /* 004c3b39 MOV EBX,dword ptr [ECX + 0x38] */
    s3_instruction(c, 0x004c3b3cu, 1u, 0x53ull, 0x0ull);
    {   /* 004c3b3c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3b3du, 3u, 0x34488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x34u);  /* 004c3b3d LEA ECX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x004c3b40u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 004c3b40 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x004c3b43u, 5u, 0x3d97e8ull, 0x0ull);
    {   /* 004c3b43 CALL 0x4c78df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3b48u);
        recomp_call(c, 0x4c78dfu);
    }
    s3_verify_return(c, 0x004c3b48u);
    s3_instruction(c, 0x004c3b48u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004c3b48 MOV EDX,EAX */
    s3_instruction(c, 0x004c3b4au, 2u, 0xd285ull, 0x0ull);
    {   /* 004c3b4a TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3b4cu, 6u, 0x49c840full, 0x0ull);
    if (c->eflags_zf) { goto L_004c3fee; }  /* 004c3b4c JE 0x4c3fee */
    s3_instruction(c, 0x004c3b52u, 2u, 0x6ebull, 0x0ull);
    goto L_004c3b5a;  /* 004c3b52 JMP 0x4c3b5a */
L_004c3b54: ;
    s3_instruction(c, 0x004c3b54u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 004c3b54 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c3b57u, 3u, 0xdc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffdcu));  /* 004c3b57 MOV EBX,dword ptr [EBP + -0x24] */
L_004c3b5a: ;
    s3_instruction(c, 0x004c3b5au, 3u, 0x504e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x50u));  /* 004c3b5a MOV ECX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004c3b5du, 3u, 0x40418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x40u));  /* 004c3b5d MOV EAX,dword ptr [ECX + 0x40] */
    s3_instruction(c, 0x004c3b60u, 4u, 0xe06583ull, 0x0ull);
    {   /* 004c3b60 AND dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3b64u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3b64 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3b66u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c3b95; }  /* 004c3b66 JE 0x4c3b95 */
L_004c3b68: ;
    s3_instruction(c, 0x004c3b68u, 2u, 0xc23bull, 0x0ull);
    {   /* 004c3b68 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3b6au, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c3b8c; }  /* 004c3b6a JE 0x4c3b8c */
    s3_instruction(c, 0x004c3b6cu, 3u, 0xe045ffull, 0x0ull);
    {   /* 004c3b6c INC dword ptr [EBP + -0x20] */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x004c3b6fu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004c3b6f MOV EDI,EAX */
    s3_instruction(c, 0x004c3b71u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 004c3b71 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x004c3b74u, 2u, 0xdff7ull, 0x0ull);
    {   /* 004c3b74 NEG EDI */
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
    s3_instruction(c, 0x004c3b76u, 2u, 0xff1bull, 0x0ull);
    {   /* 004c3b76 SBB EDI,EDI */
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
    s3_instruction(c, 0x004c3b78u, 2u, 0xf823ull, 0x0ull);
    {   /* 004c3b78 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3b7au, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004c3b7a MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004c3b7du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004c3b7d MOV EDI,EAX */
    s3_instruction(c, 0x004c3b7fu, 3u, 0x10c083ull, 0x0ull);
    {   /* 004c3b7f ADD EAX,0x10 */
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
    s3_instruction(c, 0x004c3b82u, 2u, 0xdff7ull, 0x0ull);
    {   /* 004c3b82 NEG EDI */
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
    s3_instruction(c, 0x004c3b84u, 2u, 0xff1bull, 0x0ull);
    {   /* 004c3b84 SBB EDI,EDI */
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
    s3_instruction(c, 0x004c3b86u, 2u, 0xf823ull, 0x0ull);
    {   /* 004c3b86 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3b88u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004c3b88 MOV EAX,EDI */
    s3_instruction(c, 0x004c3b8au, 2u, 0xdc75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c3b68; }  /* 004c3b8a JNE 0x4c3b68 */
L_004c3b8c: ;
    s3_instruction(c, 0x004c3b8cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3b8c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3b8eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c3b95; }  /* 004c3b8e JE 0x4c3b95 */
    s3_instruction(c, 0x004c3b90u, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 004c3b90 MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c3b93u, 2u, 0x3ebull, 0x0ull);
    goto L_004c3b98;  /* 004c3b93 JMP 0x4c3b98 */
L_004c3b95: ;
    s3_instruction(c, 0x004c3b95u, 3u, 0xffcf83ull, 0x0ull);
    {   /* 004c3b95 OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c3b98: ;
    s3_instruction(c, 0x004c3b98u, 6u, 0xa8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xa8u));  /* 004c3b98 MOV EAX,dword ptr [ECX + 0xa8] */
    s3_instruction(c, 0x004c3b9eu, 4u, 0xff18448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0xffffffffu);  /* 004c3b9e LEA EAX,dword ptr [EAX + EBX*0x1 + -0x1] */
    s3_instruction(c, 0x004c3ba2u, 2u, 0xf83bull, 0x0ull);
    {   /* 004c3ba2 CMP EDI,EAX */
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
    s3_instruction(c, 0x004c3ba4u, 6u, 0x4448f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004c3fee; }  /* 004c3ba4 JG 0x4c3fee */
    s3_instruction(c, 0x004c3baau, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 004c3baa MOV EAX,EDX */
    s3_instruction(c, 0x004c3bacu, 3u, 0xd45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 004c3bac MOV dword ptr [EBP + -0x2c],EDX */
    s3_instruction(c, 0x004c3bafu, 3u, 0xf0c283ull, 0x0ull);
    {   /* 004c3baf ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004c3bb2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c3bb2 NEG EAX */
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
    s3_instruction(c, 0x004c3bb4u, 2u, 0xc01bull, 0x0ull);
    {   /* 004c3bb4 SBB EAX,EAX */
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
    s3_instruction(c, 0x004c3bb6u, 2u, 0xc223ull, 0x0ull);
    {   /* 004c3bb6 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3bb8u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004c3bb8 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004c3bbbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c3bbb MOV ECX,EAX */
    s3_instruction(c, 0x004c3bbdu, 3u, 0x10c083ull, 0x0ull);
    {   /* 004c3bbd ADD EAX,0x10 */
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
    s3_instruction(c, 0x004c3bc0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004c3bc0 NEG ECX */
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
    s3_instruction(c, 0x004c3bc2u, 2u, 0xc91bull, 0x0ull);
    {   /* 004c3bc2 SBB ECX,ECX */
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
    s3_instruction(c, 0x004c3bc4u, 2u, 0xc823ull, 0x0ull);
    {   /* 004c3bc4 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3bc6u, 3u, 0x347e39ull, 0x0ull);
    {   /* 004c3bc6 CMP dword ptr [ESI + 0x34],EDI */
        uint32_t ad_ = (c->r[6] + 0x34u);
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
    s3_instruction(c, 0x004c3bc9u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 004c3bc9 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x004c3bccu, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c3c1c; }  /* 004c3bcc JNE 0x4c3c1c */
    s3_instruction(c, 0x004c3bceu, 4u, 0xec7d83ull, 0x0ull);
    {   /* 004c3bce CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x004c3bd2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c3bde; }  /* 004c3bd2 JNE 0x4c3bde */
    s3_instruction(c, 0x004c3bd4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c3bd4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3bd9u, 5u, 0x59c206e8ull, 0x0ull);
    {   /* 004c3bd9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3bdeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c3bdeu);
L_004c3bde: ;
    s3_instruction(c, 0x004c3bdeu, 3u, 0x50468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x50u));  /* 004c3bde MOV EAX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004c3be1u, 3u, 0x78488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x78u));  /* 004c3be1 MOV ECX,dword ptr [EAX + 0x78] */
    s3_instruction(c, 0x004c3be4u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 004c3be4 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004c3be7u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 004c3be7 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c3beau, 1u, 0x51ull, 0x0ull);
    {   /* 004c3bea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3bebu, 3u, 0xfe883ull, 0x0ull);
    {   /* 004c3beb SUB EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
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
    s3_instruction(c, 0x004c3beeu, 2u, 0xf6aull, 0x0ull);
    {   /* 004c3bee PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3bf0u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3bf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3bf1u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004c3bf1 MOV EAX,EDI */
    s3_instruction(c, 0x004c3bf3u, 2u, 0xc32bull, 0x0ull);
    {   /* 004c3bf3 SUB EAX,EBX */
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
    s3_instruction(c, 0x004c3bf5u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 004c3bf5 SHL EAX,0x4 */
    s3_instruction(c, 0x004c3bf8u, 1u, 0x40ull, 0x0ull);
    {   /* 004c3bf8 INC EAX */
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
    s3_instruction(c, 0x004c3bf9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3bf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3bfau, 2u, 0x16aull, 0x0ull);
    {   /* 004c3bfa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3bfcu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c3bfc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3bffu, 3u, 0xd85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[2]));  /* 004c3bff MOV dword ptr [EBP + -0x28],EDX */
    s3_instruction(c, 0x004c3c02u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 004c3c02 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x004c3c04u, 6u, 0x8c92ffull, 0x0ull);
    {   /* 004c3c04 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c3c0au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c3c0au);
    s3_instruction(c, 0x004c3c0au, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3c0a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3c0cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c3c1c; }  /* 004c3c0c JGE 0x4c3c1c */
    s3_instruction(c, 0x004c3c0eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c3c0e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3c13u, 3u, 0xd875ffull, 0x0ull);
    {   /* 004c3c13 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3c16u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3c16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3c17u, 5u, 0x59c1d6e8ull, 0x0ull);
    {   /* 004c3c17 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3c1cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c3c1cu);
L_004c3c1c: ;
    s3_instruction(c, 0x004c3c1cu, 3u, 0xd475ffull, 0x0ull);
    {   /* 004c3c1c PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3c1fu, 4u, 0xe86583ull, 0x0ull);
    {   /* 004c3c1f AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3c23u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004c3c23 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c3c26u, 5u, 0xfff5459ee8ull, 0x0ull);
    {   /* 004c3c26 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3c2bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c3c2bu);
    s3_instruction(c, 0x004c3c2bu, 3u, 0x347e39ull, 0x0ull);
    {   /* 004c3c2b CMP dword ptr [ESI + 0x34],EDI */
        uint32_t ad_ = (c->r[6] + 0x34u);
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
    s3_instruction(c, 0x004c3c2eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c3c2e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c3c32u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c3c39; }  /* 004c3c32 JNE 0x4c3c39 */
    s3_instruction(c, 0x004c3c34u, 3u, 0x44468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x44u));  /* 004c3c34 MOV EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004c3c37u, 2u, 0x3ebull, 0x0ull);
    goto L_004c3c3c;  /* 004c3c37 JMP 0x4c3c3c */
L_004c3c39: ;
    s3_instruction(c, 0x004c3c39u, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 004c3c39 MOV EAX,dword ptr [ESI + 0x40] */
L_004c3c3c: ;
    s3_instruction(c, 0x004c3c3cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c3c3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3c3du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004c3c3d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c3c40u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3c40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3c41u, 5u, 0x4c6ac1e8ull, 0x0ull);
    {   /* 004c3c41 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3c46u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x004c3c46u);
    s3_instruction(c, 0x004c3c46u, 1u, 0x59ull, 0x0ull);
    {   /* 004c3c46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c3c47u, 1u, 0x59ull, 0x0ull);
    {   /* 004c3c47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c3c48u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 004c3c48 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x004c3c4du, 1u, 0x53ull, 0x0ull);
    {   /* 004c3c4d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3c4eu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 004c3c4e LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004c3c51u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004c3c51 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004c3c55u, 5u, 0xfff3f32be8ull, 0x0ull);
    {   /* 004c3c55 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3c5au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c3c5au);
    s3_instruction(c, 0x004c3c5au, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004c3c5a LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004c3c5du, 1u, 0x50ull, 0x0ull);
    {   /* 004c3c5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3c5eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004c3c5e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c3c61u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004c3c61 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004c3c65u, 5u, 0xfff645bce8ull, 0x0ull);
    {   /* 004c3c65 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3c6au);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004c3c6au);
    s3_instruction(c, 0x004c3c6au, 1u, 0x51ull, 0x0ull);
    {   /* 004c3c6a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3c6bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c3c6b MOV ECX,ESP */
    s3_instruction(c, 0x004c3c6du, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 004c3c6d MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x004c3c70u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3c70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3c71u, 5u, 0xfff61e67e8ull, 0x0ull);
    {   /* 004c3c71 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3c76u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004c3c76u);
    s3_instruction(c, 0x004c3c76u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004c3c76 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c3c79u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004c3c79 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004c3c7du, 5u, 0xfff64826e8ull, 0x0ull);
    {   /* 004c3c7d CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3c82u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004c3c82u);
    s3_instruction(c, 0x004c3c82u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c3c82 MOV ECX,EAX */
    s3_instruction(c, 0x004c3c84u, 5u, 0xfff63ba5e8ull, 0x0ull);
    {   /* 004c3c84 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3c89u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004c3c89u);
    s3_instruction(c, 0x004c3c89u, 3u, 0x1c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 004c3c89 MOV ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004c3c8cu, 3u, 0x12e983ull, 0x0ull);
    {   /* 004c3c8c SUB ECX,0x12 */
        uint32_t a_ = c->r[1], b_ = 0x12u;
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
    s3_instruction(c, 0x004c3c8fu, 2u, 0xc13bull, 0x0ull);
    {   /* 004c3c8f CMP EAX,ECX */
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
    s3_instruction(c, 0x004c3c91u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004c3c91 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004c3c94u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3c94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3c95u, 4u, 0xf345970full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)(((!c->eflags_cf && !c->eflags_zf)) ? 1u : 0u));  /* 004c3c95 SETA byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x004c3c99u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004c3c99 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004c3c9du, 5u, 0xfff3ec7be8ull, 0x0ull);
    {   /* 004c3c9d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3ca2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c3ca2u);
    s3_instruction(c, 0x004c3ca2u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3ca2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3ca4u, 1u, 0x59ull, 0x0ull);
    {   /* 004c3ca4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c3ca5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c3cad; }  /* 004c3ca5 JGE 0x4c3cad */
    s3_instruction(c, 0x004c3ca7u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3ca7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3ca8u, 5u, 0x59c137e8ull, 0x0ull);
    {   /* 004c3ca8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3cadu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c3cadu);
L_004c3cad: ;
    s3_instruction(c, 0x004c3cadu, 4u, 0xf37d80ull, 0x0ull);
    {   /* 004c3cad CMP byte ptr [EBP + -0xd],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3cb1u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c3cd5; }  /* 004c3cb1 JE 0x4c3cd5 */
    s3_instruction(c, 0x004c3cb3u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 004c3cb3 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004c3cb6u, 3u, 0x12e883ull, 0x0ull);
    {   /* 004c3cb6 SUB EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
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
    s3_instruction(c, 0x004c3cb9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3cb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3cbau, 1u, 0x51ull, 0x0ull);
    {   /* 004c3cba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3cbbu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004c3cbb LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c3cbeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c3cbe MOV ECX,ESP */
    s3_instruction(c, 0x004c3cc0u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 004c3cc0 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x004c3cc3u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3cc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3cc4u, 5u, 0xfff647b4e8ull, 0x0ull);
    {   /* 004c3cc4 CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3cc9u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x004c3cc9u);
    s3_instruction(c, 0x004c3cc9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004c3cc9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c3cccu, 1u, 0x50ull, 0x0ull);
    {   /* 004c3ccc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3ccdu, 5u, 0x4c5021e8ull, 0x0ull);
    {   /* 004c3ccd CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3cd2u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x004c3cd2u);
    s3_instruction(c, 0x004c3cd2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004c3cd2 ADD ESP,0xc */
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
L_004c3cd5: ;
    s3_instruction(c, 0x004c3cd5u, 1u, 0x53ull, 0x0ull);
    {   /* 004c3cd5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3cd6u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004c3cd6 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c3cd9u, 5u, 0xfff3f2a7e8ull, 0x0ull);
    {   /* 004c3cd9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3cdeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c3cdeu);
    s3_instruction(c, 0x004c3cdeu, 1u, 0x53ull, 0x0ull);
    {   /* 004c3cde PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3cdfu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 004c3cdf LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004c3ce2u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004c3ce2 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004c3ce6u, 5u, 0xfff3f29ae8ull, 0x0ull);
    {   /* 004c3ce6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3cebu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c3cebu);
    s3_instruction(c, 0x004c3cebu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004c3ceb LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c3ceeu, 1u, 0x50ull, 0x0ull);
    {   /* 004c3cee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3cefu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004c3cef LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004c3cf2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3cf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3cf3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004c3cf3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c3cf6u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004c3cf6 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004c3cfau, 5u, 0xfff647a6e8ull, 0x0ull);
    {   /* 004c3cfa CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3cffu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004c3cffu);
    s3_instruction(c, 0x004c3cffu, 1u, 0x50ull, 0x0ull);
    {   /* 004c3cff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3d00u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004c3d00 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c3d03u, 5u, 0xfff6451ee8ull, 0x0ull);
    {   /* 004c3d03 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3d08u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004c3d08u);
    s3_instruction(c, 0x004c3d08u, 1u, 0x51ull, 0x0ull);
    {   /* 004c3d08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3d09u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c3d09 MOV ECX,ESP */
    s3_instruction(c, 0x004c3d0bu, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 004c3d0b MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x004c3d0eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c3d0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3d0fu, 5u, 0xfff61dc9e8ull, 0x0ull);
    {   /* 004c3d0f CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3d14u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004c3d14u);
    s3_instruction(c, 0x004c3d14u, 3u, 0xdc7d2bull, 0x0ull);
    {   /* 004c3d14 SUB EDI,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffdcu));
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
    s3_instruction(c, 0x004c3d17u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c3d17 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c3d1au, 3u, 0x4e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 004c3d1a SHL EDI,0x4 */
    s3_instruction(c, 0x004c3d1du, 3u, 0x3c783ull, 0x0ull);
    {   /* 004c3d1d ADD EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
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
    s3_instruction(c, 0x004c3d20u, 1u, 0x57ull, 0x0ull);
    {   /* 004c3d20 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3d21u, 2u, 0x76aull, 0x0ull);
    {   /* 004c3d21 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3d23u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004c3d23 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004c3d27u, 5u, 0xfff5084ae8ull, 0x0ull);
    {   /* 004c3d27 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3d2cu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004c3d2cu);
    s3_instruction(c, 0x004c3d2cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c3d2c MOV ECX,EAX */
    s3_instruction(c, 0x004c3d2eu, 5u, 0xfff63a7ae8ull, 0x0ull);
    {   /* 004c3d2e CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3d33u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004c3d33u);
    s3_instruction(c, 0x004c3d33u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004c3d33 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004c3d36u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3d36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3d37u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004c3d37 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004c3d3bu, 5u, 0xfff3ebdde8ull, 0x0ull);
    {   /* 004c3d3b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3d40u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c3d40u);
    s3_instruction(c, 0x004c3d40u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3d40 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3d42u, 1u, 0x59ull, 0x0ull);
    {   /* 004c3d42 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c3d43u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c3d4b; }  /* 004c3d43 JGE 0x4c3d4b */
    s3_instruction(c, 0x004c3d45u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3d45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3d46u, 5u, 0x59c099e8ull, 0x0ull);
    {   /* 004c3d46 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3d4bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c3d4bu);
L_004c3d4b: ;
    s3_instruction(c, 0x004c3d4bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004c3d4b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c3d4eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c3d4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3d4fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004c3d4f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004c3d53u, 5u, 0xfff3ebc5e8ull, 0x0ull);
    {   /* 004c3d53 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3d58u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c3d58u);
    s3_instruction(c, 0x004c3d58u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3d58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3d5au, 1u, 0x59ull, 0x0ull);
    {   /* 004c3d5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c3d5bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c3d63; }  /* 004c3d5b JGE 0x4c3d63 */
    s3_instruction(c, 0x004c3d5du, 1u, 0x50ull, 0x0ull);
    {   /* 004c3d5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3d5eu, 5u, 0x59c081e8ull, 0x0ull);
    {   /* 004c3d5e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3d63u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c3d63u);
L_004c3d63: ;
    s3_instruction(c, 0x004c3d63u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004c3d63 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c3d66u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3d66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3d68u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c3d68 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c3d6cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c3d74; }  /* 004c3d6c JE 0x4c3d74 */
    s3_instruction(c, 0x004c3d6eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c3d6e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c3d70u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3d70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3d71u, 3u, 0x851ffull, 0x0ull);
    {   /* 004c3d71 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c3d74u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c3d74u);
L_004c3d74: ;
    s3_instruction(c, 0x004c3d74u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004c3d74 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c3d77u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004c3d77 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004c3d7bu, 5u, 0xfff4255fe8ull, 0x0ull);
    {   /* 004c3d7b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3d80u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004c3d80u);
    s3_instruction(c, 0x004c3d80u, 4u, 0xe07d83ull, 0x0ull);
    {   /* 004c3d80 CMP dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x004c3d84u, 6u, 0xfffffdca850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c3b54; }  /* 004c3d84 JNE 0x4c3b54 */
    s3_instruction(c, 0x004c3d8au, 5u, 0x25fe9ull, 0x0ull);
    goto L_004c3fee;  /* 004c3d8a JMP 0x4c3fee */
L_004c3d8f: ;
    s3_instruction(c, 0x004c3d8fu, 3u, 0x40488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x40u));  /* 004c3d8f MOV ECX,dword ptr [EAX + 0x40] */
    s3_instruction(c, 0x004c3d92u, 2u, 0xc985ull, 0x0ull);
    {   /* 004c3d92 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3d94u, 6u, 0x254840full, 0x0ull);
    if (c->eflags_zf) { goto L_004c3fee; }  /* 004c3d94 JE 0x4c3fee */
    s3_instruction(c, 0x004c3d9au, 2u, 0x3ebull, 0x0ull);
    goto L_004c3d9f;  /* 004c3d9a JMP 0x4c3d9f */
L_004c3d9c: ;
    s3_instruction(c, 0x004c3d9cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 004c3d9c MOV ECX,dword ptr [EBP + -0x24] */
L_004c3d9f: ;
    s3_instruction(c, 0x004c3d9fu, 3u, 0x50468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x50u));  /* 004c3d9f MOV EAX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004c3da2u, 3u, 0x40408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x40u));  /* 004c3da2 MOV EAX,dword ptr [EAX + 0x40] */
    s3_instruction(c, 0x004c3da5u, 2u, 0xff33ull, 0x0ull);
    {   /* 004c3da5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3da7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3da7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3da9u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c3dd1; }  /* 004c3da9 JE 0x4c3dd1 */
L_004c3dab: ;
    s3_instruction(c, 0x004c3dabu, 2u, 0xc13bull, 0x0ull);
    {   /* 004c3dab CMP EAX,ECX */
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
    s3_instruction(c, 0x004c3dadu, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c3dcd; }  /* 004c3dad JE 0x4c3dcd */
    s3_instruction(c, 0x004c3dafu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004c3daf MOV EDX,EAX */
    s3_instruction(c, 0x004c3db1u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 004c3db1 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x004c3db4u, 1u, 0x47ull, 0x0ull);
    {   /* 004c3db4 INC EDI */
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
    s3_instruction(c, 0x004c3db5u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004c3db5 NEG EDX */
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
    s3_instruction(c, 0x004c3db7u, 2u, 0xd21bull, 0x0ull);
    {   /* 004c3db7 SBB EDX,EDX */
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
    s3_instruction(c, 0x004c3db9u, 2u, 0xd023ull, 0x0ull);
    {   /* 004c3db9 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3dbbu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 004c3dbb MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x004c3dbeu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004c3dbe MOV EDX,EAX */
    s3_instruction(c, 0x004c3dc0u, 3u, 0x10c083ull, 0x0ull);
    {   /* 004c3dc0 ADD EAX,0x10 */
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
    s3_instruction(c, 0x004c3dc3u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004c3dc3 NEG EDX */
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
    s3_instruction(c, 0x004c3dc5u, 2u, 0xd21bull, 0x0ull);
    {   /* 004c3dc5 SBB EDX,EDX */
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
    s3_instruction(c, 0x004c3dc7u, 2u, 0xd023ull, 0x0ull);
    {   /* 004c3dc7 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3dc9u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 004c3dc9 MOV EAX,EDX */
    s3_instruction(c, 0x004c3dcbu, 2u, 0xde75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c3dab; }  /* 004c3dcb JNE 0x4c3dab */
L_004c3dcd: ;
    s3_instruction(c, 0x004c3dcdu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3dcd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3dcfu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c3dd4; }  /* 004c3dcf JNE 0x4c3dd4 */
L_004c3dd1: ;
    s3_instruction(c, 0x004c3dd1u, 3u, 0xffcf83ull, 0x0ull);
    {   /* 004c3dd1 OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c3dd4: ;
    s3_instruction(c, 0x004c3dd4u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004c3dd4 MOV EAX,ECX */
    s3_instruction(c, 0x004c3dd6u, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 004c3dd6 MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x004c3dd9u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 004c3dd9 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x004c3ddcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c3ddc NEG EAX */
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
    s3_instruction(c, 0x004c3ddeu, 2u, 0xc01bull, 0x0ull);
    {   /* 004c3dde SBB EAX,EAX */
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
    s3_instruction(c, 0x004c3de0u, 2u, 0xc123ull, 0x0ull);
    {   /* 004c3de0 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3de2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004c3de2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004c3de5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c3de5 MOV ECX,EAX */
    s3_instruction(c, 0x004c3de7u, 3u, 0x10c083ull, 0x0ull);
    {   /* 004c3de7 ADD EAX,0x10 */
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
    s3_instruction(c, 0x004c3deau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004c3dea NEG ECX */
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
    s3_instruction(c, 0x004c3decu, 2u, 0xc91bull, 0x0ull);
    {   /* 004c3dec SBB ECX,ECX */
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
    s3_instruction(c, 0x004c3deeu, 2u, 0xc823ull, 0x0ull);
    {   /* 004c3dee AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3df0u, 3u, 0x347e39ull, 0x0ull);
    {   /* 004c3df0 CMP dword ptr [ESI + 0x34],EDI */
        uint32_t ad_ = (c->r[6] + 0x34u);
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
    s3_instruction(c, 0x004c3df3u, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 004c3df3 MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x004c3df6u, 2u, 0x4475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c3e3c; }  /* 004c3df6 JNE 0x4c3e3c */
    s3_instruction(c, 0x004c3df8u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 004c3df8 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x004c3dfcu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c3e08; }  /* 004c3dfc JNE 0x4c3e08 */
    s3_instruction(c, 0x004c3dfeu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c3dfe PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3e03u, 5u, 0x59bfdce8ull, 0x0ull);
    {   /* 004c3e03 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3e08u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c3e08u);
L_004c3e08: ;
    s3_instruction(c, 0x004c3e08u, 3u, 0x50468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x50u));  /* 004c3e08 MOV EAX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004c3e0bu, 3u, 0x78488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x78u));  /* 004c3e0b MOV ECX,dword ptr [EAX + 0x78] */
    s3_instruction(c, 0x004c3e0eu, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 004c3e0e MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004c3e11u, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 004c3e11 MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c3e14u, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 004c3e14 MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x004c3e16u, 1u, 0x51ull, 0x0ull);
    {   /* 004c3e16 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3e17u, 1u, 0x48ull, 0x0ull);
    {   /* 004c3e17 DEC EAX */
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
    s3_instruction(c, 0x004c3e18u, 1u, 0x48ull, 0x0ull);
    {   /* 004c3e18 DEC EAX */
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
    s3_instruction(c, 0x004c3e19u, 2u, 0xf6aull, 0x0ull);
    {   /* 004c3e19 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3e1bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c3e1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3e1cu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004c3e1c MOV EAX,EDI */
    s3_instruction(c, 0x004c3e1eu, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 004c3e1e SHL EAX,0x4 */
    s3_instruction(c, 0x004c3e21u, 1u, 0x40ull, 0x0ull);
    {   /* 004c3e21 INC EAX */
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
    s3_instruction(c, 0x004c3e22u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3e22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3e23u, 2u, 0x16aull, 0x0ull);
    {   /* 004c3e23 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3e25u, 1u, 0x53ull, 0x0ull);
    {   /* 004c3e25 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3e26u, 6u, 0x8c92ffull, 0x0ull);
    {   /* 004c3e26 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c3e2cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c3e2cu);
    s3_instruction(c, 0x004c3e2cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3e2c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3e2eu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c3e3c; }  /* 004c3e2e JGE 0x4c3e3c */
    s3_instruction(c, 0x004c3e30u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c3e30 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3e35u, 1u, 0x53ull, 0x0ull);
    {   /* 004c3e35 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3e36u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3e36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3e37u, 5u, 0x59bfb6e8ull, 0x0ull);
    {   /* 004c3e37 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3e3cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c3e3cu);
L_004c3e3c: ;
    s3_instruction(c, 0x004c3e3cu, 3u, 0xd475ffull, 0x0ull);
    {   /* 004c3e3c PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3e3fu, 4u, 0xe86583ull, 0x0ull);
    {   /* 004c3e3f AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3e43u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004c3e43 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c3e46u, 5u, 0xfff5437ee8ull, 0x0ull);
    {   /* 004c3e46 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3e4bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c3e4bu);
    s3_instruction(c, 0x004c3e4bu, 3u, 0x347e39ull, 0x0ull);
    {   /* 004c3e4b CMP dword ptr [ESI + 0x34],EDI */
        uint32_t ad_ = (c->r[6] + 0x34u);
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
    s3_instruction(c, 0x004c3e4eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004c3e4e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004c3e52u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c3e59; }  /* 004c3e52 JNE 0x4c3e59 */
    s3_instruction(c, 0x004c3e54u, 3u, 0x44468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x44u));  /* 004c3e54 MOV EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004c3e57u, 2u, 0x3ebull, 0x0ull);
    goto L_004c3e5c;  /* 004c3e57 JMP 0x4c3e5c */
L_004c3e59: ;
    s3_instruction(c, 0x004c3e59u, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 004c3e59 MOV EAX,dword ptr [ESI + 0x40] */
L_004c3e5c: ;
    s3_instruction(c, 0x004c3e5cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c3e5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3e5du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004c3e5d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c3e60u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3e60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3e61u, 5u, 0x4c68a1e8ull, 0x0ull);
    {   /* 004c3e61 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3e66u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x004c3e66u);
    s3_instruction(c, 0x004c3e66u, 1u, 0x59ull, 0x0ull);
    {   /* 004c3e66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c3e67u, 1u, 0x59ull, 0x0ull);
    {   /* 004c3e67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c3e68u, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 004c3e68 MOV EBX,dword ptr [0xaf0268] */
    s3_instruction(c, 0x004c3e6eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004c3e6e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c3e71u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3e71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3e72u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004c3e72 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004c3e76u, 2u, 0xd3ffull, 0x0ull);
    {   /* 004c3e76 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x4c3e78u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c3e78u);
    s3_instruction(c, 0x004c3e78u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004c3e78 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c3e7bu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004c3e7b PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3e80u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3e80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3e81u, 5u, 0xfff3ed06e8ull, 0x0ull);
    {   /* 004c3e81 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3e86u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c3e86u);
    s3_instruction(c, 0x004c3e86u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3e86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3e88u, 1u, 0x59ull, 0x0ull);
    {   /* 004c3e88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c3e89u, 1u, 0x59ull, 0x0ull);
    {   /* 004c3e89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c3e8au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c3e92; }  /* 004c3e8a JGE 0x4c3e92 */
    s3_instruction(c, 0x004c3e8cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c3e8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3e8du, 5u, 0x59bf52e8ull, 0x0ull);
    {   /* 004c3e8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3e92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c3e92u);
L_004c3e92: ;
    s3_instruction(c, 0x004c3e92u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004c3e92 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c3e95u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3e95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3e96u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004c3e96 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c3e99u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004c3e99 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004c3e9du, 5u, 0xfff64384e8ull, 0x0ull);
    {   /* 004c3e9d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3ea2u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004c3ea2u);
    s3_instruction(c, 0x004c3ea2u, 1u, 0x51ull, 0x0ull);
    {   /* 004c3ea2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3ea3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c3ea3 MOV ECX,ESP */
    s3_instruction(c, 0x004c3ea5u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 004c3ea5 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x004c3ea8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3ea8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3ea9u, 5u, 0xfff61c2fe8ull, 0x0ull);
    {   /* 004c3ea9 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3eaeu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004c3eaeu);
    s3_instruction(c, 0x004c3eaeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004c3eae LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c3eb1u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004c3eb1 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004c3eb5u, 5u, 0xfff645eee8ull, 0x0ull);
    {   /* 004c3eb5 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3ebau);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004c3ebau);
    s3_instruction(c, 0x004c3ebau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c3eba MOV ECX,EAX */
    s3_instruction(c, 0x004c3ebcu, 5u, 0xfff6396de8ull, 0x0ull);
    {   /* 004c3ebc CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3ec1u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004c3ec1u);
    s3_instruction(c, 0x004c3ec1u, 3u, 0x1c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 004c3ec1 MOV ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004c3ec4u, 3u, 0x12e983ull, 0x0ull);
    {   /* 004c3ec4 SUB ECX,0x12 */
        uint32_t a_ = c->r[1], b_ = 0x12u;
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
    s3_instruction(c, 0x004c3ec7u, 2u, 0xc13bull, 0x0ull);
    {   /* 004c3ec7 CMP EAX,ECX */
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
    s3_instruction(c, 0x004c3ec9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004c3ec9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c3eccu, 1u, 0x50ull, 0x0ull);
    {   /* 004c3ecc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3ecdu, 4u, 0xf345970full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)(((!c->eflags_cf && !c->eflags_zf)) ? 1u : 0u));  /* 004c3ecd SETA byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x004c3ed1u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004c3ed1 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004c3ed5u, 5u, 0xfff3ea43e8ull, 0x0ull);
    {   /* 004c3ed5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3edau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c3edau);
    s3_instruction(c, 0x004c3edau, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3eda TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3edcu, 1u, 0x59ull, 0x0ull);
    {   /* 004c3edc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c3eddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c3ee5; }  /* 004c3edd JGE 0x4c3ee5 */
    s3_instruction(c, 0x004c3edfu, 1u, 0x50ull, 0x0ull);
    {   /* 004c3edf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3ee0u, 5u, 0x59beffe8ull, 0x0ull);
    {   /* 004c3ee0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3ee5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c3ee5u);
L_004c3ee5: ;
    s3_instruction(c, 0x004c3ee5u, 4u, 0xf37d80ull, 0x0ull);
    {   /* 004c3ee5 CMP byte ptr [EBP + -0xd],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3ee9u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c3f0d; }  /* 004c3ee9 JE 0x4c3f0d */
    s3_instruction(c, 0x004c3eebu, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 004c3eeb MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004c3eeeu, 3u, 0x12e883ull, 0x0ull);
    {   /* 004c3eee SUB EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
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
    s3_instruction(c, 0x004c3ef1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3ef1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3ef2u, 1u, 0x51ull, 0x0ull);
    {   /* 004c3ef2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3ef3u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004c3ef3 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c3ef6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c3ef6 MOV ECX,ESP */
    s3_instruction(c, 0x004c3ef8u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 004c3ef8 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x004c3efbu, 1u, 0x50ull, 0x0ull);
    {   /* 004c3efb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3efcu, 5u, 0xfff6457ce8ull, 0x0ull);
    {   /* 004c3efc CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3f01u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x004c3f01u);
    s3_instruction(c, 0x004c3f01u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004c3f01 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c3f04u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3f04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3f05u, 5u, 0x4c4de9e8ull, 0x0ull);
    {   /* 004c3f05 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3f0au);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x004c3f0au);
    s3_instruction(c, 0x004c3f0au, 3u, 0xcc483ull, 0x0ull);
    {   /* 004c3f0a ADD ESP,0xc */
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
L_004c3f0d: ;
    s3_instruction(c, 0x004c3f0du, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004c3f0d LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004c3f10u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3f10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3f11u, 2u, 0xd3ffull, 0x0ull);
    {   /* 004c3f11 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x4c3f13u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c3f13u);
    s3_instruction(c, 0x004c3f13u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004c3f13 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004c3f16u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004c3f16 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3f1bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c3f1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3f1cu, 5u, 0xfff3ec6be8ull, 0x0ull);
    {   /* 004c3f1c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3f21u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c3f21u);
    s3_instruction(c, 0x004c3f21u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3f21 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3f23u, 1u, 0x59ull, 0x0ull);
    {   /* 004c3f23 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c3f24u, 1u, 0x59ull, 0x0ull);
    {   /* 004c3f24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c3f25u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c3f2d; }  /* 004c3f25 JGE 0x4c3f2d */
    s3_instruction(c, 0x004c3f27u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3f27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3f28u, 5u, 0x59beb7e8ull, 0x0ull);
    {   /* 004c3f28 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3f2du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c3f2du);
L_004c3f2d: ;
    s3_instruction(c, 0x004c3f2du, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004c3f2d LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004c3f30u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3f30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3f31u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004c3f31 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004c3f35u, 2u, 0xd3ffull, 0x0ull);
    {   /* 004c3f35 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x4c3f37u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c3f37u);
    s3_instruction(c, 0x004c3f37u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004c3f37 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004c3f3au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004c3f3a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3f3fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c3f3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3f40u, 5u, 0xfff3ec47e8ull, 0x0ull);
    {   /* 004c3f40 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3f45u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c3f45u);
    s3_instruction(c, 0x004c3f45u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3f45 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3f47u, 1u, 0x59ull, 0x0ull);
    {   /* 004c3f47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c3f48u, 1u, 0x59ull, 0x0ull);
    {   /* 004c3f48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c3f49u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c3f51; }  /* 004c3f49 JGE 0x4c3f51 */
    s3_instruction(c, 0x004c3f4bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c3f4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3f4cu, 5u, 0x59be93e8ull, 0x0ull);
    {   /* 004c3f4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3f51u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c3f51u);
L_004c3f51: ;
    s3_instruction(c, 0x004c3f51u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004c3f51 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004c3f54u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3f54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3f55u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004c3f55 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004c3f58u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3f58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3f59u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004c3f59 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c3f5cu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004c3f5c MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004c3f60u, 5u, 0xfff64540e8ull, 0x0ull);
    {   /* 004c3f60 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3f65u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004c3f65u);
    s3_instruction(c, 0x004c3f65u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3f65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3f66u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004c3f66 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c3f69u, 5u, 0xfff642b8e8ull, 0x0ull);
    {   /* 004c3f69 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3f6eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004c3f6eu);
    s3_instruction(c, 0x004c3f6eu, 1u, 0x51ull, 0x0ull);
    {   /* 004c3f6e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3f6fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c3f6f MOV ECX,ESP */
    s3_instruction(c, 0x004c3f71u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 004c3f71 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x004c3f74u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3f74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3f75u, 5u, 0xfff61b63e8ull, 0x0ull);
    {   /* 004c3f75 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3f7au);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004c3f7au);
    s3_instruction(c, 0x004c3f7au, 3u, 0x4e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 004c3f7a SHL EDI,0x4 */
    s3_instruction(c, 0x004c3f7du, 3u, 0x4c7e2bull, 0x0ull);
    {   /* 004c3f7d SUB EDI,dword ptr [ESI + 0x4c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x4cu));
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
    s3_instruction(c, 0x004c3f80u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c3f80 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c3f83u, 1u, 0x47ull, 0x0ull);
    {   /* 004c3f83 INC EDI */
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
    s3_instruction(c, 0x004c3f84u, 1u, 0x57ull, 0x0ull);
    {   /* 004c3f84 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3f85u, 2u, 0x76aull, 0x0ull);
    {   /* 004c3f85 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3f87u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004c3f87 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004c3f8bu, 5u, 0xfff505e6e8ull, 0x0ull);
    {   /* 004c3f8b CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3f90u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004c3f90u);
    s3_instruction(c, 0x004c3f90u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c3f90 MOV ECX,EAX */
    s3_instruction(c, 0x004c3f92u, 5u, 0xfff63816e8ull, 0x0ull);
    {   /* 004c3f92 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3f97u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004c3f97u);
    s3_instruction(c, 0x004c3f97u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004c3f97 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004c3f9au, 1u, 0x50ull, 0x0ull);
    {   /* 004c3f9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3f9bu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004c3f9b MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004c3f9fu, 5u, 0xfff3e979e8ull, 0x0ull);
    {   /* 004c3f9f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3fa4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c3fa4u);
    s3_instruction(c, 0x004c3fa4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3fa4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3fa6u, 1u, 0x59ull, 0x0ull);
    {   /* 004c3fa6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c3fa7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c3faf; }  /* 004c3fa7 JGE 0x4c3faf */
    s3_instruction(c, 0x004c3fa9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3fa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3faau, 5u, 0x59be35e8ull, 0x0ull);
    {   /* 004c3faa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3fafu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c3fafu);
L_004c3faf: ;
    s3_instruction(c, 0x004c3fafu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004c3faf LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004c3fb2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3fb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3fb3u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004c3fb3 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004c3fb7u, 5u, 0xfff3e961e8ull, 0x0ull);
    {   /* 004c3fb7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3fbcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c3fbcu);
    s3_instruction(c, 0x004c3fbcu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3fbc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3fbeu, 1u, 0x59ull, 0x0ull);
    {   /* 004c3fbe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c3fbfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c3fc7; }  /* 004c3fbf JGE 0x4c3fc7 */
    s3_instruction(c, 0x004c3fc1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3fc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3fc2u, 5u, 0x59be1de8ull, 0x0ull);
    {   /* 004c3fc2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3fc7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c3fc7u);
L_004c3fc7: ;
    s3_instruction(c, 0x004c3fc7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004c3fc7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c3fcau, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3fca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3fccu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004c3fcc MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004c3fd0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c3fd8; }  /* 004c3fd0 JE 0x4c3fd8 */
    s3_instruction(c, 0x004c3fd2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c3fd2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c3fd4u, 1u, 0x50ull, 0x0ull);
    {   /* 004c3fd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3fd5u, 3u, 0x851ffull, 0x0ull);
    {   /* 004c3fd5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c3fd8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c3fd8u);
L_004c3fd8: ;
    s3_instruction(c, 0x004c3fd8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004c3fd8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c3fdbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004c3fdb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004c3fdfu, 5u, 0xfff422fbe8ull, 0x0ull);
    {   /* 004c3fdf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c3fe4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004c3fe4u);
    s3_instruction(c, 0x004c3fe4u, 4u, 0xdc7d83ull, 0x0ull);
    {   /* 004c3fe4 CMP dword ptr [EBP + -0x24],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x004c3fe8u, 6u, 0xfffffdae850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c3d9c; }  /* 004c3fe8 JNE 0x4c3d9c */
L_004c3fee: ;
    s3_instruction(c, 0x004c3feeu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004c3fee MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c3ff1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c3ff1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3ff5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c3ff5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3ff7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c3fff; }  /* 004c3ff7 JE 0x4c3fff */
    s3_instruction(c, 0x004c3ff9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c3ff9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c3ffbu, 1u, 0x50ull, 0x0ull);
    {   /* 004c3ffb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3ffcu, 3u, 0x851ffull, 0x0ull);
    {   /* 004c3ffc CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c3fffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c3fffu);
L_004c3fff: ;
    s3_instruction(c, 0x004c3fffu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c3fff MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c4002u, 1u, 0x5full, 0x0ull);
    {   /* 004c4002 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c4003u, 1u, 0x5eull, 0x0ull);
    {   /* 004c4003 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c4004u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c4004 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c400bu, 1u, 0x5bull, 0x0ull);
    {   /* 004c400b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c400cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c400c LEAVE */
    s3_instruction(c, 0x004c400du, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004c400d RET 0xc */
}
void fn_004c434e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c434eu, 1u, 0x56ull, 0x0ull);
    {   /* 004c434e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c434fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c434f MOV ESI,ECX */
    s3_instruction(c, 0x004c4351u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 004c4351 CALL 0x4c4372 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4356u);
        CALL_FN(004c4372);
    }
    s3_verify_return(c, 0x004c4356u);
    s3_instruction(c, 0x004c4356u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004c4356 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c435bu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c436b; }  /* 004c435b JE 0x4c436b */
    s3_instruction(c, 0x004c435du, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004c435d LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004c4360u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4360 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4361u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004c4361 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004c4366u, 5u, 0xfff3ee82e8ull, 0x0ull);
    {   /* 004c4366 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4c436bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004c436bu);
L_004c436b: ;
    s3_instruction(c, 0x004c436bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004c436b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004c436eu, 1u, 0x5eull, 0x0ull);
    {   /* 004c436e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c436fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c436f RET 0x4 */
}
void fn_004c4372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c4372u, 5u, 0xa8491cb8ull, 0x0ull);
    c->r[0] = 0xa8491cu;  /* 004c4372 MOV EAX,0xa8491c */
    s3_instruction(c, 0x004c4377u, 5u, 0x59c81ce8ull, 0x0ull);
    {   /* 004c4377 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c437cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c437cu);
    s3_instruction(c, 0x004c437cu, 1u, 0x51ull, 0x0ull);
    {   /* 004c437c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c437du, 1u, 0x56ull, 0x0ull);
    {   /* 004c437d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c437eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c437e MOV ESI,ECX */
    s3_instruction(c, 0x004c4380u, 7u, 0xaf2af8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf2af8u));  /* 004c4380 MOV dword ptr [ESI + -0x8],0xaf2af8 */
    s3_instruction(c, 0x004c4387u, 7u, 0xaf2aacfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf2aacu));  /* 004c4387 MOV dword ptr [ESI + -0x4],0xaf2aac */
    s3_instruction(c, 0x004c438eu, 1u, 0x57ull, 0x0ull);
    {   /* 004c438e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c438fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004c438f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004c4392u, 6u, 0xaf2aa806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2aa8u));  /* 004c4392 MOV dword ptr [ESI],0xaf2aa8 */
    s3_instruction(c, 0x004c4398u, 6u, 0x100868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x100u));  /* 004c4398 MOV EAX,dword ptr [ESI + 0x100] */
    s3_instruction(c, 0x004c439eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c439e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c43a0u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 004c43a0 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004c43a7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c43af; }  /* 004c43a7 JE 0x4c43af */
    s3_instruction(c, 0x004c43a9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c43a9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c43abu, 1u, 0x50ull, 0x0ull);
    {   /* 004c43ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c43acu, 3u, 0x851ffull, 0x0ull);
    {   /* 004c43ac CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c43afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c43afu);
L_004c43af: ;
    s3_instruction(c, 0x004c43afu, 6u, 0xfc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfcu));  /* 004c43af MOV EAX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x004c43b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c43b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c43b7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004c43b7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004c43bbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c43c3; }  /* 004c43bb JE 0x4c43c3 */
    s3_instruction(c, 0x004c43bdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c43bd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c43bfu, 1u, 0x50ull, 0x0ull);
    {   /* 004c43bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c43c0u, 3u, 0x851ffull, 0x0ull);
    {   /* 004c43c0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c43c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c43c3u);
L_004c43c3: ;
    s3_instruction(c, 0x004c43c3u, 5u, 0x414569bfull, 0x0ull);
    c->r[7] = 0x414569u;  /* 004c43c3 MOV EDI,0x414569 */
    s3_instruction(c, 0x004c43c8u, 1u, 0x57ull, 0x0ull);
    {   /* 004c43c8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c43c9u, 2u, 0x56aull, 0x0ull);
    {   /* 004c43c9 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c43cbu, 2u, 0x46aull, 0x0ull);
    {   /* 004c43cb PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c43cdu, 6u, 0xe8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe8u);  /* 004c43cd LEA EAX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x004c43d3u, 1u, 0x50ull, 0x0ull);
    {   /* 004c43d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c43d4u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004c43d4 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004c43d8u, 5u, 0x59ccbbe8ull, 0x0ull);
    {   /* 004c43d8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c43ddu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004c43ddu);
    s3_instruction(c, 0x004c43ddu, 1u, 0x57ull, 0x0ull);
    {   /* 004c43dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c43deu, 2u, 0x56aull, 0x0ull);
    {   /* 004c43de PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c43e0u, 2u, 0x46aull, 0x0ull);
    {   /* 004c43e0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c43e2u, 6u, 0xd4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd4u);  /* 004c43e2 LEA EAX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x004c43e8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c43e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c43e9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004c43e9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004c43edu, 5u, 0x59cca6e8ull, 0x0ull);
    {   /* 004c43ed CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c43f2u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004c43f2u);
    s3_instruction(c, 0x004c43f2u, 1u, 0x57ull, 0x0ull);
    {   /* 004c43f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c43f3u, 2u, 0x56aull, 0x0ull);
    {   /* 004c43f3 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c43f5u, 2u, 0x46aull, 0x0ull);
    {   /* 004c43f5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c43f7u, 6u, 0xc0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc0u);  /* 004c43f7 LEA EAX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x004c43fdu, 1u, 0x50ull, 0x0ull);
    {   /* 004c43fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c43feu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004c43fe MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004c4402u, 5u, 0x59cc91e8ull, 0x0ull);
    {   /* 004c4402 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4407u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004c4407u);
    s3_instruction(c, 0x004c4407u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 004c4407 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x004c440du, 2u, 0xc985ull, 0x0ull);
    {   /* 004c440d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c440fu, 6u, 0xb8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xb8u);  /* 004c440f LEA EDI,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x004c4415u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c441f; }  /* 004c4415 JE 0x4c441f */
    s3_instruction(c, 0x004c4417u, 5u, 0xfff3ea89e8ull, 0x0ull);
    {   /* 004c4417 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c441cu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c441cu);
    s3_instruction(c, 0x004c441cu, 3u, 0x2783ull, 0x0ull);
    {   /* 004c441c AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c441f: ;
    s3_instruction(c, 0x004c441fu, 3u, 0x504e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x50u);  /* 004c441f LEA ECX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004c4422u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c4422 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c4426u, 5u, 0xfff64526e8ull, 0x0ull);
    {   /* 004c4426 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c442bu);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x004c442bu);
    s3_instruction(c, 0x004c442bu, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 004c442b LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004c442eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004c442e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004c4432u, 5u, 0xfffaf9b8e8ull, 0x0ull);
    {   /* 004c4432 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4437u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x004c4437u);
    s3_instruction(c, 0x004c4437u, 3u, 0x404e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x40u);  /* 004c4437 LEA ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x004c443au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c443a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c443eu, 5u, 0x328fe8ull, 0x0ull);
    {   /* 004c443e CALL 0x4c76d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4443u);
        recomp_call(c, 0x4c76d2u);
    }
    s3_verify_return(c, 0x004c4443u);
    s3_instruction(c, 0x004c4443u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c4443 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c4447u, 3u, 0x2c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2cu);  /* 004c4447 LEA ECX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x004c444au, 6u, 0xaf2b1c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2b1cu));  /* 004c444a MOV dword ptr [ECX],0xaf2b1c */
    s3_instruction(c, 0x004c4450u, 5u, 0x3450e8ull, 0x0ull);
    {   /* 004c4450 CALL 0x4c78a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4455u);
        recomp_call(c, 0x4c78a5u);
    }
    s3_verify_return(c, 0x004c4455u);
    s3_instruction(c, 0x004c4455u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c4455 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c4459u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c4459 MOV ECX,ESI */
    s3_instruction(c, 0x004c445bu, 5u, 0x1b74ce8ull, 0x0ull);
    {   /* 004c445b CALL 0x4dfbac */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4460u);
        recomp_call(c, 0x4dfbacu);
    }
    s3_verify_return(c, 0x004c4460u);
    s3_instruction(c, 0x004c4460u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c4460 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c4463u, 1u, 0x5full, 0x0ull);
    {   /* 004c4463 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c4464u, 1u, 0x5eull, 0x0ull);
    {   /* 004c4464 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c4465u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c4465 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c446cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c446c LEAVE */
    s3_instruction(c, 0x004c446du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c446d RET */
}
