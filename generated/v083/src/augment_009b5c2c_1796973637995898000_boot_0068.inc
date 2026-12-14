#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0068aab2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068aab2u, 1u, 0x55ull, 0x0ull);
    {   /* 0068aab2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068aab3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0068aab3 MOV EBP,ESP */
    s3_instruction(c, 0x0068aab5u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0068aab5 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0068aab8u, 1u, 0x56ull, 0x0ull);
    {   /* 0068aab8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068aab9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068aab9 MOV ESI,ECX */
    s3_instruction(c, 0x0068aabbu, 4u, 0x446680ull, 0x0ull);
    {   /* 0068aabb AND byte ptr [ESI + 0x44],0x0 */
        uint32_t ad_ = (c->r[6] + 0x44u);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068aabfu, 1u, 0x57ull, 0x0ull);
    {   /* 0068aabf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068aac0u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0068aac0 MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0068aac3u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0068aac3 MOV EDX,ESI */
    s3_instruction(c, 0x0068aac5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0068aac5 MOV ECX,EDI */
    s3_instruction(c, 0x0068aac7u, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 0068aac7 MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x0068aacau, 5u, 0xffe5d61ce8ull, 0x0ull);
    {   /* 0068aaca CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x68aacfu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x0068aacfu);
    s3_instruction(c, 0x0068aacfu, 4u, 0x467e8966ull, 0x0ull);
    wr16((c->r[6] + 0x46u), (uint16_t)((uint16_t)c->r[7]));  /* 0068aacf MOV word ptr [ESI + 0x46],DI */
    s3_instruction(c, 0x0068aad3u, 3u, 0x147d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x14u));  /* 0068aad3 MOV EDI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068aad6u, 3u, 0x8568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x8u);  /* 0068aad6 LEA EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0068aad9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0068aad9 MOV ECX,EDI */
    s3_instruction(c, 0x0068aadbu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0068aadb MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0068aadeu, 5u, 0xffe5d608e8ull, 0x0ull);
    {   /* 0068aade CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x68aae3u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x0068aae3u);
    s3_instruction(c, 0x0068aae3u, 4u, 0x487e8966ull, 0x0ull);
    wr16((c->r[6] + 0x48u), (uint16_t)((uint16_t)c->r[7]));  /* 0068aae3 MOV word ptr [ESI + 0x48],DI */
    s3_instruction(c, 0x0068aae7u, 3u, 0x187d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x18u));  /* 0068aae7 MOV EDI,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0068aaeau, 3u, 0x60568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x60u);  /* 0068aaea LEA EDX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x0068aaedu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0068aaed MOV ECX,EDI */
    s3_instruction(c, 0x0068aaefu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0068aaef MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0068aaf2u, 5u, 0xffd8babae8ull, 0x0ull);
    {   /* 0068aaf2 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x68aaf7u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0068aaf7u);
    s3_instruction(c, 0x0068aaf7u, 4u, 0x4a7e8966ull, 0x0ull);
    wr16((c->r[6] + 0x4au), (uint16_t)((uint16_t)c->r[7]));  /* 0068aaf7 MOV word ptr [ESI + 0x4a],DI */
    s3_instruction(c, 0x0068aafbu, 3u, 0x1c7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x1cu));  /* 0068aafb MOV EDI,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0068aafeu, 3u, 0x6c568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x6cu);  /* 0068aafe LEA EDX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0068ab01u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0068ab01 MOV ECX,EDI */
    s3_instruction(c, 0x0068ab03u, 3u, 0x684689ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 0068ab03 MOV dword ptr [ESI + 0x68],EAX */
    s3_instruction(c, 0x0068ab06u, 5u, 0xffd8baa6e8ull, 0x0ull);
    {   /* 0068ab06 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ab0bu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0068ab0bu);
    s3_instruction(c, 0x0068ab0bu, 3u, 0x744689ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[0]));  /* 0068ab0b MOV dword ptr [ESI + 0x74],EAX */
    s3_instruction(c, 0x0068ab0eu, 3u, 0x24458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x24u));  /* 0068ab0e MOV EAX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x0068ab11u, 2u, 0xc085ull, 0x0ull);
    {   /* 0068ab11 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068ab13u, 4u, 0x4c7e8966ull, 0x0ull);
    wr16((c->r[6] + 0x4cu), (uint16_t)((uint16_t)c->r[7]));  /* 0068ab13 MOV word ptr [ESI + 0x4c],DI */
    s3_instruction(c, 0x0068ab17u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068ab1e; }  /* 0068ab17 JE 0x68ab1e */
    s3_instruction(c, 0x0068ab19u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 0068ab19 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x0068ab1cu, 2u, 0xfebull, 0x0ull);
    goto L_0068ab2d;  /* 0068ab1c JMP 0x68ab2d */
L_0068ab1e: ;
    s3_instruction(c, 0x0068ab1eu, 3u, 0x28458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x28u));  /* 0068ab1e MOV EAX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x0068ab21u, 2u, 0xc085ull, 0x0ull);
    {   /* 0068ab21 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068ab23u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068ab2b; }  /* 0068ab23 JE 0x68ab2b */
    s3_instruction(c, 0x0068ab25u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0068ab25 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0068ab27u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0068ab27 NEG EAX */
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
    s3_instruction(c, 0x0068ab29u, 2u, 0x2ebull, 0x0ull);
    goto L_0068ab2d;  /* 0068ab29 JMP 0x68ab2d */
L_0068ab2b: ;
    s3_instruction(c, 0x0068ab2bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0068ab2b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0068ab2d: ;
    s3_instruction(c, 0x0068ab2du, 5u, 0x54668366ull, 0x0ull);
    {   /* 0068ab2d AND word ptr [ESI + 0x54],0x0 */
        uint32_t ad_ = (c->r[6] + 0x54u);
        uint32_t r_ = (rd16(ad_) & 0x0u) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068ab32u, 4u, 0x5c6683ull, 0x0ull);
    {   /* 0068ab32 AND dword ptr [ESI + 0x5c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068ab36u, 4u, 0x50468966ull, 0x0ull);
    wr16((c->r[6] + 0x50u), (uint16_t)((uint16_t)c->r[0]));  /* 0068ab36 MOV word ptr [ESI + 0x50],AX */
    s3_instruction(c, 0x0068ab3au, 3u, 0x20458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0x20u))) & 0xffu);  /* 0068ab3a MOV AL,byte ptr [EBP + 0x20] */
    s3_instruction(c, 0x0068ab3du, 6u, 0x84968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x84u);  /* 0068ab3d LEA EDX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0068ab43u, 2u, 0xc933ull, 0x0ull);
    {   /* 0068ab43 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068ab45u, 3u, 0x4e4688ull, 0x0ull);
    wr8((c->r[6] + 0x4eu), (uint8_t)((uint8_t)c->r[0]));  /* 0068ab45 MOV byte ptr [ESI + 0x4e],AL */
    s3_instruction(c, 0x0068ab48u, 5u, 0xffd8ba64e8ull, 0x0ull);
    {   /* 0068ab48 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ab4du);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0068ab4du);
    s3_instruction(c, 0x0068ab4du, 6u, 0x90968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x90u);  /* 0068ab4d LEA EDX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0068ab53u, 2u, 0xc933ull, 0x0ull);
    {   /* 0068ab53 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068ab55u, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 0068ab55 MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x0068ab5bu, 5u, 0xffd8ba51e8ull, 0x0ull);
    {   /* 0068ab5b CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ab60u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0068ab60u);
    s3_instruction(c, 0x0068ab60u, 2u, 0x1e6aull, 0x0ull);
    {   /* 0068ab60 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ab62u, 3u, 0x78568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x78u);  /* 0068ab62 LEA EDX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0068ab65u, 1u, 0x59ull, 0x0ull);
    {   /* 0068ab65 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068ab66u, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 0068ab66 MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x0068ab6cu, 5u, 0xffd8ba40e8ull, 0x0ull);
    {   /* 0068ab6c CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ab71u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0068ab71u);
    s3_instruction(c, 0x0068ab71u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0068ab71 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0068ab74u, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 0068ab74 MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x0068ab7au, 5u, 0xc25e8ull, 0x0ull);
    {   /* 0068ab7a CALL 0x68b7a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ab7fu);
        recomp_call(c, 0x68b7a4u);
    }
    s3_verify_return(c, 0x0068ab7fu);
    s3_instruction(c, 0x0068ab7fu, 1u, 0x5full, 0x0ull);
    {   /* 0068ab7f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0068ab80u, 1u, 0x5eull, 0x0ull);
    {   /* 0068ab80 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068ab81u, 1u, 0x5dull, 0x0ull);
    {   /* 0068ab81 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0068ab82u, 3u, 0x24c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 40u; recomp_return(c); return;  /* 0068ab82 RET 0x24 */
}
void fn_0068acfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068acfdu, 1u, 0x55ull, 0x0ull);
    {   /* 0068acfd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068acfeu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0068acfe MOV EBP,ESP */
    s3_instruction(c, 0x0068ad00u, 1u, 0x53ull, 0x0ull);
    {   /* 0068ad00 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ad01u, 1u, 0x56ull, 0x0ull);
    {   /* 0068ad01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ad02u, 1u, 0x57ull, 0x0ull);
    {   /* 0068ad02 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ad03u, 3u, 0x10c183ull, 0x0ull);
    {   /* 0068ad03 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x0068ad06u, 5u, 0x895e8ull, 0x0ull);
    {   /* 0068ad06 CALL 0x68b5a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ad0bu);
        recomp_call(c, 0x68b5a0u);
    }
    s3_verify_return(c, 0x0068ad0bu);
    s3_instruction(c, 0x0068ad0bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0068ad0b MOV ESI,EAX */
    s3_instruction(c, 0x0068ad0du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0068ad0d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0068ad10u, 2u, 0xc085ull, 0x0ull);
    {   /* 0068ad10 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068ad12u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068ad19; }  /* 0068ad12 JE 0x68ad19 */
    s3_instruction(c, 0x0068ad14u, 3u, 0x48788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x48u));  /* 0068ad14 MOV EDI,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x0068ad17u, 2u, 0x11ebull, 0x0ull);
    goto L_0068ad2a;  /* 0068ad17 JMP 0x68ad2a */
L_0068ad19: ;
    s3_instruction(c, 0x0068ad19u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0068ad19 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068ad1cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0068ad1c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068ad1eu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068ad28; }  /* 0068ad1e JE 0x68ad28 */
    s3_instruction(c, 0x0068ad20u, 3u, 0x388b66ull, 0x0ull);
    c->r[7] = (c->r[7] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0068ad20 MOV DI,word ptr [EAX] */
    s3_instruction(c, 0x0068ad23u, 3u, 0xdff766ull, 0x0ull);
    {   /* 0068ad23 NEG DI */
        uint32_t b_ = (uint16_t)c->r[7], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->r[7] = (c->r[7] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068ad26u, 2u, 0x2ebull, 0x0ull);
    goto L_0068ad2a;  /* 0068ad26 JMP 0x68ad2a */
L_0068ad28: ;
    s3_instruction(c, 0x0068ad28u, 2u, 0xff33ull, 0x0ull);
    {   /* 0068ad28 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0068ad2a: ;
    s3_instruction(c, 0x0068ad2au, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0068ad2a MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0068ad2du, 2u, 0xc085ull, 0x0ull);
    {   /* 0068ad2d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068ad2fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068ad36; }  /* 0068ad2f JE 0x68ad36 */
    s3_instruction(c, 0x0068ad31u, 3u, 0x48588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x48u));  /* 0068ad31 MOV EBX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x0068ad34u, 2u, 0x2ebull, 0x0ull);
    goto L_0068ad38;  /* 0068ad34 JMP 0x68ad38 */
L_0068ad36: ;
    s3_instruction(c, 0x0068ad36u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0068ad36 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0068ad38: ;
    s3_instruction(c, 0x0068ad38u, 2u, 0x186aull, 0x0ull);
    {   /* 0068ad38 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ad3au, 2u, 0x6aull, 0x0ull);
    {   /* 0068ad3a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ad3cu, 1u, 0x56ull, 0x0ull);
    {   /* 0068ad3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ad3du, 5u, 0x3d62fee8ull, 0x0ull);
    {   /* 0068ad3d CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ad42u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0068ad42u);
    s3_instruction(c, 0x0068ad42u, 3u, 0x8458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0x8u))) & 0xffu);  /* 0068ad42 MOV AL,byte ptr [EBP + 0x8] */
    s3_instruction(c, 0x0068ad45u, 2u, 0x688ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[0]));  /* 0068ad45 MOV byte ptr [ESI],AL */
    s3_instruction(c, 0x0068ad47u, 4u, 0x18458b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0x18u))) & 0xffffu);  /* 0068ad47 MOV AX,word ptr [EBP + 0x18] */
    s3_instruction(c, 0x0068ad4bu, 4u, 0x2468966ull, 0x0ull);
    wr16((c->r[6] + 0x2u), (uint16_t)((uint16_t)c->r[0]));  /* 0068ad4b MOV word ptr [ESI + 0x2],AX */
    s3_instruction(c, 0x0068ad4fu, 4u, 0x1c458b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0x1cu))) & 0xffffu);  /* 0068ad4f MOV AX,word ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0068ad53u, 4u, 0x4468966ull, 0x0ull);
    wr16((c->r[6] + 0x4u), (uint16_t)((uint16_t)c->r[0]));  /* 0068ad53 MOV word ptr [ESI + 0x4],AX */
    s3_instruction(c, 0x0068ad57u, 4u, 0x20458b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0x20u))) & 0xffffu);  /* 0068ad57 MOV AX,word ptr [EBP + 0x20] */
    s3_instruction(c, 0x0068ad5bu, 4u, 0x6468966ull, 0x0ull);
    wr16((c->r[6] + 0x6u), (uint16_t)((uint16_t)c->r[0]));  /* 0068ad5b MOV word ptr [ESI + 0x6],AX */
    s3_instruction(c, 0x0068ad5fu, 4u, 0x24458b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0x24u))) & 0xffffu);  /* 0068ad5f MOV AX,word ptr [EBP + 0x24] */
    s3_instruction(c, 0x0068ad63u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0068ad63 ADD ESP,0xc */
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
    s3_instruction(c, 0x0068ad66u, 4u, 0x8468966ull, 0x0ull);
    wr16((c->r[6] + 0x8u), (uint16_t)((uint16_t)c->r[0]));  /* 0068ad66 MOV word ptr [ESI + 0x8],AX */
    s3_instruction(c, 0x0068ad6au, 3u, 0x28458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0x28u))) & 0xffu);  /* 0068ad6a MOV AL,byte ptr [EBP + 0x28] */
    s3_instruction(c, 0x0068ad6du, 4u, 0xc7e8966ull, 0x0ull);
    wr16((c->r[6] + 0xcu), (uint16_t)((uint16_t)c->r[7]));  /* 0068ad6d MOV word ptr [ESI + 0xc],DI */
    s3_instruction(c, 0x0068ad71u, 1u, 0x5full, 0x0ull);
    {   /* 0068ad71 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0068ad72u, 4u, 0xe5e8966ull, 0x0ull);
    wr16((c->r[6] + 0xeu), (uint16_t)((uint16_t)c->r[3]));  /* 0068ad72 MOV word ptr [ESI + 0xe],BX */
    s3_instruction(c, 0x0068ad76u, 3u, 0xa4688ull, 0x0ull);
    wr8((c->r[6] + 0xau), (uint8_t)((uint8_t)c->r[0]));  /* 0068ad76 MOV byte ptr [ESI + 0xa],AL */
    s3_instruction(c, 0x0068ad79u, 1u, 0x5eull, 0x0ull);
    {   /* 0068ad79 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068ad7au, 1u, 0x5bull, 0x0ull);
    {   /* 0068ad7a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0068ad7bu, 1u, 0x5dull, 0x0ull);
    {   /* 0068ad7b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0068ad7cu, 3u, 0x24c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 40u; recomp_return(c); return;  /* 0068ad7c RET 0x24 */
}
void fn_0068ada5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068ada5u, 1u, 0x53ull, 0x0ull);
    {   /* 0068ada5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ada6u, 4u, 0x8245c8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[4] + 0x8u))) & 0xffu);  /* 0068ada6 MOV BL,byte ptr [ESP + 0x8] */
    s3_instruction(c, 0x0068adaau, 2u, 0xe3d0ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((shl8_f(c, (uint8_t)c->r[3], 0x1u)) & 0xffu);  /* 0068adaa SHL BL,0x1 */
    s3_instruction(c, 0x0068adacu, 4u, 0xc245c0aull, 0x0ull);
    {   /* 0068adac OR BL,byte ptr [ESP + 0xc] */
        uint32_t r_ = ((uint8_t)c->r[3] | rd8((c->r[4] + 0xcu))) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068adb0u, 2u, 0xff6aull, 0x0ull);
    {   /* 0068adb0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068adb2u, 2u, 0xe3d0ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((shl8_f(c, (uint8_t)c->r[3], 0x1u)) & 0xffu);  /* 0068adb2 SHL BL,0x1 */
    s3_instruction(c, 0x0068adb4u, 4u, 0x14245c0aull, 0x0ull);
    {   /* 0068adb4 OR BL,byte ptr [ESP + 0x14] */
        uint32_t r_ = ((uint8_t)c->r[3] | rd8((c->r[4] + 0x14u))) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068adb8u, 3u, 0x24c183ull, 0x0ull);
    {   /* 0068adb8 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x0068adbbu, 2u, 0xe3d0ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((shl8_f(c, (uint8_t)c->r[3], 0x1u)) & 0xffu);  /* 0068adbb SHL BL,0x1 */
    s3_instruction(c, 0x0068adbdu, 4u, 0x18245c0aull, 0x0ull);
    {   /* 0068adbd OR BL,byte ptr [ESP + 0x18] */
        uint32_t r_ = ((uint8_t)c->r[3] | rd8((c->r[4] + 0x18u))) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068adc1u, 5u, 0x78ae8ull, 0x0ull);
    {   /* 0068adc1 CALL 0x68b550 */
        c->r[4] -= 4; wr32(c->r[4], 0x68adc6u);
        CALL_FN(0068b550);
    }
    s3_verify_return(c, 0x0068adc6u);
    s3_instruction(c, 0x0068adc6u, 2u, 0x1888ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[3]));  /* 0068adc6 MOV byte ptr [EAX],BL */
    s3_instruction(c, 0x0068adc8u, 1u, 0x5bull, 0x0ull);
    {   /* 0068adc8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0068adc9u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0068adc9 RET 0x10 */
}
void fn_0068adcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068adccu, 1u, 0x55ull, 0x0ull);
    {   /* 0068adcc PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068adcdu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0068adcd MOV EBP,ESP */
    s3_instruction(c, 0x0068adcfu, 3u, 0x2cec83ull, 0x0ull);
    {   /* 0068adcf SUB ESP,0x2c */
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
    s3_instruction(c, 0x0068add2u, 1u, 0x56ull, 0x0ull);
    {   /* 0068add2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068add3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068add3 MOV ESI,ECX */
    s3_instruction(c, 0x0068add5u, 4u, 0x187e83ull, 0x0ull);
    {   /* 0068add5 CMP dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x0068add9u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0068ade2; }  /* 0068add9 JNE 0x68ade2 */
    s3_instruction(c, 0x0068addbu, 2u, 0xc033ull, 0x0ull);
    {   /* 0068addb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068adddu, 5u, 0x321e9ull, 0x0ull);
    goto L_0068b103;  /* 0068addd JMP 0x68b103 */
L_0068ade2: ;
    s3_instruction(c, 0x0068ade2u, 1u, 0x53ull, 0x0ull);
    {   /* 0068ade2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ade3u, 1u, 0x57ull, 0x0ull);
    {   /* 0068ade3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ade4u, 6u, 0x8cb6ffull, 0x0ull);
    {   /* 0068ade4 PUSH dword ptr [ESI + 0x8c] */
        uint32_t v_ = rd32((c->r[6] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068adeau, 6u, 0x84be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x84u);  /* 0068adea LEA EDI,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0068adf0u, 1u, 0x57ull, 0x0ull);
    {   /* 0068adf0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068adf1u, 5u, 0xffd8b76de8ull, 0x0ull);
    {   /* 0068adf1 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x68adf6u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0068adf6u);
    s3_instruction(c, 0x0068adf6u, 6u, 0x80b6ffull, 0x0ull);
    {   /* 0068adf6 PUSH dword ptr [ESI + 0x80] */
        uint32_t v_ = rd32((c->r[6] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068adfcu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0068adfc MOV EBX,EAX */
    s3_instruction(c, 0x0068adfeu, 3u, 0x78468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x78u);  /* 0068adfe LEA EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0068ae01u, 1u, 0x50ull, 0x0ull);
    {   /* 0068ae01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ae02u, 5u, 0xffd8b75ce8ull, 0x0ull);
    {   /* 0068ae02 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ae07u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0068ae07u);
    s3_instruction(c, 0x0068ae07u, 2u, 0xc303ull, 0x0ull);
    {   /* 0068ae07 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0068ae09u, 3u, 0x10c483ull, 0x0ull);
    {   /* 0068ae09 ADD ESP,0x10 */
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
    s3_instruction(c, 0x0068ae0cu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 0068ae0c MOV EDX,EDI */
    s3_instruction(c, 0x0068ae0eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068ae0e MOV ECX,EAX */
    s3_instruction(c, 0x0068ae10u, 5u, 0xffd8b79ce8ull, 0x0ull);
    {   /* 0068ae10 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ae15u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0068ae15u);
    s3_instruction(c, 0x0068ae15u, 3u, 0x145d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 0068ae15 MOV EBX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068ae18u, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 0068ae18 MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x0068ae1eu, 4u, 0x187e83ull, 0x0ull);
    {   /* 0068ae1e CMP dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x0068ae22u, 6u, 0xff840full, 0x0ull);
    if (c->eflags_zf) { goto L_0068af27; }  /* 0068ae22 JE 0x68af27 */
L_0068ae28: ;
    s3_instruction(c, 0x0068ae28u, 3u, 0x1c7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x1cu));  /* 0068ae28 MOV EDI,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0068ae2bu, 2u, 0xf8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[7])) & 0xffu);  /* 0068ae2b MOV CL,byte ptr [EDI] */
    s3_instruction(c, 0x0068ae2du, 3u, 0xaf980ull, 0x0ull);
    {   /* 0068ae2d CMP CL,0xa */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068ae30u, 6u, 0xdc840full, 0x0ull);
    if (c->eflags_zf) { goto L_0068af12; }  /* 0068ae30 JE 0x68af12 */
    s3_instruction(c, 0x0068ae36u, 3u, 0x20458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x20u));  /* 0068ae36 MOV EAX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x0068ae39u, 2u, 0x16aull, 0x0ull);
    {   /* 0068ae39 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ae3bu, 1u, 0x5aull, 0x0ull);
    {   /* 0068ae3b POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x0068ae3cu, 2u, 0xe2d3ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 0068ae3c SHL EDX,CL */
    s3_instruction(c, 0x0068ae3eu, 2u, 0x1009ull, 0x0ull);
    {   /* 0068ae3e OR dword ptr [EAX],EDX */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | c->r[2]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068ae40u, 6u, 0x8cb6ffull, 0x0ull);
    {   /* 0068ae40 PUSH dword ptr [ESI + 0x8c] */
        uint32_t v_ = rd32((c->r[6] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ae46u, 6u, 0x84868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x84u);  /* 0068ae46 LEA EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0068ae4cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068ae4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ae4du, 5u, 0xffd8b711e8ull, 0x0ull);
    {   /* 0068ae4d CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ae52u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0068ae52u);
    s3_instruction(c, 0x0068ae52u, 1u, 0x59ull, 0x0ull);
    {   /* 0068ae52 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068ae53u, 1u, 0x59ull, 0x0ull);
    {   /* 0068ae53 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068ae54u, 4u, 0x104fbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[7] + 0x10u)));  /* 0068ae54 MOVSX ECX,word ptr [EDI + 0x10] */
    s3_instruction(c, 0x0068ae58u, 2u, 0xc13bull, 0x0ull);
    {   /* 0068ae58 CMP EAX,ECX */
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
    s3_instruction(c, 0x0068ae5au, 6u, 0xc78c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0068af27; }  /* 0068ae5a JL 0x68af27 */
    s3_instruction(c, 0x0068ae60u, 6u, 0x8cb6ffull, 0x0ull);
    {   /* 0068ae60 PUSH dword ptr [ESI + 0x8c] */
        uint32_t v_ = rd32((c->r[6] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ae66u, 6u, 0x84868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x84u);  /* 0068ae66 LEA EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0068ae6cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068ae6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068ae6du, 5u, 0xffd8b6f1e8ull, 0x0ull);
    {   /* 0068ae6d CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ae72u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0068ae72u);
    s3_instruction(c, 0x0068ae72u, 1u, 0x59ull, 0x0ull);
    {   /* 0068ae72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068ae73u, 1u, 0x59ull, 0x0ull);
    {   /* 0068ae73 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068ae74u, 4u, 0x104fbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[7] + 0x10u)));  /* 0068ae74 MOVSX ECX,word ptr [EDI + 0x10] */
    s3_instruction(c, 0x0068ae78u, 2u, 0xc12bull, 0x0ull);
    {   /* 0068ae78 SUB EAX,ECX */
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
    s3_instruction(c, 0x0068ae7au, 6u, 0x84968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x84u);  /* 0068ae7a LEA EDX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0068ae80u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068ae80 MOV ECX,EAX */
    s3_instruction(c, 0x0068ae82u, 5u, 0xffd8b72ae8ull, 0x0ull);
    {   /* 0068ae82 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ae87u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0068ae87u);
    s3_instruction(c, 0x0068ae87u, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 0068ae87 MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x0068ae8du, 4u, 0x24f8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[7] + 0x2u))) & 0xffffu);  /* 0068ae8d MOV CX,word ptr [EDI + 0x2] */
    s3_instruction(c, 0x0068ae91u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0068ae91 MOV EDX,ESI */
    s3_instruction(c, 0x0068ae93u, 3u, 0x144d89ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[1]));  /* 0068ae93 MOV dword ptr [EBP + 0x14],ECX */
    s3_instruction(c, 0x0068ae96u, 5u, 0xffe5d250e8ull, 0x0ull);
    {   /* 0068ae96 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x68ae9bu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x0068ae9bu);
    s3_instruction(c, 0x0068ae9bu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0068ae9b MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0068ae9eu, 4u, 0x1445bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0x14u)));  /* 0068ae9e MOVSX EAX,word ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068aea2u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0068aea2 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x0068aea5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0068aea5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0068aea8u, 3u, 0x8568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x8u);  /* 0068aea8 LEA EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0068aeabu, 3u, 0x1445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x14u)));  /* 0068aeab FILD dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068aeaeu, 2u, 0x18ddull, 0x0ull);
    {   /* 0068aeae FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0068aeb0u, 4u, 0x44f8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[7] + 0x4u))) & 0xffffu);  /* 0068aeb0 MOV CX,word ptr [EDI + 0x4] */
    s3_instruction(c, 0x0068aeb4u, 3u, 0x144d89ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[1]));  /* 0068aeb4 MOV dword ptr [EBP + 0x14],ECX */
    s3_instruction(c, 0x0068aeb7u, 5u, 0xffe5d22fe8ull, 0x0ull);
    {   /* 0068aeb7 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x68aebcu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x0068aebcu);
    s3_instruction(c, 0x0068aebcu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0068aebc MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0068aebfu, 4u, 0x1445bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0x14u)));  /* 0068aebf MOVSX EAX,word ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068aec3u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0068aec3 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x0068aec6u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0068aec6 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0068aec9u, 3u, 0x60568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x60u);  /* 0068aec9 LEA EDX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x0068aeccu, 3u, 0x1445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x14u)));  /* 0068aecc FILD dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068aecfu, 2u, 0x18ddull, 0x0ull);
    {   /* 0068aecf FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0068aed1u, 4u, 0x64fbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[7] + 0x6u)));  /* 0068aed1 MOVSX ECX,word ptr [EDI + 0x6] */
    s3_instruction(c, 0x0068aed5u, 3u, 0x144d89ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[1]));  /* 0068aed5 MOV dword ptr [EBP + 0x14],ECX */
    s3_instruction(c, 0x0068aed8u, 5u, 0xffd8b6d4e8ull, 0x0ull);
    {   /* 0068aed8 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x68aeddu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0068aeddu);
    s3_instruction(c, 0x0068aeddu, 3u, 0x684689ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 0068aedd MOV dword ptr [ESI + 0x68],EAX */
    s3_instruction(c, 0x0068aee0u, 3u, 0x1445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x14u)));  /* 0068aee0 FILD dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068aee3u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0068aee3 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0068aee6u, 3u, 0x6c568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x6cu);  /* 0068aee6 LEA EDX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0068aee9u, 2u, 0x18ddull, 0x0ull);
    {   /* 0068aee9 FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0068aeebu, 4u, 0x84fbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[7] + 0x8u)));  /* 0068aeeb MOVSX ECX,word ptr [EDI + 0x8] */
    s3_instruction(c, 0x0068aeefu, 3u, 0x144d89ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[1]));  /* 0068aeef MOV dword ptr [EBP + 0x14],ECX */
    s3_instruction(c, 0x0068aef2u, 5u, 0xffd8b6bae8ull, 0x0ull);
    {   /* 0068aef2 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x68aef7u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0068aef7u);
    s3_instruction(c, 0x0068aef7u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0068aef7 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0068aefau, 3u, 0x1445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x14u)));  /* 0068aefa FILD dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068aefdu, 3u, 0x744689ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[0]));  /* 0068aefd MOV dword ptr [ESI + 0x74],EAX */
    s3_instruction(c, 0x0068af00u, 2u, 0x1bddull, 0x0ull);
    {   /* 0068af00 FSTP double ptr [EBX] */
        wrf64(c->r[3], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0068af02u, 4u, 0xc478b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[7] + 0xcu))) & 0xffffu);  /* 0068af02 MOV AX,word ptr [EDI + 0xc] */
    s3_instruction(c, 0x0068af06u, 3u, 0x18966ull, 0x0ull);
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[0]));  /* 0068af06 MOV word ptr [ECX],AX */
    s3_instruction(c, 0x0068af09u, 4u, 0xa47b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[7] + 0xau)));  /* 0068af09 MOVZX EAX,byte ptr [EDI + 0xa] */
    s3_instruction(c, 0x0068af0du, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 0068af0d MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0068af10u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0068af10 MOV dword ptr [ECX],EAX */
L_0068af12: ;
    s3_instruction(c, 0x0068af12u, 3u, 0x1c76ffull, 0x0ull);
    {   /* 0068af12 PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068af15u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0068af15 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0068af18u, 5u, 0x775e8ull, 0x0ull);
    {   /* 0068af18 CALL 0x68b692 */
        c->r[4] -= 4; wr32(c->r[4], 0x68af1du);
        recomp_call(c, 0x68b692u);
    }
    s3_verify_return(c, 0x0068af1du);
    s3_instruction(c, 0x0068af1du, 4u, 0x187e83ull, 0x0ull);
    {   /* 0068af1d CMP dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x0068af21u, 6u, 0xffffff01850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0068ae28; }  /* 0068af21 JNE 0x68ae28 */
L_0068af27: ;
    s3_instruction(c, 0x0068af27u, 4u, 0x187e83ull, 0x0ull);
    {   /* 0068af27 CMP dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x0068af2bu, 6u, 0x19f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0068b0d0; }  /* 0068af2b JE 0x68b0d0 */
    s3_instruction(c, 0x0068af31u, 6u, 0x98b6ffull, 0x0ull);
    {   /* 0068af31 PUSH dword ptr [ESI + 0x98] */
        uint32_t v_ = rd32((c->r[6] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068af37u, 6u, 0x90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90u);  /* 0068af37 LEA EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0068af3du, 1u, 0x50ull, 0x0ull);
    {   /* 0068af3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068af3eu, 5u, 0xffd8b620e8ull, 0x0ull);
    {   /* 0068af3e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x68af43u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0068af43u);
    s3_instruction(c, 0x0068af43u, 6u, 0x80b6ffull, 0x0ull);
    {   /* 0068af43 PUSH dword ptr [ESI + 0x80] */
        uint32_t v_ = rd32((c->r[6] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068af49u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0068af49 MOV EDI,EAX */
    s3_instruction(c, 0x0068af4bu, 3u, 0x78468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x78u);  /* 0068af4b LEA EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0068af4eu, 1u, 0x50ull, 0x0ull);
    {   /* 0068af4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068af4fu, 5u, 0xffd8b60fe8ull, 0x0ull);
    {   /* 0068af4f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x68af54u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0068af54u);
    s3_instruction(c, 0x0068af54u, 2u, 0xf82bull, 0x0ull);
    {   /* 0068af54 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x0068af56u, 3u, 0x10c483ull, 0x0ull);
    {   /* 0068af56 ADD ESP,0x10 */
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
    s3_instruction(c, 0x0068af59u, 6u, 0x90968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x90u);  /* 0068af59 LEA EDX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0068af5fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0068af5f MOV ECX,EDI */
    s3_instruction(c, 0x0068af61u, 5u, 0xffd8b64be8ull, 0x0ull);
    {   /* 0068af61 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x68af66u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0068af66u);
    s3_instruction(c, 0x0068af66u, 2u, 0xff85ull, 0x0ull);
    {   /* 0068af66 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068af68u, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 0068af68 MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x0068af6eu, 6u, 0x15c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0068b0d0; }  /* 0068af6e JLE 0x68b0d0 */
    s3_instruction(c, 0x0068af74u, 3u, 0x1c7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x1cu));  /* 0068af74 MOV EDI,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0068af77u, 3u, 0x33f80ull, 0x0ull);
    {   /* 0068af77 CMP byte ptr [EDI],0x3 */
        uint32_t ad_ = c->r[7];
        uint32_t a_ = rd8(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068af7au, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0068afba; }  /* 0068af7a JNE 0x68afba */
    s3_instruction(c, 0x0068af7cu, 4u, 0x247bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[7] + 0x2u)));  /* 0068af7c MOVSX EAX,word ptr [EDI + 0x2] */
    s3_instruction(c, 0x0068af80u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0068af80 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x0068af83u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0068af83 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0068af86u, 3u, 0x1445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x14u)));  /* 0068af86 FILD dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068af89u, 2u, 0x18ddull, 0x0ull);
    {   /* 0068af89 FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0068af8bu, 4u, 0x447bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[7] + 0x4u)));  /* 0068af8b MOVSX EAX,word ptr [EDI + 0x4] */
    s3_instruction(c, 0x0068af8fu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0068af8f MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0068af92u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0068af92 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0068af95u, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 0068af95 FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0068af98u, 2u, 0x18ddull, 0x0ull);
    {   /* 0068af98 FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0068af9au, 4u, 0x647bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[7] + 0x6u)));  /* 0068af9a MOVSX EAX,word ptr [EDI + 0x6] */
    s3_instruction(c, 0x0068af9eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0068af9e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0068afa1u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0068afa1 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0068afa4u, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 0068afa4 FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0068afa7u, 2u, 0x18ddull, 0x0ull);
    {   /* 0068afa7 FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0068afa9u, 4u, 0x847bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[7] + 0x8u)));  /* 0068afa9 MOVSX EAX,word ptr [EDI + 0x8] */
    s3_instruction(c, 0x0068afadu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0068afad MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x0068afb0u, 3u, 0x1045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x10u)));  /* 0068afb0 FILD dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0068afb3u, 2u, 0x1bddull, 0x0ull);
    {   /* 0068afb3 FSTP double ptr [EBX] */
        wrf64(c->r[3], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0068afb5u, 5u, 0x101e9ull, 0x0ull);
    goto L_0068b0bb;  /* 0068afb5 JMP 0x68b0bb */
L_0068afba: ;
    s3_instruction(c, 0x0068afbau, 6u, 0x8cb6ffull, 0x0ull);
    {   /* 0068afba PUSH dword ptr [ESI + 0x8c] */
        uint32_t v_ = rd32((c->r[6] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068afc0u, 6u, 0x84868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x84u);  /* 0068afc0 LEA EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0068afc6u, 1u, 0x50ull, 0x0ull);
    {   /* 0068afc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068afc7u, 5u, 0xffd8b597e8ull, 0x0ull);
    {   /* 0068afc7 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x68afccu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0068afccu);
    s3_instruction(c, 0x0068afccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0068afcc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0068afcfu, 1u, 0x51ull, 0x0ull);
    {   /* 0068afcf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068afd0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0068afd0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0068afd3u, 1u, 0x51ull, 0x0ull);
    {   /* 0068afd3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068afd4u, 3u, 0xf44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0068afd4 LEA ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0068afd7u, 1u, 0x51ull, 0x0ull);
    {   /* 0068afd7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068afd8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0068afd8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0068afdbu, 1u, 0x51ull, 0x0ull);
    {   /* 0068afdb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068afdcu, 4u, 0x104fbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[7] + 0x10u)));  /* 0068afdc MOVSX ECX,word ptr [EDI + 0x10] */
    s3_instruction(c, 0x0068afe0u, 1u, 0x51ull, 0x0ull);
    {   /* 0068afe0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068afe1u, 1u, 0x50ull, 0x0ull);
    {   /* 0068afe1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068afe2u, 5u, 0x121e8ull, 0x0ull);
    {   /* 0068afe2 CALL 0x68b108 */
        c->r[4] -= 4; wr32(c->r[4], 0x68afe7u);
        CALL_FN(0068b108);
    }
    s3_verify_return(c, 0x0068afe7u);
    s3_instruction(c, 0x0068afe7u, 3u, 0x476ffull, 0x0ull);
    {   /* 0068afe7 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068afeau, 1u, 0x56ull, 0x0ull);
    {   /* 0068afea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068afebu, 5u, 0xffde96ede8ull, 0x0ull);
    {   /* 0068afeb CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x68aff0u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x0068aff0u);
    s3_instruction(c, 0x0068aff0u, 3u, 0x6876ffull, 0x0ull);
    {   /* 0068aff0 PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068aff3u, 3u, 0x204589ull, 0x0ull);
    wr32((c->r[5] + 0x20u), (uint32_t)(c->r[0]));  /* 0068aff3 MOV dword ptr [EBP + 0x20],EAX */
    s3_instruction(c, 0x0068aff6u, 3u, 0x60468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x60u);  /* 0068aff6 LEA EAX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x0068aff9u, 1u, 0x50ull, 0x0ull);
    {   /* 0068aff9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068affau, 5u, 0xffd8b564e8ull, 0x0ull);
    {   /* 0068affa CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x68afffu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0068afffu);
    s3_instruction(c, 0x0068afffu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0068afff MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0068b002u, 4u, 0x247bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[7] + 0x2u)));  /* 0068b002 MOVSX EAX,word ptr [EDI + 0x2] */
    s3_instruction(c, 0x0068b006u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0068b006 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x0068b009u, 4u, 0x647bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[7] + 0x6u)));  /* 0068b009 MOVSX EAX,word ptr [EDI + 0x6] */
    s3_instruction(c, 0x0068b00du, 3u, 0x1445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x14u)));  /* 0068b00d FILD dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068b010u, 3u, 0xc76ffull, 0x0ull);
    {   /* 0068b010 PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b013u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0068b013 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x0068b016u, 3u, 0xf44ddcull, 0x0ull);
    {   /* 0068b016 FMUL double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0068b019u, 4u, 0x2045bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0x20u)));  /* 0068b019 MOVSX EAX,word ptr [EBP + 0x20] */
    s3_instruction(c, 0x0068b01du, 3u, 0x1445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x14u)));  /* 0068b01d FILD dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068b020u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0068b020 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x0068b023u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 0068b023 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0068b026u, 3u, 0xec4ddcull, 0x0ull);
    {   /* 0068b026 FMUL double ptr [EBP + -0x14] */
        double v_ = rdf64((c->r[5] + 0xffffffecu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0068b029u, 1u, 0x50ull, 0x0ull);
    {   /* 0068b029 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b02au, 2u, 0xc1deull, 0x0ull);
    {   /* 0068b02a FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x0068b02cu, 3u, 0x1445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x14u)));  /* 0068b02c FILD dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068b02fu, 3u, 0xe44ddcull, 0x0ull);
    {   /* 0068b02f FMUL double ptr [EBP + -0x1c] */
        double v_ = rdf64((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0068b032u, 2u, 0xc1deull, 0x0ull);
    {   /* 0068b032 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x0068b034u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0068b034 FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0068b037u, 3u, 0xdc4ddcull, 0x0ull);
    {   /* 0068b037 FMUL double ptr [EBP + -0x24] */
        double v_ = rdf64((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0068b03au, 2u, 0xc1deull, 0x0ull);
    {   /* 0068b03a FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x0068b03cu, 3u, 0xd45dddull, 0x0ull);
    {   /* 0068b03c FSTP double ptr [EBP + -0x2c] */
        wrf64((c->r[5] + 0xffffffd4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0068b03fu, 5u, 0xffde9699e8ull, 0x0ull);
    {   /* 0068b03f CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x68b044u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x0068b044u);
    s3_instruction(c, 0x0068b044u, 3u, 0x7476ffull, 0x0ull);
    {   /* 0068b044 PUSH dword ptr [ESI + 0x74] */
        uint32_t v_ = rd32((c->r[6] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b047u, 3u, 0x6cc683ull, 0x0ull);
    {   /* 0068b047 ADD ESI,0x6c */
        uint32_t a_ = c->r[6], b_ = 0x6cu;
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
    s3_instruction(c, 0x0068b04au, 1u, 0x56ull, 0x0ull);
    {   /* 0068b04a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b04bu, 3u, 0x204589ull, 0x0ull);
    wr32((c->r[5] + 0x20u), (uint32_t)(c->r[0]));  /* 0068b04b MOV dword ptr [EBP + 0x20],EAX */
    s3_instruction(c, 0x0068b04eu, 5u, 0xffd8b510e8ull, 0x0ull);
    {   /* 0068b04e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b053u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0068b053u);
    s3_instruction(c, 0x0068b053u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0068b053 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0068b056u, 4u, 0x447bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[7] + 0x4u)));  /* 0068b056 MOVSX EAX,word ptr [EDI + 0x4] */
    s3_instruction(c, 0x0068b05au, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0068b05a MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x0068b05du, 4u, 0x847bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[7] + 0x8u)));  /* 0068b05d MOVSX EAX,word ptr [EDI + 0x8] */
    s3_instruction(c, 0x0068b061u, 3u, 0x1445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x14u)));  /* 0068b061 FILD dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068b064u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0068b064 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x0068b067u, 4u, 0x2045bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0x20u)));  /* 0068b067 MOVSX EAX,word ptr [EBP + 0x20] */
    s3_instruction(c, 0x0068b06bu, 3u, 0xf44ddcull, 0x0ull);
    {   /* 0068b06b FMUL double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0068b06eu, 3u, 0x1445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x14u)));  /* 0068b06e FILD dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068b071u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0068b071 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0068b074u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0068b074 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x0068b077u, 3u, 0xec4ddcull, 0x0ull);
    {   /* 0068b077 FMUL double ptr [EBP + -0x14] */
        double v_ = rdf64((c->r[5] + 0xffffffecu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0068b07au, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0068b07a MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0068b07du, 3u, 0x40c483ull, 0x0ull);
    {   /* 0068b07d ADD ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x0068b080u, 2u, 0xc1deull, 0x0ull);
    {   /* 0068b080 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x0068b082u, 3u, 0x1445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x14u)));  /* 0068b082 FILD dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068b085u, 3u, 0xe44ddcull, 0x0ull);
    {   /* 0068b085 FMUL double ptr [EBP + -0x1c] */
        double v_ = rdf64((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0068b088u, 2u, 0xc1deull, 0x0ull);
    {   /* 0068b088 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x0068b08au, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0068b08a FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0068b08du, 3u, 0xdc4ddcull, 0x0ull);
    {   /* 0068b08d FMUL double ptr [EBP + -0x24] */
        double v_ = rdf64((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0068b090u, 2u, 0xc1deull, 0x0ull);
    {   /* 0068b090 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x0068b092u, 6u, 0xaf858005ddull, 0x0ull);
    fpush(c, rdf64(0xaf8580u));  /* 0068b092 FLD double ptr [0xaf8580] */
    s3_instruction(c, 0x0068b098u, 2u, 0x13ddull, 0x0ull);
    wrf64(c->r[3], ST(c, 0));  /* 0068b098 FST double ptr [EBX] */
    s3_instruction(c, 0x0068b09au, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 0068b09a FLD ST0 */
    s3_instruction(c, 0x0068b09cu, 2u, 0x18ddull, 0x0ull);
    {   /* 0068b09c FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0068b09eu, 3u, 0xd445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffd4u)));  /* 0068b09e FLD double ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0068b0a1u, 2u, 0x21dcull, 0x0ull);
    {   /* 0068b0a1 FSUB double ptr [ECX] */
        double v_ = rdf64(c->r[1]);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x0068b0a3u, 2u, 0xc9d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 0068b0a3 FMUL ST1 */
    s3_instruction(c, 0x0068b0a5u, 2u, 0x18ddull, 0x0ull);
    {   /* 0068b0a5 FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0068b0a7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0068b0a7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0068b0aau, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 0068b0aa FSTP ST0 */
    s3_instruction(c, 0x0068b0acu, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 0068b0ac FLD ST0 */
    s3_instruction(c, 0x0068b0aeu, 2u, 0x20dcull, 0x0ull);
    {   /* 0068b0ae FSUB double ptr [EAX] */
        double v_ = rdf64(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x0068b0b0u, 2u, 0xbdcull, 0x0ull);
    {   /* 0068b0b0 FMUL double ptr [EBX] */
        double v_ = rdf64(c->r[3]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0068b0b2u, 2u, 0x1bddull, 0x0ull);
    {   /* 0068b0b2 FSTP double ptr [EBX] */
        wrf64(c->r[3], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0068b0b4u, 3u, 0xd445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffd4u)));  /* 0068b0b4 FLD double ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0068b0b7u, 2u, 0x19ddull, 0x0ull);
    {   /* 0068b0b7 FSTP double ptr [ECX] */
        wrf64(c->r[1], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0068b0b9u, 2u, 0x18ddull, 0x0ull);
    {   /* 0068b0b9 FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
L_0068b0bb: ;
    s3_instruction(c, 0x0068b0bbu, 4u, 0xc478b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[7] + 0xcu))) & 0xffffu);  /* 0068b0bb MOV AX,word ptr [EDI + 0xc] */
    s3_instruction(c, 0x0068b0bfu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0068b0bf MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0068b0c2u, 3u, 0x18966ull, 0x0ull);
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[0]));  /* 0068b0c2 MOV word ptr [ECX],AX */
    s3_instruction(c, 0x0068b0c5u, 4u, 0xa47b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[7] + 0xau)));  /* 0068b0c5 MOVZX EAX,byte ptr [EDI + 0xa] */
    s3_instruction(c, 0x0068b0c9u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 0068b0c9 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0068b0ccu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0068b0cc MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0068b0ceu, 2u, 0x2eebull, 0x0ull);
    goto L_0068b0fe;  /* 0068b0ce JMP 0x68b0fe */
L_0068b0d0: ;
    s3_instruction(c, 0x0068b0d0u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0068b0d0 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0068b0d3u, 5u, 0x6cce8ull, 0x0ull);
    {   /* 0068b0d3 CALL 0x68b7a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b0d8u);
        recomp_call(c, 0x68b7a4u);
    }
    s3_verify_return(c, 0x0068b0d8u);
    s3_instruction(c, 0x0068b0d8u, 6u, 0x84968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x84u);  /* 0068b0d8 LEA EDX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0068b0deu, 2u, 0xc933ull, 0x0ull);
    {   /* 0068b0de XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b0e0u, 5u, 0xffd8b4cce8ull, 0x0ull);
    {   /* 0068b0e0 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b0e5u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0068b0e5u);
    s3_instruction(c, 0x0068b0e5u, 6u, 0x90968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x90u);  /* 0068b0e5 LEA EDX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0068b0ebu, 2u, 0xc933ull, 0x0ull);
    {   /* 0068b0eb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b0edu, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 0068b0ed MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x0068b0f3u, 5u, 0xffd8b4b9e8ull, 0x0ull);
    {   /* 0068b0f3 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b0f8u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0068b0f8u);
    s3_instruction(c, 0x0068b0f8u, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 0068b0f8 MOV dword ptr [ESI + 0x98],EAX */
L_0068b0fe: ;
    s3_instruction(c, 0x0068b0feu, 2u, 0x16aull, 0x0ull);
    {   /* 0068b0fe PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b100u, 1u, 0x58ull, 0x0ull);
    {   /* 0068b100 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0068b101u, 1u, 0x5full, 0x0ull);
    {   /* 0068b101 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0068b102u, 1u, 0x5bull, 0x0ull);
    {   /* 0068b102 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0068b103: ;
    s3_instruction(c, 0x0068b103u, 1u, 0x5eull, 0x0ull);
    {   /* 0068b103 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068b104u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0068b104 LEAVE */
    s3_instruction(c, 0x0068b105u, 3u, 0x1cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 0068b105 RET 0x1c */
}
void fn_0068b108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068b108u, 1u, 0x55ull, 0x0ull);
    {   /* 0068b108 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b109u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0068b109 MOV EBP,ESP */
    s3_instruction(c, 0x0068b10bu, 1u, 0x51ull, 0x0ull);
    {   /* 0068b10b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b10cu, 1u, 0x51ull, 0x0ull);
    {   /* 0068b10c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b10du, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 0068b10d FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0068b110u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0068b110 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0068b113u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0068b113 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0068b116u, 3u, 0xf855ddull, 0x0ull);
    wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));  /* 0068b116 FST double ptr [EBP + -0x8] */
    s3_instruction(c, 0x0068b119u, 3u, 0xc75daull, 0x0ull);
    {   /* 0068b119 FIDIV dword ptr [EBP + 0xc] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xcu));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x0068b11cu, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 0068b11c FLD ST0 */
    s3_instruction(c, 0x0068b11eu, 2u, 0xc9d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 0068b11e FMUL ST1 */
    s3_instruction(c, 0x0068b120u, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 0068b120 FLD ST0 */
    s3_instruction(c, 0x0068b122u, 2u, 0xcad8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 2)));  /* 0068b122 FMUL ST2 */
    s3_instruction(c, 0x0068b124u, 2u, 0xc0dcull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 0)));  /* 0068b124 FADD ST0,ST0 */
    s3_instruction(c, 0x0068b126u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 0068b126 FLD ST1 */
    s3_instruction(c, 0x0068b128u, 6u, 0xaf37280ddcull, 0x0ull);
    {   /* 0068b128 FMUL double ptr [0xaf3728] */
        double v_ = rdf64(0xaf3728u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0068b12eu, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 0068b12e FLD ST1 */
    s3_instruction(c, 0x0068b130u, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 0068b130 FSUB ST1 */
    s3_instruction(c, 0x0068b132u, 6u, 0xaf0de005dcull, 0x0ull);
    {   /* 0068b132 FADD double ptr [0xaf0de0] */
        double v_ = rdf64(0xaf0de0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x0068b138u, 2u, 0x18ddull, 0x0ull);
    {   /* 0068b138 FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0068b13au, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0068b13a MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0068b13du, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 0068b13d FSUB ST1 */
    s3_instruction(c, 0x0068b13fu, 2u, 0x18ddull, 0x0ull);
    {   /* 0068b13f FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0068b141u, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 0068b141 MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0068b144u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 0068b144 FSTP ST0 */
    s3_instruction(c, 0x0068b146u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 0068b146 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x0068b149u, 6u, 0xaf0e100ddcull, 0x0ull);
    {   /* 0068b149 FMUL double ptr [0xaf0e10] */
        double v_ = rdf64(0xaf0e10u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0068b14fu, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 0068b14f FLD ST0 */
    s3_instruction(c, 0x0068b151u, 2u, 0x18ddull, 0x0ull);
    {   /* 0068b151 FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0068b153u, 2u, 0xc2d9ull, 0x0ull);
    fpush_st(c, 2);  /* 0068b153 FLD ST2 */
    s3_instruction(c, 0x0068b155u, 2u, 0xc0dcull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 0)));  /* 0068b155 FADD ST0,ST0 */
    s3_instruction(c, 0x0068b157u, 2u, 0xead8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 2) - ST(c, 0)));  /* 0068b157 FSUBR ST2 */
    s3_instruction(c, 0x0068b159u, 6u, 0xaf0de005dcull, 0x0ull);
    {   /* 0068b159 FADD double ptr [0xaf0de0] */
        double v_ = rdf64(0xaf0de0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x0068b15fu, 2u, 0xc9d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 0068b15f FMUL ST1 */
    s3_instruction(c, 0x0068b161u, 2u, 0x19ddull, 0x0ull);
    {   /* 0068b161 FSTP double ptr [ECX] */
        wrf64(c->r[1], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0068b163u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 0068b163 FSTP ST0 */
    s3_instruction(c, 0x0068b165u, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 0068b165 FSUB ST1 */
    s3_instruction(c, 0x0068b167u, 2u, 0x8dcull, 0x0ull);
    {   /* 0068b167 FMUL double ptr [EAX] */
        double v_ = rdf64(c->r[0]);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0068b169u, 2u, 0x18ddull, 0x0ull);
    {   /* 0068b169 FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0068b16bu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 0068b16b FSTP ST0 */
    s3_instruction(c, 0x0068b16du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0068b16d LEAVE */
    s3_instruction(c, 0x0068b16eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068b16e RET */
}
void fn_0068b550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068b550u, 1u, 0x55ull, 0x0ull);
    {   /* 0068b550 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b551u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0068b551 MOV EBP,ESP */
    s3_instruction(c, 0x0068b553u, 1u, 0x53ull, 0x0ull);
    {   /* 0068b553 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b554u, 1u, 0x56ull, 0x0ull);
    {   /* 0068b554 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b555u, 1u, 0x57ull, 0x0ull);
    {   /* 0068b555 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b556u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0068b556 MOV EDI,ECX */
    s3_instruction(c, 0x0068b558u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0068b558 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0068b55au, 2u, 0xc085ull, 0x0ull);
    {   /* 0068b55a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b55cu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0068b562; }  /* 0068b55c JNE 0x68b562 */
    s3_instruction(c, 0x0068b55eu, 2u, 0xf633ull, 0x0ull);
    {   /* 0068b55e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b560u, 2u, 0x3ebull, 0x0ull);
    goto L_0068b565;  /* 0068b560 JMP 0x68b565 */
L_0068b562: ;
    s3_instruction(c, 0x0068b562u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 0068b562 MOV ESI,dword ptr [EAX + -0x4] */
L_0068b565: ;
    s3_instruction(c, 0x0068b565u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0068b565 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0068b568u, 3u, 0xfffb83ull, 0x0ull);
    {   /* 0068b568 CMP EBX,-0x1 */
        uint32_t a_ = c->r[3], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b56bu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0068b56f; }  /* 0068b56b JNE 0x68b56f */
    s3_instruction(c, 0x0068b56du, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 0068b56d MOV EBX,ESI */
L_0068b56f: ;
    s3_instruction(c, 0x0068b56fu, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 0068b56f LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x0068b572u, 1u, 0x50ull, 0x0ull);
    {   /* 0068b572 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b573u, 2u, 0x26aull, 0x0ull);
    {   /* 0068b573 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b575u, 3u, 0x1468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1u);  /* 0068b575 LEA EAX,dword ptr [ESI + 0x1] */
    s3_instruction(c, 0x0068b578u, 1u, 0x50ull, 0x0ull);
    {   /* 0068b578 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b579u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0068b579 MOV ECX,EDI */
    s3_instruction(c, 0x0068b57bu, 5u, 0xffd8af3de8ull, 0x0ull);
    {   /* 0068b57b CALL 0x4164bd */
        c->r[4] -= 4; wr32(c->r[4], 0x68b580u);
        recomp_call(c, 0x4164bdu);
    }
    s3_verify_return(c, 0x0068b580u);
    s3_instruction(c, 0x0068b580u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0068b580 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0068b582u, 2u, 0xf32bull, 0x0ull);
    {   /* 0068b582 SUB ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b584u, 2u, 0xc303ull, 0x0ull);
    {   /* 0068b584 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0068b586u, 1u, 0x56ull, 0x0ull);
    {   /* 0068b586 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b587u, 1u, 0x50ull, 0x0ull);
    {   /* 0068b587 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b588u, 1u, 0x40ull, 0x0ull);
    {   /* 0068b588 INC EAX */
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
    s3_instruction(c, 0x0068b589u, 1u, 0x50ull, 0x0ull);
    {   /* 0068b589 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b58au, 5u, 0x3d5fc1e8ull, 0x0ull);
    {   /* 0068b58a CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b58fu);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x0068b58fu);
    s3_instruction(c, 0x0068b58fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0068b58f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0068b591u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0068b591 ADD ESP,0xc */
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
    s3_instruction(c, 0x0068b594u, 1u, 0x5full, 0x0ull);
    {   /* 0068b594 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0068b595u, 2u, 0xc303ull, 0x0ull);
    {   /* 0068b595 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0068b597u, 1u, 0x5eull, 0x0ull);
    {   /* 0068b597 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068b598u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0068b598 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0068b59bu, 1u, 0x5bull, 0x0ull);
    {   /* 0068b59b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0068b59cu, 1u, 0x5dull, 0x0ull);
    {   /* 0068b59c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0068b59du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0068b59d RET 0x4 */
}
