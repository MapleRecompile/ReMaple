#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00764256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00764256u, 1u, 0x55ull, 0x0ull);
    {   /* 00764256 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764257u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00764257 MOV EBP,ESP */
    s3_instruction(c, 0x00764259u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 00764259 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x0076425cu, 1u, 0x53ull, 0x0ull);
    {   /* 0076425c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076425du, 3u, 0x145d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 0076425d MOV EBX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00764260u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00764260 MOV EAX,EBX */
    s3_instruction(c, 0x00764262u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00764262 CDQ */
    s3_instruction(c, 0x00764263u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00764263 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00764266u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00764266 MOV ECX,0x3e8 */
    s3_instruction(c, 0x0076426bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x76426bu);  /* 0076426b IDIV ECX */
    s3_instruction(c, 0x0076426du, 1u, 0x56ull, 0x0ull);
    {   /* 0076426d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076426eu, 1u, 0x57ull, 0x0ull);
    {   /* 0076426e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076426fu, 2u, 0xa6aull, 0x0ull);
    {   /* 0076426f PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764271u, 1u, 0x59ull, 0x0ull);
    {   /* 00764271 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764272u, 2u, 0xff33ull, 0x0ull);
    {   /* 00764272 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764274u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00764274 CDQ */
    s3_instruction(c, 0x00764275u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x764275u);  /* 00764275 IDIV ECX */
    s3_instruction(c, 0x00764277u, 2u, 0xd73bull, 0x0ull);
    {   /* 00764277 CMP EDX,EDI */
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
    s3_instruction(c, 0x00764279u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764280; }  /* 00764279 JE 0x764280 */
    s3_instruction(c, 0x0076427bu, 3u, 0x9fa83ull, 0x0ull);
    {   /* 0076427b CMP EDX,0x9 */
        uint32_t a_ = c->r[2], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076427eu, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007642a4; }  /* 0076427e JNE 0x7642a4 */
L_00764280: ;
    s3_instruction(c, 0x00764280u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00764280 MOV EAX,EBX */
    s3_instruction(c, 0x00764282u, 5u, 0x4f7f902dull, 0x0ull);
    {   /* 00764282 SUB EAX,0x4f7f90 */
        uint32_t a_ = c->r[0], b_ = 0x4f7f90u;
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
    s3_instruction(c, 0x00764287u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007642a4; }  /* 00764287 JE 0x7642a4 */
    s3_instruction(c, 0x00764289u, 5u, 0x27122dull, 0x0ull);
    {   /* 00764289 SUB EAX,0x2712 */
        uint32_t a_ = c->r[0], b_ = 0x2712u;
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
    s3_instruction(c, 0x0076428eu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007642a4; }  /* 0076428e JE 0x7642a4 */
    s3_instruction(c, 0x00764290u, 3u, 0x9e883ull, 0x0ull);
    {   /* 00764290 SUB EAX,0x9 */
        uint32_t a_ = c->r[0], b_ = 0x9u;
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
    s3_instruction(c, 0x00764293u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007642a4; }  /* 00764293 JE 0x7642a4 */
    s3_instruction(c, 0x00764295u, 1u, 0x53ull, 0x0ull);
    {   /* 00764295 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764296u, 5u, 0x486e8ull, 0x0ull);
    {   /* 00764296 CALL 0x764721 */
        c->r[4] -= 4; wr32(c->r[4], 0x76429bu);
        CALL_FN(00764721);
    }
    s3_verify_return(c, 0x0076429bu);
    s3_instruction(c, 0x0076429bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0076429b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076429du, 1u, 0x59ull, 0x0ull);
    {   /* 0076429d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076429eu, 6u, 0xfa840full, 0x0ull);
    if (c->eflags_zf) { goto L_0076439e; }  /* 0076429e JE 0x76439e */
L_007642a4: ;
    s3_instruction(c, 0x007642a4u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 007642a4 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007642a7u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 007642a7 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x007642adu, 3u, 0xf4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 007642ad LEA EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007642b0u, 1u, 0x50ull, 0x0ull);
    {   /* 007642b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007642b1u, 1u, 0x53ull, 0x0ull);
    {   /* 007642b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007642b2u, 1u, 0x56ull, 0x0ull);
    {   /* 007642b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007642b3u, 3u, 0xf47d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 007642b3 MOV dword ptr [EBP + -0xc],EDI */
    s3_instruction(c, 0x007642b6u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007642b6 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007642b9u, 5u, 0xffffd438e8ull, 0x0ull);
    {   /* 007642b9 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7642beu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x007642beu);
    s3_instruction(c, 0x007642beu, 6u, 0x1406f42fb81ull, 0x0ull);
    {   /* 007642be CMP EBX,0x1406f42 */
        uint32_t a_ = c->r[3], b_ = 0x1406f42u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007642c4u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007642c4 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007642c7u, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076431b; }  /* 007642c7 JE 0x76431b */
    s3_instruction(c, 0x007642c9u, 6u, 0x141f5e1fb81ull, 0x0ull);
    {   /* 007642c9 CMP EBX,0x141f5e1 */
        uint32_t a_ = c->r[3], b_ = 0x141f5e1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007642cfu, 6u, 0x9f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00764374; }  /* 007642cf JNE 0x764374 */
    s3_instruction(c, 0x007642d5u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 007642d5 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x007642dbu, 1u, 0x57ull, 0x0ull);
    {   /* 007642db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007642dcu, 5u, 0x142440268ull, 0x0ull);
    {   /* 007642dc PUSH 0x1424402 */
        uint32_t v_ = 0x1424402u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007642e1u, 1u, 0x56ull, 0x0ull);
    {   /* 007642e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007642e2u, 5u, 0xffffd40fe8ull, 0x0ull);
    {   /* 007642e2 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7642e7u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x007642e7u);
    s3_instruction(c, 0x007642e7u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 007642e7 MOV EBX,EAX */
    s3_instruction(c, 0x007642e9u, 2u, 0xdf3bull, 0x0ull);
    {   /* 007642e9 CMP EBX,EDI */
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
    s3_instruction(c, 0x007642ebu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007642f8; }  /* 007642eb JE 0x7642f8 */
    s3_instruction(c, 0x007642edu, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 007642ed LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007642f0u, 1u, 0x50ull, 0x0ull);
    {   /* 007642f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007642f1u, 5u, 0x142440a68ull, 0x0ull);
    {   /* 007642f1 PUSH 0x142440a */
        uint32_t v_ = 0x142440au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007642f6u, 2u, 0x67ebull, 0x0ull);
    goto L_0076435f;  /* 007642f6 JMP 0x76435f */
L_007642f8: ;
    s3_instruction(c, 0x007642f8u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 007642f8 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x007642feu, 1u, 0x57ull, 0x0ull);
    {   /* 007642fe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007642ffu, 5u, 0x1421cf268ull, 0x0ull);
    {   /* 007642ff PUSH 0x1421cf2 */
        uint32_t v_ = 0x1421cf2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764304u, 1u, 0x56ull, 0x0ull);
    {   /* 00764304 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764305u, 5u, 0xffffd3ece8ull, 0x0ull);
    {   /* 00764305 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x76430au);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0076430au);
    s3_instruction(c, 0x0076430au, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0076430a MOV EBX,EAX */
    s3_instruction(c, 0x0076430cu, 2u, 0xdf3bull, 0x0ull);
    {   /* 0076430c CMP EBX,EDI */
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
    s3_instruction(c, 0x0076430eu, 2u, 0x6474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764374; }  /* 0076430e JE 0x764374 */
    s3_instruction(c, 0x00764310u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00764310 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00764313u, 1u, 0x50ull, 0x0ull);
    {   /* 00764313 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764314u, 5u, 0x1421cf868ull, 0x0ull);
    {   /* 00764314 PUSH 0x1421cf8 */
        uint32_t v_ = 0x1421cf8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764319u, 2u, 0x44ebull, 0x0ull);
    goto L_0076435f;  /* 00764319 JMP 0x76435f */
L_0076431b: ;
    s3_instruction(c, 0x0076431bu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0076431b MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00764321u, 1u, 0x57ull, 0x0ull);
    {   /* 00764321 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764322u, 5u, 0x142440268ull, 0x0ull);
    {   /* 00764322 PUSH 0x1424402 */
        uint32_t v_ = 0x1424402u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764327u, 1u, 0x56ull, 0x0ull);
    {   /* 00764327 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764328u, 5u, 0xffffd3c9e8ull, 0x0ull);
    {   /* 00764328 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x76432du);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0076432du);
    s3_instruction(c, 0x0076432du, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0076432d MOV EBX,EAX */
    s3_instruction(c, 0x0076432fu, 2u, 0xdf3bull, 0x0ull);
    {   /* 0076432f CMP EBX,EDI */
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
    s3_instruction(c, 0x00764331u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076433e; }  /* 00764331 JE 0x76433e */
    s3_instruction(c, 0x00764333u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00764333 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00764336u, 1u, 0x50ull, 0x0ull);
    {   /* 00764336 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764337u, 5u, 0x142440968ull, 0x0ull);
    {   /* 00764337 PUSH 0x1424409 */
        uint32_t v_ = 0x1424409u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076433cu, 2u, 0x21ebull, 0x0ull);
    goto L_0076435f;  /* 0076433c JMP 0x76435f */
L_0076433e: ;
    s3_instruction(c, 0x0076433eu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0076433e MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00764344u, 1u, 0x57ull, 0x0ull);
    {   /* 00764344 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764345u, 5u, 0x1421cf268ull, 0x0ull);
    {   /* 00764345 PUSH 0x1421cf2 */
        uint32_t v_ = 0x1421cf2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076434au, 1u, 0x56ull, 0x0ull);
    {   /* 0076434a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076434bu, 5u, 0xffffd3a6e8ull, 0x0ull);
    {   /* 0076434b CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x764350u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00764350u);
    s3_instruction(c, 0x00764350u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00764350 MOV EBX,EAX */
    s3_instruction(c, 0x00764352u, 2u, 0xdf3bull, 0x0ull);
    {   /* 00764352 CMP EBX,EDI */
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
    s3_instruction(c, 0x00764354u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764374; }  /* 00764354 JE 0x764374 */
    s3_instruction(c, 0x00764356u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00764356 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00764359u, 1u, 0x50ull, 0x0ull);
    {   /* 00764359 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076435au, 5u, 0x1421cf768ull, 0x0ull);
    {   /* 0076435a PUSH 0x1421cf7 */
        uint32_t v_ = 0x1421cf7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0076435f: ;
    s3_instruction(c, 0x0076435fu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0076435f MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00764365u, 1u, 0x56ull, 0x0ull);
    {   /* 00764365 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764366u, 5u, 0xffffd38be8ull, 0x0ull);
    {   /* 00764366 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x76436bu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0076436bu);
    s3_instruction(c, 0x0076436bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0076436b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0076436eu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0076436e MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00764371u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 00764371 MOV dword ptr [EBP + -0xc],EAX */
L_00764374: ;
    s3_instruction(c, 0x00764374u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00764374 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x00764377u, 2u, 0x257eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0076439e; }  /* 00764377 JLE 0x76439e */
    s3_instruction(c, 0x00764379u, 7u, 0x111af2147d81ull, 0x0ull);
    {   /* 00764379 CMP dword ptr [EBP + 0x14],0x111af2 */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = 0x111af2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764380u, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 00764380 MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00764383u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007643a5; }  /* 00764383 JNE 0x7643a5 */
    s3_instruction(c, 0x00764385u, 6u, 0x374b3ffull, 0x0ull);
    {   /* 00764385 PUSH dword ptr [EBX + 0x374] */
        uint32_t v_ = rd32((c->r[3] + 0x374u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076438bu, 6u, 0x36c838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x36cu);  /* 0076438b LEA EAX,dword ptr [EBX + 0x36c] */
    s3_instruction(c, 0x00764391u, 1u, 0x50ull, 0x0ull);
    {   /* 00764391 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764392u, 5u, 0xffcb21cce8ull, 0x0ull);
    {   /* 00764392 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x764397u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00764397u);
    s3_instruction(c, 0x00764397u, 3u, 0xaf883ull, 0x0ull);
    {   /* 00764397 CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076439au, 1u, 0x59ull, 0x0ull);
    {   /* 0076439a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076439bu, 1u, 0x59ull, 0x0ull);
    {   /* 0076439b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076439cu, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007643a5; }  /* 0076439c JGE 0x7643a5 */
L_0076439e: ;
    s3_instruction(c, 0x0076439eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0076439e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007643a0u, 5u, 0x375e9ull, 0x0ull);
    goto L_0076471a;  /* 007643a0 JMP 0x76471a */
L_007643a5: ;
    s3_instruction(c, 0x007643a5u, 3u, 0x875ffull, 0x0ull);
    {   /* 007643a5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007643a8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007643a8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007643abu, 5u, 0xffffcb73e8ull, 0x0ull);
    {   /* 007643ab CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7643b0u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x007643b0u);
    s3_instruction(c, 0x007643b0u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007643b0 MOV EDI,EAX */
    s3_instruction(c, 0x007643b2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007643b2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007643b5u, 1u, 0x50ull, 0x0ull);
    {   /* 007643b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007643b6u, 3u, 0x1475ffull, 0x0ull);
    {   /* 007643b6 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007643b9u, 1u, 0x56ull, 0x0ull);
    {   /* 007643b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007643bau, 5u, 0x13b2e8ull, 0x0ull);
    {   /* 007643ba CALL 0x765771 */
        c->r[4] -= 4; wr32(c->r[4], 0x7643bfu);
        recomp_call(c, 0x765771u);
    }
    s3_verify_return(c, 0x007643bfu);
    s3_instruction(c, 0x007643bfu, 6u, 0x9cb7ffull, 0x0ull);
    {   /* 007643bf PUSH dword ptr [EDI + 0x9c] */
        uint32_t v_ = rd32((c->r[7] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007643c5u, 6u, 0x94878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x94u);  /* 007643c5 LEA EAX,dword ptr [EDI + 0x94] */
    s3_instruction(c, 0x007643cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007643cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007643ccu, 5u, 0xffcb2192e8ull, 0x0ull);
    {   /* 007643cc CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7643d1u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007643d1u);
    s3_instruction(c, 0x007643d1u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007643d1 ADD ESP,0x14 */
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
    s3_instruction(c, 0x007643d4u, 7u, 0x14011e147d81ull, 0x0ull);
    {   /* 007643d4 CMP dword ptr [EBP + 0x14],0x14011e */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = 0x14011eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007643dbu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 007643db MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x007643deu, 2u, 0x6875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00764448; }  /* 007643de JNE 0x764448 */
    s3_instruction(c, 0x007643e0u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 007643e0 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007643e3u, 3u, 0x6873ffull, 0x0ull);
    {   /* 007643e3 PUSH dword ptr [EBX + 0x68] */
        uint32_t v_ = rd32((c->r[3] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007643e6u, 3u, 0x60438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x60u);  /* 007643e6 LEA EAX,dword ptr [EBX + 0x60] */
    s3_instruction(c, 0x007643e9u, 1u, 0x50ull, 0x0ull);
    {   /* 007643e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007643eau, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 007643ea MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x007643edu, 5u, 0xffcb2171e8ull, 0x0ull);
    {   /* 007643ed CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7643f2u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007643f2u);
    s3_instruction(c, 0x007643f2u, 3u, 0x6576ffull, 0x0ull);
    {   /* 007643f2 PUSH dword ptr [ESI + 0x65] */
        uint32_t v_ = rd32((c->r[6] + 0x65u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007643f5u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007643f5 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007643f8u, 3u, 0x61468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x61u);  /* 007643f8 LEA EAX,dword ptr [ESI + 0x61] */
    s3_instruction(c, 0x007643fbu, 1u, 0x50ull, 0x0ull);
    {   /* 007643fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007643fcu, 5u, 0xffd102dce8ull, 0x0ull);
    {   /* 007643fc CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764401u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00764401u);
    s3_instruction(c, 0x00764401u, 3u, 0xc8bf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00764401 MOVSX ECX,AX */
    s3_instruction(c, 0x00764404u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00764404 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00764407u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00764407 CDQ */
    s3_instruction(c, 0x00764408u, 2u, 0xc22bull, 0x0ull);
    {   /* 00764408 SUB EAX,EDX */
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
    s3_instruction(c, 0x0076440au, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0076440a SAR EAX,0x1 */
    s3_instruction(c, 0x0076440cu, 3u, 0x10c483ull, 0x0ull);
    {   /* 0076440c ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0076440fu, 2u, 0xc13bull, 0x0ull);
    {   /* 0076440f CMP EAX,ECX */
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
    s3_instruction(c, 0x00764411u, 6u, 0xd78f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007644ee; }  /* 00764411 JG 0x7644ee */
    s3_instruction(c, 0x00764417u, 3u, 0x6873ffull, 0x0ull);
    {   /* 00764417 PUSH dword ptr [EBX + 0x68] */
        uint32_t v_ = rd32((c->r[3] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076441au, 3u, 0xc75ffull, 0x0ull);
    {   /* 0076441a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076441du, 5u, 0xffcb2141e8ull, 0x0ull);
    {   /* 0076441d CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x764422u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00764422u);
    s3_instruction(c, 0x00764422u, 6u, 0x144b7ffull, 0x0ull);
    {   /* 00764422 PUSH dword ptr [EDI + 0x144] */
        uint32_t v_ = rd32((c->r[7] + 0x144u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764428u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00764428 MOV EBX,EAX */
    s3_instruction(c, 0x0076442au, 6u, 0x13c878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x13cu);  /* 0076442a LEA EAX,dword ptr [EDI + 0x13c] */
    s3_instruction(c, 0x00764430u, 1u, 0x50ull, 0x0ull);
    {   /* 00764430 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764431u, 5u, 0xffcb212de8ull, 0x0ull);
    {   /* 00764431 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x764436u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00764436u);
    s3_instruction(c, 0x00764436u, 3u, 0xc3af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[3]);  /* 00764436 IMUL EAX,EBX */
    s3_instruction(c, 0x00764439u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00764439 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0076443cu, 2u, 0x646aull, 0x0ull);
    {   /* 0076443c PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076443eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0076443e CDQ */
    s3_instruction(c, 0x0076443fu, 1u, 0x59ull, 0x0ull);
    {   /* 0076443f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764440u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x764440u);  /* 00764440 IDIV ECX */
    s3_instruction(c, 0x00764442u, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 00764442 MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00764445u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00764445 MOV dword ptr [EBP + -0x8],EAX */
L_00764448: ;
    s3_instruction(c, 0x00764448u, 6u, 0xa8b7ffull, 0x0ull);
    {   /* 00764448 PUSH dword ptr [EDI + 0xa8] */
        uint32_t v_ = rd32((c->r[7] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076444eu, 6u, 0xa0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xa0u);  /* 0076444e LEA EAX,dword ptr [EDI + 0xa0] */
    s3_instruction(c, 0x00764454u, 1u, 0x50ull, 0x0ull);
    {   /* 00764454 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764455u, 5u, 0xffcb2109e8ull, 0x0ull);
    {   /* 00764455 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x76445au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0076445au);
    s3_instruction(c, 0x0076445au, 4u, 0xf045af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0xfffffff0u)));  /* 0076445a IMUL EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076445eu, 2u, 0x646aull, 0x0ull);
    {   /* 0076445e PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764460u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00764460 CDQ */
    s3_instruction(c, 0x00764461u, 1u, 0x59ull, 0x0ull);
    {   /* 00764461 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764462u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x764462u);  /* 00764462 IDIV ECX */
    s3_instruction(c, 0x00764464u, 6u, 0x68cb3ffull, 0x0ull);
    {   /* 00764464 PUSH dword ptr [EBX + 0x68c] */
        uint32_t v_ = rd32((c->r[3] + 0x68cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076446au, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0076446a MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x0076446du, 6u, 0x684838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x684u);  /* 0076446d LEA EAX,dword ptr [EBX + 0x684] */
    s3_instruction(c, 0x00764473u, 1u, 0x50ull, 0x0ull);
    {   /* 00764473 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764474u, 5u, 0xffcb20eae8ull, 0x0ull);
    {   /* 00764474 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x764479u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00764479u);
    s3_instruction(c, 0x00764479u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00764479 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0076447cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0076447c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076447eu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764484; }  /* 0076447e JE 0x764484 */
    s3_instruction(c, 0x00764480u, 4u, 0x106583ull, 0x0ull);
    {   /* 00764480 AND dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00764484: ;
    s3_instruction(c, 0x00764484u, 6u, 0x71cb3ffull, 0x0ull);
    {   /* 00764484 PUSH dword ptr [EBX + 0x71c] */
        uint32_t v_ = rd32((c->r[3] + 0x71cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076448au, 6u, 0x714838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x714u);  /* 0076448a LEA EAX,dword ptr [EBX + 0x714] */
    s3_instruction(c, 0x00764490u, 1u, 0x50ull, 0x0ull);
    {   /* 00764490 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764491u, 5u, 0xffcb20cde8ull, 0x0ull);
    {   /* 00764491 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x764496u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00764496u);
    s3_instruction(c, 0x00764496u, 2u, 0xc085ull, 0x0ull);
    {   /* 00764496 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764498u, 1u, 0x59ull, 0x0ull);
    {   /* 00764498 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764499u, 1u, 0x59ull, 0x0ull);
    {   /* 00764499 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076449au, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007644d2; }  /* 0076449a JE 0x7644d2 */
    s3_instruction(c, 0x0076449cu, 6u, 0x71cb3ffull, 0x0ull);
    {   /* 0076449c PUSH dword ptr [EBX + 0x71c] */
        uint32_t v_ = rd32((c->r[3] + 0x71cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007644a2u, 6u, 0x714838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x714u);  /* 007644a2 LEA EAX,dword ptr [EBX + 0x714] */
    s3_instruction(c, 0x007644a8u, 1u, 0x50ull, 0x0ull);
    {   /* 007644a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007644a9u, 5u, 0xffcb20b5e8ull, 0x0ull);
    {   /* 007644a9 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7644aeu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007644aeu);
    s3_instruction(c, 0x007644aeu, 1u, 0x59ull, 0x0ull);
    {   /* 007644ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007644afu, 1u, 0x59ull, 0x0ull);
    {   /* 007644af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007644b0u, 2u, 0x646aull, 0x0ull);
    {   /* 007644b0 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007644b2u, 1u, 0x59ull, 0x0ull);
    {   /* 007644b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007644b3u, 2u, 0xc82bull, 0x0ull);
    {   /* 007644b3 SUB ECX,EAX */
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
    s3_instruction(c, 0x007644b5u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 007644b5 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x007644b8u, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 007644b8 FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007644bbu, 3u, 0x104ddaull, 0x0ull);
    {   /* 007644bb FIMUL dword ptr [EBP + 0x10] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0x10u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x007644beu, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 007644be FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x007644c4u, 6u, 0xafe37805dcull, 0x0ull);
    {   /* 007644c4 FADD double ptr [0xafe378] */
        double v_ = rdf64(0xafe378u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x007644cau, 5u, 0x2fdb49e8ull, 0x0ull);
    {   /* 007644ca CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x7644cfu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x007644cfu);
    s3_instruction(c, 0x007644cfu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 007644cf MOV dword ptr [EBP + 0x10],EAX */
L_007644d2: ;
    s3_instruction(c, 0x007644d2u, 4u, 0xf87d83ull, 0x0ull);
    {   /* 007644d2 CMP dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x007644d6u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007644f5; }  /* 007644d6 JE 0x7644f5 */
    s3_instruction(c, 0x007644d8u, 3u, 0x6576ffull, 0x0ull);
    {   /* 007644d8 PUSH dword ptr [ESI + 0x65] */
        uint32_t v_ = rd32((c->r[6] + 0x65u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007644dbu, 3u, 0x61468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x61u);  /* 007644db LEA EAX,dword ptr [ESI + 0x61] */
    s3_instruction(c, 0x007644deu, 1u, 0x50ull, 0x0ull);
    {   /* 007644de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007644dfu, 5u, 0xffd101f9e8ull, 0x0ull);
    {   /* 007644df CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7644e4u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007644e4u);
    s3_instruction(c, 0x007644e4u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 007644e4 MOVSX EAX,AX */
    s3_instruction(c, 0x007644e7u, 3u, 0xf84539ull, 0x0ull);
    {   /* 007644e7 CMP dword ptr [EBP + -0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x007644eau, 1u, 0x59ull, 0x0ull);
    {   /* 007644ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007644ebu, 1u, 0x59ull, 0x0ull);
    {   /* 007644eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007644ecu, 2u, 0x77cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007644f5; }  /* 007644ec JL 0x7644f5 */
L_007644ee: ;
    s3_instruction(c, 0x007644eeu, 2u, 0x26aull, 0x0ull);
    {   /* 007644ee PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007644f0u, 5u, 0x224e9ull, 0x0ull);
    goto L_00764719;  /* 007644f0 JMP 0x764719 */
L_007644f5: ;
    s3_instruction(c, 0x007644f5u, 4u, 0x107d83ull, 0x0ull);
    {   /* 007644f5 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x007644f9u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764518; }  /* 007644f9 JE 0x764518 */
    s3_instruction(c, 0x007644fbu, 3u, 0x7576ffull, 0x0ull);
    {   /* 007644fb PUSH dword ptr [ESI + 0x75] */
        uint32_t v_ = rd32((c->r[6] + 0x75u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007644feu, 3u, 0x71468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x71u);  /* 007644fe LEA EAX,dword ptr [ESI + 0x71] */
    s3_instruction(c, 0x00764501u, 1u, 0x50ull, 0x0ull);
    {   /* 00764501 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764502u, 5u, 0xffd101d6e8ull, 0x0ull);
    {   /* 00764502 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764507u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00764507u);
    s3_instruction(c, 0x00764507u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00764507 MOVSX EAX,AX */
    s3_instruction(c, 0x0076450au, 3u, 0x104539ull, 0x0ull);
    {   /* 0076450a CMP dword ptr [EBP + 0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0076450du, 1u, 0x59ull, 0x0ull);
    {   /* 0076450d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076450eu, 1u, 0x59ull, 0x0ull);
    {   /* 0076450e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076450fu, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00764518; }  /* 0076450f JLE 0x764518 */
    s3_instruction(c, 0x00764511u, 2u, 0x36aull, 0x0ull);
    {   /* 00764511 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764513u, 5u, 0x201e9ull, 0x0ull);
    goto L_00764719;  /* 00764513 JMP 0x764719 */
L_00764518: ;
    s3_instruction(c, 0x00764518u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00764518 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076451bu, 5u, 0xffd96b6fe8ull, 0x0ull);
    {   /* 0076451b CALL 0x4fb08f */
        c->r[4] -= 4; wr32(c->r[4], 0x764520u);
        recomp_call(c, 0x4fb08fu);
    }
    s3_verify_return(c, 0x00764520u);
    s3_instruction(c, 0x00764520u, 2u, 0xc085ull, 0x0ull);
    {   /* 00764520 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764522u, 1u, 0x59ull, 0x0ull);
    {   /* 00764522 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764523u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764529; }  /* 00764523 JE 0x764529 */
    s3_instruction(c, 0x00764525u, 4u, 0x106583ull, 0x0ull);
    {   /* 00764525 AND dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00764529: ;
    s3_instruction(c, 0x00764529u, 6u, 0xb4b7ffull, 0x0ull);
    {   /* 00764529 PUSH dword ptr [EDI + 0xb4] */
        uint32_t v_ = rd32((c->r[7] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076452fu, 6u, 0xac878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xacu);  /* 0076452f LEA EAX,dword ptr [EDI + 0xac] */
    s3_instruction(c, 0x00764535u, 1u, 0x50ull, 0x0ull);
    {   /* 00764535 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764536u, 5u, 0xffcb2028e8ull, 0x0ull);
    {   /* 00764536 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x76453bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0076453bu);
    s3_instruction(c, 0x0076453bu, 7u, 0x3eba9c147d81ull, 0x0ull);
    {   /* 0076453b CMP dword ptr [EBP + 0x14],0x3eba9c */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = 0x3eba9cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764542u, 1u, 0x59ull, 0x0ull);
    {   /* 00764542 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764543u, 1u, 0x59ull, 0x0ull);
    {   /* 00764543 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764544u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00764544 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00764547u, 2u, 0x5775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007645a0; }  /* 00764547 JNE 0x7645a0 */
    s3_instruction(c, 0x00764549u, 6u, 0x434b3ffull, 0x0ull);
    {   /* 00764549 PUSH dword ptr [EBX + 0x434] */
        uint32_t v_ = rd32((c->r[3] + 0x434u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076454fu, 6u, 0x42cc381ull, 0x0ull);
    {   /* 0076454f ADD EBX,0x42c */
        uint32_t a_ = c->r[3], b_ = 0x42cu;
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
    s3_instruction(c, 0x00764555u, 1u, 0x53ull, 0x0ull);
    {   /* 00764555 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764556u, 5u, 0xffcb2008e8ull, 0x0ull);
    {   /* 00764556 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x76455bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0076455bu);
    s3_instruction(c, 0x0076455bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0076455b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076455du, 1u, 0x59ull, 0x0ull);
    {   /* 0076455d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076455eu, 1u, 0x59ull, 0x0ull);
    {   /* 0076455e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076455fu, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007645a0; }  /* 0076455f JE 0x7645a0 */
    s3_instruction(c, 0x00764561u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00764561 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00764564u, 5u, 0xbedeb068ull, 0x0ull);
    {   /* 00764564 PUSH 0xbedeb0 */
        uint32_t v_ = 0xbedeb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764569u, 5u, 0x3eba9a68ull, 0x0ull);
    {   /* 00764569 PUSH 0x3eba9a */
        uint32_t v_ = 0x3eba9au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076456eu, 1u, 0x56ull, 0x0ull);
    {   /* 0076456e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076456fu, 5u, 0xffffd182e8ull, 0x0ull);
    {   /* 0076456f CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x764574u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00764574u);
    s3_instruction(c, 0x00764574u, 6u, 0xbedeb00d8bull, 0x0ull);
    c->r[1] = rd32(0xbedeb0u);  /* 00764574 MOV ECX,dword ptr [0xbedeb0] */
    s3_instruction(c, 0x0076457au, 1u, 0x50ull, 0x0ull);
    {   /* 0076457a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076457bu, 5u, 0xffffc9a3e8ull, 0x0ull);
    {   /* 0076457b CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x764580u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x00764580u);
    s3_instruction(c, 0x00764580u, 6u, 0x150b0ffull, 0x0ull);
    {   /* 00764580 PUSH dword ptr [EAX + 0x150] */
        uint32_t v_ = rd32((c->r[0] + 0x150u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764586u, 5u, 0x14805ull, 0x0ull);
    {   /* 00764586 ADD EAX,0x148 */
        uint32_t a_ = c->r[0], b_ = 0x148u;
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
    s3_instruction(c, 0x0076458bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076458b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076458cu, 5u, 0xffcb1fd2e8ull, 0x0ull);
    {   /* 0076458c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x764591u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00764591u);
    s3_instruction(c, 0x00764591u, 4u, 0x845af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x8u)));  /* 00764591 IMUL EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00764595u, 1u, 0x59ull, 0x0ull);
    {   /* 00764595 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764596u, 1u, 0x59ull, 0x0ull);
    {   /* 00764596 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764597u, 2u, 0x646aull, 0x0ull);
    {   /* 00764597 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764599u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00764599 CDQ */
    s3_instruction(c, 0x0076459au, 1u, 0x59ull, 0x0ull);
    {   /* 0076459a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076459bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x76459bu);  /* 0076459b IDIV ECX */
    s3_instruction(c, 0x0076459du, 3u, 0x84501ull, 0x0ull);
    {   /* 0076459d ADD dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
L_007645a0: ;
    s3_instruction(c, 0x007645a0u, 4u, 0x87d83ull, 0x0ull);
    {   /* 007645a0 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x007645a4u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007645c6; }  /* 007645a4 JE 0x7645c6 */
    s3_instruction(c, 0x007645a6u, 6u, 0xadb6ffull, 0x0ull);
    {   /* 007645a6 PUSH dword ptr [ESI + 0xad] */
        uint32_t v_ = rd32((c->r[6] + 0xadu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007645acu, 6u, 0xa5868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa5u);  /* 007645ac LEA EAX,dword ptr [ESI + 0xa5] */
    s3_instruction(c, 0x007645b2u, 1u, 0x50ull, 0x0ull);
    {   /* 007645b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007645b3u, 5u, 0xffcb1fabe8ull, 0x0ull);
    {   /* 007645b3 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7645b8u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007645b8u);
    s3_instruction(c, 0x007645b8u, 3u, 0x84539ull, 0x0ull);
    {   /* 007645b8 CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007645bbu, 1u, 0x59ull, 0x0ull);
    {   /* 007645bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007645bcu, 1u, 0x59ull, 0x0ull);
    {   /* 007645bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007645bdu, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007645c6; }  /* 007645bd JLE 0x7645c6 */
    s3_instruction(c, 0x007645bfu, 2u, 0x46aull, 0x0ull);
    {   /* 007645bf PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007645c1u, 5u, 0x153e9ull, 0x0ull);
    goto L_00764719;  /* 007645c1 JMP 0x764719 */
L_007645c6: ;
    s3_instruction(c, 0x007645c6u, 6u, 0xc0b7ffull, 0x0ull);
    {   /* 007645c6 PUSH dword ptr [EDI + 0xc0] */
        uint32_t v_ = rd32((c->r[7] + 0xc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007645ccu, 6u, 0xb89f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0xb8u);  /* 007645cc LEA EBX,dword ptr [EDI + 0xb8] */
    s3_instruction(c, 0x007645d2u, 1u, 0x53ull, 0x0ull);
    {   /* 007645d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007645d3u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 007645d3 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x007645d6u, 5u, 0xffcb1f88e8ull, 0x0ull);
    {   /* 007645d6 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7645dbu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007645dbu);
    s3_instruction(c, 0x007645dbu, 2u, 0xc085ull, 0x0ull);
    {   /* 007645db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007645ddu, 1u, 0x59ull, 0x0ull);
    {   /* 007645dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007645deu, 1u, 0x59ull, 0x0ull);
    {   /* 007645de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007645dfu, 6u, 0xf8840full, 0x0ull);
    if (c->eflags_zf) { goto L_007646dd; }  /* 007645df JE 0x7646dd */
    s3_instruction(c, 0x007645e5u, 6u, 0xccb7ffull, 0x0ull);
    {   /* 007645e5 PUSH dword ptr [EDI + 0xcc] */
        uint32_t v_ = rd32((c->r[7] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007645ebu, 6u, 0xc4878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xc4u);  /* 007645eb LEA EAX,dword ptr [EDI + 0xc4] */
    s3_instruction(c, 0x007645f1u, 1u, 0x50ull, 0x0ull);
    {   /* 007645f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007645f2u, 5u, 0xffcb1f6ce8ull, 0x0ull);
    {   /* 007645f2 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7645f7u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007645f7u);
    s3_instruction(c, 0x007645f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007645f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007645f9u, 1u, 0x59ull, 0x0ull);
    {   /* 007645f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007645fau, 1u, 0x59ull, 0x0ull);
    {   /* 007645fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007645fbu, 6u, 0xdc8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007646dd; }  /* 007645fb JLE 0x7646dd */
    s3_instruction(c, 0x00764601u, 6u, 0xc0b7ffull, 0x0ull);
    {   /* 00764601 PUSH dword ptr [EDI + 0xc0] */
        uint32_t v_ = rd32((c->r[7] + 0xc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764607u, 1u, 0x53ull, 0x0ull);
    {   /* 00764607 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764608u, 5u, 0xffcb1f56e8ull, 0x0ull);
    {   /* 00764608 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x76460du);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0076460du);
    s3_instruction(c, 0x0076460du, 1u, 0x59ull, 0x0ull);
    {   /* 0076460d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076460eu, 1u, 0x59ull, 0x0ull);
    {   /* 0076460e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076460fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0076460f CDQ */
    s3_instruction(c, 0x00764610u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 00764610 MOV ECX,0xf4240 */
    s3_instruction(c, 0x00764615u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x764615u);  /* 00764615 IDIV ECX */
    s3_instruction(c, 0x00764617u, 2u, 0xc085ull, 0x0ull);
    {   /* 00764617 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764619u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00764619 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0076461cu, 6u, 0xab8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007646cd; }  /* 0076461c JLE 0x7646cd */
    s3_instruction(c, 0x00764622u, 3u, 0x5f883ull, 0x0ull);
    {   /* 00764622 CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764625u, 6u, 0xa28f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007646cd; }  /* 00764625 JG 0x7646cd */
    s3_instruction(c, 0x0076462bu, 7u, 0x447868c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[0] * 4u + 0x447u));  /* 0076462b MOV ECX,dword ptr [ESI + EAX*0x4 + 0x447] */
    s3_instruction(c, 0x00764632u, 4u, 0x86583ull, 0x0ull);
    {   /* 00764632 AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764636u, 2u, 0xc985ull, 0x0ull);
    {   /* 00764636 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764638u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076463d; }  /* 00764638 JE 0x76463d */
    s3_instruction(c, 0x0076463au, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 0076463a MOV ECX,dword ptr [ECX + -0x4] */
L_0076463d: ;
    s3_instruction(c, 0x0076463du, 1u, 0x49ull, 0x0ull);
    {   /* 0076463d DEC ECX */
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
    s3_instruction(c, 0x0076463eu, 3u, 0x1f983ull, 0x0ull);
    {   /* 0076463e CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764641u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00764641 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00764644u, 7u, 0x11445c7ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(0x1u));  /* 00764644 MOV dword ptr [EBP + 0x14],0x1 */
    s3_instruction(c, 0x0076464bu, 2u, 0x677cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007646b4; }  /* 0076464b JL 0x7646b4 */
    s3_instruction(c, 0x0076464du, 2u, 0x3ebull, 0x0ull);
    goto L_00764652;  /* 0076464d JMP 0x764652 */
L_0076464f: ;
    s3_instruction(c, 0x0076464fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0076464f MOV EAX,dword ptr [EBP + -0x14] */
L_00764652: ;
    s3_instruction(c, 0x00764652u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00764652 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764655u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00764655 MOV ECX,ESI */
    s3_instruction(c, 0x00764657u, 1u, 0x50ull, 0x0ull);
    {   /* 00764657 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764658u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00764658 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076465bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076465b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076465cu, 5u, 0xffcc3c96e8ull, 0x0ull);
    {   /* 0076465c CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x764661u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x00764661u);
    s3_instruction(c, 0x00764661u, 4u, 0xe07d83ull, 0x0ull);
    {   /* 00764661 CMP dword ptr [EBP + -0x20],0x0 */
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
    s3_instruction(c, 0x00764665u, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 00764665 MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00764668u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764678; }  /* 00764668 JE 0x764678 */
    s3_instruction(c, 0x0076466au, 2u, 0x6aull, 0x0ull);
    {   /* 0076466a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076466cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0076466c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076466fu, 5u, 0xffcc43dce8ull, 0x0ull);
    {   /* 0076466f CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x764674u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00764674u);
    s3_instruction(c, 0x00764674u, 4u, 0xe06583ull, 0x0ull);
    {   /* 00764674 AND dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00764678: ;
    s3_instruction(c, 0x00764678u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00764678 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076467au, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007646a6; }  /* 0076467a JE 0x7646a6 */
    s3_instruction(c, 0x0076467cu, 6u, 0xc0b7ffull, 0x0ull);
    {   /* 0076467c PUSH dword ptr [EDI + 0xc0] */
        uint32_t v_ = rd32((c->r[7] + 0xc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764682u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00764682 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764685u, 5u, 0xffcb1ed9e8ull, 0x0ull);
    {   /* 00764685 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x76468au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0076468au);
    s3_instruction(c, 0x0076468au, 1u, 0x59ull, 0x0ull);
    {   /* 0076468a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076468bu, 1u, 0x59ull, 0x0ull);
    {   /* 0076468b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076468cu, 3u, 0xc4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xcu);  /* 0076468c LEA ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x0076468fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0076468f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00764692u, 5u, 0xffcc40a6e8ull, 0x0ull);
    {   /* 00764692 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x764697u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00764697u);
    s3_instruction(c, 0x00764697u, 3u, 0xe8453bull, 0x0ull);
    {   /* 00764697 CMP EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076469au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007646a6; }  /* 0076469a JNE 0x7646a6 */
    s3_instruction(c, 0x0076469cu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0076469c MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0076469eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0076469e MOV ECX,EBX */
    s3_instruction(c, 0x007646a0u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007646a0 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7646a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007646a3u);
    s3_instruction(c, 0x007646a3u, 3u, 0x84501ull, 0x0ull);
    {   /* 007646a3 ADD dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
L_007646a6: ;
    s3_instruction(c, 0x007646a6u, 3u, 0x1445ffull, 0x0ull);
    {   /* 007646a6 INC dword ptr [EBP + 0x14] */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x007646a9u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 007646a9 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007646acu, 3u, 0xe4453bull, 0x0ull);
    {   /* 007646ac CMP EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007646afu, 2u, 0x9e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_0076464f; }  /* 007646af JLE 0x76464f */
    s3_instruction(c, 0x007646b1u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 007646b1 MOV EBX,dword ptr [EBP + 0xc] */
L_007646b4: ;
    s3_instruction(c, 0x007646b4u, 6u, 0xccb7ffull, 0x0ull);
    {   /* 007646b4 PUSH dword ptr [EDI + 0xcc] */
        uint32_t v_ = rd32((c->r[7] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007646bau, 6u, 0xc4878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xc4u);  /* 007646ba LEA EAX,dword ptr [EDI + 0xc4] */
    s3_instruction(c, 0x007646c0u, 1u, 0x50ull, 0x0ull);
    {   /* 007646c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007646c1u, 5u, 0xffcb1e9de8ull, 0x0ull);
    {   /* 007646c1 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7646c6u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007646c6u);
    s3_instruction(c, 0x007646c6u, 3u, 0x8453bull, 0x0ull);
    {   /* 007646c6 CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007646c9u, 1u, 0x59ull, 0x0ull);
    {   /* 007646c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007646cau, 1u, 0x59ull, 0x0ull);
    {   /* 007646ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007646cbu, 2u, 0x107eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007646dd; }  /* 007646cb JLE 0x7646dd */
L_007646cd: ;
    s3_instruction(c, 0x007646cdu, 6u, 0xc0b7ffull, 0x0ull);
    {   /* 007646cd PUSH dword ptr [EDI + 0xc0] */
        uint32_t v_ = rd32((c->r[7] + 0xc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007646d3u, 1u, 0x53ull, 0x0ull);
    {   /* 007646d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007646d4u, 5u, 0xffcb1e8ae8ull, 0x0ull);
    {   /* 007646d4 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7646d9u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007646d9u);
    s3_instruction(c, 0x007646d9u, 1u, 0x59ull, 0x0ull);
    {   /* 007646d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007646dau, 1u, 0x59ull, 0x0ull);
    {   /* 007646da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007646dbu, 2u, 0x3debull, 0x0ull);
    goto L_0076471a;  /* 007646db JMP 0x76471a */
L_007646dd: ;
    s3_instruction(c, 0x007646ddu, 3u, 0x6576ffull, 0x0ull);
    {   /* 007646dd PUSH dword ptr [ESI + 0x65] */
        uint32_t v_ = rd32((c->r[6] + 0x65u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007646e0u, 3u, 0x617e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x61u);  /* 007646e0 LEA EDI,dword ptr [ESI + 0x61] */
    s3_instruction(c, 0x007646e3u, 1u, 0x57ull, 0x0ull);
    {   /* 007646e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007646e4u, 5u, 0xffd0fff4e8ull, 0x0ull);
    {   /* 007646e4 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7646e9u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007646e9u);
    s3_instruction(c, 0x007646e9u, 1u, 0x59ull, 0x0ull);
    {   /* 007646e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007646eau, 1u, 0x59ull, 0x0ull);
    {   /* 007646ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007646ebu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 007646eb MOV EDX,EDI */
    s3_instruction(c, 0x007646edu, 3u, 0xf8452bull, 0x0ull);
    {   /* 007646ed SUB EAX,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff8u));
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
    s3_instruction(c, 0x007646f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007646f0 MOV ECX,EAX */
    s3_instruction(c, 0x007646f2u, 5u, 0xffd839f4e8ull, 0x0ull);
    {   /* 007646f2 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x7646f7u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x007646f7u);
    s3_instruction(c, 0x007646f7u, 3u, 0x7576ffull, 0x0ull);
    {   /* 007646f7 PUSH dword ptr [ESI + 0x75] */
        uint32_t v_ = rd32((c->r[6] + 0x75u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007646fau, 3u, 0x717e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x71u);  /* 007646fa LEA EDI,dword ptr [ESI + 0x71] */
    s3_instruction(c, 0x007646fdu, 1u, 0x57ull, 0x0ull);
    {   /* 007646fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007646feu, 3u, 0x654689ull, 0x0ull);
    wr32((c->r[6] + 0x65u), (uint32_t)(c->r[0]));  /* 007646fe MOV dword ptr [ESI + 0x65],EAX */
    s3_instruction(c, 0x00764701u, 5u, 0xffd0ffd7e8ull, 0x0ull);
    {   /* 00764701 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x764706u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00764706u);
    s3_instruction(c, 0x00764706u, 1u, 0x59ull, 0x0ull);
    {   /* 00764706 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764707u, 1u, 0x59ull, 0x0ull);
    {   /* 00764707 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00764708u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 00764708 MOV EDX,EDI */
    s3_instruction(c, 0x0076470au, 3u, 0x10452bull, 0x0ull);
    {   /* 0076470a SUB EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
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
    s3_instruction(c, 0x0076470du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076470d MOV ECX,EAX */
    s3_instruction(c, 0x0076470fu, 5u, 0xffd839d7e8ull, 0x0ull);
    {   /* 0076470f CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x764714u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x00764714u);
    s3_instruction(c, 0x00764714u, 3u, 0x754689ull, 0x0ull);
    wr32((c->r[6] + 0x75u), (uint32_t)(c->r[0]));  /* 00764714 MOV dword ptr [ESI + 0x75],EAX */
    s3_instruction(c, 0x00764717u, 2u, 0x16aull, 0x0ull);
    {   /* 00764717 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00764719: ;
    s3_instruction(c, 0x00764719u, 1u, 0x58ull, 0x0ull);
    {   /* 00764719 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0076471a: ;
    s3_instruction(c, 0x0076471au, 1u, 0x5full, 0x0ull);
    {   /* 0076471a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076471bu, 1u, 0x5eull, 0x0ull);
    {   /* 0076471b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076471cu, 1u, 0x5bull, 0x0ull);
    {   /* 0076471c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076471du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076471d LEAVE */
    s3_instruction(c, 0x0076471eu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0076471e RET 0x10 */
}
void fn_00764721(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00764721u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00764721 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00764725u, 5u, 0x1421cf43dull, 0x0ull);
    {   /* 00764725 CMP EAX,0x1421cf4 */
        uint32_t a_ = c->r[0], b_ = 0x1421cf4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076472au, 2u, 0x3b7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00764767; }  /* 0076472a JG 0x764767 */
    s3_instruction(c, 0x0076472cu, 5u, 0x1421cf33dull, 0x0ull);
    {   /* 0076472c CMP EAX,0x1421cf3 */
        uint32_t a_ = c->r[0], b_ = 0x1421cf3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764731u, 2u, 0x5e7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00764791; }  /* 00764731 JGE 0x764791 */
    s3_instruction(c, 0x00764733u, 5u, 0x1312d0e3dull, 0x0ull);
    {   /* 00764733 CMP EAX,0x1312d0e */
        uint32_t a_ = c->r[0], b_ = 0x1312d0eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764738u, 2u, 0x2a7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00764764; }  /* 00764738 JL 0x764764 */
    s3_instruction(c, 0x0076473au, 5u, 0x1312d103dull, 0x0ull);
    {   /* 0076473a CMP EAX,0x1312d10 */
        uint32_t a_ = c->r[0], b_ = 0x1312d10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076473fu, 2u, 0x507eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00764791; }  /* 0076473f JLE 0x764791 */
    s3_instruction(c, 0x00764741u, 5u, 0x1406f423dull, 0x0ull);
    {   /* 00764741 CMP EAX,0x1406f42 */
        uint32_t a_ = c->r[0], b_ = 0x1406f42u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764746u, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00764791; }  /* 00764746 JE 0x764791 */
    s3_instruction(c, 0x00764748u, 5u, 0x141f5e03dull, 0x0ull);
    {   /* 00764748 CMP EAX,0x141f5e0 */
        uint32_t a_ = c->r[0], b_ = 0x141f5e0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076474du, 2u, 0x157eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00764764; }  /* 0076474d JLE 0x764764 */
    s3_instruction(c, 0x0076474fu, 5u, 0x141f5e23dull, 0x0ull);
    {   /* 0076474f CMP EAX,0x141f5e2 */
        uint32_t a_ = c->r[0], b_ = 0x141f5e2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764754u, 2u, 0x3b7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00764791; }  /* 00764754 JLE 0x764791 */
    s3_instruction(c, 0x00764756u, 5u, 0x141f5e33dull, 0x0ull);
    {   /* 00764756 CMP EAX,0x141f5e3 */
        uint32_t a_ = c->r[0], b_ = 0x141f5e3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076475bu, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00764764; }  /* 0076475b JLE 0x764764 */
    s3_instruction(c, 0x0076475du, 5u, 0x141f5e53dull, 0x0ull);
    {   /* 0076475d CMP EAX,0x141f5e5 */
        uint32_t a_ = c->r[0], b_ = 0x141f5e5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764762u, 2u, 0x2d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00764791; }  /* 00764762 JLE 0x764791 */
L_00764764: ;
    s3_instruction(c, 0x00764764u, 2u, 0xc033ull, 0x0ull);
    {   /* 00764764 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764766u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00764766 RET */
L_00764767: ;
    s3_instruction(c, 0x00764767u, 5u, 0x1421cf63dull, 0x0ull);
    {   /* 00764767 CMP EAX,0x1421cf6 */
        uint32_t a_ = c->r[0], b_ = 0x1421cf6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076476cu, 2u, 0xf67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00764764; }  /* 0076476c JL 0x764764 */
    s3_instruction(c, 0x0076476eu, 5u, 0x1421cf83dull, 0x0ull);
    {   /* 0076476e CMP EAX,0x1421cf8 */
        uint32_t a_ = c->r[0], b_ = 0x1421cf8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764773u, 2u, 0x1c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00764791; }  /* 00764773 JLE 0x764791 */
    s3_instruction(c, 0x00764775u, 5u, 0x14244043dull, 0x0ull);
    {   /* 00764775 CMP EAX,0x1424404 */
        uint32_t a_ = c->r[0], b_ = 0x1424404u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076477au, 2u, 0xe87eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00764764; }  /* 0076477a JLE 0x764764 */
    s3_instruction(c, 0x0076477cu, 5u, 0x14244073dull, 0x0ull);
    {   /* 0076477c CMP EAX,0x1424407 */
        uint32_t a_ = c->r[0], b_ = 0x1424407u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764781u, 2u, 0xe7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00764791; }  /* 00764781 JLE 0x764791 */
    s3_instruction(c, 0x00764783u, 5u, 0x14244083dull, 0x0ull);
    {   /* 00764783 CMP EAX,0x1424408 */
        uint32_t a_ = c->r[0], b_ = 0x1424408u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00764788u, 2u, 0xda7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00764764; }  /* 00764788 JLE 0x764764 */
    s3_instruction(c, 0x0076478au, 5u, 0x142440a3dull, 0x0ull);
    {   /* 0076478a CMP EAX,0x142440a */
        uint32_t a_ = c->r[0], b_ = 0x142440au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076478fu, 2u, 0xd37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00764764; }  /* 0076478f JG 0x764764 */
L_00764791: ;
    s3_instruction(c, 0x00764791u, 2u, 0x16aull, 0x0ull);
    {   /* 00764791 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00764793u, 1u, 0x58ull, 0x0ull);
    {   /* 00764793 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00764794u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00764794 RET */
}
void fn_00765d49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00765d49u, 1u, 0x53ull, 0x0ull);
    {   /* 00765d49 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765d4au, 1u, 0x56ull, 0x0ull);
    {   /* 00765d4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765d4bu, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00765d4b MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00765d4fu, 1u, 0x57ull, 0x0ull);
    {   /* 00765d4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765d50u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00765d50 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765d53u, 3u, 0x397e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x39u);  /* 00765d53 LEA EDI,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x00765d56u, 1u, 0x57ull, 0x0ull);
    {   /* 00765d56 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765d57u, 5u, 0xffd0e981e8ull, 0x0ull);
    {   /* 00765d57 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x765d5cu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00765d5cu);
    s3_instruction(c, 0x00765d5cu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00765d5c MOVSX EAX,AX */
    s3_instruction(c, 0x00765d5fu, 5u, 0x13768ull, 0x0ull);
    {   /* 00765d5f PUSH 0x137 */
        uint32_t v_ = 0x137u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765d64u, 1u, 0x50ull, 0x0ull);
    {   /* 00765d64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765d65u, 5u, 0xc73e8ull, 0x0ull);
    {   /* 00765d65 CALL 0x7669dd */
        c->r[4] -= 4; wr32(c->r[4], 0x765d6au);
        recomp_call(c, 0x7669ddu);
    }
    s3_verify_return(c, 0x00765d6au);
    s3_instruction(c, 0x00765d6au, 4u, 0x24245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x24u));  /* 00765d6a MOV EBX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x00765d6eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00765d6e ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00765d71u, 2u, 0xc085ull, 0x0ull);
    {   /* 00765d71 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765d73u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765d91; }  /* 00765d73 JE 0x765d91 */
    s3_instruction(c, 0x00765d75u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00765d75 MOV EAX,EBX */
    s3_instruction(c, 0x00765d77u, 1u, 0x48ull, 0x0ull);
    {   /* 00765d77 DEC EAX */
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
    s3_instruction(c, 0x00765d78u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765d87; }  /* 00765d78 JE 0x765d87 */
    s3_instruction(c, 0x00765d7au, 1u, 0x48ull, 0x0ull);
    {   /* 00765d7a DEC EAX */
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
    s3_instruction(c, 0x00765d7bu, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00765d91; }  /* 00765d7b JNE 0x765d91 */
    s3_instruction(c, 0x00765d7du, 5u, 0x2f785db8ull, 0x0ull);
    c->r[0] = 0x2f785du;  /* 00765d7d MOV EAX,0x2f785d */
    s3_instruction(c, 0x00765d82u, 5u, 0x94e9ull, 0x0ull);
    goto L_00765e1b;  /* 00765d82 JMP 0x765e1b */
L_00765d87: ;
    s3_instruction(c, 0x00765d87u, 5u, 0x2f785ab8ull, 0x0ull);
    c->r[0] = 0x2f785au;  /* 00765d87 MOV EAX,0x2f785a */
    s3_instruction(c, 0x00765d8cu, 5u, 0x8ae9ull, 0x0ull);
    goto L_00765e1b;  /* 00765d8c JMP 0x765e1b */
L_00765d91: ;
    s3_instruction(c, 0x00765d91u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00765d91 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765d94u, 1u, 0x57ull, 0x0ull);
    {   /* 00765d94 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765d95u, 5u, 0xffd0e943e8ull, 0x0ull);
    {   /* 00765d95 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x765d9au);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00765d9au);
    s3_instruction(c, 0x00765d9au, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00765d9a MOVSX EAX,AX */
    s3_instruction(c, 0x00765d9du, 5u, 0x14168ull, 0x0ull);
    {   /* 00765d9d PUSH 0x141 */
        uint32_t v_ = 0x141u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765da2u, 1u, 0x50ull, 0x0ull);
    {   /* 00765da2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765da3u, 5u, 0xc35e8ull, 0x0ull);
    {   /* 00765da3 CALL 0x7669dd */
        c->r[4] -= 4; wr32(c->r[4], 0x765da8u);
        recomp_call(c, 0x7669ddu);
    }
    s3_verify_return(c, 0x00765da8u);
    s3_instruction(c, 0x00765da8u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00765da8 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00765dabu, 2u, 0xc085ull, 0x0ull);
    {   /* 00765dab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765dadu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765dc5; }  /* 00765dad JE 0x765dc5 */
    s3_instruction(c, 0x00765dafu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00765daf MOV EAX,EBX */
    s3_instruction(c, 0x00765db1u, 1u, 0x48ull, 0x0ull);
    {   /* 00765db1 DEC EAX */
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
    s3_instruction(c, 0x00765db2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765dbe; }  /* 00765db2 JE 0x765dbe */
    s3_instruction(c, 0x00765db4u, 1u, 0x48ull, 0x0ull);
    {   /* 00765db4 DEC EAX */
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
    s3_instruction(c, 0x00765db5u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00765dc5; }  /* 00765db5 JNE 0x765dc5 */
    s3_instruction(c, 0x00765db7u, 5u, 0x30fefdb8ull, 0x0ull);
    c->r[0] = 0x30fefdu;  /* 00765db7 MOV EAX,0x30fefd */
    s3_instruction(c, 0x00765dbcu, 2u, 0x5debull, 0x0ull);
    goto L_00765e1b;  /* 00765dbc JMP 0x765e1b */
L_00765dbe: ;
    s3_instruction(c, 0x00765dbeu, 5u, 0x30fefab8ull, 0x0ull);
    c->r[0] = 0x30fefau;  /* 00765dbe MOV EAX,0x30fefa */
    s3_instruction(c, 0x00765dc3u, 2u, 0x56ebull, 0x0ull);
    goto L_00765e1b;  /* 00765dc3 JMP 0x765e1b */
L_00765dc5: ;
    s3_instruction(c, 0x00765dc5u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00765dc5 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765dc8u, 1u, 0x57ull, 0x0ull);
    {   /* 00765dc8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765dc9u, 5u, 0xffd0e90fe8ull, 0x0ull);
    {   /* 00765dc9 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x765dceu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00765dceu);
    s3_instruction(c, 0x00765dceu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00765dce MOVSX EAX,AX */
    s3_instruction(c, 0x00765dd1u, 5u, 0xe768ull, 0x0ull);
    {   /* 00765dd1 PUSH 0xe7 */
        uint32_t v_ = 0xe7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765dd6u, 1u, 0x50ull, 0x0ull);
    {   /* 00765dd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765dd7u, 5u, 0xc01e8ull, 0x0ull);
    {   /* 00765dd7 CALL 0x7669dd */
        c->r[4] -= 4; wr32(c->r[4], 0x765ddcu);
        recomp_call(c, 0x7669ddu);
    }
    s3_verify_return(c, 0x00765ddcu);
    s3_instruction(c, 0x00765ddcu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00765ddc ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00765ddfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00765ddf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765de1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765def; }  /* 00765de1 JE 0x765def */
    s3_instruction(c, 0x00765de3u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00765de3 MOV EAX,EBX */
    s3_instruction(c, 0x00765de5u, 1u, 0x48ull, 0x0ull);
    {   /* 00765de5 DEC EAX */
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
    s3_instruction(c, 0x00765de6u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00765def; }  /* 00765de6 JNE 0x765def */
    s3_instruction(c, 0x00765de8u, 5u, 0x23435eb8ull, 0x0ull);
    c->r[0] = 0x23435eu;  /* 00765de8 MOV EAX,0x23435e */
    s3_instruction(c, 0x00765dedu, 2u, 0x2cebull, 0x0ull);
    goto L_00765e1b;  /* 00765ded JMP 0x765e1b */
L_00765def: ;
    s3_instruction(c, 0x00765defu, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00765def PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765df2u, 1u, 0x57ull, 0x0ull);
    {   /* 00765df2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765df3u, 5u, 0xffd0e8e5e8ull, 0x0ull);
    {   /* 00765df3 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x765df8u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00765df8u);
    s3_instruction(c, 0x00765df8u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00765df8 MOVSX EAX,AX */
    s3_instruction(c, 0x00765dfbu, 5u, 0x51f68ull, 0x0ull);
    {   /* 00765dfb PUSH 0x51f */
        uint32_t v_ = 0x51fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765e00u, 1u, 0x50ull, 0x0ull);
    {   /* 00765e00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765e01u, 5u, 0xbd7e8ull, 0x0ull);
    {   /* 00765e01 CALL 0x7669dd */
        c->r[4] -= 4; wr32(c->r[4], 0x765e06u);
        recomp_call(c, 0x7669ddu);
    }
    s3_verify_return(c, 0x00765e06u);
    s3_instruction(c, 0x00765e06u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00765e06 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00765e09u, 2u, 0xc085ull, 0x0ull);
    {   /* 00765e09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765e0bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765e19; }  /* 00765e0b JE 0x765e19 */
    s3_instruction(c, 0x00765e0du, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00765e0d MOV EAX,EBX */
    s3_instruction(c, 0x00765e0fu, 1u, 0x48ull, 0x0ull);
    {   /* 00765e0f DEC EAX */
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
    s3_instruction(c, 0x00765e10u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00765e19; }  /* 00765e10 JNE 0x765e19 */
    s3_instruction(c, 0x00765e12u, 5u, 0xc80edcb8ull, 0x0ull);
    c->r[0] = 0xc80edcu;  /* 00765e12 MOV EAX,0xc80edc */
    s3_instruction(c, 0x00765e17u, 2u, 0x2ebull, 0x0ull);
    goto L_00765e1b;  /* 00765e17 JMP 0x765e1b */
L_00765e19: ;
    s3_instruction(c, 0x00765e19u, 2u, 0xc033ull, 0x0ull);
    {   /* 00765e19 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00765e1b: ;
    s3_instruction(c, 0x00765e1bu, 1u, 0x5full, 0x0ull);
    {   /* 00765e1b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00765e1cu, 1u, 0x5eull, 0x0ull);
    {   /* 00765e1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00765e1du, 1u, 0x5bull, 0x0ull);
    {   /* 00765e1d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00765e1eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00765e1e RET */
}
void fn_00765e2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00765e2du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00765e2d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00765e31u, 5u, 0x312610b9ull, 0x0ull);
    c->r[1] = 0x312610u;  /* 00765e31 MOV ECX,0x312610 */
    s3_instruction(c, 0x00765e36u, 2u, 0xc13bull, 0x0ull);
    {   /* 00765e36 CMP EAX,ECX */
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
    s3_instruction(c, 0x00765e38u, 2u, 0x337full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00765e6d; }  /* 00765e38 JG 0x765e6d */
    s3_instruction(c, 0x00765e3au, 2u, 0x5e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765e9a; }  /* 00765e3a JE 0x765e9a */
    s3_instruction(c, 0x00765e3cu, 5u, 0x111af33dull, 0x0ull);
    {   /* 00765e3c CMP EAX,0x111af3 */
        uint32_t a_ = c->r[0], b_ = 0x111af3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765e41u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765e9a; }  /* 00765e41 JE 0x765e9a */
    s3_instruction(c, 0x00765e43u, 5u, 0x12a1943dull, 0x0ull);
    {   /* 00765e43 CMP EAX,0x12a194 */
        uint32_t a_ = c->r[0], b_ = 0x12a194u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765e48u, 2u, 0x5074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765e9a; }  /* 00765e48 JE 0x765e9a */
    s3_instruction(c, 0x00765e4au, 5u, 0x1428323dull, 0x0ull);
    {   /* 00765e4a CMP EAX,0x142832 */
        uint32_t a_ = c->r[0], b_ = 0x142832u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765e4fu, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765e9a; }  /* 00765e4f JE 0x765e9a */
    s3_instruction(c, 0x00765e51u, 5u, 0x205d303dull, 0x0ull);
    {   /* 00765e51 CMP EAX,0x205d30 */
        uint32_t a_ = c->r[0], b_ = 0x205d30u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765e56u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765e9a; }  /* 00765e56 JE 0x765e9a */
    s3_instruction(c, 0x00765e58u, 5u, 0x21e3d03dull, 0x0ull);
    {   /* 00765e58 CMP EAX,0x21e3d0 */
        uint32_t a_ = c->r[0], b_ = 0x21e3d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765e5du, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765e9a; }  /* 00765e5d JE 0x765e9a */
    s3_instruction(c, 0x00765e5fu, 5u, 0x236a713dull, 0x0ull);
    {   /* 00765e5f CMP EAX,0x236a71 */
        uint32_t a_ = c->r[0], b_ = 0x236a71u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765e64u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765e9a; }  /* 00765e64 JE 0x765e9a */
    s3_instruction(c, 0x00765e66u, 5u, 0x2f9f713dull, 0x0ull);
    {   /* 00765e66 CMP EAX,0x2f9f71 */
        uint32_t a_ = c->r[0], b_ = 0x2f9f71u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765e6bu, 2u, 0x28ebull, 0x0ull);
    goto L_00765e95;  /* 00765e6b JMP 0x765e95 */
L_00765e6d: ;
    s3_instruction(c, 0x00765e6du, 5u, 0x3ee1b13dull, 0x0ull);
    {   /* 00765e6d CMP EAX,0x3ee1b1 */
        uint32_t a_ = c->r[0], b_ = 0x3ee1b1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765e72u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765e9a; }  /* 00765e72 JE 0x765e9a */
    s3_instruction(c, 0x00765e74u, 5u, 0x4068503dull, 0x0ull);
    {   /* 00765e74 CMP EAX,0x406850 */
        uint32_t a_ = c->r[0], b_ = 0x406850u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765e79u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765e9a; }  /* 00765e79 JE 0x765e9a */
    s3_instruction(c, 0x00765e7bu, 5u, 0x4e23f03dull, 0x0ull);
    {   /* 00765e7b CMP EAX,0x4e23f0 */
        uint32_t a_ = c->r[0], b_ = 0x4e23f0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765e80u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765e9a; }  /* 00765e80 JE 0x765e9a */
    s3_instruction(c, 0x00765e82u, 5u, 0x4faa923dull, 0x0ull);
    {   /* 00765e82 CMP EAX,0x4faa92 */
        uint32_t a_ = c->r[0], b_ = 0x4faa92u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765e87u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765e9a; }  /* 00765e87 JE 0x765e9a */
    s3_instruction(c, 0x00765e89u, 5u, 0x14247f03dull, 0x0ull);
    {   /* 00765e89 CMP EAX,0x14247f0 */
        uint32_t a_ = c->r[0], b_ = 0x14247f0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765e8eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765e9a; }  /* 00765e8e JE 0x765e9a */
    s3_instruction(c, 0x00765e90u, 5u, 0x1524d7c3dull, 0x0ull);
    {   /* 00765e90 CMP EAX,0x1524d7c */
        uint32_t a_ = c->r[0], b_ = 0x1524d7cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00765e95: ;
    s3_instruction(c, 0x00765e95u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765e9a; }  /* 00765e95 JE 0x765e9a */
    s3_instruction(c, 0x00765e97u, 2u, 0xc033ull, 0x0ull);
    {   /* 00765e97 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765e99u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00765e99 RET */
L_00765e9a: ;
    s3_instruction(c, 0x00765e9au, 2u, 0x16aull, 0x0ull);
    {   /* 00765e9a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765e9cu, 1u, 0x58ull, 0x0ull);
    {   /* 00765e9c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00765e9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00765e9d RET */
}
void fn_00766612(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00766612u, 8u, 0x4f837904247c81ull, 0x0ull);
    {   /* 00766612 CMP dword ptr [ESP + 0x4],0x4f8379 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4f8379u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076661au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00766629; }  /* 0076661a JE 0x766629 */
    s3_instruction(c, 0x0076661cu, 8u, 0x4fa6a204247c81ull, 0x0ull);
    {   /* 0076661c CMP dword ptr [ESP + 0x4],0x4fa6a2 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4fa6a2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00766624u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00766629; }  /* 00766624 JE 0x766629 */
    s3_instruction(c, 0x00766626u, 2u, 0xc033ull, 0x0ull);
    {   /* 00766626 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00766628u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00766628 RET */
L_00766629: ;
    s3_instruction(c, 0x00766629u, 2u, 0x16aull, 0x0ull);
    {   /* 00766629 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076662bu, 1u, 0x58ull, 0x0ull);
    {   /* 0076662b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0076662cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076662c RET */
}
void fn_007668b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007668b7u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007668b7 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007668bbu, 5u, 0x4f837d3dull, 0x0ull);
    {   /* 007668bb CMP EAX,0x4f837d */
        uint32_t a_ = c->r[0], b_ = 0x4f837du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007668c0u, 2u, 0x657full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00766927; }  /* 007668c0 JG 0x766927 */
    s3_instruction(c, 0x007668c2u, 5u, 0x4f837c3dull, 0x0ull);
    {   /* 007668c2 CMP EAX,0x4f837c */
        uint32_t a_ = c->r[0], b_ = 0x4f837cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007668c7u, 6u, 0xb58d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00766982; }  /* 007668c7 JGE 0x766982 */
    s3_instruction(c, 0x007668cdu, 5u, 0x30fefcb9ull, 0x0ull);
    c->r[1] = 0x30fefcu;  /* 007668cd MOV ECX,0x30fefc */
    s3_instruction(c, 0x007668d2u, 2u, 0xc13bull, 0x0ull);
    {   /* 007668d2 CMP EAX,ECX */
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
    s3_instruction(c, 0x007668d4u, 2u, 0x357full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0076690b; }  /* 007668d4 JG 0x76690b */
    s3_instruction(c, 0x007668d6u, 6u, 0xa6840full, 0x0ull);
    if (c->eflags_zf) { goto L_00766982; }  /* 007668d6 JE 0x766982 */
    s3_instruction(c, 0x007668dcu, 5u, 0x2f4d613dull, 0x0ull);
    {   /* 007668dc CMP EAX,0x2f4d61 */
        uint32_t a_ = c->r[0], b_ = 0x2f4d61u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007668e1u, 6u, 0x9b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00766982; }  /* 007668e1 JE 0x766982 */
    s3_instruction(c, 0x007668e7u, 5u, 0x2f74713dull, 0x0ull);
    {   /* 007668e7 CMP EAX,0x2f7471 */
        uint32_t a_ = c->r[0], b_ = 0x2f7471u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007668ecu, 6u, 0x90840full, 0x0ull);
    if (c->eflags_zf) { goto L_00766982; }  /* 007668ec JE 0x766982 */
    s3_instruction(c, 0x007668f2u, 5u, 0x2f785c3dull, 0x0ull);
    {   /* 007668f2 CMP EAX,0x2f785c */
        uint32_t a_ = c->r[0], b_ = 0x2f785cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007668f7u, 6u, 0x85840full, 0x0ull);
    if (c->eflags_zf) { goto L_00766982; }  /* 007668f7 JE 0x766982 */
    s3_instruction(c, 0x007668fdu, 5u, 0x30d4013dull, 0x0ull);
    {   /* 007668fd CMP EAX,0x30d401 */
        uint32_t a_ = c->r[0], b_ = 0x30d401u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00766902u, 2u, 0x7e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00766982; }  /* 00766902 JE 0x766982 */
    s3_instruction(c, 0x00766904u, 5u, 0x30fb113dull, 0x0ull);
    {   /* 00766904 CMP EAX,0x30fb11 */
        uint32_t a_ = c->r[0], b_ = 0x30fb11u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00766909u, 2u, 0x4febull, 0x0ull);
    goto L_0076695a;  /* 00766909 JMP 0x76695a */
L_0076690b: ;
    s3_instruction(c, 0x0076690bu, 5u, 0x3ee1ab3dull, 0x0ull);
    {   /* 0076690b CMP EAX,0x3ee1ab */
        uint32_t a_ = c->r[0], b_ = 0x3ee1abu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00766910u, 2u, 0x7074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00766982; }  /* 00766910 JE 0x766982 */
    s3_instruction(c, 0x00766912u, 5u, 0x40684b3dull, 0x0ull);
    {   /* 00766912 CMP EAX,0x40684b */
        uint32_t a_ = c->r[0], b_ = 0x40684bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00766917u, 2u, 0x6974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00766982; }  /* 00766917 JE 0x766982 */
    s3_instruction(c, 0x00766919u, 5u, 0x4e23ea3dull, 0x0ull);
    {   /* 00766919 CMP EAX,0x4e23ea */
        uint32_t a_ = c->r[0], b_ = 0x4e23eau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076691eu, 2u, 0x6274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00766982; }  /* 0076691e JE 0x766982 */
    s3_instruction(c, 0x00766920u, 5u, 0x4f5c6e3dull, 0x0ull);
    {   /* 00766920 CMP EAX,0x4f5c6e */
        uint32_t a_ = c->r[0], b_ = 0x4f5c6eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00766925u, 2u, 0x33ebull, 0x0ull);
    goto L_0076695a;  /* 00766925 JMP 0x76695a */
L_00766927: ;
    s3_instruction(c, 0x00766927u, 5u, 0xd72a0eb9ull, 0x0ull);
    c->r[1] = 0xd72a0eu;  /* 00766927 MOV ECX,0xd72a0e */
    s3_instruction(c, 0x0076692cu, 2u, 0xc13bull, 0x0ull);
    {   /* 0076692c CMP EAX,ECX */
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
    s3_instruction(c, 0x0076692eu, 2u, 0x2f7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0076695f; }  /* 0076692e JG 0x76695f */
    s3_instruction(c, 0x00766930u, 2u, 0x5074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00766982; }  /* 00766930 JE 0x766982 */
    s3_instruction(c, 0x00766932u, 5u, 0x4faa8f3dull, 0x0ull);
    {   /* 00766932 CMP EAX,0x4faa8f */
        uint32_t a_ = c->r[0], b_ = 0x4faa8fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00766937u, 2u, 0x237cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0076695c; }  /* 00766937 JL 0x76695c */
    s3_instruction(c, 0x00766939u, 5u, 0x4faa903dull, 0x0ull);
    {   /* 00766939 CMP EAX,0x4faa90 */
        uint32_t a_ = c->r[0], b_ = 0x4faa90u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076693eu, 2u, 0x427eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00766982; }  /* 0076693e JLE 0x766982 */
    s3_instruction(c, 0x00766940u, 5u, 0xa9634c3dull, 0x0ull);
    {   /* 00766940 CMP EAX,0xa9634c */
        uint32_t a_ = c->r[0], b_ = 0xa9634cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00766945u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00766982; }  /* 00766945 JE 0x766982 */
    s3_instruction(c, 0x00766947u, 5u, 0xc7e7ca3dull, 0x0ull);
    {   /* 00766947 CMP EAX,0xc7e7ca */
        uint32_t a_ = c->r[0], b_ = 0xc7e7cau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076694cu, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00766982; }  /* 0076694c JE 0x766982 */
    s3_instruction(c, 0x0076694eu, 5u, 0xc7e7cd3dull, 0x0ull);
    {   /* 0076694e CMP EAX,0xc7e7cd */
        uint32_t a_ = c->r[0], b_ = 0xc7e7cdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00766953u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00766982; }  /* 00766953 JE 0x766982 */
    s3_instruction(c, 0x00766955u, 5u, 0xc80ed83dull, 0x0ull);
    {   /* 00766955 CMP EAX,0xc80ed8 */
        uint32_t a_ = c->r[0], b_ = 0xc80ed8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076695a: ;
    s3_instruction(c, 0x0076695au, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00766982; }  /* 0076695a JE 0x766982 */
L_0076695c: ;
    s3_instruction(c, 0x0076695cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0076695c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076695eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076695e RET */
L_0076695f: ;
    s3_instruction(c, 0x0076695fu, 5u, 0xe6935e3dull, 0x0ull);
    {   /* 0076695f CMP EAX,0xe6935e */
        uint32_t a_ = c->r[0], b_ = 0xe6935eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00766964u, 2u, 0xf67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0076695c; }  /* 00766964 JL 0x76695c */
    s3_instruction(c, 0x00766966u, 5u, 0xe6935f3dull, 0x0ull);
    {   /* 00766966 CMP EAX,0xe6935f */
        uint32_t a_ = c->r[0], b_ = 0xe6935fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076696bu, 2u, 0x157eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00766982; }  /* 0076696b JLE 0x766982 */
    s3_instruction(c, 0x0076696du, 5u, 0x141f5e43dull, 0x0ull);
    {   /* 0076696d CMP EAX,0x141f5e4 */
        uint32_t a_ = c->r[0], b_ = 0x141f5e4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00766972u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00766982; }  /* 00766972 JE 0x766982 */
    s3_instruction(c, 0x00766974u, 5u, 0x1421cf43dull, 0x0ull);
    {   /* 00766974 CMP EAX,0x1421cf4 */
        uint32_t a_ = c->r[0], b_ = 0x1421cf4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00766979u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00766982; }  /* 00766979 JE 0x766982 */
    s3_instruction(c, 0x0076697bu, 5u, 0x14244063dull, 0x0ull);
    {   /* 0076697b CMP EAX,0x1424406 */
        uint32_t a_ = c->r[0], b_ = 0x1424406u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00766980u, 2u, 0xda75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0076695c; }  /* 00766980 JNE 0x76695c */
L_00766982: ;
    s3_instruction(c, 0x00766982u, 2u, 0x16aull, 0x0ull);
    {   /* 00766982 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00766984u, 1u, 0x58ull, 0x0ull);
    {   /* 00766984 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00766985u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00766985 RET */
}
void fn_00766986(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00766986u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00766986 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0076698au, 5u, 0x141f5e43dull, 0x0ull);
    {   /* 0076698a CMP EAX,0x141f5e4 */
        uint32_t a_ = c->r[0], b_ = 0x141f5e4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076698fu, 2u, 0x2a7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007669bb; }  /* 0076698f JL 0x7669bb */
    s3_instruction(c, 0x00766991u, 5u, 0x141f5e53dull, 0x0ull);
    {   /* 00766991 CMP EAX,0x141f5e5 */
        uint32_t a_ = c->r[0], b_ = 0x141f5e5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00766996u, 2u, 0x1f7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007669b7; }  /* 00766996 JLE 0x7669b7 */
    s3_instruction(c, 0x00766998u, 5u, 0x1421cf43dull, 0x0ull);
    {   /* 00766998 CMP EAX,0x1421cf4 */
        uint32_t a_ = c->r[0], b_ = 0x1421cf4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076699du, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007669b3; }  /* 0076699d JE 0x7669b3 */
    s3_instruction(c, 0x0076699fu, 5u, 0x14244053dull, 0x0ull);
    {   /* 0076699f CMP EAX,0x1424405 */
        uint32_t a_ = c->r[0], b_ = 0x1424405u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007669a4u, 2u, 0x157eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007669bb; }  /* 007669a4 JLE 0x7669bb */
    s3_instruction(c, 0x007669a6u, 5u, 0x14244073dull, 0x0ull);
    {   /* 007669a6 CMP EAX,0x1424407 */
        uint32_t a_ = c->r[0], b_ = 0x1424407u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007669abu, 2u, 0xe7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007669bb; }  /* 007669ab JG 0x7669bb */
    s3_instruction(c, 0x007669adu, 5u, 0xc8b8ull, 0x0ull);
    c->r[0] = 0xc8u;  /* 007669ad MOV EAX,0xc8 */
    s3_instruction(c, 0x007669b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007669b2 RET */
L_007669b3: ;
    s3_instruction(c, 0x007669b3u, 2u, 0x646aull, 0x0ull);
    {   /* 007669b3 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007669b5u, 2u, 0x2ebull, 0x0ull);
    goto L_007669b9;  /* 007669b5 JMP 0x7669b9 */
L_007669b7: ;
    s3_instruction(c, 0x007669b7u, 2u, 0x1e6aull, 0x0ull);
    {   /* 007669b7 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007669b9: ;
    s3_instruction(c, 0x007669b9u, 1u, 0x58ull, 0x0ull);
    {   /* 007669b9 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007669bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007669ba RET */
L_007669bb: ;
    s3_instruction(c, 0x007669bbu, 2u, 0xc033ull, 0x0ull);
    {   /* 007669bb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007669bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007669bd RET */
}
void fn_00769564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769564u, 5u, 0xab51beb8ull, 0x0ull);
    c->r[0] = 0xab51beu;  /* 00769564 MOV EAX,0xab51be */
    s3_instruction(c, 0x00769569u, 5u, 0x2f762ae8ull, 0x0ull);
    {   /* 00769569 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x76956eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0076956eu);
    s3_instruction(c, 0x0076956eu, 1u, 0x51ull, 0x0ull);
    {   /* 0076956e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076956fu, 1u, 0x56ull, 0x0ull);
    {   /* 0076956f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769570u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769570 MOV ESI,ECX */
    s3_instruction(c, 0x00769572u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00769572 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00769575u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00769575 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00769578u, 2u, 0xc085ull, 0x0ull);
    {   /* 00769578 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076957au, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0076957a MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00769581u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769589; }  /* 00769581 JE 0x769589 */
    s3_instruction(c, 0x00769583u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00769583 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00769585u, 1u, 0x50ull, 0x0ull);
    {   /* 00769585 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769586u, 3u, 0x851ffull, 0x0ull);
    {   /* 00769586 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x769589u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00769589u);
L_00769589: ;
    s3_instruction(c, 0x00769589u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00769589 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076958du, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 0076958d LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00769590u, 5u, 0xffffda67e8ull, 0x0ull);
    {   /* 00769590 CALL 0x766ffc */
        c->r[4] -= 4; wr32(c->r[4], 0x769595u);
        recomp_call(c, 0x766ffcu);
    }
    s3_verify_return(c, 0x00769595u);
    s3_instruction(c, 0x00769595u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00769595 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769599u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00769599 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0076959cu, 5u, 0xffc9cd3ee8ull, 0x0ull);
    {   /* 0076959c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7695a1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007695a1u);
    s3_instruction(c, 0x007695a1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007695a1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007695a4u, 1u, 0x5eull, 0x0ull);
    {   /* 007695a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007695a5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007695a5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007695acu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007695ac LEAVE */
    s3_instruction(c, 0x007695adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007695ad RET */
}
void fn_0076b3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b3f0u, 5u, 0xab559cb8ull, 0x0ull);
    c->r[0] = 0xab559cu;  /* 0076b3f0 MOV EAX,0xab559c */
    s3_instruction(c, 0x0076b3f5u, 5u, 0x2f579ee8ull, 0x0ull);
    {   /* 0076b3f5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b3fau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0076b3fau);
    s3_instruction(c, 0x0076b3fau, 1u, 0x51ull, 0x0ull);
    {   /* 0076b3fa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b3fbu, 1u, 0x56ull, 0x0ull);
    {   /* 0076b3fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b3fcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076b3fc MOV ESI,ECX */
    s3_instruction(c, 0x0076b3feu, 1u, 0x57ull, 0x0ull);
    {   /* 0076b3fe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b3ffu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0076b3ff MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0076b402u, 5u, 0xffd825f5e8ull, 0x0ull);
    {   /* 0076b402 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x76b407u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x0076b407u);
    s3_instruction(c, 0x0076b407u, 2u, 0xff33ull, 0x0ull);
    {   /* 0076b407 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b409u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0076b409 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0076b40cu, 3u, 0x7c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[7]));  /* 0076b40c MOV dword ptr [ESI + 0x7c],EDI */
    s3_instruction(c, 0x0076b40fu, 7u, 0xff000000848e83ull, 0x0ull);
    {   /* 0076b40f OR dword ptr [ESI + 0x84],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x84u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b416u, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 0076b416 MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x0076b41cu, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 0076b41c MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x0076b422u, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 0076b422 MOV dword ptr [ESI + 0x90],EDI */
    s3_instruction(c, 0x0076b428u, 6u, 0x98be89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 0076b428 MOV dword ptr [ESI + 0x98],EDI */
    s3_instruction(c, 0x0076b42eu, 6u, 0xa0be89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 0076b42e MOV dword ptr [ESI + 0xa0],EDI */
    s3_instruction(c, 0x0076b434u, 6u, 0xa8be89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 0076b434 MOV dword ptr [ESI + 0xa8],EDI */
    s3_instruction(c, 0x0076b43au, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 0076b43a MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x0076b440u, 6u, 0xb8be89ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[7]));  /* 0076b440 MOV dword ptr [ESI + 0xb8],EDI */
    s3_instruction(c, 0x0076b446u, 6u, 0xc0be89ull, 0x0ull);
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[7]));  /* 0076b446 MOV dword ptr [ESI + 0xc0],EDI */
    s3_instruction(c, 0x0076b44cu, 6u, 0xc4be89ull, 0x0ull);
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[7]));  /* 0076b44c MOV dword ptr [ESI + 0xc4],EDI */
    s3_instruction(c, 0x0076b452u, 6u, 0xc8be89ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[7]));  /* 0076b452 MOV dword ptr [ESI + 0xc8],EDI */
    s3_instruction(c, 0x0076b458u, 3u, 0x875ffull, 0x0ull);
    {   /* 0076b458 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b45bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076b45b MOV ECX,ESI */
    s3_instruction(c, 0x0076b45du, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0076b45d MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0076b461u, 6u, 0xafe4a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe4a8u));  /* 0076b461 MOV dword ptr [ESI],0xafe4a8 */
    s3_instruction(c, 0x0076b467u, 7u, 0xafe45c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xafe45cu));  /* 0076b467 MOV dword ptr [ESI + 0x4],0xafe45c */
    s3_instruction(c, 0x0076b46eu, 7u, 0xafe4580846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xafe458u));  /* 0076b46e MOV dword ptr [ESI + 0x8],0xafe458 */
    s3_instruction(c, 0x0076b475u, 5u, 0x14ee8ull, 0x0ull);
    {   /* 0076b475 CALL 0x76b5c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b47au);
        CALL_FN(0076b5c8);
    }
    s3_verify_return(c, 0x0076b47au);
    s3_instruction(c, 0x0076b47au, 1u, 0x57ull, 0x0ull);
    {   /* 0076b47a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b47bu, 2u, 0x16aull, 0x0ull);
    {   /* 0076b47b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b47du, 5u, 0xa568ull, 0x0ull);
    {   /* 0076b47d PUSH 0xa5 */
        uint32_t v_ = 0xa5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b482u, 5u, 0xeb68ull, 0x0ull);
    {   /* 0076b482 PUSH 0xeb */
        uint32_t v_ = 0xebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b487u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076b487 MOV ECX,ESI */
    s3_instruction(c, 0x0076b489u, 5u, 0xffd82629e8ull, 0x0ull);
    {   /* 0076b489 CALL 0x4edab7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b48eu);
        recomp_call(c, 0x4edab7u);
    }
    s3_verify_return(c, 0x0076b48eu);
    s3_instruction(c, 0x0076b48eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0076b48e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076b491u, 1u, 0x5full, 0x0ull);
    {   /* 0076b491 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076b492u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076b492 MOV EAX,ESI */
    s3_instruction(c, 0x0076b494u, 1u, 0x5eull, 0x0ull);
    {   /* 0076b494 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076b495u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0076b495 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076b49cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076b49c LEAVE */
    s3_instruction(c, 0x0076b49du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076b49d RET 0x4 */
}
void fn_0076b5c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b5c8u, 5u, 0xab5650b8ull, 0x0ull);
    c->r[0] = 0xab5650u;  /* 0076b5c8 MOV EAX,0xab5650 */
    s3_instruction(c, 0x0076b5cdu, 5u, 0x2f55c6e8ull, 0x0ull);
    {   /* 0076b5cd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b5d2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0076b5d2u);
    s3_instruction(c, 0x0076b5d2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0076b5d2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0076b5d5u, 1u, 0x53ull, 0x0ull);
    {   /* 0076b5d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b5d6u, 1u, 0x56ull, 0x0ull);
    {   /* 0076b5d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b5d7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076b5d7 MOV ESI,ECX */
    s3_instruction(c, 0x0076b5d9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0076b5d9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076b5dcu, 5u, 0xffc9b048e8ull, 0x0ull);
    {   /* 0076b5dc CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b5e1u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0076b5e1u);
    s3_instruction(c, 0x0076b5e1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0076b5e1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076b5e4u, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 0076b5e4 MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x0076b5eau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0076b5ea LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076b5edu, 1u, 0x50ull, 0x0ull);
    {   /* 0076b5ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b5eeu, 5u, 0xffd03d19e8ull, 0x0ull);
    {   /* 0076b5ee CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x76b5f3u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x0076b5f3u);
    s3_instruction(c, 0x0076b5f3u, 1u, 0x51ull, 0x0ull);
    {   /* 0076b5f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b5f4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076b5f4 MOV ECX,ESP */
    s3_instruction(c, 0x0076b5f6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0076b5f6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076b5f9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0076b5f9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b5fbu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0076b5fb MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0076b5feu, 1u, 0x50ull, 0x0ull);
    {   /* 0076b5fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b5ffu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0076b5ff MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0076b602u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0076b602 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0076b604u, 5u, 0xffcacbc0e8ull, 0x0ull);
    {   /* 0076b604 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b609u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0076b609u);
    s3_instruction(c, 0x0076b609u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076b609 MOV ECX,ESI */
    s3_instruction(c, 0x0076b60bu, 5u, 0xc2e8ull, 0x0ull);
    {   /* 0076b60b CALL 0x76b6d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b610u);
        CALL_FN(0076b6d2);
    }
    s3_verify_return(c, 0x0076b610u);
    s3_instruction(c, 0x0076b610u, 3u, 0x7c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7cu));  /* 0076b610 MOV EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0076b613u, 3u, 0x7cc683ull, 0x0ull);
    {   /* 0076b613 ADD ESI,0x7c */
        uint32_t a_ = c->r[6], b_ = 0x7cu;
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
    s3_instruction(c, 0x0076b616u, 4u, 0xff147883ull, 0x0ull);
    {   /* 0076b616 CMP dword ptr [EAX + 0x14],-0x1 */
        uint32_t ad_ = (c->r[0] + 0x14u);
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
    s3_instruction(c, 0x0076b61au, 2u, 0x6575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076b681; }  /* 0076b61a JNE 0x76b681 */
    s3_instruction(c, 0x0076b61cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076b61c CMP EAX,EBX */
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
    s3_instruction(c, 0x0076b61eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b626; }  /* 0076b61e JE 0x76b626 */
    s3_instruction(c, 0x0076b620u, 4u, 0x2fc7883ull, 0x0ull);
    {   /* 0076b620 CMP dword ptr [EAX + -0x4],0x2 */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x0076b624u, 2u, 0x5b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b681; }  /* 0076b624 JE 0x76b681 */
L_0076b626: ;
    s3_instruction(c, 0x0076b626u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076b626 MOV ECX,ESI */
    s3_instruction(c, 0x0076b628u, 5u, 0x1154e8ull, 0x0ull);
    {   /* 0076b628 CALL 0x76c781 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b62du);
        CALL_FN(0076c781);
    }
    s3_verify_return(c, 0x0076b62du);
    s3_instruction(c, 0x0076b62du, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0076b62d MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0076b630u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0076b630 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0076b633u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0076b633 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0076b636u, 1u, 0x50ull, 0x0ull);
    {   /* 0076b636 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b637u, 2u, 0xff6aull, 0x0ull);
    {   /* 0076b637 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b639u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076b639 MOV ECX,ESI */
    s3_instruction(c, 0x0076b63bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076b63b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076b63fu, 7u, 0xfffffff6ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0xfffffff6u));  /* 0076b63f MOV dword ptr [EBP + -0x14],0xfffffff6 */
    s3_instruction(c, 0x0076b646u, 5u, 0x1173e8ull, 0x0ull);
    {   /* 0076b646 CALL 0x76c7be */
        c->r[4] -= 4; wr32(c->r[4], 0x76b64bu);
        CALL_FN(0076c7be);
    }
    s3_verify_return(c, 0x0076b64bu);
    s3_instruction(c, 0x0076b64bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076b64b MOV ECX,EAX */
    s3_instruction(c, 0x0076b64du, 5u, 0x10cfe8ull, 0x0ull);
    {   /* 0076b64d CALL 0x76c721 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b652u);
        CALL_FN(0076c721);
    }
    s3_verify_return(c, 0x0076b652u);
    s3_instruction(c, 0x0076b652u, 4u, 0xffec4d83ull, 0x0ull);
    {   /* 0076b652 OR dword ptr [EBP + -0x14],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b656u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0076b656 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0076b659u, 1u, 0x50ull, 0x0ull);
    {   /* 0076b659 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b65au, 2u, 0xff6aull, 0x0ull);
    {   /* 0076b65a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b65cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076b65c MOV ECX,ESI */
    s3_instruction(c, 0x0076b65eu, 5u, 0x115be8ull, 0x0ull);
    {   /* 0076b65e CALL 0x76c7be */
        c->r[4] -= 4; wr32(c->r[4], 0x76b663u);
        CALL_FN(0076c7be);
    }
    s3_verify_return(c, 0x0076b663u);
    s3_instruction(c, 0x0076b663u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076b663 MOV ECX,EAX */
    s3_instruction(c, 0x0076b665u, 5u, 0x10b7e8ull, 0x0ull);
    {   /* 0076b665 CALL 0x76c721 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b66au);
        CALL_FN(0076c721);
    }
    s3_verify_return(c, 0x0076b66au);
    s3_instruction(c, 0x0076b66au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0076b66a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0076b66du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0076b66d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0076b671u, 5u, 0xffc96fe8e8ull, 0x0ull);
    {   /* 0076b671 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76b676u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076b676u);
    s3_instruction(c, 0x0076b676u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0076b676 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0076b679u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0076b679 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0076b67cu, 5u, 0xffc96fdde8ull, 0x0ull);
    {   /* 0076b67c CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76b681u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076b681u);
L_0076b681: ;
    s3_instruction(c, 0x0076b681u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076b681 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b685u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0076b685 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076b688u, 5u, 0xffc9ac52e8ull, 0x0ull);
    {   /* 0076b688 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x76b68du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0076b68du);
    s3_instruction(c, 0x0076b68du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0076b68d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076b690u, 1u, 0x5eull, 0x0ull);
    {   /* 0076b690 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076b691u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0076b691 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076b698u, 1u, 0x5bull, 0x0ull);
    {   /* 0076b698 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076b699u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076b699 LEAVE */
    s3_instruction(c, 0x0076b69au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076b69a RET 0x4 */
}
void fn_0076b6d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b6d2u, 5u, 0xab56e0b8ull, 0x0ull);
    c->r[0] = 0xab56e0u;  /* 0076b6d2 MOV EAX,0xab56e0 */
    s3_instruction(c, 0x0076b6d7u, 5u, 0x2f54bce8ull, 0x0ull);
    {   /* 0076b6d7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b6dcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0076b6dcu);
    s3_instruction(c, 0x0076b6dcu, 3u, 0x38ec83ull, 0x0ull);
    {   /* 0076b6dc SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    s3_instruction(c, 0x0076b6dfu, 1u, 0x53ull, 0x0ull);
    {   /* 0076b6df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b6e0u, 1u, 0x57ull, 0x0ull);
    {   /* 0076b6e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b6e1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0076b6e1 MOV EDI,ECX */
    s3_instruction(c, 0x0076b6e3u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 0076b6e3 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x0076b6e6u, 2u, 0xff6aull, 0x0ull);
    {   /* 0076b6e6 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b6e8u, 3u, 0x875ffull, 0x0ull);
    {   /* 0076b6e8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b6ebu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0076b6eb XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b6edu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0076b6ed LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076b6f0u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0076b6f0 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0076b6f3u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0076b6f3 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0076b6f6u, 5u, 0xffd24508e8ull, 0x0ull);
    {   /* 0076b6f6 CALL 0x48fc03 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b6fbu);
        recomp_call(c, 0x48fc03u);
    }
    s3_verify_return(c, 0x0076b6fbu);
    s3_instruction(c, 0x0076b6fbu, 2u, 0xff6aull, 0x0ull);
    {   /* 0076b6fb PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b6fdu, 5u, 0xaf7b9468ull, 0x0ull);
    {   /* 0076b6fd PUSH 0xaf7b94 */
        uint32_t v_ = 0xaf7b94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b702u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0076b702 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0076b705u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076b705 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076b709u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0076b709 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0076b70cu, 5u, 0xffd244f2e8ull, 0x0ull);
    {   /* 0076b70c CALL 0x48fc03 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b711u);
        recomp_call(c, 0x48fc03u);
    }
    s3_verify_return(c, 0x0076b711u);
    s3_instruction(c, 0x0076b711u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0076b711 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0076b714u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0076b714 CMP ECX,EBX */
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
    s3_instruction(c, 0x0076b716u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0076b716 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0076b71au, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b723; }  /* 0076b71a JE 0x76b723 */
    s3_instruction(c, 0x0076b71cu, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 0076b71c MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0076b71fu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0076b71f SHR EAX,0x1 */
    s3_instruction(c, 0x0076b721u, 2u, 0x2ebull, 0x0ull);
    goto L_0076b725;  /* 0076b721 JMP 0x76b725 */
L_0076b723: ;
    s3_instruction(c, 0x0076b723u, 2u, 0xc033ull, 0x0ull);
    {   /* 0076b723 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076b725: ;
    s3_instruction(c, 0x0076b725u, 1u, 0x50ull, 0x0ull);
    {   /* 0076b725 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b726u, 1u, 0x51ull, 0x0ull);
    {   /* 0076b726 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b727u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0076b727 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076b72au, 5u, 0xffd23822e8ull, 0x0ull);
    {   /* 0076b72a CALL 0x48ef51 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b72fu);
        recomp_call(c, 0x48ef51u);
    }
    s3_verify_return(c, 0x0076b72fu);
    s3_instruction(c, 0x0076b72fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0076b72f MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0076b732u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076b732 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076b734u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076b734 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076b738u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b744; }  /* 0076b738 JE 0x76b744 */
    s3_instruction(c, 0x0076b73au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0076b73a ADD EAX,-0xc */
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
    s3_instruction(c, 0x0076b73du, 1u, 0x50ull, 0x0ull);
    {   /* 0076b73d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b73eu, 5u, 0xffc97c64e8ull, 0x0ull);
    {   /* 0076b73e CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b743u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0076b743u);
    s3_instruction(c, 0x0076b743u, 1u, 0x59ull, 0x0ull);
    {   /* 0076b743 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0076b744: ;
    s3_instruction(c, 0x0076b744u, 1u, 0x56ull, 0x0ull);
    {   /* 0076b744 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b745u, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 0076b745 MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x0076b748u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 0076b748 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x0076b74bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0076b74b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0076b74eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076b74e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b74fu, 3u, 0x7cc783ull, 0x0ull);
    {   /* 0076b74f ADD EDI,0x7c */
        uint32_t a_ = c->r[7], b_ = 0x7cu;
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
    s3_instruction(c, 0x0076b752u, 2u, 0xff6aull, 0x0ull);
    {   /* 0076b752 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b754u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0076b754 MOV ECX,EDI */
    s3_instruction(c, 0x0076b756u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0076b756 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0076b75au, 7u, 0xfffffff6d045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0xfffffff6u));  /* 0076b75a MOV dword ptr [EBP + -0x30],0xfffffff6 */
    s3_instruction(c, 0x0076b761u, 5u, 0x1058e8ull, 0x0ull);
    {   /* 0076b761 CALL 0x76c7be */
        c->r[4] -= 4; wr32(c->r[4], 0x76b766u);
        CALL_FN(0076c7be);
    }
    s3_verify_return(c, 0x0076b766u);
    s3_instruction(c, 0x0076b766u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076b766 MOV ECX,EAX */
    s3_instruction(c, 0x0076b768u, 5u, 0xfb4e8ull, 0x0ull);
    {   /* 0076b768 CALL 0x76c721 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b76du);
        CALL_FN(0076c721);
    }
    s3_verify_return(c, 0x0076b76du);
    s3_instruction(c, 0x0076b76du, 2u, 0xf633ull, 0x0ull);
    {   /* 0076b76d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076b76f: ;
    s3_instruction(c, 0x0076b76fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0076b76f MOV ECX,dword ptr [EBP + -0x14] */
L_0076b772: ;
    s3_instruction(c, 0x0076b772u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0076b772 CMP ECX,EBX */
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
    s3_instruction(c, 0x0076b774u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b77d; }  /* 0076b774 JE 0x76b77d */
    s3_instruction(c, 0x0076b776u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 0076b776 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0076b779u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0076b779 SHR EAX,0x1 */
    s3_instruction(c, 0x0076b77bu, 2u, 0x2ebull, 0x0ull);
    goto L_0076b77f;  /* 0076b77b JMP 0x76b77f */
L_0076b77d: ;
    s3_instruction(c, 0x0076b77du, 2u, 0xc033ull, 0x0ull);
    {   /* 0076b77d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076b77f: ;
    s3_instruction(c, 0x0076b77fu, 1u, 0x48ull, 0x0ull);
    {   /* 0076b77f DEC EAX */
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
    s3_instruction(c, 0x0076b780u, 2u, 0xf03bull, 0x0ull);
    {   /* 0076b780 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b782u, 6u, 0x16d8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076b8f5; }  /* 0076b782 JGE 0x76b8f5 */
    s3_instruction(c, 0x0076b788u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0076b788 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0076b78bu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0076b78b MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0076b78eu, 5u, 0x23713c8366ull, 0x0ull);
    {   /* 0076b78e CMP word ptr [ECX + ESI*0x2],0x23 */
        uint32_t ad_ = (c->r[1] + c->r[6] * 2u);
        uint32_t a_ = rd16(ad_), b_ = 0x23u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b793u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0076b793 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0076b797u, 6u, 0x122850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0076b8bf; }  /* 0076b797 JNE 0x76b8bf */
    s3_instruction(c, 0x0076b79du, 1u, 0x46ull, 0x0ull);
    {   /* 0076b79d INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076b79e: ;
    s3_instruction(c, 0x0076b79eu, 5u, 0x23713c8366ull, 0x0ull);
    {   /* 0076b79e CMP word ptr [ECX + ESI*0x2],0x23 */
        uint32_t ad_ = (c->r[1] + c->r[6] * 2u);
        uint32_t a_ = rd16(ad_), b_ = 0x23u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b7a3u, 3u, 0x71048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[6] * 2u);  /* 0076b7a3 LEA EAX,dword ptr [ECX + ESI*0x2] */
    s3_instruction(c, 0x0076b7a6u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b7c1; }  /* 0076b7a6 JE 0x76b7c1 */
    s3_instruction(c, 0x0076b7a8u, 2u, 0x8aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 0076b7a8 MOV AL,byte ptr [EAX] */
    s3_instruction(c, 0x0076b7aau, 3u, 0xf34588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((uint8_t)c->r[0]));  /* 0076b7aa MOV byte ptr [EBP + -0xd],AL */
    s3_instruction(c, 0x0076b7adu, 2u, 0x16aull, 0x0ull);
    {   /* 0076b7ad PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b7afu, 3u, 0xf3458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff3u);  /* 0076b7af LEA EAX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x0076b7b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0076b7b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b7b3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0076b7b3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0076b7b6u, 5u, 0xffcbd575e8ull, 0x0ull);
    {   /* 0076b7b6 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b7bbu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0076b7bbu);
    s3_instruction(c, 0x0076b7bbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0076b7bb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076b7beu, 1u, 0x46ull, 0x0ull);
    {   /* 0076b7be INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b7bfu, 2u, 0xddebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0076b79e;  /* 0076b7bf JMP 0x76b79e */
L_0076b7c1: ;
    s3_instruction(c, 0x0076b7c1u, 3u, 0x1568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1u);  /* 0076b7c1 LEA EDX,dword ptr [ESI + 0x1] */
    s3_instruction(c, 0x0076b7c4u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 0076b7c4 MOV ESI,EDX */
    s3_instruction(c, 0x0076b7c6u, 3u, 0x71048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[6] * 2u);  /* 0076b7c6 LEA EAX,dword ptr [ECX + ESI*0x2] */
L_0076b7c9: ;
    s3_instruction(c, 0x0076b7c9u, 4u, 0x23388366ull, 0x0ull);
    {   /* 0076b7c9 CMP word ptr [EAX],0x23 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x23u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b7cdu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b7d4; }  /* 0076b7cd JE 0x76b7d4 */
    s3_instruction(c, 0x0076b7cfu, 1u, 0x46ull, 0x0ull);
    {   /* 0076b7cf INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b7d0u, 1u, 0x40ull, 0x0ull);
    {   /* 0076b7d0 INC EAX */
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
    s3_instruction(c, 0x0076b7d1u, 1u, 0x40ull, 0x0ull);
    {   /* 0076b7d1 INC EAX */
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
    s3_instruction(c, 0x0076b7d2u, 2u, 0xf5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0076b7c9;  /* 0076b7d2 JMP 0x76b7c9 */
L_0076b7d4: ;
    s3_instruction(c, 0x0076b7d4u, 1u, 0x56ull, 0x0ull);
    {   /* 0076b7d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b7d5u, 1u, 0x52ull, 0x0ull);
    {   /* 0076b7d5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b7d6u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0076b7d6 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076b7d9u, 1u, 0x50ull, 0x0ull);
    {   /* 0076b7d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b7dau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0076b7da LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076b7ddu, 5u, 0xffd235e4e8ull, 0x0ull);
    {   /* 0076b7dd CALL 0x48edc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b7e2u);
        recomp_call(c, 0x48edc6u);
    }
    s3_verify_return(c, 0x0076b7e2u);
    s3_instruction(c, 0x0076b7e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0076b7e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b7e3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0076b7e3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0076b7e6u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0076b7e6 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0076b7eau, 5u, 0xffcb17a4e8ull, 0x0ull);
    {   /* 0076b7ea CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b7efu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076b7efu);
    s3_instruction(c, 0x0076b7efu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0076b7ef MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076b7f2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076b7f2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076b7f4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0076b7f4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0076b7f8u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b804; }  /* 0076b7f8 JE 0x76b804 */
    s3_instruction(c, 0x0076b7fau, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0076b7fa ADD EAX,-0xc */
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
    s3_instruction(c, 0x0076b7fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0076b7fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b7feu, 5u, 0xffc97ba4e8ull, 0x0ull);
    {   /* 0076b7fe CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b803u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0076b803u);
    s3_instruction(c, 0x0076b803u, 1u, 0x59ull, 0x0ull);
    {   /* 0076b803 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0076b804: ;
    s3_instruction(c, 0x0076b804u, 3u, 0xbc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[3]));  /* 0076b804 MOV dword ptr [EBP + -0x44],EBX */
    s3_instruction(c, 0x0076b807u, 3u, 0xc05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 0076b807 MOV dword ptr [EBP + -0x40],EBX */
    s3_instruction(c, 0x0076b80au, 3u, 0xe475ffull, 0x0ull);
    {   /* 0076b80a PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b80du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0076b80d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0076b811u, 5u, 0x2f5b34e8ull, 0x0ull);
    {   /* 0076b811 CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x76b816u);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x0076b816u);
    s3_instruction(c, 0x0076b816u, 1u, 0x59ull, 0x0ull);
    {   /* 0076b816 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076b817u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 0076b817 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x0076b81au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0076b81a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0076b81du, 1u, 0x50ull, 0x0ull);
    {   /* 0076b81d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b81eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0076b81e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0076b821u, 5u, 0xffcb176de8ull, 0x0ull);
    {   /* 0076b821 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b826u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076b826u);
    s3_instruction(c, 0x0076b826u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0076b826 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0076b829u, 5u, 0x119b68ull, 0x0ull);
    {   /* 0076b829 PUSH 0x119b */
        uint32_t v_ = 0x119bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b82eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076b82e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b82fu, 5u, 0x32fd1e8ull, 0x0ull);
    {   /* 0076b82f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b834u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076b834u);
    s3_instruction(c, 0x0076b834u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076b834 MOV ECX,EAX */
    s3_instruction(c, 0x0076b836u, 5u, 0xffc9aa3be8ull, 0x0ull);
    {   /* 0076b836 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b83bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0076b83bu);
    s3_instruction(c, 0x0076b83bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076b83b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0076b83du, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0076b83d MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0076b840u, 3u, 0xc475ffull, 0x0ull);
    {   /* 0076b840 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b843u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 0076b843 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0076b846u, 6u, 0x84b1ffull, 0x0ull);
    {   /* 0076b846 PUSH dword ptr [ECX + 0x84] */
        uint32_t v_ = rd32((c->r[1] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b84cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0076b84c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0076b850u, 1u, 0x50ull, 0x0ull);
    {   /* 0076b850 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b851u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0076b851 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076b854u, 1u, 0x50ull, 0x0ull);
    {   /* 0076b854 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b855u, 5u, 0xffcaafc7e8ull, 0x0ull);
    {   /* 0076b855 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b85au);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0076b85au);
    s3_instruction(c, 0x0076b85au, 3u, 0x10c483ull, 0x0ull);
    {   /* 0076b85a ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0076b85du, 1u, 0x50ull, 0x0ull);
    {   /* 0076b85d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b85eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0076b85e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0076b861u, 5u, 0xffcb172de8ull, 0x0ull);
    {   /* 0076b861 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b866u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076b866u);
    s3_instruction(c, 0x0076b866u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0076b866 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076b869u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076b869 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076b86bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0076b86b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0076b86fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b87b; }  /* 0076b86f JE 0x76b87b */
    s3_instruction(c, 0x0076b871u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0076b871 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0076b874u, 1u, 0x50ull, 0x0ull);
    {   /* 0076b874 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b875u, 5u, 0xffc97b2de8ull, 0x0ull);
    {   /* 0076b875 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b87au);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0076b87au);
    s3_instruction(c, 0x0076b87au, 1u, 0x59ull, 0x0ull);
    {   /* 0076b87a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0076b87b: ;
    s3_instruction(c, 0x0076b87bu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0076b87b MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0076b87eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076b87e CMP EAX,EBX */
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
    s3_instruction(c, 0x0076b880u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0076b880 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0076b884u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b890; }  /* 0076b884 JE 0x76b890 */
    s3_instruction(c, 0x0076b886u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0076b886 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0076b889u, 1u, 0x50ull, 0x0ull);
    {   /* 0076b889 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b88au, 5u, 0xffc97b18e8ull, 0x0ull);
    {   /* 0076b88a CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b88fu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0076b88fu);
    s3_instruction(c, 0x0076b88fu, 1u, 0x59ull, 0x0ull);
    {   /* 0076b88f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0076b890: ;
    s3_instruction(c, 0x0076b890u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0076b890 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0076b893u, 1u, 0x50ull, 0x0ull);
    {   /* 0076b893 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b894u, 2u, 0xff6aull, 0x0ull);
    {   /* 0076b894 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b896u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0076b896 MOV ECX,EDI */
    s3_instruction(c, 0x0076b898u, 5u, 0xf21e8ull, 0x0ull);
    {   /* 0076b898 CALL 0x76c7be */
        c->r[4] -= 4; wr32(c->r[4], 0x76b89du);
        CALL_FN(0076c7be);
    }
    s3_verify_return(c, 0x0076b89du);
    s3_instruction(c, 0x0076b89du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076b89d MOV ECX,EAX */
    s3_instruction(c, 0x0076b89fu, 5u, 0xe7de8ull, 0x0ull);
    {   /* 0076b89f CALL 0x76c721 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b8a4u);
        CALL_FN(0076c721);
    }
    s3_verify_return(c, 0x0076b8a4u);
    s3_instruction(c, 0x0076b8a4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0076b8a4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0076b8a7u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0076b8a7 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0076b8abu, 5u, 0xffc96daee8ull, 0x0ull);
    {   /* 0076b8ab CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76b8b0u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076b8b0u);
    s3_instruction(c, 0x0076b8b0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0076b8b0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0076b8b3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0076b8b3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0076b8b7u, 5u, 0xffc96da2e8ull, 0x0ull);
    {   /* 0076b8b7 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76b8bcu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076b8bcu);
    s3_instruction(c, 0x0076b8bcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0076b8bc MOV ECX,dword ptr [EBP + -0x14] */
L_0076b8bf: ;
    s3_instruction(c, 0x0076b8bfu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0076b8bf MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0076b8c2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076b8c2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076b8c4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0076b8c4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0076b8c8u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b8d7; }  /* 0076b8c8 JE 0x76b8d7 */
    s3_instruction(c, 0x0076b8cau, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0076b8ca ADD EAX,-0xc */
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
    s3_instruction(c, 0x0076b8cdu, 1u, 0x50ull, 0x0ull);
    {   /* 0076b8cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b8ceu, 5u, 0xffc97ad4e8ull, 0x0ull);
    {   /* 0076b8ce CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b8d3u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0076b8d3u);
    s3_instruction(c, 0x0076b8d3u, 1u, 0x59ull, 0x0ull);
    {   /* 0076b8d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076b8d4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0076b8d4 MOV ECX,dword ptr [EBP + -0x14] */
L_0076b8d7: ;
    s3_instruction(c, 0x0076b8d7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0076b8d7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0076b8dau, 2u, 0xc33bull, 0x0ull);
    {   /* 0076b8da CMP EAX,EBX */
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
    s3_instruction(c, 0x0076b8dcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0076b8dc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0076b8e0u, 6u, 0xfffffe8c840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0076b772; }  /* 0076b8e0 JE 0x76b772 */
    s3_instruction(c, 0x0076b8e6u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0076b8e6 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0076b8e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0076b8e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b8eau, 5u, 0xffcbd424e8ull, 0x0ull);
    {   /* 0076b8ea CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b8efu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0076b8efu);
    s3_instruction(c, 0x0076b8efu, 1u, 0x59ull, 0x0ull);
    {   /* 0076b8ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076b8f0u, 5u, 0xfffffe7ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0076b76f;  /* 0076b8f0 JMP 0x76b76f */
L_0076b8f5: ;
    s3_instruction(c, 0x0076b8f5u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0076b8f5 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0076b8f7u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076b8f7 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076b8f9u, 1u, 0x5eull, 0x0ull);
    {   /* 0076b8f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076b8fau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b908; }  /* 0076b8fa JE 0x76b908 */
    s3_instruction(c, 0x0076b8fcu, 4u, 0x1fc7883ull, 0x0ull);
    {   /* 0076b8fc CMP dword ptr [EAX + -0x4],0x1 */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x0076b900u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076b908; }  /* 0076b900 JNE 0x76b908 */
    s3_instruction(c, 0x0076b902u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0076b902 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0076b906u, 2u, 0x18ebull, 0x0ull);
    goto L_0076b920;  /* 0076b906 JMP 0x76b920 */
L_0076b908: ;
    s3_instruction(c, 0x0076b908u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0076b908 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0076b90au, 2u, 0xc33bull, 0x0ull);
    {   /* 0076b90a CMP EAX,EBX */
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
    s3_instruction(c, 0x0076b90cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b914; }  /* 0076b90c JE 0x76b914 */
    s3_instruction(c, 0x0076b90eu, 4u, 0x2fc7883ull, 0x0ull);
    {   /* 0076b90e CMP dword ptr [EAX + -0x4],0x2 */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x0076b912u, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b966; }  /* 0076b912 JE 0x76b966 */
L_0076b914: ;
    s3_instruction(c, 0x0076b914u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0076b914 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0076b916u, 4u, 0xff147883ull, 0x0ull);
    {   /* 0076b916 CMP dword ptr [EAX + 0x14],-0x1 */
        uint32_t ad_ = (c->r[0] + 0x14u);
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
    s3_instruction(c, 0x0076b91au, 2u, 0x4a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076b966; }  /* 0076b91a JNE 0x76b966 */
    s3_instruction(c, 0x0076b91cu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0076b91c MOV byte ptr [EBP + -0x4],0xc */
L_0076b920: ;
    s3_instruction(c, 0x0076b920u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0076b920 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0076b923u, 5u, 0xffc96d36e8ull, 0x0ull);
    {   /* 0076b923 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76b928u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076b928u);
    s3_instruction(c, 0x0076b928u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0076b928 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0076b92bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076b92b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076b92fu, 5u, 0xffc96d2ae8ull, 0x0ull);
    {   /* 0076b92f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76b934u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076b934u);
    s3_instruction(c, 0x0076b934u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0076b934 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076b937u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076b937 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076b939u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0076b939 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0076b93cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b948; }  /* 0076b93c JE 0x76b948 */
    s3_instruction(c, 0x0076b93eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0076b93e ADD EAX,-0xc */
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
    s3_instruction(c, 0x0076b941u, 1u, 0x50ull, 0x0ull);
    {   /* 0076b941 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b942u, 5u, 0xffc97a60e8ull, 0x0ull);
    {   /* 0076b942 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b947u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0076b947u);
    s3_instruction(c, 0x0076b947u, 1u, 0x59ull, 0x0ull);
    {   /* 0076b947 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0076b948: ;
    s3_instruction(c, 0x0076b948u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0076b948 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076b94bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076b94b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b94fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076b94f CMP EAX,EBX */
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
    s3_instruction(c, 0x0076b951u, 6u, 0x95840full, 0x0ull);
    if (c->eflags_zf) { goto L_0076b9ec; }  /* 0076b951 JE 0x76b9ec */
    s3_instruction(c, 0x0076b957u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0076b957 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0076b95au, 1u, 0x50ull, 0x0ull);
    {   /* 0076b95a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b95bu, 5u, 0xffcbd3b3e8ull, 0x0ull);
    {   /* 0076b95b CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b960u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0076b960u);
    s3_instruction(c, 0x0076b960u, 1u, 0x59ull, 0x0ull);
    {   /* 0076b960 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076b961u, 5u, 0x86e9ull, 0x0ull);
    goto L_0076b9ec;  /* 0076b961 JMP 0x76b9ec */
L_0076b966: ;
    s3_instruction(c, 0x0076b966u, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 0076b966 MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x0076b968u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0076b968 MOV EAX,EDX */
    s3_instruction(c, 0x0076b96au, 2u, 0xc33bull, 0x0ull);
    {   /* 0076b96a CMP EAX,EBX */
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
    s3_instruction(c, 0x0076b96cu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b975; }  /* 0076b96c JE 0x76b975 */
    s3_instruction(c, 0x0076b96eu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0076b96e MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0076b971u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0076b971 CMP ECX,EBX */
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
    s3_instruction(c, 0x0076b973u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076b979; }  /* 0076b973 JNE 0x76b979 */
L_0076b975: ;
    s3_instruction(c, 0x0076b975u, 2u, 0xc033ull, 0x0ull);
    {   /* 0076b975 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b977u, 2u, 0x7ebull, 0x0ull);
    goto L_0076b980;  /* 0076b977 JMP 0x76b980 */
L_0076b979: ;
    s3_instruction(c, 0x0076b979u, 3u, 0x490c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 2u);  /* 0076b979 LEA ECX,dword ptr [ECX + ECX*0x2] */
    s3_instruction(c, 0x0076b97cu, 4u, 0xf488448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u + 0xfffffff4u);  /* 0076b97c LEA EAX,dword ptr [EAX + ECX*0x4 + -0xc] */
L_0076b980: ;
    s3_instruction(c, 0x0076b980u, 2u, 0xc23bull, 0x0ull);
    {   /* 0076b980 CMP EAX,EDX */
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
    s3_instruction(c, 0x0076b982u, 2u, 0x477ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0076b988; }  /* 0076b982 JA 0x76b988 */
    s3_instruction(c, 0x0076b984u, 2u, 0xc033ull, 0x0ull);
    {   /* 0076b984 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b986u, 2u, 0x3ebull, 0x0ull);
    goto L_0076b98b;  /* 0076b986 JMP 0x76b98b */
L_0076b988: ;
    s3_instruction(c, 0x0076b988u, 3u, 0xce883ull, 0x0ull);
    {   /* 0076b988 SUB EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
L_0076b98b: ;
    s3_instruction(c, 0x0076b98bu, 3u, 0x875ffull, 0x0ull);
    {   /* 0076b98b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b98eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076b98e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b98fu, 1u, 0x52ull, 0x0ull);
    {   /* 0076b98f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b990u, 1u, 0x57ull, 0x0ull);
    {   /* 0076b990 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b991u, 5u, 0xeade8ull, 0x0ull);
    {   /* 0076b991 CALL 0x76c843 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b996u);
        recomp_call(c, 0x76c843u);
    }
    s3_verify_return(c, 0x0076b996u);
    s3_instruction(c, 0x0076b996u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0076b996 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0076b998u, 3u, 0x10c483ull, 0x0ull);
    {   /* 0076b998 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0076b99bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076b99b CMP EAX,EBX */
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
    s3_instruction(c, 0x0076b99du, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b9b0; }  /* 0076b99d JE 0x76b9b0 */
    s3_instruction(c, 0x0076b99fu, 4u, 0x2fc7883ull, 0x0ull);
    {   /* 0076b99f CMP dword ptr [EAX + -0x4],0x2 */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x0076b9a3u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076b9b0; }  /* 0076b9a3 JNE 0x76b9b0 */
    s3_instruction(c, 0x0076b9a5u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0076b9a5 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0076b9a8u, 6u, 0x809889ull, 0x0ull);
    wr32((c->r[0] + 0x80u), (uint32_t)(c->r[3]));  /* 0076b9a8 MOV dword ptr [EAX + 0x80],EBX */
    s3_instruction(c, 0x0076b9aeu, 2u, 0xdebull, 0x0ull);
    goto L_0076b9bd;  /* 0076b9ae JMP 0x76b9bd */
L_0076b9b0: ;
    s3_instruction(c, 0x0076b9b0u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0076b9b0 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0076b9b3u, 10u, 0x10000008080c7ull, 0x0ull);
    wr32((c->r[0] + 0x80u), (uint32_t)(0x1u));  /* 0076b9b3 MOV dword ptr [EAX + 0x80],0x1 */
L_0076b9bd: ;
    s3_instruction(c, 0x0076b9bdu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0076b9bd LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0076b9c0u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0076b9c0 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0076b9c4u, 5u, 0xffc96c95e8ull, 0x0ull);
    {   /* 0076b9c4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76b9c9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076b9c9u);
    s3_instruction(c, 0x0076b9c9u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0076b9c9 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0076b9ccu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076b9cc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076b9d0u, 5u, 0xffc96c89e8ull, 0x0ull);
    {   /* 0076b9d0 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76b9d5u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076b9d5u);
    s3_instruction(c, 0x0076b9d5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0076b9d5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076b9d8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0076b9d8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0076b9dbu, 5u, 0xffc96c7ee8ull, 0x0ull);
    {   /* 0076b9db CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76b9e0u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076b9e0u);
    s3_instruction(c, 0x0076b9e0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076b9e0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b9e4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0076b9e4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076b9e7u, 5u, 0xffc9a8f3e8ull, 0x0ull);
    {   /* 0076b9e7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x76b9ecu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0076b9ecu);
L_0076b9ec: ;
    s3_instruction(c, 0x0076b9ecu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0076b9ec MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076b9efu, 1u, 0x5full, 0x0ull);
    {   /* 0076b9ef POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076b9f0u, 1u, 0x5bull, 0x0ull);
    {   /* 0076b9f0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076b9f1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0076b9f1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076b9f8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076b9f8 LEAVE */
    s3_instruction(c, 0x0076b9f9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076b9f9 RET 0x4 */
}
void fn_0076c721(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076c721u, 1u, 0x56ull, 0x0ull);
    {   /* 0076c721 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c722u, 1u, 0x57ull, 0x0ull);
    {   /* 0076c722 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c723u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0076c723 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0076c727u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076c727 MOV ESI,ECX */
    s3_instruction(c, 0x0076c729u, 1u, 0x57ull, 0x0ull);
    {   /* 0076c729 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c72au, 5u, 0xffcb0864e8ull, 0x0ull);
    {   /* 0076c72a CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c72fu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076c72fu);
    s3_instruction(c, 0x0076c72fu, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 0076c72f LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0076c732u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c732 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c733u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0076c733 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0076c736u, 5u, 0xffcb0858e8ull, 0x0ull);
    {   /* 0076c736 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c73bu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076c73bu);
    s3_instruction(c, 0x0076c73bu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0076c73b MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0076c73eu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0076c73e MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x0076c741u, 1u, 0x5full, 0x0ull);
    {   /* 0076c741 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076c742u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076c742 MOV EAX,ESI */
    s3_instruction(c, 0x0076c744u, 1u, 0x5eull, 0x0ull);
    {   /* 0076c744 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076c745u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076c745 RET 0x4 */
}
void fn_0076c781(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076c781u, 1u, 0x53ull, 0x0ull);
    {   /* 0076c781 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c782u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0076c782 MOV EBX,ECX */
    s3_instruction(c, 0x0076c784u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0076c784 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0076c786u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076c786 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c788u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c7bc; }  /* 0076c788 JE 0x76c7bc */
    s3_instruction(c, 0x0076c78au, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0076c78a MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0076c78du, 1u, 0x56ull, 0x0ull);
    {   /* 0076c78d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c78eu, 3u, 0x490c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 2u);  /* 0076c78e LEA ECX,dword ptr [ECX + ECX*0x2] */
    s3_instruction(c, 0x0076c791u, 1u, 0x57ull, 0x0ull);
    {   /* 0076c791 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c792u, 3u, 0x883c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 4u);  /* 0076c792 LEA EDI,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x0076c795u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0076c795 MOV ESI,EAX */
L_0076c797: ;
    s3_instruction(c, 0x0076c797u, 2u, 0xf73bull, 0x0ull);
    {   /* 0076c797 CMP ESI,EDI */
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
    s3_instruction(c, 0x0076c799u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0076c7a7; }  /* 0076c799 JAE 0x76c7a7 */
    s3_instruction(c, 0x0076c79bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076c79b MOV ECX,ESI */
    s3_instruction(c, 0x0076c79du, 5u, 0xffffeefbe8ull, 0x0ull);
    {   /* 0076c79d CALL 0x76b69d */
        c->r[4] -= 4; wr32(c->r[4], 0x76c7a2u);
        recomp_call(c, 0x76b69du);
    }
    s3_verify_return(c, 0x0076c7a2u);
    s3_instruction(c, 0x0076c7a2u, 3u, 0xcc683ull, 0x0ull);
    {   /* 0076c7a2 ADD ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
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
    s3_instruction(c, 0x0076c7a5u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0076c797;  /* 0076c7a5 JMP 0x76c797 */
L_0076c7a7: ;
    s3_instruction(c, 0x0076c7a7u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0076c7a7 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0076c7a9u, 3u, 0x4e883ull, 0x0ull);
    {   /* 0076c7a9 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x0076c7acu, 1u, 0x50ull, 0x0ull);
    {   /* 0076c7ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c7adu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0076c7ad MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0076c7b2u, 5u, 0xffc96a36e8ull, 0x0ull);
    {   /* 0076c7b2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x76c7b7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0076c7b7u);
    s3_instruction(c, 0x0076c7b7u, 3u, 0x2383ull, 0x0ull);
    {   /* 0076c7b7 AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c7bau, 1u, 0x5full, 0x0ull);
    {   /* 0076c7ba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076c7bbu, 1u, 0x5eull, 0x0ull);
    {   /* 0076c7bb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0076c7bc: ;
    s3_instruction(c, 0x0076c7bcu, 1u, 0x5bull, 0x0ull);
    {   /* 0076c7bc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076c7bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076c7bd RET */
}
void fn_0076c7be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076c7beu, 1u, 0x55ull, 0x0ull);
    {   /* 0076c7be PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c7bfu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0076c7bf MOV EBP,ESP */
    s3_instruction(c, 0x0076c7c1u, 1u, 0x51ull, 0x0ull);
    {   /* 0076c7c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c7c2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0076c7c2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0076c7c4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076c7c4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c7c6u, 1u, 0x53ull, 0x0ull);
    {   /* 0076c7c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c7c7u, 1u, 0x56ull, 0x0ull);
    {   /* 0076c7c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c7c8u, 1u, 0x57ull, 0x0ull);
    {   /* 0076c7c8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c7c9u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0076c7c9 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x0076c7ccu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076c7d2; }  /* 0076c7cc JNE 0x76c7d2 */
    s3_instruction(c, 0x0076c7ceu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0076c7ce XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c7d0u, 2u, 0x3ebull, 0x0ull);
    goto L_0076c7d5;  /* 0076c7d0 JMP 0x76c7d5 */
L_0076c7d2: ;
    s3_instruction(c, 0x0076c7d2u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 0076c7d2 MOV EBX,dword ptr [EAX + -0x4] */
L_0076c7d5: ;
    s3_instruction(c, 0x0076c7d5u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0076c7d5 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076c7d8u, 3u, 0xffff83ull, 0x0ull);
    {   /* 0076c7d8 CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c7dbu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076c7df; }  /* 0076c7db JNE 0x76c7df */
    s3_instruction(c, 0x0076c7ddu, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 0076c7dd MOV EDI,EBX */
L_0076c7df: ;
    s3_instruction(c, 0x0076c7dfu, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 0076c7df LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x0076c7e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c7e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c7e3u, 2u, 0x26aull, 0x0ull);
    {   /* 0076c7e3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c7e5u, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 0076c7e5 LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x0076c7e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c7e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c7e9u, 5u, 0x12cae8ull, 0x0ull);
    {   /* 0076c7e9 CALL 0x76dab8 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c7eeu);
        recomp_call(c, 0x76dab8u);
    }
    s3_verify_return(c, 0x0076c7eeu);
    s3_instruction(c, 0x0076c7eeu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0076c7ee MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0076c7f1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076c7f1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0076c7f3u, 3u, 0x7f348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 2u);  /* 0076c7f3 LEA ESI,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x0076c7f6u, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 0076c7f6 LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0076c7f9u, 3u, 0x2e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 0076c7f9 SHL ECX,0x2 */
    s3_instruction(c, 0x0076c7fcu, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 0076c7fc SHL ESI,0x2 */
    s3_instruction(c, 0x0076c7ffu, 2u, 0xce2bull, 0x0ull);
    {   /* 0076c7ff SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x0076c801u, 1u, 0x51ull, 0x0ull);
    {   /* 0076c801 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c802u, 4u, 0x37f7c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 2u + 0x3u);  /* 0076c802 LEA EDI,dword ptr [EDI + EDI*0x2 + 0x3] */
    s3_instruction(c, 0x0076c806u, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 0076c806 LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x0076c809u, 3u, 0x2e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x2u);  /* 0076c809 SHL EDI,0x2 */
    s3_instruction(c, 0x0076c80cu, 1u, 0x51ull, 0x0ull);
    {   /* 0076c80c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c80du, 2u, 0xc703ull, 0x0ull);
    {   /* 0076c80d ADD EAX,EDI */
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
    s3_instruction(c, 0x0076c80fu, 1u, 0x50ull, 0x0ull);
    {   /* 0076c80f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c810u, 5u, 0x2f4d3be8ull, 0x0ull);
    {   /* 0076c810 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c815u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x0076c815u);
    s3_instruction(c, 0x0076c815u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0076c815 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0076c818u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076c818 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0076c81au, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 0076c81a LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x0076c81du, 3u, 0xcc483ull, 0x0ull);
    {   /* 0076c81d ADD ESP,0xc */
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
    s3_instruction(c, 0x0076c820u, 3u, 0x63c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[0]);  /* 0076c820 LEA EDI,dword ptr [ESI + EAX*0x1] */
L_0076c823: ;
    s3_instruction(c, 0x0076c823u, 2u, 0xfb3bull, 0x0ull);
    {   /* 0076c823 CMP EDI,EBX */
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
    s3_instruction(c, 0x0076c825u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0076c835; }  /* 0076c825 JAE 0x76c835 */
    s3_instruction(c, 0x0076c827u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0076c827 MOV EAX,EDI */
    s3_instruction(c, 0x0076c829u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c829 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c82au, 3u, 0xcc783ull, 0x0ull);
    {   /* 0076c82a ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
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
    s3_instruction(c, 0x0076c82du, 5u, 0x1601e8ull, 0x0ull);
    {   /* 0076c82d CALL 0x76de33 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c832u);
        recomp_call(c, 0x76de33u);
    }
    s3_verify_return(c, 0x0076c832u);
    s3_instruction(c, 0x0076c832u, 1u, 0x59ull, 0x0ull);
    {   /* 0076c832 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076c833u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0076c823;  /* 0076c833 JMP 0x76c823 */
L_0076c835: ;
    s3_instruction(c, 0x0076c835u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0076c835 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0076c838u, 1u, 0x5full, 0x0ull);
    {   /* 0076c838 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076c839u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076c839 MOV EAX,ESI */
    s3_instruction(c, 0x0076c83bu, 2u, 0x103ull, 0x0ull);
    {   /* 0076c83b ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x0076c83du, 1u, 0x5eull, 0x0ull);
    {   /* 0076c83d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076c83eu, 1u, 0x5bull, 0x0ull);
    {   /* 0076c83e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076c83fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076c83f LEAVE */
    s3_instruction(c, 0x0076c840u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076c840 RET 0x4 */
}
void fn_0076f4e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076f4e3u, 5u, 0xab5a81b8ull, 0x0ull);
    c->r[0] = 0xab5a81u;  /* 0076f4e3 MOV EAX,0xab5a81 */
    s3_instruction(c, 0x0076f4e8u, 5u, 0x2f16abe8ull, 0x0ull);
    {   /* 0076f4e8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f4edu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0076f4edu);
    s3_instruction(c, 0x0076f4edu, 1u, 0x51ull, 0x0ull);
    {   /* 0076f4ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f4eeu, 1u, 0x53ull, 0x0ull);
    {   /* 0076f4ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f4efu, 1u, 0x56ull, 0x0ull);
    {   /* 0076f4ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f4f0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076f4f0 MOV ESI,ECX */
    s3_instruction(c, 0x0076f4f2u, 1u, 0x57ull, 0x0ull);
    {   /* 0076f4f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f4f3u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0076f4f3 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0076f4f6u, 5u, 0xffd7e501e8ull, 0x0ull);
    {   /* 0076f4f6 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x76f4fbu);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x0076f4fbu);
    s3_instruction(c, 0x0076f4fbu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0076f4fb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076f4feu, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 0076f4fe MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x0076f501u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0076f501 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076f504u, 2u, 0xff33ull, 0x0ull);
    {   /* 0076f504 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f506u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 0076f506 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0076f50cu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0076f50c MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0076f50fu, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 0076f50f MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x0076f515u, 5u, 0x17549be8ull, 0x0ull);
    {   /* 0076f515 CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f51au);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x0076f51au);
    s3_instruction(c, 0x0076f51au, 5u, 0x42a54668ull, 0x0ull);
    {   /* 0076f51a PUSH 0x42a546 */
        uint32_t v_ = 0x42a546u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f51fu, 5u, 0x42a4e568ull, 0x0ull);
    {   /* 0076f51f PUSH 0x42a4e5 */
        uint32_t v_ = 0x42a4e5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f524u, 2u, 0xa6aull, 0x0ull);
    {   /* 0076f524 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f526u, 2u, 0xc6aull, 0x0ull);
    {   /* 0076f526 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f528u, 6u, 0x59c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x59cu);  /* 0076f528 LEA EAX,dword ptr [ESI + 0x59c] */
    s3_instruction(c, 0x0076f52eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076f52e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f52fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076f52f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076f533u, 6u, 0x598be89ull, 0x0ull);
    wr32((c->r[6] + 0x598u), (uint32_t)(c->r[7]));  /* 0076f533 MOV dword ptr [ESI + 0x598],EDI */
    s3_instruction(c, 0x0076f539u, 5u, 0x2f2500e8ull, 0x0ull);
    {   /* 0076f539 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x76f53eu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0076f53eu);
    s3_instruction(c, 0x0076f53eu, 6u, 0x614be89ull, 0x0ull);
    wr32((c->r[6] + 0x614u), (uint32_t)(c->r[7]));  /* 0076f53e MOV dword ptr [ESI + 0x614],EDI */
    s3_instruction(c, 0x0076f544u, 6u, 0x61cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x61cu), (uint32_t)(c->r[7]));  /* 0076f544 MOV dword ptr [ESI + 0x61c],EDI */
    s3_instruction(c, 0x0076f54au, 5u, 0x4284fabbull, 0x0ull);
    c->r[3] = 0x4284fau;  /* 0076f54a MOV EBX,0x4284fa */
    s3_instruction(c, 0x0076f54fu, 1u, 0x53ull, 0x0ull);
    {   /* 0076f54f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f550u, 5u, 0x47391dbfull, 0x0ull);
    c->r[7] = 0x47391du;  /* 0076f550 MOV EDI,0x47391d */
    s3_instruction(c, 0x0076f555u, 1u, 0x57ull, 0x0ull);
    {   /* 0076f555 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f556u, 2u, 0xa6aull, 0x0ull);
    {   /* 0076f556 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f558u, 2u, 0x86aull, 0x0ull);
    {   /* 0076f558 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f55au, 6u, 0x620868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x620u);  /* 0076f55a LEA EAX,dword ptr [ESI + 0x620] */
    s3_instruction(c, 0x0076f560u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f560 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f561u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0076f561 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0076f565u, 5u, 0x2f24d4e8ull, 0x0ull);
    {   /* 0076f565 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x76f56au);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0076f56au);
    s3_instruction(c, 0x0076f56au, 1u, 0x53ull, 0x0ull);
    {   /* 0076f56a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f56bu, 1u, 0x57ull, 0x0ull);
    {   /* 0076f56b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f56cu, 2u, 0xa6aull, 0x0ull);
    {   /* 0076f56c PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f56eu, 2u, 0x86aull, 0x0ull);
    {   /* 0076f56e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f570u, 6u, 0x670868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x670u);  /* 0076f570 LEA EAX,dword ptr [ESI + 0x670] */
    s3_instruction(c, 0x0076f576u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f576 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f577u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0076f577 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0076f57bu, 5u, 0x2f24bee8ull, 0x0ull);
    {   /* 0076f57b CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x76f580u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0076f580u);
    s3_instruction(c, 0x0076f580u, 1u, 0x53ull, 0x0ull);
    {   /* 0076f580 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f581u, 1u, 0x57ull, 0x0ull);
    {   /* 0076f581 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f582u, 2u, 0xa6aull, 0x0ull);
    {   /* 0076f582 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f584u, 2u, 0x86aull, 0x0ull);
    {   /* 0076f584 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f586u, 6u, 0x6c0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6c0u);  /* 0076f586 LEA EAX,dword ptr [ESI + 0x6c0] */
    s3_instruction(c, 0x0076f58cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076f58c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f58du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0076f58d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0076f591u, 5u, 0x2f24a8e8ull, 0x0ull);
    {   /* 0076f591 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x76f596u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0076f596u);
    s3_instruction(c, 0x0076f596u, 2u, 0xff33ull, 0x0ull);
    {   /* 0076f596 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f598u, 6u, 0x714be89ull, 0x0ull);
    wr32((c->r[6] + 0x714u), (uint32_t)(c->r[7]));  /* 0076f598 MOV dword ptr [ESI + 0x714],EDI */
    s3_instruction(c, 0x0076f59eu, 6u, 0x71cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x71cu), (uint32_t)(c->r[7]));  /* 0076f59e MOV dword ptr [ESI + 0x71c],EDI */
    s3_instruction(c, 0x0076f5a4u, 6u, 0x724be89ull, 0x0ull);
    wr32((c->r[6] + 0x724u), (uint32_t)(c->r[7]));  /* 0076f5a4 MOV dword ptr [ESI + 0x724],EDI */
    s3_instruction(c, 0x0076f5aau, 6u, 0x72cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x72cu), (uint32_t)(c->r[7]));  /* 0076f5aa MOV dword ptr [ESI + 0x72c],EDI */
    s3_instruction(c, 0x0076f5b0u, 6u, 0x734be89ull, 0x0ull);
    wr32((c->r[6] + 0x734u), (uint32_t)(c->r[7]));  /* 0076f5b0 MOV dword ptr [ESI + 0x734],EDI */
    s3_instruction(c, 0x0076f5b6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0076f5b6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076f5b9u, 5u, 0x101368ull, 0x0ull);
    {   /* 0076f5b9 PUSH 0x1013 */
        uint32_t v_ = 0x1013u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f5beu, 1u, 0x50ull, 0x0ull);
    {   /* 0076f5be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f5bfu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0076f5bf MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0076f5c3u, 6u, 0xafe55c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe55cu));  /* 0076f5c3 MOV dword ptr [ESI],0xafe55c */
    s3_instruction(c, 0x0076f5c9u, 7u, 0xafe5100446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xafe510u));  /* 0076f5c9 MOV dword ptr [ESI + 0x4],0xafe510 */
    s3_instruction(c, 0x0076f5d0u, 7u, 0xafe50c0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xafe50cu));  /* 0076f5d0 MOV dword ptr [ESI + 0x8],0xafe50c */
    s3_instruction(c, 0x0076f5d7u, 5u, 0x2f229e8ull, 0x0ull);
    {   /* 0076f5d7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f5dcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076f5dcu);
    s3_instruction(c, 0x0076f5dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076f5dc MOV ECX,EAX */
    s3_instruction(c, 0x0076f5deu, 5u, 0xffc96c93e8ull, 0x0ull);
    {   /* 0076f5de CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f5e3u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0076f5e3u);
    s3_instruction(c, 0x0076f5e3u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0076f5e3 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0076f5e7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076f5e7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0076f5e9u, 1u, 0x57ull, 0x0ull);
    {   /* 0076f5e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f5eau, 2u, 0x16aull, 0x0ull);
    {   /* 0076f5ea PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f5ecu, 1u, 0x50ull, 0x0ull);
    {   /* 0076f5ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f5edu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076f5ed MOV ECX,ESI */
    s3_instruction(c, 0x0076f5efu, 5u, 0xffd7e4fbe8ull, 0x0ull);
    {   /* 0076f5ef CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x76f5f4u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x0076f5f4u);
    s3_instruction(c, 0x0076f5f4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0076f5f4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076f5f7u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0076f5f7 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0076f5fbu, 5u, 0xffc9305ee8ull, 0x0ull);
    {   /* 0076f5fb CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76f600u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076f600u);
    s3_instruction(c, 0x0076f600u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0076f600 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076f603u, 1u, 0x5full, 0x0ull);
    {   /* 0076f603 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076f604u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076f604 MOV EAX,ESI */
    s3_instruction(c, 0x0076f606u, 1u, 0x5eull, 0x0ull);
    {   /* 0076f606 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076f607u, 1u, 0x5bull, 0x0ull);
    {   /* 0076f607 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076f608u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0076f608 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076f60fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076f60f LEAVE */
    s3_instruction(c, 0x0076f610u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0076f610 RET 0x8 */
}
