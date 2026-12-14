#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004c0001(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c0001u, 1u, 0x93ull, 0x0ull);
    {   /* 004c0001 XCHG EBX,EAX */
        uint32_t t_ = c->r[3];
        c->r[3] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x004c0002u, 3u, 0x5a0bull, 0x0ull);
    {   /* 004c0002 OR EBX,dword ptr [EDX] */
        uint32_t r_ = (c->r[3] | rd32(c->r[2])) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0005u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 004c0005 SUB ESP,0x2c */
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
    s3_instruction(c, 0x004c0008u, 1u, 0x53ull, 0x0ull);
    {   /* 004c0008 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0009u, 1u, 0x56ull, 0x0ull);
    {   /* 004c0009 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c000au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c000a MOV ESI,ECX */
    s3_instruction(c, 0x004c000cu, 1u, 0x57ull, 0x0ull);
    {   /* 004c000c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c000du, 3u, 0x1c7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x1cu));  /* 004c000d MOV EDI,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0010u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004c0010 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004c0012u, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 004c0012 MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x004c0015u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004c0015 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004c0018u, 3u, 0x5c4689ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 004c0018 MOV dword ptr [ESI + 0x5c],EAX */
    s3_instruction(c, 0x004c001bu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 004c001b MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x004c001eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 004c001e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0020u, 3u, 0x604689ull, 0x0ull);
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[0]));  /* 004c0020 MOV dword ptr [ESI + 0x60],EAX */
    s3_instruction(c, 0x004c0023u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 004c0023 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004c0026u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 004c0026 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x004c002cu, 3u, 0x485e89ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[3]));  /* 004c002c MOV dword ptr [ESI + 0x48],EBX */
    s3_instruction(c, 0x004c002fu, 3u, 0x4c4689ull, 0x0ull);
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[0]));  /* 004c002f MOV dword ptr [ESI + 0x4c],EAX */
    s3_instruction(c, 0x004c0032u, 3u, 0x505e89ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[3]));  /* 004c0032 MOV dword ptr [ESI + 0x50],EBX */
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
L_004c0084: ;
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
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c01be; }  /* 004c00a7 JLE 0x4c01be */
L_004c00ad: ;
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
    s3_instruction(c, 0x004c00f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c00f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c00f5u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004c00f5 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004c00f8u, 3u, 0x1c5d89ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[3]));  /* 004c00f8 MOV dword ptr [EBP + 0x1c],EBX */
    s3_instruction(c, 0x004c00fbu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c011a; }  /* 004c00fb JE 0x4c011a */
    s3_instruction(c, 0x004c00fdu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004c00fd LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c0100u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0101u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 004c0101 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0104u, 5u, 0xfff5e41ee8ull, 0x0ull);
    {   /* 004c0104 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0109u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c0109u);
    s3_instruction(c, 0x004c0109u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0109 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c010bu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c011a; }  /* 004c010b JGE 0x4c011a */
    s3_instruction(c, 0x004c010du, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c010d CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c0112u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c011a; }  /* 004c0112 JE 0x4c011a */
    s3_instruction(c, 0x004c0114u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0114 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0115u, 5u, 0x59fccae8ull, 0x0ull);
    {   /* 004c0115 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c011au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c011au);
L_004c011a: ;
    s3_instruction(c, 0x004c011au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c011a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c011du, 1u, 0x50ull, 0x0ull);
    {   /* 004c011d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c011eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c011e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c0122u, 5u, 0xfff427f6e8ull, 0x0ull);
    {   /* 004c0122 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0127u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c0127u);
    s3_instruction(c, 0x004c0127u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0127 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c0129u, 1u, 0x59ull, 0x0ull);
    {   /* 004c0129 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c012au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c0132; }  /* 004c012a JGE 0x4c0132 */
    s3_instruction(c, 0x004c012cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c012c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c012du, 5u, 0x59fcb2e8ull, 0x0ull);
    {   /* 004c012d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0132u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0132u);
L_004c0132: ;
    s3_instruction(c, 0x004c0132u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0132 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0135u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0141; }  /* 004c0135 JNE 0x4c0141 */
    s3_instruction(c, 0x004c0137u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0137 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c013cu, 5u, 0x59fca3e8ull, 0x0ull);
    {   /* 004c013c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0141u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0141u);
L_004c0141: ;
    s3_instruction(c, 0x004c0141u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0141 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0144u, 5u, 0xfff4b7d7e8ull, 0x0ull);
    {   /* 004c0144 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0149u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c0149u);
    s3_instruction(c, 0x004c0149u, 3u, 0xe84539ull, 0x0ull);
    {   /* 004c0149 CMP dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x004c014cu, 2u, 0x1a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004c0168; }  /* 004c014c JAE 0x4c0168 */
    s3_instruction(c, 0x004c014eu, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c014e CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0151u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c015d; }  /* 004c0151 JNE 0x4c015d */
    s3_instruction(c, 0x004c0153u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0153 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0158u, 5u, 0x59fc87e8ull, 0x0ull);
    {   /* 004c0158 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c015du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c015du);
L_004c015d: ;
    s3_instruction(c, 0x004c015du, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c015d MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0160u, 5u, 0xfff4b7bbe8ull, 0x0ull);
    {   /* 004c0160 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0165u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c0165u);
    s3_instruction(c, 0x004c0165u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c0165 MOV dword ptr [EBP + -0x18],EAX */
L_004c0168: ;
    s3_instruction(c, 0x004c0168u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0168 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c016bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0177; }  /* 004c016b JNE 0x4c0177 */
    s3_instruction(c, 0x004c016du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c016d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0172u, 5u, 0x59fc6de8ull, 0x0ull);
    {   /* 004c0172 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0177u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0177u);
L_004c0177: ;
    s3_instruction(c, 0x004c0177u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0177 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c017au, 5u, 0xfff4b7c8e8ull, 0x0ull);
    {   /* 004c017a CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c017fu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004c017fu);
    s3_instruction(c, 0x004c017fu, 3u, 0xec4539ull, 0x0ull);
    {   /* 004c017f CMP dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x004c0182u, 2u, 0x1a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004c019e; }  /* 004c0182 JAE 0x4c019e */
    s3_instruction(c, 0x004c0184u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0184 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0187u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0193; }  /* 004c0187 JNE 0x4c0193 */
    s3_instruction(c, 0x004c0189u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0189 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c018eu, 5u, 0x59fc51e8ull, 0x0ull);
    {   /* 004c018e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0193u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0193u);
L_004c0193: ;
    s3_instruction(c, 0x004c0193u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0193 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0196u, 5u, 0xfff4b7ace8ull, 0x0ull);
    {   /* 004c0196 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c019bu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004c019bu);
    s3_instruction(c, 0x004c019bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004c019b MOV dword ptr [EBP + -0x14],EAX */
L_004c019e: ;
    s3_instruction(c, 0x004c019eu, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 004c019e MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c01a1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c01a1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c01a5u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c01a5 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c01a7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c01af; }  /* 004c01a7 JE 0x4c01af */
    s3_instruction(c, 0x004c01a9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c01a9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c01abu, 1u, 0x50ull, 0x0ull);
    {   /* 004c01ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01acu, 3u, 0x851ffull, 0x0ull);
    {   /* 004c01ac CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c01afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c01afu);
L_004c01af: ;
    s3_instruction(c, 0x004c01afu, 3u, 0xf045ffull, 0x0ull);
    {   /* 004c01af INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x004c01b2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c01b2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c01b5u, 3u, 0xdc453bull, 0x0ull);
    {   /* 004c01b5 CMP EAX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffdcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c01b8u, 6u, 0xfffffeef8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004c00ad; }  /* 004c01b8 JL 0x4c00ad */
L_004c01be: ;
    s3_instruction(c, 0x004c01beu, 4u, 0x4184583ull, 0x0ull);
    {   /* 004c01be ADD dword ptr [EBP + 0x18],0x4 */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x004c01c2u, 3u, 0xe44dffull, 0x0ull);
    {   /* 004c01c2 DEC dword ptr [EBP + -0x1c] */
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
    s3_instruction(c, 0x004c01c5u, 6u, 0xfffffeb9850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c0084; }  /* 004c01c5 JNE 0x4c0084 */
    s3_instruction(c, 0x004c01cbu, 1u, 0x57ull, 0x0ull);
    {   /* 004c01cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01ccu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c01cc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01cfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c01cf MOV ECX,ESI */
    s3_instruction(c, 0x004c01d1u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004c01d1 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01d4u, 6u, 0x5a09e89ull, 0x0ull);
    wr32((c->r[6] + 0x5a0u), (uint32_t)(c->r[3]));  /* 004c01d4 MOV dword ptr [ESI + 0x5a0],EBX */
    s3_instruction(c, 0x004c01dau, 3u, 0x1475ffull, 0x0ull);
    {   /* 004c01da PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01ddu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004c01dd PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c01e0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e3u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c01e3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e6u, 5u, 0x1fa13e8ull, 0x0ull);
    {   /* 004c01e6 CALL 0x4dfbfe */
        c->r[4] -= 4; wr32(c->r[4], 0x4c01ebu);
        recomp_call(c, 0x4dfbfeu);
    }
    s3_verify_return(c, 0x004c01ebu);
    s3_instruction(c, 0x004c01ebu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c01eb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c01eeu, 3u, 0xbc658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffbcu);  /* 004c01ee LEA ESP,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004c01f1u, 1u, 0x5full, 0x0ull);
    {   /* 004c01f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c01f2u, 1u, 0x5eull, 0x0ull);
    {   /* 004c01f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c01f3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c01f3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c01fau, 1u, 0x5bull, 0x0ull);
    {   /* 004c01fa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c01fbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c01fb LEAVE */
    s3_instruction(c, 0x004c01fcu, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 004c01fc RET 0x18 */
}
void fn_004c0047(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c0047u, 2u, 0x0ull, 0x0ull);
    {   /* 004c0047 ADD byte ptr [EAX],AL */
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
L_004c0084: ;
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
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c01be; }  /* 004c00a7 JLE 0x4c01be */
L_004c00ad: ;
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
    s3_instruction(c, 0x004c00f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c00f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c00f5u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004c00f5 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004c00f8u, 3u, 0x1c5d89ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[3]));  /* 004c00f8 MOV dword ptr [EBP + 0x1c],EBX */
    s3_instruction(c, 0x004c00fbu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c011a; }  /* 004c00fb JE 0x4c011a */
    s3_instruction(c, 0x004c00fdu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004c00fd LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c0100u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0101u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 004c0101 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0104u, 5u, 0xfff5e41ee8ull, 0x0ull);
    {   /* 004c0104 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0109u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c0109u);
    s3_instruction(c, 0x004c0109u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0109 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c010bu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c011a; }  /* 004c010b JGE 0x4c011a */
    s3_instruction(c, 0x004c010du, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c010d CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c0112u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c011a; }  /* 004c0112 JE 0x4c011a */
    s3_instruction(c, 0x004c0114u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0114 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0115u, 5u, 0x59fccae8ull, 0x0ull);
    {   /* 004c0115 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c011au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c011au);
L_004c011a: ;
    s3_instruction(c, 0x004c011au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c011a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c011du, 1u, 0x50ull, 0x0ull);
    {   /* 004c011d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c011eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c011e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c0122u, 5u, 0xfff427f6e8ull, 0x0ull);
    {   /* 004c0122 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0127u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c0127u);
    s3_instruction(c, 0x004c0127u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0127 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c0129u, 1u, 0x59ull, 0x0ull);
    {   /* 004c0129 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c012au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c0132; }  /* 004c012a JGE 0x4c0132 */
    s3_instruction(c, 0x004c012cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c012c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c012du, 5u, 0x59fcb2e8ull, 0x0ull);
    {   /* 004c012d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0132u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0132u);
L_004c0132: ;
    s3_instruction(c, 0x004c0132u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0132 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0135u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0141; }  /* 004c0135 JNE 0x4c0141 */
    s3_instruction(c, 0x004c0137u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0137 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c013cu, 5u, 0x59fca3e8ull, 0x0ull);
    {   /* 004c013c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0141u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0141u);
L_004c0141: ;
    s3_instruction(c, 0x004c0141u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0141 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0144u, 5u, 0xfff4b7d7e8ull, 0x0ull);
    {   /* 004c0144 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0149u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c0149u);
    s3_instruction(c, 0x004c0149u, 3u, 0xe84539ull, 0x0ull);
    {   /* 004c0149 CMP dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x004c014cu, 2u, 0x1a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004c0168; }  /* 004c014c JAE 0x4c0168 */
    s3_instruction(c, 0x004c014eu, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c014e CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0151u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c015d; }  /* 004c0151 JNE 0x4c015d */
    s3_instruction(c, 0x004c0153u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0153 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0158u, 5u, 0x59fc87e8ull, 0x0ull);
    {   /* 004c0158 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c015du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c015du);
L_004c015d: ;
    s3_instruction(c, 0x004c015du, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c015d MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0160u, 5u, 0xfff4b7bbe8ull, 0x0ull);
    {   /* 004c0160 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0165u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c0165u);
    s3_instruction(c, 0x004c0165u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c0165 MOV dword ptr [EBP + -0x18],EAX */
L_004c0168: ;
    s3_instruction(c, 0x004c0168u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0168 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c016bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0177; }  /* 004c016b JNE 0x4c0177 */
    s3_instruction(c, 0x004c016du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c016d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0172u, 5u, 0x59fc6de8ull, 0x0ull);
    {   /* 004c0172 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0177u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0177u);
L_004c0177: ;
    s3_instruction(c, 0x004c0177u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0177 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c017au, 5u, 0xfff4b7c8e8ull, 0x0ull);
    {   /* 004c017a CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c017fu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004c017fu);
    s3_instruction(c, 0x004c017fu, 3u, 0xec4539ull, 0x0ull);
    {   /* 004c017f CMP dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x004c0182u, 2u, 0x1a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004c019e; }  /* 004c0182 JAE 0x4c019e */
    s3_instruction(c, 0x004c0184u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0184 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0187u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0193; }  /* 004c0187 JNE 0x4c0193 */
    s3_instruction(c, 0x004c0189u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0189 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c018eu, 5u, 0x59fc51e8ull, 0x0ull);
    {   /* 004c018e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0193u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0193u);
L_004c0193: ;
    s3_instruction(c, 0x004c0193u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0193 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0196u, 5u, 0xfff4b7ace8ull, 0x0ull);
    {   /* 004c0196 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c019bu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004c019bu);
    s3_instruction(c, 0x004c019bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004c019b MOV dword ptr [EBP + -0x14],EAX */
L_004c019e: ;
    s3_instruction(c, 0x004c019eu, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 004c019e MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c01a1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c01a1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c01a5u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c01a5 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c01a7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c01af; }  /* 004c01a7 JE 0x4c01af */
    s3_instruction(c, 0x004c01a9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c01a9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c01abu, 1u, 0x50ull, 0x0ull);
    {   /* 004c01ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01acu, 3u, 0x851ffull, 0x0ull);
    {   /* 004c01ac CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c01afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c01afu);
L_004c01af: ;
    s3_instruction(c, 0x004c01afu, 3u, 0xf045ffull, 0x0ull);
    {   /* 004c01af INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x004c01b2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c01b2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c01b5u, 3u, 0xdc453bull, 0x0ull);
    {   /* 004c01b5 CMP EAX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffdcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c01b8u, 6u, 0xfffffeef8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004c00ad; }  /* 004c01b8 JL 0x4c00ad */
L_004c01be: ;
    s3_instruction(c, 0x004c01beu, 4u, 0x4184583ull, 0x0ull);
    {   /* 004c01be ADD dword ptr [EBP + 0x18],0x4 */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x004c01c2u, 3u, 0xe44dffull, 0x0ull);
    {   /* 004c01c2 DEC dword ptr [EBP + -0x1c] */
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
    s3_instruction(c, 0x004c01c5u, 6u, 0xfffffeb9850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c0084; }  /* 004c01c5 JNE 0x4c0084 */
    s3_instruction(c, 0x004c01cbu, 1u, 0x57ull, 0x0ull);
    {   /* 004c01cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01ccu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c01cc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01cfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c01cf MOV ECX,ESI */
    s3_instruction(c, 0x004c01d1u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004c01d1 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01d4u, 6u, 0x5a09e89ull, 0x0ull);
    wr32((c->r[6] + 0x5a0u), (uint32_t)(c->r[3]));  /* 004c01d4 MOV dword ptr [ESI + 0x5a0],EBX */
    s3_instruction(c, 0x004c01dau, 3u, 0x1475ffull, 0x0ull);
    {   /* 004c01da PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01ddu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004c01dd PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c01e0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e3u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c01e3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e6u, 5u, 0x1fa13e8ull, 0x0ull);
    {   /* 004c01e6 CALL 0x4dfbfe */
        c->r[4] -= 4; wr32(c->r[4], 0x4c01ebu);
        recomp_call(c, 0x4dfbfeu);
    }
    s3_verify_return(c, 0x004c01ebu);
    s3_instruction(c, 0x004c01ebu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c01eb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c01eeu, 3u, 0xbc658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffbcu);  /* 004c01ee LEA ESP,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004c01f1u, 1u, 0x5full, 0x0ull);
    {   /* 004c01f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c01f2u, 1u, 0x5eull, 0x0ull);
    {   /* 004c01f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c01f3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c01f3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c01fau, 1u, 0x5bull, 0x0ull);
    {   /* 004c01fa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c01fbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c01fb LEAVE */
    s3_instruction(c, 0x004c01fcu, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 004c01fc RET 0x18 */
}
void fn_004c004c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c004cu, 1u, 0xf5ull, 0x0ull);
    c->eflags_cf = !c->eflags_cf;  /* 004c004c CMC */
    s3_instruction(c, 0x004c004du, 6u, 0x8c8e8dffull, 0x0ull);
    {   /* 004c004d DEC dword ptr [EBP + 0x8c8e] */
        uint32_t ad_ = (c->r[5] + 0x8c8eu);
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
    s3_instruction(c, 0x004c0053u, 2u, 0xe800ull, 0x0ull);
    {   /* 004c0053 ADD AL,CH */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)(c->r[1] >> 8);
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
    s3_instruction(c, 0x004c0055u, 3u, 0x426dcaull, 0x0ull);
    recomp_unmodelled(c, 0x004c0055u);  /* 004c0055 RETF 0x426d */
    s3_instruction(c, 0x004c0058u, 3u, 0x8b5100ull, 0x0ull);
    {   /* 004c0058 ADD byte ptr [ECX + -0x75],DL */
        uint32_t ad_ = (c->r[1] + 0xffffff8bu);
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
    s3_instruction(c, 0x004c005bu, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 004c005b INT3 */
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
L_004c0084: ;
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
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c01be; }  /* 004c00a7 JLE 0x4c01be */
L_004c00ad: ;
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
    s3_instruction(c, 0x004c00f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c00f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c00f5u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004c00f5 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004c00f8u, 3u, 0x1c5d89ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[3]));  /* 004c00f8 MOV dword ptr [EBP + 0x1c],EBX */
    s3_instruction(c, 0x004c00fbu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c011a; }  /* 004c00fb JE 0x4c011a */
    s3_instruction(c, 0x004c00fdu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004c00fd LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c0100u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0101u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 004c0101 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0104u, 5u, 0xfff5e41ee8ull, 0x0ull);
    {   /* 004c0104 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0109u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c0109u);
    s3_instruction(c, 0x004c0109u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0109 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c010bu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c011a; }  /* 004c010b JGE 0x4c011a */
    s3_instruction(c, 0x004c010du, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c010d CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c0112u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c011a; }  /* 004c0112 JE 0x4c011a */
    s3_instruction(c, 0x004c0114u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0114 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0115u, 5u, 0x59fccae8ull, 0x0ull);
    {   /* 004c0115 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c011au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c011au);
L_004c011a: ;
    s3_instruction(c, 0x004c011au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c011a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c011du, 1u, 0x50ull, 0x0ull);
    {   /* 004c011d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c011eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c011e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c0122u, 5u, 0xfff427f6e8ull, 0x0ull);
    {   /* 004c0122 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0127u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c0127u);
    s3_instruction(c, 0x004c0127u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0127 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c0129u, 1u, 0x59ull, 0x0ull);
    {   /* 004c0129 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c012au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c0132; }  /* 004c012a JGE 0x4c0132 */
    s3_instruction(c, 0x004c012cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c012c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c012du, 5u, 0x59fcb2e8ull, 0x0ull);
    {   /* 004c012d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0132u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0132u);
L_004c0132: ;
    s3_instruction(c, 0x004c0132u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0132 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0135u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0141; }  /* 004c0135 JNE 0x4c0141 */
    s3_instruction(c, 0x004c0137u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0137 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c013cu, 5u, 0x59fca3e8ull, 0x0ull);
    {   /* 004c013c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0141u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0141u);
L_004c0141: ;
    s3_instruction(c, 0x004c0141u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0141 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0144u, 5u, 0xfff4b7d7e8ull, 0x0ull);
    {   /* 004c0144 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0149u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c0149u);
    s3_instruction(c, 0x004c0149u, 3u, 0xe84539ull, 0x0ull);
    {   /* 004c0149 CMP dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x004c014cu, 2u, 0x1a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004c0168; }  /* 004c014c JAE 0x4c0168 */
    s3_instruction(c, 0x004c014eu, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c014e CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0151u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c015d; }  /* 004c0151 JNE 0x4c015d */
    s3_instruction(c, 0x004c0153u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0153 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0158u, 5u, 0x59fc87e8ull, 0x0ull);
    {   /* 004c0158 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c015du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c015du);
L_004c015d: ;
    s3_instruction(c, 0x004c015du, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c015d MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0160u, 5u, 0xfff4b7bbe8ull, 0x0ull);
    {   /* 004c0160 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0165u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c0165u);
    s3_instruction(c, 0x004c0165u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c0165 MOV dword ptr [EBP + -0x18],EAX */
L_004c0168: ;
    s3_instruction(c, 0x004c0168u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0168 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c016bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0177; }  /* 004c016b JNE 0x4c0177 */
    s3_instruction(c, 0x004c016du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c016d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0172u, 5u, 0x59fc6de8ull, 0x0ull);
    {   /* 004c0172 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0177u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0177u);
L_004c0177: ;
    s3_instruction(c, 0x004c0177u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0177 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c017au, 5u, 0xfff4b7c8e8ull, 0x0ull);
    {   /* 004c017a CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c017fu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004c017fu);
    s3_instruction(c, 0x004c017fu, 3u, 0xec4539ull, 0x0ull);
    {   /* 004c017f CMP dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x004c0182u, 2u, 0x1a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004c019e; }  /* 004c0182 JAE 0x4c019e */
    s3_instruction(c, 0x004c0184u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0184 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0187u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0193; }  /* 004c0187 JNE 0x4c0193 */
    s3_instruction(c, 0x004c0189u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0189 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c018eu, 5u, 0x59fc51e8ull, 0x0ull);
    {   /* 004c018e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0193u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0193u);
L_004c0193: ;
    s3_instruction(c, 0x004c0193u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0193 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0196u, 5u, 0xfff4b7ace8ull, 0x0ull);
    {   /* 004c0196 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c019bu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004c019bu);
    s3_instruction(c, 0x004c019bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004c019b MOV dword ptr [EBP + -0x14],EAX */
L_004c019e: ;
    s3_instruction(c, 0x004c019eu, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 004c019e MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c01a1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c01a1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c01a5u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c01a5 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c01a7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c01af; }  /* 004c01a7 JE 0x4c01af */
    s3_instruction(c, 0x004c01a9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c01a9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c01abu, 1u, 0x50ull, 0x0ull);
    {   /* 004c01ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01acu, 3u, 0x851ffull, 0x0ull);
    {   /* 004c01ac CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c01afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c01afu);
L_004c01af: ;
    s3_instruction(c, 0x004c01afu, 3u, 0xf045ffull, 0x0ull);
    {   /* 004c01af INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x004c01b2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c01b2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c01b5u, 3u, 0xdc453bull, 0x0ull);
    {   /* 004c01b5 CMP EAX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffdcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c01b8u, 6u, 0xfffffeef8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004c00ad; }  /* 004c01b8 JL 0x4c00ad */
L_004c01be: ;
    s3_instruction(c, 0x004c01beu, 4u, 0x4184583ull, 0x0ull);
    {   /* 004c01be ADD dword ptr [EBP + 0x18],0x4 */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x004c01c2u, 3u, 0xe44dffull, 0x0ull);
    {   /* 004c01c2 DEC dword ptr [EBP + -0x1c] */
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
    s3_instruction(c, 0x004c01c5u, 6u, 0xfffffeb9850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c0084; }  /* 004c01c5 JNE 0x4c0084 */
    s3_instruction(c, 0x004c01cbu, 1u, 0x57ull, 0x0ull);
    {   /* 004c01cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01ccu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c01cc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01cfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c01cf MOV ECX,ESI */
    s3_instruction(c, 0x004c01d1u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004c01d1 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01d4u, 6u, 0x5a09e89ull, 0x0ull);
    wr32((c->r[6] + 0x5a0u), (uint32_t)(c->r[3]));  /* 004c01d4 MOV dword ptr [ESI + 0x5a0],EBX */
    s3_instruction(c, 0x004c01dau, 3u, 0x1475ffull, 0x0ull);
    {   /* 004c01da PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01ddu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004c01dd PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c01e0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e3u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c01e3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e6u, 5u, 0x1fa13e8ull, 0x0ull);
    {   /* 004c01e6 CALL 0x4dfbfe */
        c->r[4] -= 4; wr32(c->r[4], 0x4c01ebu);
        recomp_call(c, 0x4dfbfeu);
    }
    s3_verify_return(c, 0x004c01ebu);
    s3_instruction(c, 0x004c01ebu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c01eb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c01eeu, 3u, 0xbc658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffbcu);  /* 004c01ee LEA ESP,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004c01f1u, 1u, 0x5full, 0x0ull);
    {   /* 004c01f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c01f2u, 1u, 0x5eull, 0x0ull);
    {   /* 004c01f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c01f3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c01f3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c01fau, 1u, 0x5bull, 0x0ull);
    {   /* 004c01fa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c01fbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c01fb LEAVE */
    s3_instruction(c, 0x004c01fcu, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 004c01fc RET 0x18 */
}
void fn_004c0055(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c0055u, 3u, 0x426dcaull, 0x0ull);
    recomp_unmodelled(c, 0x004c0055u);  /* 004c0055 RETF 0x426d */
    s3_instruction(c, 0x004c0058u, 3u, 0x8b5100ull, 0x0ull);
    {   /* 004c0058 ADD byte ptr [ECX + -0x75],DL */
        uint32_t ad_ = (c->r[1] + 0xffffff8bu);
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
    s3_instruction(c, 0x004c005bu, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 004c005b INT3 */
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
L_004c0084: ;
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
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c01be; }  /* 004c00a7 JLE 0x4c01be */
L_004c00ad: ;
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
    s3_instruction(c, 0x004c00f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c00f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c00f5u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004c00f5 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004c00f8u, 3u, 0x1c5d89ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[3]));  /* 004c00f8 MOV dword ptr [EBP + 0x1c],EBX */
    s3_instruction(c, 0x004c00fbu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c011a; }  /* 004c00fb JE 0x4c011a */
    s3_instruction(c, 0x004c00fdu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004c00fd LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c0100u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0101u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 004c0101 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0104u, 5u, 0xfff5e41ee8ull, 0x0ull);
    {   /* 004c0104 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0109u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c0109u);
    s3_instruction(c, 0x004c0109u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0109 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c010bu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c011a; }  /* 004c010b JGE 0x4c011a */
    s3_instruction(c, 0x004c010du, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c010d CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c0112u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c011a; }  /* 004c0112 JE 0x4c011a */
    s3_instruction(c, 0x004c0114u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0114 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0115u, 5u, 0x59fccae8ull, 0x0ull);
    {   /* 004c0115 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c011au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c011au);
L_004c011a: ;
    s3_instruction(c, 0x004c011au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c011a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c011du, 1u, 0x50ull, 0x0ull);
    {   /* 004c011d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c011eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c011e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c0122u, 5u, 0xfff427f6e8ull, 0x0ull);
    {   /* 004c0122 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0127u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c0127u);
    s3_instruction(c, 0x004c0127u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0127 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c0129u, 1u, 0x59ull, 0x0ull);
    {   /* 004c0129 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c012au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c0132; }  /* 004c012a JGE 0x4c0132 */
    s3_instruction(c, 0x004c012cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c012c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c012du, 5u, 0x59fcb2e8ull, 0x0ull);
    {   /* 004c012d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0132u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0132u);
L_004c0132: ;
    s3_instruction(c, 0x004c0132u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0132 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0135u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0141; }  /* 004c0135 JNE 0x4c0141 */
    s3_instruction(c, 0x004c0137u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0137 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c013cu, 5u, 0x59fca3e8ull, 0x0ull);
    {   /* 004c013c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0141u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0141u);
L_004c0141: ;
    s3_instruction(c, 0x004c0141u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0141 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0144u, 5u, 0xfff4b7d7e8ull, 0x0ull);
    {   /* 004c0144 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0149u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c0149u);
    s3_instruction(c, 0x004c0149u, 3u, 0xe84539ull, 0x0ull);
    {   /* 004c0149 CMP dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x004c014cu, 2u, 0x1a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004c0168; }  /* 004c014c JAE 0x4c0168 */
    s3_instruction(c, 0x004c014eu, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c014e CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0151u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c015d; }  /* 004c0151 JNE 0x4c015d */
    s3_instruction(c, 0x004c0153u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0153 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0158u, 5u, 0x59fc87e8ull, 0x0ull);
    {   /* 004c0158 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c015du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c015du);
L_004c015d: ;
    s3_instruction(c, 0x004c015du, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c015d MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0160u, 5u, 0xfff4b7bbe8ull, 0x0ull);
    {   /* 004c0160 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0165u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c0165u);
    s3_instruction(c, 0x004c0165u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c0165 MOV dword ptr [EBP + -0x18],EAX */
L_004c0168: ;
    s3_instruction(c, 0x004c0168u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0168 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c016bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0177; }  /* 004c016b JNE 0x4c0177 */
    s3_instruction(c, 0x004c016du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c016d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0172u, 5u, 0x59fc6de8ull, 0x0ull);
    {   /* 004c0172 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0177u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0177u);
L_004c0177: ;
    s3_instruction(c, 0x004c0177u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0177 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c017au, 5u, 0xfff4b7c8e8ull, 0x0ull);
    {   /* 004c017a CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c017fu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004c017fu);
    s3_instruction(c, 0x004c017fu, 3u, 0xec4539ull, 0x0ull);
    {   /* 004c017f CMP dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x004c0182u, 2u, 0x1a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004c019e; }  /* 004c0182 JAE 0x4c019e */
    s3_instruction(c, 0x004c0184u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0184 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0187u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0193; }  /* 004c0187 JNE 0x4c0193 */
    s3_instruction(c, 0x004c0189u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0189 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c018eu, 5u, 0x59fc51e8ull, 0x0ull);
    {   /* 004c018e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0193u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0193u);
L_004c0193: ;
    s3_instruction(c, 0x004c0193u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0193 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0196u, 5u, 0xfff4b7ace8ull, 0x0ull);
    {   /* 004c0196 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c019bu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004c019bu);
    s3_instruction(c, 0x004c019bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004c019b MOV dword ptr [EBP + -0x14],EAX */
L_004c019e: ;
    s3_instruction(c, 0x004c019eu, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 004c019e MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c01a1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c01a1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c01a5u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c01a5 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c01a7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c01af; }  /* 004c01a7 JE 0x4c01af */
    s3_instruction(c, 0x004c01a9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c01a9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c01abu, 1u, 0x50ull, 0x0ull);
    {   /* 004c01ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01acu, 3u, 0x851ffull, 0x0ull);
    {   /* 004c01ac CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c01afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c01afu);
L_004c01af: ;
    s3_instruction(c, 0x004c01afu, 3u, 0xf045ffull, 0x0ull);
    {   /* 004c01af INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x004c01b2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c01b2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c01b5u, 3u, 0xdc453bull, 0x0ull);
    {   /* 004c01b5 CMP EAX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffdcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c01b8u, 6u, 0xfffffeef8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004c00ad; }  /* 004c01b8 JL 0x4c00ad */
L_004c01be: ;
    s3_instruction(c, 0x004c01beu, 4u, 0x4184583ull, 0x0ull);
    {   /* 004c01be ADD dword ptr [EBP + 0x18],0x4 */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x004c01c2u, 3u, 0xe44dffull, 0x0ull);
    {   /* 004c01c2 DEC dword ptr [EBP + -0x1c] */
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
    s3_instruction(c, 0x004c01c5u, 6u, 0xfffffeb9850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c0084; }  /* 004c01c5 JNE 0x4c0084 */
    s3_instruction(c, 0x004c01cbu, 1u, 0x57ull, 0x0ull);
    {   /* 004c01cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01ccu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c01cc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01cfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c01cf MOV ECX,ESI */
    s3_instruction(c, 0x004c01d1u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004c01d1 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01d4u, 6u, 0x5a09e89ull, 0x0ull);
    wr32((c->r[6] + 0x5a0u), (uint32_t)(c->r[3]));  /* 004c01d4 MOV dword ptr [ESI + 0x5a0],EBX */
    s3_instruction(c, 0x004c01dau, 3u, 0x1475ffull, 0x0ull);
    {   /* 004c01da PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01ddu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004c01dd PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c01e0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e3u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c01e3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e6u, 5u, 0x1fa13e8ull, 0x0ull);
    {   /* 004c01e6 CALL 0x4dfbfe */
        c->r[4] -= 4; wr32(c->r[4], 0x4c01ebu);
        recomp_call(c, 0x4dfbfeu);
    }
    s3_verify_return(c, 0x004c01ebu);
    s3_instruction(c, 0x004c01ebu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c01eb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c01eeu, 3u, 0xbc658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffbcu);  /* 004c01ee LEA ESP,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004c01f1u, 1u, 0x5full, 0x0ull);
    {   /* 004c01f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c01f2u, 1u, 0x5eull, 0x0ull);
    {   /* 004c01f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c01f3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c01f3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c01fau, 1u, 0x5bull, 0x0ull);
    {   /* 004c01fa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c01fbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c01fb LEAVE */
    s3_instruction(c, 0x004c01fcu, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 004c01fc RET 0x18 */
}
void fn_004c0067(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c0067u, 1u, 0xcfull, 0x0ull);
    recomp_unmodelled(c, 0x004c0067u);  /* 004c0067 IRET */
    s3_instruction(c, 0x004c0068u, 1u, 0xf5ull, 0x0ull);
    c->eflags_cf = !c->eflags_cf;  /* 004c0068 CMC */
    s3_instruction(c, 0x004c0069u, 6u, 0x18ee8ce8bffull, 0x0ull);
    {   /* 004c0069 DEC dword ptr [EBX + 0x18ee8ce] */
        uint32_t ad_ = (c->r[3] + 0x18ee8ceu);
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
    s3_instruction(c, 0x004c006fu, 2u, 0x0ull, 0x0ull);
    {   /* 004c006f ADD byte ptr [EAX],AL */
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
L_004c0084: ;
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
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c01be; }  /* 004c00a7 JLE 0x4c01be */
L_004c00ad: ;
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
    s3_instruction(c, 0x004c00f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c00f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c00f5u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004c00f5 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004c00f8u, 3u, 0x1c5d89ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[3]));  /* 004c00f8 MOV dword ptr [EBP + 0x1c],EBX */
    s3_instruction(c, 0x004c00fbu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c011a; }  /* 004c00fb JE 0x4c011a */
    s3_instruction(c, 0x004c00fdu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004c00fd LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c0100u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0101u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 004c0101 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0104u, 5u, 0xfff5e41ee8ull, 0x0ull);
    {   /* 004c0104 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0109u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c0109u);
    s3_instruction(c, 0x004c0109u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0109 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c010bu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c011a; }  /* 004c010b JGE 0x4c011a */
    s3_instruction(c, 0x004c010du, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c010d CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c0112u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c011a; }  /* 004c0112 JE 0x4c011a */
    s3_instruction(c, 0x004c0114u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0114 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0115u, 5u, 0x59fccae8ull, 0x0ull);
    {   /* 004c0115 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c011au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c011au);
L_004c011a: ;
    s3_instruction(c, 0x004c011au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c011a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c011du, 1u, 0x50ull, 0x0ull);
    {   /* 004c011d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c011eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c011e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c0122u, 5u, 0xfff427f6e8ull, 0x0ull);
    {   /* 004c0122 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0127u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c0127u);
    s3_instruction(c, 0x004c0127u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0127 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c0129u, 1u, 0x59ull, 0x0ull);
    {   /* 004c0129 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c012au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c0132; }  /* 004c012a JGE 0x4c0132 */
    s3_instruction(c, 0x004c012cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c012c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c012du, 5u, 0x59fcb2e8ull, 0x0ull);
    {   /* 004c012d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0132u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0132u);
L_004c0132: ;
    s3_instruction(c, 0x004c0132u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0132 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0135u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0141; }  /* 004c0135 JNE 0x4c0141 */
    s3_instruction(c, 0x004c0137u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0137 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c013cu, 5u, 0x59fca3e8ull, 0x0ull);
    {   /* 004c013c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0141u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0141u);
L_004c0141: ;
    s3_instruction(c, 0x004c0141u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0141 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0144u, 5u, 0xfff4b7d7e8ull, 0x0ull);
    {   /* 004c0144 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0149u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c0149u);
    s3_instruction(c, 0x004c0149u, 3u, 0xe84539ull, 0x0ull);
    {   /* 004c0149 CMP dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x004c014cu, 2u, 0x1a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004c0168; }  /* 004c014c JAE 0x4c0168 */
    s3_instruction(c, 0x004c014eu, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c014e CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0151u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c015d; }  /* 004c0151 JNE 0x4c015d */
    s3_instruction(c, 0x004c0153u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0153 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0158u, 5u, 0x59fc87e8ull, 0x0ull);
    {   /* 004c0158 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c015du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c015du);
L_004c015d: ;
    s3_instruction(c, 0x004c015du, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c015d MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0160u, 5u, 0xfff4b7bbe8ull, 0x0ull);
    {   /* 004c0160 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0165u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c0165u);
    s3_instruction(c, 0x004c0165u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c0165 MOV dword ptr [EBP + -0x18],EAX */
L_004c0168: ;
    s3_instruction(c, 0x004c0168u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0168 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c016bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0177; }  /* 004c016b JNE 0x4c0177 */
    s3_instruction(c, 0x004c016du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c016d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0172u, 5u, 0x59fc6de8ull, 0x0ull);
    {   /* 004c0172 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0177u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0177u);
L_004c0177: ;
    s3_instruction(c, 0x004c0177u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0177 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c017au, 5u, 0xfff4b7c8e8ull, 0x0ull);
    {   /* 004c017a CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c017fu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004c017fu);
    s3_instruction(c, 0x004c017fu, 3u, 0xec4539ull, 0x0ull);
    {   /* 004c017f CMP dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x004c0182u, 2u, 0x1a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004c019e; }  /* 004c0182 JAE 0x4c019e */
    s3_instruction(c, 0x004c0184u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0184 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0187u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0193; }  /* 004c0187 JNE 0x4c0193 */
    s3_instruction(c, 0x004c0189u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0189 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c018eu, 5u, 0x59fc51e8ull, 0x0ull);
    {   /* 004c018e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0193u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0193u);
L_004c0193: ;
    s3_instruction(c, 0x004c0193u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0193 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0196u, 5u, 0xfff4b7ace8ull, 0x0ull);
    {   /* 004c0196 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c019bu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004c019bu);
    s3_instruction(c, 0x004c019bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004c019b MOV dword ptr [EBP + -0x14],EAX */
L_004c019e: ;
    s3_instruction(c, 0x004c019eu, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 004c019e MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c01a1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c01a1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c01a5u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c01a5 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c01a7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c01af; }  /* 004c01a7 JE 0x4c01af */
    s3_instruction(c, 0x004c01a9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c01a9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c01abu, 1u, 0x50ull, 0x0ull);
    {   /* 004c01ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01acu, 3u, 0x851ffull, 0x0ull);
    {   /* 004c01ac CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c01afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c01afu);
L_004c01af: ;
    s3_instruction(c, 0x004c01afu, 3u, 0xf045ffull, 0x0ull);
    {   /* 004c01af INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x004c01b2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c01b2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c01b5u, 3u, 0xdc453bull, 0x0ull);
    {   /* 004c01b5 CMP EAX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffdcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c01b8u, 6u, 0xfffffeef8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004c00ad; }  /* 004c01b8 JL 0x4c00ad */
L_004c01be: ;
    s3_instruction(c, 0x004c01beu, 4u, 0x4184583ull, 0x0ull);
    {   /* 004c01be ADD dword ptr [EBP + 0x18],0x4 */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x004c01c2u, 3u, 0xe44dffull, 0x0ull);
    {   /* 004c01c2 DEC dword ptr [EBP + -0x1c] */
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
    s3_instruction(c, 0x004c01c5u, 6u, 0xfffffeb9850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c0084; }  /* 004c01c5 JNE 0x4c0084 */
    s3_instruction(c, 0x004c01cbu, 1u, 0x57ull, 0x0ull);
    {   /* 004c01cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01ccu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c01cc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01cfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c01cf MOV ECX,ESI */
    s3_instruction(c, 0x004c01d1u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004c01d1 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01d4u, 6u, 0x5a09e89ull, 0x0ull);
    wr32((c->r[6] + 0x5a0u), (uint32_t)(c->r[3]));  /* 004c01d4 MOV dword ptr [ESI + 0x5a0],EBX */
    s3_instruction(c, 0x004c01dau, 3u, 0x1475ffull, 0x0ull);
    {   /* 004c01da PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01ddu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004c01dd PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c01e0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e3u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c01e3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e6u, 5u, 0x1fa13e8ull, 0x0ull);
    {   /* 004c01e6 CALL 0x4dfbfe */
        c->r[4] -= 4; wr32(c->r[4], 0x4c01ebu);
        recomp_call(c, 0x4dfbfeu);
    }
    s3_verify_return(c, 0x004c01ebu);
    s3_instruction(c, 0x004c01ebu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c01eb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c01eeu, 3u, 0xbc658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffbcu);  /* 004c01ee LEA ESP,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004c01f1u, 1u, 0x5full, 0x0ull);
    {   /* 004c01f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c01f2u, 1u, 0x5eull, 0x0ull);
    {   /* 004c01f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c01f3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c01f3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c01fau, 1u, 0x5bull, 0x0ull);
    {   /* 004c01fa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c01fbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c01fb LEAVE */
    s3_instruction(c, 0x004c01fcu, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 004c01fc RET 0x18 */
}
void fn_004c006c(X86 *RECOMP_CTX c) {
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
L_004c0084: ;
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
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c01be; }  /* 004c00a7 JLE 0x4c01be */
L_004c00ad: ;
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
    s3_instruction(c, 0x004c00f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c00f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c00f5u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004c00f5 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004c00f8u, 3u, 0x1c5d89ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[3]));  /* 004c00f8 MOV dword ptr [EBP + 0x1c],EBX */
    s3_instruction(c, 0x004c00fbu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c011a; }  /* 004c00fb JE 0x4c011a */
    s3_instruction(c, 0x004c00fdu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004c00fd LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c0100u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0101u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 004c0101 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0104u, 5u, 0xfff5e41ee8ull, 0x0ull);
    {   /* 004c0104 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0109u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c0109u);
    s3_instruction(c, 0x004c0109u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0109 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c010bu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c011a; }  /* 004c010b JGE 0x4c011a */
    s3_instruction(c, 0x004c010du, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c010d CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c0112u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c011a; }  /* 004c0112 JE 0x4c011a */
    s3_instruction(c, 0x004c0114u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0114 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0115u, 5u, 0x59fccae8ull, 0x0ull);
    {   /* 004c0115 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c011au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c011au);
L_004c011a: ;
    s3_instruction(c, 0x004c011au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c011a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c011du, 1u, 0x50ull, 0x0ull);
    {   /* 004c011d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c011eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c011e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c0122u, 5u, 0xfff427f6e8ull, 0x0ull);
    {   /* 004c0122 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0127u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c0127u);
    s3_instruction(c, 0x004c0127u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0127 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c0129u, 1u, 0x59ull, 0x0ull);
    {   /* 004c0129 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c012au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c0132; }  /* 004c012a JGE 0x4c0132 */
    s3_instruction(c, 0x004c012cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c012c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c012du, 5u, 0x59fcb2e8ull, 0x0ull);
    {   /* 004c012d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0132u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0132u);
L_004c0132: ;
    s3_instruction(c, 0x004c0132u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0132 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0135u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0141; }  /* 004c0135 JNE 0x4c0141 */
    s3_instruction(c, 0x004c0137u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0137 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c013cu, 5u, 0x59fca3e8ull, 0x0ull);
    {   /* 004c013c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0141u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0141u);
L_004c0141: ;
    s3_instruction(c, 0x004c0141u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0141 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0144u, 5u, 0xfff4b7d7e8ull, 0x0ull);
    {   /* 004c0144 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0149u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c0149u);
    s3_instruction(c, 0x004c0149u, 3u, 0xe84539ull, 0x0ull);
    {   /* 004c0149 CMP dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x004c014cu, 2u, 0x1a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004c0168; }  /* 004c014c JAE 0x4c0168 */
    s3_instruction(c, 0x004c014eu, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c014e CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0151u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c015d; }  /* 004c0151 JNE 0x4c015d */
    s3_instruction(c, 0x004c0153u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0153 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0158u, 5u, 0x59fc87e8ull, 0x0ull);
    {   /* 004c0158 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c015du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c015du);
L_004c015d: ;
    s3_instruction(c, 0x004c015du, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c015d MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0160u, 5u, 0xfff4b7bbe8ull, 0x0ull);
    {   /* 004c0160 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0165u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c0165u);
    s3_instruction(c, 0x004c0165u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c0165 MOV dword ptr [EBP + -0x18],EAX */
L_004c0168: ;
    s3_instruction(c, 0x004c0168u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0168 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c016bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0177; }  /* 004c016b JNE 0x4c0177 */
    s3_instruction(c, 0x004c016du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c016d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0172u, 5u, 0x59fc6de8ull, 0x0ull);
    {   /* 004c0172 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0177u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0177u);
L_004c0177: ;
    s3_instruction(c, 0x004c0177u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0177 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c017au, 5u, 0xfff4b7c8e8ull, 0x0ull);
    {   /* 004c017a CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c017fu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004c017fu);
    s3_instruction(c, 0x004c017fu, 3u, 0xec4539ull, 0x0ull);
    {   /* 004c017f CMP dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x004c0182u, 2u, 0x1a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004c019e; }  /* 004c0182 JAE 0x4c019e */
    s3_instruction(c, 0x004c0184u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0184 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0187u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0193; }  /* 004c0187 JNE 0x4c0193 */
    s3_instruction(c, 0x004c0189u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0189 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c018eu, 5u, 0x59fc51e8ull, 0x0ull);
    {   /* 004c018e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0193u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0193u);
L_004c0193: ;
    s3_instruction(c, 0x004c0193u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0193 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0196u, 5u, 0xfff4b7ace8ull, 0x0ull);
    {   /* 004c0196 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c019bu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004c019bu);
    s3_instruction(c, 0x004c019bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004c019b MOV dword ptr [EBP + -0x14],EAX */
L_004c019e: ;
    s3_instruction(c, 0x004c019eu, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 004c019e MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c01a1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c01a1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c01a5u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c01a5 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c01a7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c01af; }  /* 004c01a7 JE 0x4c01af */
    s3_instruction(c, 0x004c01a9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c01a9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c01abu, 1u, 0x50ull, 0x0ull);
    {   /* 004c01ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01acu, 3u, 0x851ffull, 0x0ull);
    {   /* 004c01ac CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c01afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c01afu);
L_004c01af: ;
    s3_instruction(c, 0x004c01afu, 3u, 0xf045ffull, 0x0ull);
    {   /* 004c01af INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x004c01b2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c01b2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c01b5u, 3u, 0xdc453bull, 0x0ull);
    {   /* 004c01b5 CMP EAX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffdcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c01b8u, 6u, 0xfffffeef8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004c00ad; }  /* 004c01b8 JL 0x4c00ad */
L_004c01be: ;
    s3_instruction(c, 0x004c01beu, 4u, 0x4184583ull, 0x0ull);
    {   /* 004c01be ADD dword ptr [EBP + 0x18],0x4 */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x004c01c2u, 3u, 0xe44dffull, 0x0ull);
    {   /* 004c01c2 DEC dword ptr [EBP + -0x1c] */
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
    s3_instruction(c, 0x004c01c5u, 6u, 0xfffffeb9850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c0084; }  /* 004c01c5 JNE 0x4c0084 */
    s3_instruction(c, 0x004c01cbu, 1u, 0x57ull, 0x0ull);
    {   /* 004c01cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01ccu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c01cc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01cfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c01cf MOV ECX,ESI */
    s3_instruction(c, 0x004c01d1u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004c01d1 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01d4u, 6u, 0x5a09e89ull, 0x0ull);
    wr32((c->r[6] + 0x5a0u), (uint32_t)(c->r[3]));  /* 004c01d4 MOV dword ptr [ESI + 0x5a0],EBX */
    s3_instruction(c, 0x004c01dau, 3u, 0x1475ffull, 0x0ull);
    {   /* 004c01da PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01ddu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004c01dd PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c01e0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e3u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c01e3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e6u, 5u, 0x1fa13e8ull, 0x0ull);
    {   /* 004c01e6 CALL 0x4dfbfe */
        c->r[4] -= 4; wr32(c->r[4], 0x4c01ebu);
        recomp_call(c, 0x4dfbfeu);
    }
    s3_verify_return(c, 0x004c01ebu);
    s3_instruction(c, 0x004c01ebu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c01eb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c01eeu, 3u, 0xbc658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffbcu);  /* 004c01ee LEA ESP,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004c01f1u, 1u, 0x5full, 0x0ull);
    {   /* 004c01f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c01f2u, 1u, 0x5eull, 0x0ull);
    {   /* 004c01f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c01f3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c01f3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c01fau, 1u, 0x5bull, 0x0ull);
    {   /* 004c01fa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c01fbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c01fb LEAVE */
    s3_instruction(c, 0x004c01fcu, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 004c01fc RET 0x18 */
}
void fn_004c006e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c006eu, 2u, 0x1ull, 0x0ull);
    {   /* 004c006e ADD dword ptr [EAX],EAX */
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
    s3_instruction(c, 0x004c0070u, 6u, 0x5d896c468d00ull, 0x0ull);
    {   /* 004c0070 ADD byte ptr [EBP + 0x5d896c46],CL */
        uint32_t ad_ = (c->r[5] + 0x5d896c46u);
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
    s3_instruction(c, 0x004c0076u, 5u, 0x89ec5d89e8ull, 0x0ull);
    recomp_unmodelled(c, 0x004c0076u);  /* 004c0076 CALL 0x8a385e04 */
    s3_instruction(c, 0x004c007bu, 1u, 0x45ull, 0x0ull);
    {   /* 004c007b INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c007cu, 2u, 0xc718ull, 0x0ull);
    {   /* 004c007c SBB BH,AL */
        uint32_t a_ = (uint8_t)(c->r[3] >> 8), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c007eu, 1u, 0x45ull, 0x0ull);
    {   /* 004c007e INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c007fu, 2u, 0x4e4ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, 0x4u, 1)) & 0xffu);  /* 004c007f IN AL,0x4 */
    s3_instruction(c, 0x004c0081u, 2u, 0x0ull, 0x0ull);
    {   /* 004c0081 ADD byte ptr [EAX],AL */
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
    s3_instruction(c, 0x004c0083u, 6u, 0x183918458b00ull, 0x0ull);
    {   /* 004c0083 ADD byte ptr [EBX + 0x18391845],CL */
        uint32_t ad_ = (c->r[3] + 0x18391845u);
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
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c01be; }  /* 004c00a7 JLE 0x4c01be */
L_004c00ad: ;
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
    s3_instruction(c, 0x004c00f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c00f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c00f5u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004c00f5 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004c00f8u, 3u, 0x1c5d89ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[3]));  /* 004c00f8 MOV dword ptr [EBP + 0x1c],EBX */
    s3_instruction(c, 0x004c00fbu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c011a; }  /* 004c00fb JE 0x4c011a */
    s3_instruction(c, 0x004c00fdu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004c00fd LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c0100u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0101u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 004c0101 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0104u, 5u, 0xfff5e41ee8ull, 0x0ull);
    {   /* 004c0104 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0109u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c0109u);
    s3_instruction(c, 0x004c0109u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0109 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c010bu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c011a; }  /* 004c010b JGE 0x4c011a */
    s3_instruction(c, 0x004c010du, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c010d CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c0112u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c011a; }  /* 004c0112 JE 0x4c011a */
    s3_instruction(c, 0x004c0114u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0114 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0115u, 5u, 0x59fccae8ull, 0x0ull);
    {   /* 004c0115 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c011au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c011au);
L_004c011a: ;
    s3_instruction(c, 0x004c011au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c011a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c011du, 1u, 0x50ull, 0x0ull);
    {   /* 004c011d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c011eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c011e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c0122u, 5u, 0xfff427f6e8ull, 0x0ull);
    {   /* 004c0122 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0127u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c0127u);
    s3_instruction(c, 0x004c0127u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0127 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c0129u, 1u, 0x59ull, 0x0ull);
    {   /* 004c0129 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c012au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c0132; }  /* 004c012a JGE 0x4c0132 */
    s3_instruction(c, 0x004c012cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c012c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c012du, 5u, 0x59fcb2e8ull, 0x0ull);
    {   /* 004c012d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0132u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0132u);
L_004c0132: ;
    s3_instruction(c, 0x004c0132u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0132 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0135u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0141; }  /* 004c0135 JNE 0x4c0141 */
    s3_instruction(c, 0x004c0137u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0137 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c013cu, 5u, 0x59fca3e8ull, 0x0ull);
    {   /* 004c013c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0141u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0141u);
L_004c0141: ;
    s3_instruction(c, 0x004c0141u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0141 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0144u, 5u, 0xfff4b7d7e8ull, 0x0ull);
    {   /* 004c0144 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0149u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c0149u);
    s3_instruction(c, 0x004c0149u, 3u, 0xe84539ull, 0x0ull);
    {   /* 004c0149 CMP dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x004c014cu, 2u, 0x1a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004c0168; }  /* 004c014c JAE 0x4c0168 */
    s3_instruction(c, 0x004c014eu, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c014e CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0151u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c015d; }  /* 004c0151 JNE 0x4c015d */
    s3_instruction(c, 0x004c0153u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0153 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0158u, 5u, 0x59fc87e8ull, 0x0ull);
    {   /* 004c0158 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c015du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c015du);
L_004c015d: ;
    s3_instruction(c, 0x004c015du, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c015d MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0160u, 5u, 0xfff4b7bbe8ull, 0x0ull);
    {   /* 004c0160 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0165u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c0165u);
    s3_instruction(c, 0x004c0165u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c0165 MOV dword ptr [EBP + -0x18],EAX */
L_004c0168: ;
    s3_instruction(c, 0x004c0168u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0168 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c016bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0177; }  /* 004c016b JNE 0x4c0177 */
    s3_instruction(c, 0x004c016du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c016d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0172u, 5u, 0x59fc6de8ull, 0x0ull);
    {   /* 004c0172 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0177u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0177u);
L_004c0177: ;
    s3_instruction(c, 0x004c0177u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0177 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c017au, 5u, 0xfff4b7c8e8ull, 0x0ull);
    {   /* 004c017a CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c017fu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004c017fu);
    s3_instruction(c, 0x004c017fu, 3u, 0xec4539ull, 0x0ull);
    {   /* 004c017f CMP dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x004c0182u, 2u, 0x1a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004c019e; }  /* 004c0182 JAE 0x4c019e */
    s3_instruction(c, 0x004c0184u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0184 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0187u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0193; }  /* 004c0187 JNE 0x4c0193 */
    s3_instruction(c, 0x004c0189u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0189 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c018eu, 5u, 0x59fc51e8ull, 0x0ull);
    {   /* 004c018e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0193u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0193u);
L_004c0193: ;
    s3_instruction(c, 0x004c0193u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0193 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0196u, 5u, 0xfff4b7ace8ull, 0x0ull);
    {   /* 004c0196 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c019bu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004c019bu);
    s3_instruction(c, 0x004c019bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004c019b MOV dword ptr [EBP + -0x14],EAX */
L_004c019e: ;
    s3_instruction(c, 0x004c019eu, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 004c019e MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c01a1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c01a1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c01a5u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c01a5 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c01a7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c01af; }  /* 004c01a7 JE 0x4c01af */
    s3_instruction(c, 0x004c01a9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c01a9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c01abu, 1u, 0x50ull, 0x0ull);
    {   /* 004c01ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01acu, 3u, 0x851ffull, 0x0ull);
    {   /* 004c01ac CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c01afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c01afu);
L_004c01af: ;
    s3_instruction(c, 0x004c01afu, 3u, 0xf045ffull, 0x0ull);
    {   /* 004c01af INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x004c01b2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c01b2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c01b5u, 3u, 0xdc453bull, 0x0ull);
    {   /* 004c01b5 CMP EAX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffdcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c01b8u, 6u, 0xfffffeef8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004c00ad; }  /* 004c01b8 JL 0x4c00ad */
L_004c01be: ;
    s3_instruction(c, 0x004c01beu, 4u, 0x4184583ull, 0x0ull);
    {   /* 004c01be ADD dword ptr [EBP + 0x18],0x4 */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x004c01c2u, 3u, 0xe44dffull, 0x0ull);
    {   /* 004c01c2 DEC dword ptr [EBP + -0x1c] */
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
    s3_instruction(c, 0x004c01c5u, 6u, 0xfffffeb9850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x4c01c5u; recomp_jump(c, 0x4c0084u); return; }  /* 004c01c5 JNE 0x4c0084 */
    s3_instruction(c, 0x004c01cbu, 1u, 0x57ull, 0x0ull);
    {   /* 004c01cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01ccu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c01cc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01cfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c01cf MOV ECX,ESI */
    s3_instruction(c, 0x004c01d1u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004c01d1 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01d4u, 6u, 0x5a09e89ull, 0x0ull);
    wr32((c->r[6] + 0x5a0u), (uint32_t)(c->r[3]));  /* 004c01d4 MOV dword ptr [ESI + 0x5a0],EBX */
    s3_instruction(c, 0x004c01dau, 3u, 0x1475ffull, 0x0ull);
    {   /* 004c01da PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01ddu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004c01dd PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c01e0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e3u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c01e3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e6u, 5u, 0x1fa13e8ull, 0x0ull);
    {   /* 004c01e6 CALL 0x4dfbfe */
        c->r[4] -= 4; wr32(c->r[4], 0x4c01ebu);
        recomp_call(c, 0x4dfbfeu);
    }
    s3_verify_return(c, 0x004c01ebu);
    s3_instruction(c, 0x004c01ebu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c01eb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c01eeu, 3u, 0xbc658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffbcu);  /* 004c01ee LEA ESP,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004c01f1u, 1u, 0x5full, 0x0ull);
    {   /* 004c01f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c01f2u, 1u, 0x5eull, 0x0ull);
    {   /* 004c01f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c01f3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c01f3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c01fau, 1u, 0x5bull, 0x0ull);
    {   /* 004c01fa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c01fbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c01fb LEAVE */
    s3_instruction(c, 0x004c01fcu, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 004c01fc RET 0x18 */
}
void fn_004c0078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c0078u, 1u, 0x5dull, 0x0ull);
    {   /* 004c0078 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004c0079u, 1u, 0xecull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, (uint16_t)c->r[2], 1)) & 0xffu);  /* 004c0079 IN AL,DX */
    s3_instruction(c, 0x004c007au, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 004c007a MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x004c007du, 7u, 0x4e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x4u));  /* 004c007d MOV dword ptr [EBP + -0x1c],0x4 */
L_004c0084: ;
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
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c01be; }  /* 004c00a7 JLE 0x4c01be */
L_004c00ad: ;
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
    s3_instruction(c, 0x004c00f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c00f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c00f5u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004c00f5 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004c00f8u, 3u, 0x1c5d89ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[3]));  /* 004c00f8 MOV dword ptr [EBP + 0x1c],EBX */
    s3_instruction(c, 0x004c00fbu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c011a; }  /* 004c00fb JE 0x4c011a */
    s3_instruction(c, 0x004c00fdu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004c00fd LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c0100u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0101u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 004c0101 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0104u, 5u, 0xfff5e41ee8ull, 0x0ull);
    {   /* 004c0104 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0109u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c0109u);
    s3_instruction(c, 0x004c0109u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0109 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c010bu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c011a; }  /* 004c010b JGE 0x4c011a */
    s3_instruction(c, 0x004c010du, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c010d CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c0112u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c011a; }  /* 004c0112 JE 0x4c011a */
    s3_instruction(c, 0x004c0114u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0114 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0115u, 5u, 0x59fccae8ull, 0x0ull);
    {   /* 004c0115 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c011au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c011au);
L_004c011a: ;
    s3_instruction(c, 0x004c011au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c011a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c011du, 1u, 0x50ull, 0x0ull);
    {   /* 004c011d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c011eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c011e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c0122u, 5u, 0xfff427f6e8ull, 0x0ull);
    {   /* 004c0122 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0127u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c0127u);
    s3_instruction(c, 0x004c0127u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0127 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c0129u, 1u, 0x59ull, 0x0ull);
    {   /* 004c0129 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c012au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c0132; }  /* 004c012a JGE 0x4c0132 */
    s3_instruction(c, 0x004c012cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c012c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c012du, 5u, 0x59fcb2e8ull, 0x0ull);
    {   /* 004c012d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0132u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0132u);
L_004c0132: ;
    s3_instruction(c, 0x004c0132u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0132 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0135u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0141; }  /* 004c0135 JNE 0x4c0141 */
    s3_instruction(c, 0x004c0137u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0137 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c013cu, 5u, 0x59fca3e8ull, 0x0ull);
    {   /* 004c013c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0141u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0141u);
L_004c0141: ;
    s3_instruction(c, 0x004c0141u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0141 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0144u, 5u, 0xfff4b7d7e8ull, 0x0ull);
    {   /* 004c0144 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0149u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c0149u);
    s3_instruction(c, 0x004c0149u, 3u, 0xe84539ull, 0x0ull);
    {   /* 004c0149 CMP dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x004c014cu, 2u, 0x1a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004c0168; }  /* 004c014c JAE 0x4c0168 */
    s3_instruction(c, 0x004c014eu, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c014e CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0151u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c015d; }  /* 004c0151 JNE 0x4c015d */
    s3_instruction(c, 0x004c0153u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0153 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0158u, 5u, 0x59fc87e8ull, 0x0ull);
    {   /* 004c0158 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c015du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c015du);
L_004c015d: ;
    s3_instruction(c, 0x004c015du, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c015d MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0160u, 5u, 0xfff4b7bbe8ull, 0x0ull);
    {   /* 004c0160 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0165u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c0165u);
    s3_instruction(c, 0x004c0165u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c0165 MOV dword ptr [EBP + -0x18],EAX */
L_004c0168: ;
    s3_instruction(c, 0x004c0168u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0168 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c016bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0177; }  /* 004c016b JNE 0x4c0177 */
    s3_instruction(c, 0x004c016du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c016d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0172u, 5u, 0x59fc6de8ull, 0x0ull);
    {   /* 004c0172 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0177u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0177u);
L_004c0177: ;
    s3_instruction(c, 0x004c0177u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0177 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c017au, 5u, 0xfff4b7c8e8ull, 0x0ull);
    {   /* 004c017a CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c017fu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004c017fu);
    s3_instruction(c, 0x004c017fu, 3u, 0xec4539ull, 0x0ull);
    {   /* 004c017f CMP dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x004c0182u, 2u, 0x1a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004c019e; }  /* 004c0182 JAE 0x4c019e */
    s3_instruction(c, 0x004c0184u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 004c0184 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x004c0187u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0193; }  /* 004c0187 JNE 0x4c0193 */
    s3_instruction(c, 0x004c0189u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0189 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c018eu, 5u, 0x59fc51e8ull, 0x0ull);
    {   /* 004c018e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0193u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0193u);
L_004c0193: ;
    s3_instruction(c, 0x004c0193u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 004c0193 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c0196u, 5u, 0xfff4b7ace8ull, 0x0ull);
    {   /* 004c0196 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c019bu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004c019bu);
    s3_instruction(c, 0x004c019bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004c019b MOV dword ptr [EBP + -0x14],EAX */
L_004c019e: ;
    s3_instruction(c, 0x004c019eu, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 004c019e MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c01a1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c01a1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c01a5u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c01a5 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c01a7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c01af; }  /* 004c01a7 JE 0x4c01af */
    s3_instruction(c, 0x004c01a9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c01a9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c01abu, 1u, 0x50ull, 0x0ull);
    {   /* 004c01ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01acu, 3u, 0x851ffull, 0x0ull);
    {   /* 004c01ac CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c01afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c01afu);
L_004c01af: ;
    s3_instruction(c, 0x004c01afu, 3u, 0xf045ffull, 0x0ull);
    {   /* 004c01af INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x004c01b2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c01b2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c01b5u, 3u, 0xdc453bull, 0x0ull);
    {   /* 004c01b5 CMP EAX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffdcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c01b8u, 6u, 0xfffffeef8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004c00ad; }  /* 004c01b8 JL 0x4c00ad */
L_004c01be: ;
    s3_instruction(c, 0x004c01beu, 4u, 0x4184583ull, 0x0ull);
    {   /* 004c01be ADD dword ptr [EBP + 0x18],0x4 */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x004c01c2u, 3u, 0xe44dffull, 0x0ull);
    {   /* 004c01c2 DEC dword ptr [EBP + -0x1c] */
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
    s3_instruction(c, 0x004c01c5u, 6u, 0xfffffeb9850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c0084; }  /* 004c01c5 JNE 0x4c0084 */
    s3_instruction(c, 0x004c01cbu, 1u, 0x57ull, 0x0ull);
    {   /* 004c01cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01ccu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c01cc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01cfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c01cf MOV ECX,ESI */
    s3_instruction(c, 0x004c01d1u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004c01d1 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01d4u, 6u, 0x5a09e89ull, 0x0ull);
    wr32((c->r[6] + 0x5a0u), (uint32_t)(c->r[3]));  /* 004c01d4 MOV dword ptr [ESI + 0x5a0],EBX */
    s3_instruction(c, 0x004c01dau, 3u, 0x1475ffull, 0x0ull);
    {   /* 004c01da PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01ddu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004c01dd PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c01e0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e3u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c01e3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c01e6u, 5u, 0x1fa13e8ull, 0x0ull);
    {   /* 004c01e6 CALL 0x4dfbfe */
        c->r[4] -= 4; wr32(c->r[4], 0x4c01ebu);
        recomp_call(c, 0x4dfbfeu);
    }
    s3_verify_return(c, 0x004c01ebu);
    s3_instruction(c, 0x004c01ebu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c01eb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c01eeu, 3u, 0xbc658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffbcu);  /* 004c01ee LEA ESP,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004c01f1u, 1u, 0x5full, 0x0ull);
    {   /* 004c01f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c01f2u, 1u, 0x5eull, 0x0ull);
    {   /* 004c01f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c01f3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c01f3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c01fau, 1u, 0x5bull, 0x0ull);
    {   /* 004c01fa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c01fbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c01fb LEAVE */
    s3_instruction(c, 0x004c01fcu, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 004c01fc RET 0x18 */
}
void fn_004c3796(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c3796u, 5u, 0xbed5e0b8ull, 0x0ull);
    c->r[0] = 0xbed5e0u;  /* 004c3796 MOV EAX,0xbed5e0 */
    s3_instruction(c, 0x004c379bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c379b RET */
}
void fn_004c379c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c379cu, 5u, 0xbed5e0b8ull, 0x0ull);
    c->r[0] = 0xbed5e0u;  /* 004c379c MOV EAX,0xbed5e0 */
    s3_instruction(c, 0x004c37a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c37a1 MOV ECX,EAX */
    s3_instruction(c, 0x004c37a3u, 2u, 0xc985ull, 0x0ull);
    {   /* 004c37a3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c37a5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c37b3; }  /* 004c37a5 JE 0x4c37b3 */
L_004c37a7: ;
    s3_instruction(c, 0x004c37a7u, 4u, 0x424443bull, 0x0ull);
    {   /* 004c37a7 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x004c37abu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c37b8; }  /* 004c37ab JE 0x4c37b8 */
    s3_instruction(c, 0x004c37adu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c37ad MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c37afu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c37af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c37b1u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c37a7; }  /* 004c37b1 JNE 0x4c37a7 */
L_004c37b3: ;
    s3_instruction(c, 0x004c37b3u, 2u, 0xc033ull, 0x0ull);
    {   /* 004c37b3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c37b5: ;
    s3_instruction(c, 0x004c37b5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c37b5 RET 0x4 */
L_004c37b8: ;
    s3_instruction(c, 0x004c37b8u, 2u, 0x16aull, 0x0ull);
    {   /* 004c37b8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c37bau, 1u, 0x58ull, 0x0ull);
    {   /* 004c37ba POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004c37bbu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004c37b5;  /* 004c37bb JMP 0x4c37b5 */
}
void fn_004c3f1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c3f1fu, 7u, 0x7d5959c085fff3ull, 0x0ull);
    {   /* 004c3f1f INC dword ptr [EBP + 0x7d5959c0] */
        uint32_t ad_ = (c->r[5] + 0x7d5959c0u);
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
    s3_instruction(c, 0x004c3f26u, 1u, 0x6ull, 0x0ull);
    {   /* 004c3f26 PUSH ES */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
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
    if (!c->eflags_zf) { c->eip = 0x4c3fe8u; recomp_jump(c, 0x4c3d9cu); return; }  /* 004c3fe8 JNE 0x4c3d9c */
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
void fn_004c4010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c4010u, 5u, 0x4247c83ull, 0x0ull);
    {   /* 004c4010 CMP dword ptr [ESP + 0x4],0x0 */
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
    s3_instruction(c, 0x004c4015u, 1u, 0x56ull, 0x0ull);
    {   /* 004c4015 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4016u, 1u, 0x57ull, 0x0ull);
    {   /* 004c4016 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4017u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c4017 MOV ESI,ECX */
    s3_instruction(c, 0x004c4019u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4020; }  /* 004c4019 JE 0x4c4020 */
    s3_instruction(c, 0x004c401bu, 3u, 0x247e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x24u));  /* 004c401b MOV EDI,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004c401eu, 2u, 0x3ebull, 0x0ull);
    goto L_004c4023;  /* 004c401e JMP 0x4c4023 */
L_004c4020: ;
    s3_instruction(c, 0x004c4020u, 2u, 0x16aull, 0x0ull);
    {   /* 004c4020 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4022u, 1u, 0x5full, 0x0ull);
    {   /* 004c4022 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_004c4023: ;
    s3_instruction(c, 0x004c4023u, 2u, 0xff85ull, 0x0ull);
    {   /* 004c4023 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c4025u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4057; }  /* 004c4025 JE 0x4c4057 */
    s3_instruction(c, 0x004c4027u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004c4027 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004c402au, 5u, 0x1c0f1e8ull, 0x0ull);
    {   /* 004c402a CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c402fu);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004c402fu);
    s3_instruction(c, 0x004c402fu, 5u, 0xc247c83ull, 0x0ull);
    {   /* 004c402f CMP dword ptr [ESP + 0xc],0x0 */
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
    s3_instruction(c, 0x004c4034u, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c4057; }  /* 004c4034 JNE 0x4c4057 */
    s3_instruction(c, 0x004c4036u, 3u, 0x4c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4cu));  /* 004c4036 MOV ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004c4039u, 2u, 0xc985ull, 0x0ull);
    {   /* 004c4039 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c403bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4042; }  /* 004c403b JE 0x4c4042 */
    s3_instruction(c, 0x004c403du, 3u, 0x4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x4u);  /* 004c403d LEA EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004c4040u, 2u, 0x2ebull, 0x0ull);
    goto L_004c4044;  /* 004c4040 JMP 0x4c4044 */
L_004c4042: ;
    s3_instruction(c, 0x004c4042u, 2u, 0xc033ull, 0x0ull);
    {   /* 004c4042 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c4044: ;
    s3_instruction(c, 0x004c4044u, 6u, 0xbec20c158bull, 0x0ull);
    c->r[2] = rd32(0xbec20cu);  /* 004c4044 MOV EDX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004c404au, 6u, 0x888239ull, 0x0ull);
    {   /* 004c404a CMP dword ptr [EDX + 0x88],EAX */
        uint32_t ad_ = (c->r[2] + 0x88u);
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
    s3_instruction(c, 0x004c4050u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4057; }  /* 004c4050 JE 0x4c4057 */
    s3_instruction(c, 0x004c4052u, 5u, 0x3291e8ull, 0x0ull);
    {   /* 004c4052 CALL 0x4c72e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4057u);
        recomp_call(c, 0x4c72e8u);
    }
    s3_verify_return(c, 0x004c4057u);
L_004c4057: ;
    s3_instruction(c, 0x004c4057u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004c4057 MOV EAX,EDI */
    s3_instruction(c, 0x004c4059u, 1u, 0x5full, 0x0ull);
    {   /* 004c4059 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c405au, 1u, 0x5eull, 0x0ull);
    {   /* 004c405a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c405bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c405b RET 0x4 */
}
void fn_004c405e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c405eu, 5u, 0x800b2444f6ull, 0x0ull);
    {   /* 004c405e TEST byte ptr [ESP + 0xb],0x80 */
        uint32_t r_ = (rd8((c->r[4] + 0xbu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c4063u, 1u, 0x56ull, 0x0ull);
    {   /* 004c4063 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4064u, 1u, 0x57ull, 0x0ull);
    {   /* 004c4064 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4065u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c4065 MOV ESI,ECX */
    s3_instruction(c, 0x004c4067u, 6u, 0x9c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004c4109; }  /* 004c4067 JNE 0x4c4109 */
    s3_instruction(c, 0x004c406du, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004c406d MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004c4071u, 3u, 0xde883ull, 0x0ull);
    {   /* 004c4071 SUB EAX,0xd */
        uint32_t a_ = c->r[0], b_ = 0xdu;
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
    s3_instruction(c, 0x004c4074u, 2u, 0x6d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c40e3; }  /* 004c4074 JE 0x4c40e3 */
    s3_instruction(c, 0x004c4076u, 3u, 0x19e883ull, 0x0ull);
    {   /* 004c4076 SUB EAX,0x19 */
        uint32_t a_ = c->r[0], b_ = 0x19u;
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
    s3_instruction(c, 0x004c4079u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4096; }  /* 004c4079 JE 0x4c4096 */
    s3_instruction(c, 0x004c407bu, 1u, 0x48ull, 0x0ull);
    {   /* 004c407b DEC EAX */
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
    s3_instruction(c, 0x004c407cu, 1u, 0x48ull, 0x0ull);
    {   /* 004c407c DEC EAX */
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
    s3_instruction(c, 0x004c407du, 6u, 0x86850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004c4109; }  /* 004c407d JNE 0x4c4109 */
    s3_instruction(c, 0x004c4083u, 3u, 0x3046ffull, 0x0ull);
    {   /* 004c4083 INC dword ptr [ESI + 0x30] */
        uint32_t ad_ = (c->r[6] + 0x30u);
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
    s3_instruction(c, 0x004c4086u, 3u, 0x34468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x34u));  /* 004c4086 MOV EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004c4089u, 3u, 0x304e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 004c4089 MOV ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x004c408cu, 1u, 0x48ull, 0x0ull);
    {   /* 004c408c DEC EAX */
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
    s3_instruction(c, 0x004c408du, 2u, 0xc83bull, 0x0ull);
    {   /* 004c408d CMP ECX,EAX */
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
    s3_instruction(c, 0x004c408fu, 2u, 0xe7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c409f; }  /* 004c408f JLE 0x4c409f */
    s3_instruction(c, 0x004c4091u, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 004c4091 MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x004c4094u, 2u, 0x9ebull, 0x0ull);
    goto L_004c409f;  /* 004c4094 JMP 0x4c409f */
L_004c4096: ;
    s3_instruction(c, 0x004c4096u, 3u, 0x304effull, 0x0ull);
    {   /* 004c4096 DEC dword ptr [ESI + 0x30] */
        uint32_t ad_ = (c->r[6] + 0x30u);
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
    s3_instruction(c, 0x004c4099u, 2u, 0x479ull, 0x0ull);
    if (!c->eflags_sf) { goto L_004c409f; }  /* 004c4099 JNS 0x4c409f */
    s3_instruction(c, 0x004c409bu, 4u, 0x306683ull, 0x0ull);
    {   /* 004c409b AND dword ptr [ESI + 0x30],0x0 */
        uint32_t ad_ = (c->r[6] + 0x30u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c409f: ;
    s3_instruction(c, 0x004c409fu, 3u, 0x4c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4cu));  /* 004c409f MOV EAX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004c40a2u, 3u, 0x5c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x5cu));  /* 004c40a2 MOV ECX,dword ptr [EAX + 0x5c] */
    s3_instruction(c, 0x004c40a5u, 2u, 0xc985ull, 0x0ull);
    {   /* 004c40a5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c40a7u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c40d9; }  /* 004c40a7 JE 0x4c40d9 */
    s3_instruction(c, 0x004c40a9u, 3u, 0x38798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x38u));  /* 004c40a9 MOV EDI,dword ptr [ECX + 0x38] */
    s3_instruction(c, 0x004c40acu, 3u, 0x30468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x30u));  /* 004c40ac MOV EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x004c40afu, 2u, 0xc73bull, 0x0ull);
    {   /* 004c40af CMP EAX,EDI */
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
    s3_instruction(c, 0x004c40b1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c40b9; }  /* 004c40b1 JGE 0x4c40b9 */
    s3_instruction(c, 0x004c40b3u, 1u, 0x50ull, 0x0ull);
    {   /* 004c40b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c40b4u, 5u, 0x13cd9e8ull, 0x0ull);
    {   /* 004c40b4 CALL 0x4d7d92 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c40b9u);
        recomp_call(c, 0x4d7d92u);
    }
    s3_verify_return(c, 0x004c40b9u);
L_004c40b9: ;
    s3_instruction(c, 0x004c40b9u, 3u, 0x4c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4cu));  /* 004c40b9 MOV ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004c40bcu, 6u, 0xa8918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xa8u));  /* 004c40bc MOV EDX,dword ptr [ECX + 0xa8] */
    s3_instruction(c, 0x004c40c2u, 3u, 0x30468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x30u));  /* 004c40c2 MOV EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x004c40c5u, 4u, 0xff3a7c8dull, 0x0ull);
    c->r[7] = (c->r[2] + c->r[7] + 0xffffffffu);  /* 004c40c5 LEA EDI,dword ptr [EDX + EDI*0x1 + -0x1] */
    s3_instruction(c, 0x004c40c9u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c40c9 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c40cbu, 2u, 0xc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c40d9; }  /* 004c40cb JLE 0x4c40d9 */
    s3_instruction(c, 0x004c40cdu, 3u, 0x5c498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x5cu));  /* 004c40cd MOV ECX,dword ptr [ECX + 0x5c] */
    s3_instruction(c, 0x004c40d0u, 2u, 0xc22bull, 0x0ull);
    {   /* 004c40d0 SUB EAX,EDX */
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
    s3_instruction(c, 0x004c40d2u, 1u, 0x40ull, 0x0ull);
    {   /* 004c40d2 INC EAX */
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
    s3_instruction(c, 0x004c40d3u, 1u, 0x50ull, 0x0ull);
    {   /* 004c40d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c40d4u, 5u, 0x13cb9e8ull, 0x0ull);
    {   /* 004c40d4 CALL 0x4d7d92 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c40d9u);
        recomp_call(c, 0x4d7d92u);
    }
    s3_verify_return(c, 0x004c40d9u);
L_004c40d9: ;
    s3_instruction(c, 0x004c40d9u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004c40d9 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004c40dcu, 5u, 0x1c03fe8ull, 0x0ull);
    {   /* 004c40dc CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c40e1u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004c40e1u);
    s3_instruction(c, 0x004c40e1u, 2u, 0x39ebull, 0x0ull);
    goto L_004c411c;  /* 004c40e1 JMP 0x4c411c */
L_004c40e3: ;
    s3_instruction(c, 0x004c40e3u, 3u, 0x4c7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4cu));  /* 004c40e3 MOV EDI,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004c40e6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004c40e6 MOV EAX,EDI */
    s3_instruction(c, 0x004c40e8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c40e8 NEG EAX */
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
    s3_instruction(c, 0x004c40eau, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 004c40ea LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004c40edu, 2u, 0xc01bull, 0x0ull);
    {   /* 004c40ed SBB EAX,EAX */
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
    s3_instruction(c, 0x004c40efu, 2u, 0xc123ull, 0x0ull);
    {   /* 004c40ef AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c40f1u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004c40f1 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004c40f7u, 1u, 0x50ull, 0x0ull);
    {   /* 004c40f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c40f8u, 5u, 0x51f167e8ull, 0x0ull);
    {   /* 004c40f8 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c40fdu);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x004c40fdu);
    s3_instruction(c, 0x004c40fdu, 3u, 0x3076ffull, 0x0ull);
    {   /* 004c40fd PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4100u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004c4100 MOV ECX,EDI */
    s3_instruction(c, 0x004c4102u, 5u, 0x3284e8ull, 0x0ull);
    {   /* 004c4102 CALL 0x4c738b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4107u);
        recomp_call(c, 0x4c738bu);
    }
    s3_verify_return(c, 0x004c4107u);
    s3_instruction(c, 0x004c4107u, 2u, 0x13ebull, 0x0ull);
    goto L_004c411c;  /* 004c4107 JMP 0x4c411c */
L_004c4109: ;
    s3_instruction(c, 0x004c4109u, 3u, 0x20768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x20u));  /* 004c4109 MOV ESI,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004c410cu, 4u, 0x102474ffull, 0x0ull);
    {   /* 004c410c PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4110u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004c4110 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c4113u, 4u, 0x102474ffull, 0x0ull);
    {   /* 004c4113 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4117u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004c4117 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c411au, 2u, 0x10ffull, 0x0ull);
    {   /* 004c411a CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x4c411cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c411cu);
L_004c411c: ;
    s3_instruction(c, 0x004c411cu, 1u, 0x5full, 0x0ull);
    {   /* 004c411c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c411du, 1u, 0x5eull, 0x0ull);
    {   /* 004c411d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    TAIL_FN(004c411e); return;
}
void fn_004c411e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c411eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004c411e RET 0x8 */
}
void fn_004c4121(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c4121u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004c4121 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004c4125u, 5u, 0x2022dull, 0x0ull);
    {   /* 004c4125 SUB EAX,0x202 */
        uint32_t a_ = c->r[0], b_ = 0x202u;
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
    s3_instruction(c, 0x004c412au, 1u, 0x56ull, 0x0ull);
    {   /* 004c412a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c412bu, 1u, 0x57ull, 0x0ull);
    {   /* 004c412b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c412cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c412c MOV ESI,ECX */
    s3_instruction(c, 0x004c412eu, 2u, 0x5a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c418a; }  /* 004c412e JE 0x4c418a */
    s3_instruction(c, 0x004c4130u, 3u, 0x3e883ull, 0x0ull);
    {   /* 004c4130 SUB EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x004c4133u, 6u, 0xaa850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(004c41e3); return; }  /* 004c4133 JNE 0x4c41e3 */
    s3_instruction(c, 0x004c4139u, 2u, 0xff33ull, 0x0ull);
    {   /* 004c4139 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c413bu, 3u, 0x387e39ull, 0x0ull);
    {   /* 004c413b CMP dword ptr [ESI + 0x38],EDI */
        uint32_t ad_ = (c->r[6] + 0x38u);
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
    s3_instruction(c, 0x004c413eu, 6u, 0x9f840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(004c41e3); return; }  /* 004c413e JE 0x4c41e3 */
    s3_instruction(c, 0x004c4144u, 4u, 0x1824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x18u));  /* 004c4144 MOV EAX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x004c4148u, 2u, 0x106aull, 0x0ull);
    {   /* 004c4148 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c414au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004c414a CDQ */
    s3_instruction(c, 0x004c414bu, 1u, 0x59ull, 0x0ull);
    {   /* 004c414b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c414cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4c414cu);  /* 004c414c IDIV ECX */
    s3_instruction(c, 0x004c414eu, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 004c414e MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x004c4151u, 3u, 0x344e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x34u));  /* 004c4151 MOV ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004c4154u, 1u, 0x49ull, 0x0ull);
    {   /* 004c4154 DEC ECX */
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
    s3_instruction(c, 0x004c4155u, 2u, 0xc13bull, 0x0ull);
    {   /* 004c4155 CMP EAX,ECX */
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
    s3_instruction(c, 0x004c4157u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c415c; }  /* 004c4157 JLE 0x4c415c */
    s3_instruction(c, 0x004c4159u, 3u, 0x304e89ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[1]));  /* 004c4159 MOV dword ptr [ESI + 0x30],ECX */
L_004c415c: ;
    s3_instruction(c, 0x004c415cu, 3u, 0x307e39ull, 0x0ull);
    {   /* 004c415c CMP dword ptr [ESI + 0x30],EDI */
        uint32_t ad_ = (c->r[6] + 0x30u);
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
    s3_instruction(c, 0x004c415fu, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4164; }  /* 004c415f JGE 0x4c4164 */
    s3_instruction(c, 0x004c4161u, 3u, 0x307e89ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[7]));  /* 004c4161 MOV dword ptr [ESI + 0x30],EDI */
L_004c4164: ;
    s3_instruction(c, 0x004c4164u, 3u, 0x4c7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4cu));  /* 004c4164 MOV EDI,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004c4167u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004c4167 MOV EAX,EDI */
    s3_instruction(c, 0x004c4169u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c4169 NEG EAX */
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
    s3_instruction(c, 0x004c416bu, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 004c416b LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004c416eu, 2u, 0xc01bull, 0x0ull);
    {   /* 004c416e SBB EAX,EAX */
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
    s3_instruction(c, 0x004c4170u, 2u, 0xc123ull, 0x0ull);
    {   /* 004c4170 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c4172u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004c4172 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004c4178u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4178 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4179u, 5u, 0x51f0e6e8ull, 0x0ull);
    {   /* 004c4179 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c417eu);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x004c417eu);
    s3_instruction(c, 0x004c417eu, 3u, 0x3076ffull, 0x0ull);
    {   /* 004c417e PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4181u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004c4181 MOV ECX,EDI */
    s3_instruction(c, 0x004c4183u, 5u, 0x3238e8ull, 0x0ull);
    {   /* 004c4183 CALL 0x4c73c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4188u);
        CALL_FN(004c73c0);
    }
    s3_verify_return(c, 0x004c4188u);
    s3_instruction(c, 0x004c4188u, 2u, 0x59ebull, 0x0ull);
    TAIL_FN(004c41e3); return;  /* 004c4188 JMP 0x4c41e3 */
L_004c418a: ;
    s3_instruction(c, 0x004c418au, 4u, 0x1824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x18u));  /* 004c418a MOV EAX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x004c418eu, 2u, 0x106aull, 0x0ull);
    {   /* 004c418e PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4190u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004c4190 CDQ */
    s3_instruction(c, 0x004c4191u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4191 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4192u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4c4192u);  /* 004c4192 IDIV ECX */
    s3_instruction(c, 0x004c4194u, 2u, 0xff33ull, 0x0ull);
    {   /* 004c4194 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c4196u, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 004c4196 MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x004c4199u, 3u, 0x4c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4cu));  /* 004c4199 MOV ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004c419cu, 3u, 0x5c498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x5cu));  /* 004c419c MOV ECX,dword ptr [ECX + 0x5c] */
    s3_instruction(c, 0x004c419fu, 2u, 0xcf3bull, 0x0ull);
    {   /* 004c419f CMP ECX,EDI */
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
    s3_instruction(c, 0x004c41a1u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c41ab; }  /* 004c41a1 JE 0x4c41ab */
    s3_instruction(c, 0x004c41a3u, 3u, 0x38498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x38u));  /* 004c41a3 MOV ECX,dword ptr [ECX + 0x38] */
    s3_instruction(c, 0x004c41a6u, 2u, 0xc803ull, 0x0ull);
    {   /* 004c41a6 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x004c41a8u, 3u, 0x304e89ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[1]));  /* 004c41a8 MOV dword ptr [ESI + 0x30],ECX */
L_004c41ab: ;
    s3_instruction(c, 0x004c41abu, 3u, 0x34468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x34u));  /* 004c41ab MOV EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004c41aeu, 1u, 0x48ull, 0x0ull);
    {   /* 004c41ae DEC EAX */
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
    s3_instruction(c, 0x004c41afu, 3u, 0x304639ull, 0x0ull);
    {   /* 004c41af CMP dword ptr [ESI + 0x30],EAX */
        uint32_t ad_ = (c->r[6] + 0x30u);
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
    s3_instruction(c, 0x004c41b2u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c41b7; }  /* 004c41b2 JLE 0x4c41b7 */
    s3_instruction(c, 0x004c41b4u, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 004c41b4 MOV dword ptr [ESI + 0x30],EAX */
L_004c41b7: ;
    s3_instruction(c, 0x004c41b7u, 3u, 0x307e39ull, 0x0ull);
    {   /* 004c41b7 CMP dword ptr [ESI + 0x30],EDI */
        uint32_t ad_ = (c->r[6] + 0x30u);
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
    s3_instruction(c, 0x004c41bau, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c41bf; }  /* 004c41ba JGE 0x4c41bf */
    s3_instruction(c, 0x004c41bcu, 3u, 0x307e89ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[7]));  /* 004c41bc MOV dword ptr [ESI + 0x30],EDI */
L_004c41bf: ;
    s3_instruction(c, 0x004c41bfu, 3u, 0x4c7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4cu));  /* 004c41bf MOV EDI,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004c41c2u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004c41c2 MOV EAX,EDI */
    s3_instruction(c, 0x004c41c4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c41c4 NEG EAX */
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
    s3_instruction(c, 0x004c41c6u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 004c41c6 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004c41c9u, 2u, 0xc01bull, 0x0ull);
    {   /* 004c41c9 SBB EAX,EAX */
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
    s3_instruction(c, 0x004c41cbu, 2u, 0xc123ull, 0x0ull);
    {   /* 004c41cb AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c41cdu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004c41cd MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004c41d3u, 1u, 0x50ull, 0x0ull);
    {   /* 004c41d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c41d4u, 5u, 0x51f08be8ull, 0x0ull);
    {   /* 004c41d4 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c41d9u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x004c41d9u);
    s3_instruction(c, 0x004c41d9u, 3u, 0x3076ffull, 0x0ull);
    {   /* 004c41d9 PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c41dcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004c41dc MOV ECX,EDI */
    TAIL_FN(004c41de); return;
}
static void body_004c41de(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4c41e3u: goto L_004c41e3;
    default: break;
    }
    s3_instruction(c, 0x004c41deu, 5u, 0x31a8e8ull, 0x0ull);
    {   /* 004c41de CALL 0x4c738b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c41e3u);
        recomp_call(c, 0x4c738bu);
    }
    s3_verify_return(c, 0x004c41e3u);
L_004c41e3: ;
    s3_instruction(c, 0x004c41e3u, 1u, 0x5full, 0x0ull);
    {   /* 004c41e3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c41e4u, 1u, 0x5eull, 0x0ull);
    {   /* 004c41e4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c41e5u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004c41e5 RET 0x10 */
}
void fn_004c41de(X86 *RECOMP_CTX c) { body_004c41de(c, 0u); }
void fn_004c41e3(X86 *RECOMP_CTX c) { body_004c41de(c, 0x4c41e3u); }
void fn_004c41e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c41e8u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 004c41e8 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004c41ecu, 1u, 0x56ull, 0x0ull);
    {   /* 004c41ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c41edu, 2u, 0x106aull, 0x0ull);
    {   /* 004c41ed PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c41efu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004c41ef CDQ */
    s3_instruction(c, 0x004c41f0u, 1u, 0x5eull, 0x0ull);
    {   /* 004c41f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c41f1u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x4c41f1u);  /* 004c41f1 IDIV ESI */
    s3_instruction(c, 0x004c41f3u, 1u, 0x5eull, 0x0ull);
    {   /* 004c41f3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c41f4u, 3u, 0x304189ull, 0x0ull);
    wr32((c->r[1] + 0x30u), (uint32_t)(c->r[0]));  /* 004c41f4 MOV dword ptr [ECX + 0x30],EAX */
    s3_instruction(c, 0x004c41f7u, 3u, 0x4c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4cu));  /* 004c41f7 MOV EDX,dword ptr [ECX + 0x4c] */
    s3_instruction(c, 0x004c41fau, 3u, 0x5c528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x5cu));  /* 004c41fa MOV EDX,dword ptr [EDX + 0x5c] */
    s3_instruction(c, 0x004c41fdu, 2u, 0xd285ull, 0x0ull);
    {   /* 004c41fd TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c41ffu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4209; }  /* 004c41ff JE 0x4c4209 */
    s3_instruction(c, 0x004c4201u, 3u, 0x38528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x38u));  /* 004c4201 MOV EDX,dword ptr [EDX + 0x38] */
    s3_instruction(c, 0x004c4204u, 2u, 0xd003ull, 0x0ull);
    {   /* 004c4204 ADD EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x004c4206u, 3u, 0x305189ull, 0x0ull);
    wr32((c->r[1] + 0x30u), (uint32_t)(c->r[2]));  /* 004c4206 MOV dword ptr [ECX + 0x30],EDX */
L_004c4209: ;
    s3_instruction(c, 0x004c4209u, 3u, 0x34418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x34u));  /* 004c4209 MOV EAX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x004c420cu, 1u, 0x48ull, 0x0ull);
    {   /* 004c420c DEC EAX */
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
    s3_instruction(c, 0x004c420du, 3u, 0x304139ull, 0x0ull);
    {   /* 004c420d CMP dword ptr [ECX + 0x30],EAX */
        uint32_t ad_ = (c->r[1] + 0x30u);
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
    s3_instruction(c, 0x004c4210u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c4215; }  /* 004c4210 JLE 0x4c4215 */
    s3_instruction(c, 0x004c4212u, 3u, 0x304189ull, 0x0ull);
    wr32((c->r[1] + 0x30u), (uint32_t)(c->r[0]));  /* 004c4212 MOV dword ptr [ECX + 0x30],EAX */
L_004c4215: ;
    s3_instruction(c, 0x004c4215u, 4u, 0x307983ull, 0x0ull);
    {   /* 004c4215 CMP dword ptr [ECX + 0x30],0x0 */
        uint32_t ad_ = (c->r[1] + 0x30u);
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
    s3_instruction(c, 0x004c4219u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c421f; }  /* 004c4219 JGE 0x4c421f */
    s3_instruction(c, 0x004c421bu, 4u, 0x306183ull, 0x0ull);
    {   /* 004c421b AND dword ptr [ECX + 0x30],0x0 */
        uint32_t ad_ = (c->r[1] + 0x30u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c421f: ;
    s3_instruction(c, 0x004c421fu, 3u, 0xfcc183ull, 0x0ull);
    {   /* 004c421f ADD ECX,-0x4 */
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
    s3_instruction(c, 0x004c4222u, 5u, 0x1bef9e8ull, 0x0ull);
    {   /* 004c4222 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4227u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004c4227u);
    s3_instruction(c, 0x004c4227u, 2u, 0x16aull, 0x0ull);
    {   /* 004c4227 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4229u, 1u, 0x58ull, 0x0ull);
    {   /* 004c4229 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004c422au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004c422a RET 0x8 */
}
void fn_004c422d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c422du, 3u, 0x4c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4cu));  /* 004c422d MOV EAX,dword ptr [ECX + 0x4c] */
    s3_instruction(c, 0x004c4230u, 3u, 0x5c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x5cu));  /* 004c4230 MOV ECX,dword ptr [EAX + 0x5c] */
    s3_instruction(c, 0x004c4233u, 2u, 0xc985ull, 0x0ull);
    {   /* 004c4233 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c4235u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4244; }  /* 004c4235 JE 0x4c4244 */
    s3_instruction(c, 0x004c4237u, 3u, 0x38418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x38u));  /* 004c4237 MOV EAX,dword ptr [ECX + 0x38] */
    s3_instruction(c, 0x004c423au, 4u, 0xc244403ull, 0x0ull);
    {   /* 004c423a ADD EAX,dword ptr [ESP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0xcu));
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
    s3_instruction(c, 0x004c423eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c423e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c423fu, 5u, 0x13b4ee8ull, 0x0ull);
    {   /* 004c423f CALL 0x4d7d92 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4244u);
        recomp_call(c, 0x4d7d92u);
    }
    s3_verify_return(c, 0x004c4244u);
L_004c4244: ;
    s3_instruction(c, 0x004c4244u, 2u, 0xc033ull, 0x0ull);
    {   /* 004c4244 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c4246u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004c4246 RET 0xc */
}
void fn_004c4327(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c4327u, 5u, 0xbed5dcb8ull, 0x0ull);
    c->r[0] = 0xbed5dcu;  /* 004c4327 MOV EAX,0xbed5dc */
    s3_instruction(c, 0x004c432cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c432c RET */
}
void fn_004c432d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c432du, 5u, 0xbed5dcb8ull, 0x0ull);
    c->r[0] = 0xbed5dcu;  /* 004c432d MOV EAX,0xbed5dc */
    s3_instruction(c, 0x004c4332u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4332 MOV ECX,EAX */
    s3_instruction(c, 0x004c4334u, 2u, 0xc985ull, 0x0ull);
    {   /* 004c4334 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c4336u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4344; }  /* 004c4336 JE 0x4c4344 */
L_004c4338: ;
    s3_instruction(c, 0x004c4338u, 4u, 0x424443bull, 0x0ull);
    {   /* 004c4338 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x004c433cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4349; }  /* 004c433c JE 0x4c4349 */
    s3_instruction(c, 0x004c433eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c433e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c4340u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c4340 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c4342u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c4338; }  /* 004c4342 JNE 0x4c4338 */
L_004c4344: ;
    s3_instruction(c, 0x004c4344u, 2u, 0xc033ull, 0x0ull);
    {   /* 004c4344 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c4346: ;
    s3_instruction(c, 0x004c4346u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c4346 RET 0x4 */
L_004c4349: ;
    s3_instruction(c, 0x004c4349u, 2u, 0x16aull, 0x0ull);
    {   /* 004c4349 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c434bu, 1u, 0x58ull, 0x0ull);
    {   /* 004c434b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004c434cu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004c4346;  /* 004c434c JMP 0x4c4346 */
}
void fn_004c5fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c5fb4u, 5u, 0x132fe9ull, 0x0ull);
    c->eip = 0x4c5fb4u; recomp_jump(c, 0x4c72e8u); return;  /* 004c5fb4 JMP 0x4c72e8 */
}
void fn_004c6fda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c6fdau, 8u, 0x20104247c81ull, 0x0ull);
    {   /* 004c6fda CMP dword ptr [ESP + 0x4],0x201 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x004c6fe2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6fee; }  /* 004c6fe2 JE 0x4c6fee */
    s3_instruction(c, 0x004c6fe4u, 8u, 0x20304247c81ull, 0x0ull);
    {   /* 004c6fe4 CMP dword ptr [ESP + 0x4],0x203 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x203u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6fecu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c6ff6; }  /* 004c6fec JNE 0x4c6ff6 */
L_004c6fee: ;
    s3_instruction(c, 0x004c6feeu, 3u, 0xfcc183ull, 0x0ull);
    {   /* 004c6fee ADD ECX,-0x4 */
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
    s3_instruction(c, 0x004c6ff1u, 5u, 0x39e8ull, 0x0ull);
    {   /* 004c6ff1 CALL 0x4c702f */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6ff6u);
        CALL_FN(004c702f);
    }
    s3_verify_return(c, 0x004c6ff6u);
L_004c6ff6: ;
    s3_instruction(c, 0x004c6ff6u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004c6ff6 RET 0x10 */
}
void fn_004c6ff9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c6ff9u, 1u, 0x56ull, 0x0ull);
    {   /* 004c6ff9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6ffau, 4u, 0x82474ffull, 0x0ull);
    {   /* 004c6ffa PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6ffeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c6ffe MOV ESI,ECX */
    s3_instruction(c, 0x004c7000u, 5u, 0x18eaae8ull, 0x0ull);
    {   /* 004c7000 CALL 0x4dfeaf */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7005u);
        recomp_call(c, 0x4dfeafu);
    }
    s3_verify_return(c, 0x004c7005u);
    s3_instruction(c, 0x004c7005u, 5u, 0x8247c83ull, 0x0ull);
    {   /* 004c7005 CMP dword ptr [ESP + 0x8],0x0 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x004c700au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c7019; }  /* 004c700a JE 0x4c7019 */
    s3_instruction(c, 0x004c700cu, 2u, 0x36aull, 0x0ull);
    {   /* 004c700c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c700eu, 1u, 0x58ull, 0x0ull);
    {   /* 004c700e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004c700fu, 3u, 0x604639ull, 0x0ull);
    {   /* 004c700f CMP dword ptr [ESI + 0x60],EAX */
        uint32_t ad_ = (c->r[6] + 0x60u);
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
    s3_instruction(c, 0x004c7012u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c7023; }  /* 004c7012 JE 0x4c7023 */
    s3_instruction(c, 0x004c7014u, 3u, 0x604689ull, 0x0ull);
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[0]));  /* 004c7014 MOV dword ptr [ESI + 0x60],EAX */
    s3_instruction(c, 0x004c7017u, 2u, 0xaebull, 0x0ull);
    goto L_004c7023;  /* 004c7017 JMP 0x4c7023 */
L_004c7019: ;
    s3_instruction(c, 0x004c7019u, 4u, 0x3607e83ull, 0x0ull);
    {   /* 004c7019 CMP dword ptr [ESI + 0x60],0x3 */
        uint32_t ad_ = (c->r[6] + 0x60u);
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
    s3_instruction(c, 0x004c701du, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c7023; }  /* 004c701d JNE 0x4c7023 */
    s3_instruction(c, 0x004c701fu, 4u, 0x606683ull, 0x0ull);
    {   /* 004c701f AND dword ptr [ESI + 0x60],0x0 */
        uint32_t ad_ = (c->r[6] + 0x60u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c7023: ;
    s3_instruction(c, 0x004c7023u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004c7023 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004c7026u, 5u, 0x190f5e8ull, 0x0ull);
    {   /* 004c7026 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c702bu);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004c702bu);
    s3_instruction(c, 0x004c702bu, 1u, 0x5eull, 0x0ull);
    {   /* 004c702b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c702cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c702c RET 0x4 */
}
void fn_004c702f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c702fu, 5u, 0xbe7b38a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7b38u);  /* 004c702f MOV EAX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x004c7034u, 3u, 0x18408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 004c7034 MOV EAX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x004c7037u, 1u, 0x56ull, 0x0ull);
    {   /* 004c7037 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7038u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c7038 MOV ESI,ECX */
    s3_instruction(c, 0x004c703au, 3u, 0x704689ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[0]));  /* 004c703a MOV dword ptr [ESI + 0x70],EAX */
    s3_instruction(c, 0x004c703du, 7u, 0x16446c7ull, 0x0ull);
    wr32((c->r[6] + 0x64u), (uint32_t)(0x1u));  /* 004c703d MOV dword ptr [ESI + 0x64],0x1 */
    s3_instruction(c, 0x004c7044u, 5u, 0x190d7e8ull, 0x0ull);
    {   /* 004c7044 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7049u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004c7049u);
    s3_instruction(c, 0x004c7049u, 4u, 0x4c7e83ull, 0x0ull);
    {   /* 004c7049 CMP dword ptr [ESI + 0x4c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4cu);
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
    s3_instruction(c, 0x004c704du, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c7058; }  /* 004c704d JNE 0x4c7058 */
    s3_instruction(c, 0x004c704fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c704f MOV ECX,ESI */
    s3_instruction(c, 0x004c7051u, 5u, 0x12e8ull, 0x0ull);
    {   /* 004c7051 CALL 0x4c7068 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7056u);
        recomp_call(c, 0x4c7068u);
    }
    s3_verify_return(c, 0x004c7056u);
    s3_instruction(c, 0x004c7056u, 1u, 0x5eull, 0x0ull);
    {   /* 004c7056 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c7057u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c7057 RET */
L_004c7058: ;
    s3_instruction(c, 0x004c7058u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c7058 MOV ECX,ESI */
    s3_instruction(c, 0x004c705au, 7u, 0x46446c7ull, 0x0ull);
    wr32((c->r[6] + 0x64u), (uint32_t)(0x4u));  /* 004c705a MOV dword ptr [ESI + 0x64],0x4 */
    s3_instruction(c, 0x004c7061u, 5u, 0x282e8ull, 0x0ull);
    {   /* 004c7061 CALL 0x4c72e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7066u);
        recomp_call(c, 0x4c72e8u);
    }
    s3_verify_return(c, 0x004c7066u);
    s3_instruction(c, 0x004c7066u, 1u, 0x5eull, 0x0ull);
    {   /* 004c7066 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c7067u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c7067 RET */
}
void fn_004c7321(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c7321u, 5u, 0x4247c83ull, 0x0ull);
    {   /* 004c7321 CMP dword ptr [ESP + 0x4],0x0 */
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
    s3_instruction(c, 0x004c7326u, 1u, 0x56ull, 0x0ull);
    {   /* 004c7326 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7327u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c732e; }  /* 004c7327 JE 0x4c732e */
    s3_instruction(c, 0x004c7329u, 3u, 0x24718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x24u));  /* 004c7329 MOV ESI,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x004c732cu, 2u, 0x3ebull, 0x0ull);
    goto L_004c7331;  /* 004c732c JMP 0x4c7331 */
L_004c732e: ;
    s3_instruction(c, 0x004c732eu, 2u, 0x16aull, 0x0ull);
    {   /* 004c732e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7330u, 1u, 0x5eull, 0x0ull);
    {   /* 004c7330 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_004c7331: ;
    s3_instruction(c, 0x004c7331u, 2u, 0xf685ull, 0x0ull);
    {   /* 004c7331 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7333u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c733d; }  /* 004c7333 JE 0x4c733d */
    s3_instruction(c, 0x004c7335u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 004c7335 ADD ECX,-0x4 */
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
    s3_instruction(c, 0x004c7338u, 5u, 0x18de3e8ull, 0x0ull);
    {   /* 004c7338 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c733du);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004c733du);
L_004c733d: ;
    s3_instruction(c, 0x004c733du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004c733d MOV EAX,ESI */
    s3_instruction(c, 0x004c733fu, 1u, 0x5eull, 0x0ull);
    {   /* 004c733f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c7340u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c7340 RET 0x4 */
}
void fn_004c7343(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c7343u, 5u, 0x800b2444f6ull, 0x0ull);
    {   /* 004c7343 TEST byte ptr [ESP + 0xb],0x80 */
        uint32_t r_ = (rd8((c->r[4] + 0xbu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7348u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 004c7348 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004c734cu, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c7367; }  /* 004c734c JNE 0x4c7367 */
    s3_instruction(c, 0x004c734eu, 3u, 0x25fa83ull, 0x0ull);
    {   /* 004c734e CMP EDX,0x25 */
        uint32_t a_ = c->r[2], b_ = 0x25u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7351u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c735d; }  /* 004c7351 JE 0x4c735d */
    s3_instruction(c, 0x004c7353u, 3u, 0x27fa83ull, 0x0ull);
    {   /* 004c7353 CMP EDX,0x27 */
        uint32_t a_ = c->r[2], b_ = 0x27u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7356u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c735d; }  /* 004c7356 JE 0x4c735d */
    s3_instruction(c, 0x004c7358u, 3u, 0x28fa83ull, 0x0ull);
    {   /* 004c7358 CMP EDX,0x28 */
        uint32_t a_ = c->r[2], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c735bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c7367; }  /* 004c735b JNE 0x4c7367 */
L_004c735d: ;
    s3_instruction(c, 0x004c735du, 3u, 0xfcc183ull, 0x0ull);
    {   /* 004c735d ADD ECX,-0x4 */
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
    s3_instruction(c, 0x004c7360u, 5u, 0xfffffccae8ull, 0x0ull);
    {   /* 004c7360 CALL 0x4c702f */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7365u);
        CALL_FN(004c702f);
    }
    s3_verify_return(c, 0x004c7365u);
    s3_instruction(c, 0x004c7365u, 2u, 0xfebull, 0x0ull);
    goto L_004c7376;  /* 004c7365 JMP 0x4c7376 */
L_004c7367: ;
    s3_instruction(c, 0x004c7367u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 004c7367 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x004c736au, 4u, 0x82474ffull, 0x0ull);
    {   /* 004c736a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c736eu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 004c736e LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004c7371u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004c7371 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004c7373u, 1u, 0x52ull, 0x0ull);
    {   /* 004c7373 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7374u, 2u, 0x10ffull, 0x0ull);
    {   /* 004c7374 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x4c7376u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c7376u);
L_004c7376: ;
    s3_instruction(c, 0x004c7376u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004c7376 RET 0x8 */
}
void fn_004c73c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c73c0u, 1u, 0x56ull, 0x0ull);
    {   /* 004c73c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c73c1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c73c1 MOV ESI,ECX */
    s3_instruction(c, 0x004c73c3u, 4u, 0x686683ull, 0x0ull);
    {   /* 004c73c3 AND dword ptr [ESI + 0x68],0x0 */
        uint32_t ad_ = (c->r[6] + 0x68u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c73c7u, 1u, 0x57ull, 0x0ull);
    {   /* 004c73c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c73c8u, 5u, 0xffffff1be8ull, 0x0ull);
    {   /* 004c73c8 CALL 0x4c72e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c73cdu);
        recomp_call(c, 0x4c72e8u);
    }
    s3_verify_return(c, 0x004c73cdu);
    s3_instruction(c, 0x004c73cdu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 004c73cd PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c73d1u, 3u, 0x347e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x34u);  /* 004c73d1 LEA EDI,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004c73d4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004c73d4 MOV ECX,EDI */
    s3_instruction(c, 0x004c73d6u, 5u, 0x504e8ull, 0x0ull);
    {   /* 004c73d6 CALL 0x4c78df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c73dbu);
        recomp_call(c, 0x4c78dfu);
    }
    s3_verify_return(c, 0x004c73dbu);
    s3_instruction(c, 0x004c73dbu, 1u, 0x50ull, 0x0ull);
    {   /* 004c73db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c73dcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004c73dc MOV ECX,EDI */
    s3_instruction(c, 0x004c73deu, 5u, 0x3b0e8ull, 0x0ull);
    {   /* 004c73de CALL 0x4c7793 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c73e3u);
        recomp_call(c, 0x4c7793u);
    }
    s3_verify_return(c, 0x004c73e3u);
    s3_instruction(c, 0x004c73e3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c73e3 MOV ECX,ESI */
    s3_instruction(c, 0x004c73e5u, 5u, 0xfffffc7ee8ull, 0x0ull);
    {   /* 004c73e5 CALL 0x4c7068 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c73eau);
        recomp_call(c, 0x4c7068u);
    }
    s3_verify_return(c, 0x004c73eau);
    s3_instruction(c, 0x004c73eau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c73ea MOV ECX,ESI */
    s3_instruction(c, 0x004c73ecu, 5u, 0x18d2fe8ull, 0x0ull);
    {   /* 004c73ec CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c73f1u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004c73f1u);
    s3_instruction(c, 0x004c73f1u, 1u, 0x5full, 0x0ull);
    {   /* 004c73f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c73f2u, 1u, 0x5eull, 0x0ull);
    {   /* 004c73f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c73f3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c73f3 RET 0x4 */
}
void fn_004c8c07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c8c07u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004c8c07 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c8c0cu, 1u, 0x56ull, 0x0ull);
    {   /* 004c8c0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8c0du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c8c0d MOV ESI,ECX */
    s3_instruction(c, 0x004c8c0fu, 6u, 0xaf2b4806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2b48u));  /* 004c8c0f MOV dword ptr [ESI],0xaf2b48 */
    s3_instruction(c, 0x004c8c15u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c8c23; }  /* 004c8c15 JE 0x4c8c23 */
    s3_instruction(c, 0x004c8c17u, 6u, 0xbf699c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf699cu);  /* 004c8c17 MOV ECX,dword ptr [0xbf699c] */
    s3_instruction(c, 0x004c8c1du, 1u, 0x56ull, 0x0ull);
    {   /* 004c8c1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8c1eu, 5u, 0xffffff8be8ull, 0x0ull);
    {   /* 004c8c1e CALL 0x4c8bae */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8c23u);
        recomp_call(c, 0x4c8baeu);
    }
    s3_verify_return(c, 0x004c8c23u);
L_004c8c23: ;
    s3_instruction(c, 0x004c8c23u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004c8c23 MOV EAX,ESI */
    s3_instruction(c, 0x004c8c25u, 1u, 0x5eull, 0x0ull);
    {   /* 004c8c25 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c8c26u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c8c26 RET 0x4 */
}
void fn_004c8ce6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c8ce6u, 3u, 0xce983ull, 0x0ull);
    {   /* 004c8ce6 SUB ECX,0xc */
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
    s3_instruction(c, 0x004c8ce9u, 5u, 0xffffff3be9ull, 0x0ull);
    c->eip = 0x4c8ce9u; recomp_jump(c, 0x4c8c29u); return;  /* 004c8ce9 JMP 0x4c8c29 */
}
