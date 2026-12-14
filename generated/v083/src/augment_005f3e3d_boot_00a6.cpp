#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a62f6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a62f6au, 1u, 0x55ull, 0x0ull);
    {   /* 00a62f6a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62f6bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a62f6b MOV EBP,ESP */
    s3_instruction(c, 0x00a62f6du, 7u, 0xbf7dbc3d83ull, 0x0ull);
    {   /* 00a62f6d CMP dword ptr [0xbf7dbc],0x0 */
        uint32_t ad_ = 0xbf7dbcu;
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
    s3_instruction(c, 0x00a62f74u, 1u, 0x53ull, 0x0ull);
    {   /* 00a62f74 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62f75u, 1u, 0x56ull, 0x0ull);
    {   /* 00a62f75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62f76u, 1u, 0x57ull, 0x0ull);
    {   /* 00a62f76 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62f77u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a62f8b; }  /* 00a62f77 JNE 0xa62f8b */
    s3_instruction(c, 0x00a62f79u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a62f79 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62f7cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a62f7c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62f7fu, 5u, 0xffffe9bce8ull, 0x0ull);
    {   /* 00a62f7f CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0xa62f84u);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x00a62f84u);
    s3_instruction(c, 0x00a62f84u, 1u, 0x59ull, 0x0ull);
    {   /* 00a62f84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a62f85u, 1u, 0x59ull, 0x0ull);
    {   /* 00a62f85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a62f86u, 5u, 0x89e9ull, 0x0ull);
    goto L_00a63014;  /* 00a62f86 JMP 0xa63014 */
L_00a62f8b: ;
    s3_instruction(c, 0x00a62f8bu, 2u, 0x196aull, 0x0ull);
    {   /* 00a62f8b PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62f8du, 5u, 0x1bb4e8ull, 0x0ull);
    {   /* 00a62f8d CALL 0xa64b46 */
        c->r[4] -= 4; wr32(c->r[4], 0xa62f92u);
        recomp_call(c, 0xa64b46u);
    }
    s3_verify_return(c, 0x00a62f92u);
    s3_instruction(c, 0x00a62f92u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00a62f92 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a62f95u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a62f95 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a62f98u, 1u, 0x59ull, 0x0ull);
    {   /* 00a62f98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a62f99: ;
    s3_instruction(c, 0x00a62f99u, 4u, 0xfb60f66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | (((uint32_t)(rd8(c->r[7]))) & 0xffffu);  /* 00a62f99 MOVZX CX,byte ptr [EDI] */
    s3_instruction(c, 0x00a62f9du, 3u, 0xc1b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[1]);  /* 00a62f9d MOVZX EAX,CL */
    s3_instruction(c, 0x00a62fa0u, 1u, 0x47ull, 0x0ull);
    {   /* 00a62fa0 INC EDI */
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
    s3_instruction(c, 0x00a62fa1u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00a62fa1 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00a62fa4u, 7u, 0x400bf7ec180f6ull, 0x0ull);
    {   /* 00a62fa4 TEST byte ptr [EAX + 0xbf7ec1],0x4 */
        uint32_t r_ = (rd8((c->r[0] + 0xbf7ec1u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62fabu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a62fc3; }  /* 00a62fab JE 0xa62fc3 */
    s3_instruction(c, 0x00a62fadu, 2u, 0x78aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[7])) & 0xffu);  /* 00a62fad MOV AL,byte ptr [EDI] */
    s3_instruction(c, 0x00a62fafu, 2u, 0xc084ull, 0x0ull);
    {   /* 00a62faf TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62fb1u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a62fb9; }  /* 00a62fb1 JNE 0xa62fb9 */
    s3_instruction(c, 0x00a62fb3u, 4u, 0xc6583ull, 0x0ull);
    {   /* 00a62fb3 AND dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62fb7u, 2u, 0xaebull, 0x0ull);
    goto L_00a62fc3;  /* 00a62fb7 JMP 0xa62fc3 */
L_00a62fb9: ;
    s3_instruction(c, 0x00a62fb9u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a62fb9 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62fbbu, 1u, 0x47ull, 0x0ull);
    {   /* 00a62fbb INC EDI */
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
    s3_instruction(c, 0x00a62fbcu, 2u, 0xf18aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff00ffu) | ((((uint8_t)c->r[1]) & 0xffu) << 8);  /* 00a62fbc MOV DH,CL */
    s3_instruction(c, 0x00a62fbeu, 2u, 0xd08aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 00a62fbe MOV DL,AL */
    s3_instruction(c, 0x00a62fc0u, 3u, 0xc5589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 00a62fc0 MOV dword ptr [EBP + 0xc],EDX */
L_00a62fc3: ;
    s3_instruction(c, 0x00a62fc3u, 4u, 0x1eb60f66ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffff0000u) | (((uint32_t)(rd8(c->r[6]))) & 0xffffu);  /* 00a62fc3 MOVZX BX,byte ptr [ESI] */
    s3_instruction(c, 0x00a62fc7u, 3u, 0xc3b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[3]);  /* 00a62fc7 MOVZX EAX,BL */
    s3_instruction(c, 0x00a62fcau, 1u, 0x46ull, 0x0ull);
    {   /* 00a62fca INC ESI */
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
    s3_instruction(c, 0x00a62fcbu, 7u, 0x400bf7ec180f6ull, 0x0ull);
    {   /* 00a62fcb TEST byte ptr [EAX + 0xbf7ec1],0x4 */
        uint32_t r_ = (rd8((c->r[0] + 0xbf7ec1u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62fd2u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a62fe7; }  /* 00a62fd2 JE 0xa62fe7 */
    s3_instruction(c, 0x00a62fd4u, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00a62fd4 MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00a62fd6u, 2u, 0xc084ull, 0x0ull);
    {   /* 00a62fd6 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62fd8u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a62fde; }  /* 00a62fd8 JNE 0xa62fde */
    s3_instruction(c, 0x00a62fdau, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a62fda XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62fdcu, 2u, 0x9ebull, 0x0ull);
    goto L_00a62fe7;  /* 00a62fdc JMP 0xa62fe7 */
L_00a62fde: ;
    s3_instruction(c, 0x00a62fdeu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a62fde XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62fe0u, 1u, 0x46ull, 0x0ull);
    {   /* 00a62fe0 INC ESI */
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
    s3_instruction(c, 0x00a62fe1u, 2u, 0xeb8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff00ffu) | ((((uint8_t)c->r[3]) & 0xffu) << 8);  /* 00a62fe1 MOV CH,BL */
    s3_instruction(c, 0x00a62fe3u, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 00a62fe3 MOV CL,AL */
    s3_instruction(c, 0x00a62fe5u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00a62fe5 MOV EBX,ECX */
L_00a62fe7: ;
    s3_instruction(c, 0x00a62fe7u, 4u, 0xc5d3966ull, 0x0ull);
    {   /* 00a62fe7 CMP word ptr [EBP + 0xc],BX */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62febu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a62ff6; }  /* 00a62feb JNE 0xa62ff6 */
    s3_instruction(c, 0x00a62fedu, 5u, 0xc7d8366ull, 0x0ull);
    {   /* 00a62fed CMP word ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62ff2u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6300a; }  /* 00a62ff2 JE 0xa6300a */
    s3_instruction(c, 0x00a62ff4u, 2u, 0xa3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a62f99;  /* 00a62ff4 JMP 0xa62f99 */
L_00a62ff6: ;
    s3_instruction(c, 0x00a62ff6u, 2u, 0x196aull, 0x0ull);
    {   /* 00a62ff6 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62ff8u, 5u, 0x1baae8ull, 0x0ull);
    {   /* 00a62ff8 CALL 0xa64ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa62ffdu);
        recomp_call(c, 0xa64ba7u);
    }
    s3_verify_return(c, 0x00a62ffdu);
    s3_instruction(c, 0x00a62ffdu, 4u, 0xc5d3b66ull, 0x0ull);
    {   /* 00a62ffd CMP BX,word ptr [EBP + 0xc] */
        uint32_t a_ = (uint16_t)c->r[3], b_ = rd16((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a63001u, 1u, 0x59ull, 0x0ull);
    {   /* 00a63001 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a63002u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a63002 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a63004u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a63004 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a63007u, 1u, 0x48ull, 0x0ull);
    {   /* 00a63007 DEC EAX */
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
    s3_instruction(c, 0x00a63008u, 2u, 0xaebull, 0x0ull);
    goto L_00a63014;  /* 00a63008 JMP 0xa63014 */
L_00a6300a: ;
    s3_instruction(c, 0x00a6300au, 2u, 0x196aull, 0x0ull);
    {   /* 00a6300a PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6300cu, 5u, 0x1b96e8ull, 0x0ull);
    {   /* 00a6300c CALL 0xa64ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa63011u);
        recomp_call(c, 0xa64ba7u);
    }
    s3_verify_return(c, 0x00a63011u);
    s3_instruction(c, 0x00a63011u, 1u, 0x59ull, 0x0ull);
    {   /* 00a63011 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a63012u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a63012 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a63014: ;
    s3_instruction(c, 0x00a63014u, 1u, 0x5full, 0x0ull);
    {   /* 00a63014 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a63015u, 1u, 0x5eull, 0x0ull);
    {   /* 00a63015 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a63016u, 1u, 0x5bull, 0x0ull);
    {   /* 00a63016 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a63017u, 1u, 0x5dull, 0x0ull);
    {   /* 00a63017 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a63018u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a63018 RET */
}
void fn_00a6368f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a6368fu, 1u, 0x55ull, 0x0ull);
    {   /* 00a6368f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a63690u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a63690 MOV EBP,ESP */
    s3_instruction(c, 0x00a63692u, 1u, 0x56ull, 0x0ull);
    {   /* 00a63692 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a63693u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a63693 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a63695u, 6u, 0xbf7dbc3539ull, 0x0ull);
    {   /* 00a63695 CMP dword ptr [0xbf7dbc],ESI */
        uint32_t ad_ = 0xbf7dbcu;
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
    s3_instruction(c, 0x00a6369bu, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a636ac; }  /* 00a6369b JNE 0xa636ac */
    s3_instruction(c, 0x00a6369du, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a6369d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a636a0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a636a0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a636a3u, 5u, 0xfffffdd8e8ull, 0x0ull);
    {   /* 00a636a3 CALL 0xa63480 */
        c->r[4] -= 4; wr32(c->r[4], 0xa636a8u);
        recomp_call(c, 0xa63480u);
    }
    s3_verify_return(c, 0x00a636a8u);
    s3_instruction(c, 0x00a636a8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a636a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a636a9u, 1u, 0x59ull, 0x0ull);
    {   /* 00a636a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a636aau, 2u, 0x52ebull, 0x0ull);
    goto L_00a636fe;  /* 00a636aa JMP 0xa636fe */
L_00a636ac: ;
    s3_instruction(c, 0x00a636acu, 1u, 0x57ull, 0x0ull);
    {   /* 00a636ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a636adu, 2u, 0x196aull, 0x0ull);
    {   /* 00a636ad PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a636afu, 5u, 0x1492e8ull, 0x0ull);
    {   /* 00a636af CALL 0xa64b46 */
        c->r[4] -= 4; wr32(c->r[4], 0xa636b4u);
        recomp_call(c, 0xa64b46u);
    }
    s3_verify_return(c, 0x00a636b4u);
    s3_instruction(c, 0x00a636b4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a636b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a636b5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a636b5 MOV ECX,dword ptr [EBP + 0x8] */
L_00a636b8: ;
    s3_instruction(c, 0x00a636b8u, 2u, 0x118aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[1])) & 0xffu);  /* 00a636b8 MOV DL,byte ptr [ECX] */
    s3_instruction(c, 0x00a636bau, 3u, 0xc2b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[2]);  /* 00a636ba MOVZX EAX,DL */
    s3_instruction(c, 0x00a636bdu, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 00a636bd MOVZX EDI,AL */
    s3_instruction(c, 0x00a636c0u, 7u, 0x400bf7ec187f6ull, 0x0ull);
    {   /* 00a636c0 TEST byte ptr [EDI + 0xbf7ec1],0x4 */
        uint32_t r_ = (rd8((c->r[7] + 0xbf7ec1u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a636c7u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a636e7; }  /* 00a636c7 JE 0xa636e7 */
    s3_instruction(c, 0x00a636c9u, 3u, 0x1518aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + 0x1u))) & 0xffu);  /* 00a636c9 MOV DL,byte ptr [ECX + 0x1] */
    s3_instruction(c, 0x00a636ccu, 1u, 0x41ull, 0x0ull);
    {   /* 00a636cc INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a636cdu, 2u, 0xd284ull, 0x0ull);
    {   /* 00a636cd TEST DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a636cfu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a636e3; }  /* 00a636cf JE 0xa636e3 */
    s3_instruction(c, 0x00a636d1u, 3u, 0xfab60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[2]);  /* 00a636d1 MOVZX EDI,DL */
    s3_instruction(c, 0x00a636d4u, 3u, 0x8e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x8u);  /* 00a636d4 SHL EAX,0x8 */
    s3_instruction(c, 0x00a636d7u, 2u, 0xc70bull, 0x0ull);
    {   /* 00a636d7 OR EAX,EDI */
        uint32_t r_ = (c->r[0] | c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a636d9u, 3u, 0xc4539ull, 0x0ull);
    {   /* 00a636d9 CMP dword ptr [EBP + 0xc],EAX */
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
    s3_instruction(c, 0x00a636dcu, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a636ee; }  /* 00a636dc JNE 0xa636ee */
    s3_instruction(c, 0x00a636deu, 3u, 0xff718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xffffffffu);  /* 00a636de LEA ESI,dword ptr [ECX + -0x1] */
    s3_instruction(c, 0x00a636e1u, 2u, 0xbebull, 0x0ull);
    goto L_00a636ee;  /* 00a636e1 JMP 0xa636ee */
L_00a636e3: ;
    s3_instruction(c, 0x00a636e3u, 2u, 0xf685ull, 0x0ull);
    {   /* 00a636e3 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a636e5u, 2u, 0x3ebull, 0x0ull);
    goto L_00a636ea;  /* 00a636e5 JMP 0xa636ea */
L_00a636e7: ;
    s3_instruction(c, 0x00a636e7u, 3u, 0xc4539ull, 0x0ull);
    {   /* 00a636e7 CMP dword ptr [EBP + 0xc],EAX */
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
L_00a636ea: ;
    s3_instruction(c, 0x00a636eau, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a636ee; }  /* 00a636ea JNE 0xa636ee */
    s3_instruction(c, 0x00a636ecu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a636ec MOV ESI,ECX */
L_00a636ee: ;
    s3_instruction(c, 0x00a636eeu, 1u, 0x41ull, 0x0ull);
    {   /* 00a636ee INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a636efu, 2u, 0xd284ull, 0x0ull);
    {   /* 00a636ef TEST DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a636f1u, 2u, 0xc575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a636b8; }  /* 00a636f1 JNE 0xa636b8 */
    s3_instruction(c, 0x00a636f3u, 2u, 0x196aull, 0x0ull);
    {   /* 00a636f3 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a636f5u, 5u, 0x14ade8ull, 0x0ull);
    {   /* 00a636f5 CALL 0xa64ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa636fau);
        recomp_call(c, 0xa64ba7u);
    }
    s3_verify_return(c, 0x00a636fau);
    s3_instruction(c, 0x00a636fau, 1u, 0x59ull, 0x0ull);
    {   /* 00a636fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a636fbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a636fb MOV EAX,ESI */
    s3_instruction(c, 0x00a636fdu, 1u, 0x5full, 0x0ull);
    {   /* 00a636fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00a636fe: ;
    s3_instruction(c, 0x00a636feu, 1u, 0x5eull, 0x0ull);
    {   /* 00a636fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a636ffu, 1u, 0x5dull, 0x0ull);
    {   /* 00a636ff POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a63700u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a63700 RET */
}
void fn_00a642d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a642d0u, 1u, 0x55ull, 0x0ull);
    {   /* 00a642d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a642d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a642d1 MOV EBP,ESP */
    s3_instruction(c, 0x00a642d3u, 1u, 0x56ull, 0x0ull);
    {   /* 00a642d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a642d4u, 1u, 0x57ull, 0x0ull);
    {   /* 00a642d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a642d5u, 2u, 0x196aull, 0x0ull);
    {   /* 00a642d5 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a642d7u, 5u, 0x86ae8ull, 0x0ull);
    {   /* 00a642d7 CALL 0xa64b46 */
        c->r[4] -= 4; wr32(c->r[4], 0xa642dcu);
        recomp_call(c, 0xa64b46u);
    }
    s3_verify_return(c, 0x00a642dcu);
    s3_instruction(c, 0x00a642dcu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a642dc MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a642dfu, 1u, 0x59ull, 0x0ull);
    {   /* 00a642df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a642e0u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 00a642e0 MOV ESI,EDI */
    s3_instruction(c, 0x00a642e2u, 3u, 0x3f80ull, 0x0ull);
    {   /* 00a642e2 CMP byte ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00a642e5u, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a64340; }  /* 00a642e5 JE 0xa64340 */
L_00a642e7: ;
    s3_instruction(c, 0x00a642e7u, 3u, 0xeb60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8(c->r[6]));  /* 00a642e7 MOVZX ECX,byte ptr [ESI] */
    s3_instruction(c, 0x00a642eau, 6u, 0xbf7ec1818aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + 0xbf7ec1u))) & 0xffu);  /* 00a642ea MOV AL,byte ptr [ECX + 0xbf7ec1] */
    s3_instruction(c, 0x00a642f0u, 2u, 0x4a8ull, 0x0ull);
    {   /* 00a642f0 TEST AL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a642f2u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6432b; }  /* 00a642f2 JE 0xa6432b */
    s3_instruction(c, 0x00a642f4u, 2u, 0x16aull, 0x0ull);
    {   /* 00a642f4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a642f6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a642f6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a642f9u, 6u, 0xbf7dac35ffull, 0x0ull);
    {   /* 00a642f9 PUSH dword ptr [0xbf7dac] */
        uint32_t v_ = rd32(0xbf7dacu);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a642ffu, 2u, 0x26aull, 0x0ull);
    {   /* 00a642ff PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a64301u, 1u, 0x50ull, 0x0ull);
    {   /* 00a64301 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a64302u, 2u, 0x26aull, 0x0ull);
    {   /* 00a64302 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a64304u, 1u, 0x56ull, 0x0ull);
    {   /* 00a64304 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a64305u, 5u, 0x10068ull, 0x0ull);
    {   /* 00a64305 PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6430au, 6u, 0xbf7fc435ffull, 0x0ull);
    {   /* 00a6430a PUSH dword ptr [0xbf7fc4] */
        uint32_t v_ = rd32(0xbf7fc4u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a64310u, 5u, 0x5ddbe8ull, 0x0ull);
    {   /* 00a64310 CALL 0xa6a0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa64315u);
        recomp_call(c, 0xa6a0f0u);
    }
    s3_verify_return(c, 0x00a64315u);
    s3_instruction(c, 0x00a64315u, 3u, 0x20c483ull, 0x0ull);
    {   /* 00a64315 ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00a64318u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a64318 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6431au, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6434e; }  /* 00a6431a JE 0xa6434e */
    s3_instruction(c, 0x00a6431cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a6431c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a6431fu, 3u, 0x1f883ull, 0x0ull);
    {   /* 00a6431f CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a64322u, 2u, 0xe88ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[1]));  /* 00a64322 MOV byte ptr [ESI],CL */
    s3_instruction(c, 0x00a64324u, 2u, 0x147eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a6433a; }  /* 00a64324 JLE 0xa6433a */
    s3_instruction(c, 0x00a64326u, 1u, 0x46ull, 0x0ull);
    {   /* 00a64326 INC ESI */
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
    s3_instruction(c, 0x00a64327u, 2u, 0x2e88ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)(c->r[1] >> 8)));  /* 00a64327 MOV byte ptr [ESI],CH */
    s3_instruction(c, 0x00a64329u, 2u, 0xfebull, 0x0ull);
    goto L_00a6433a;  /* 00a64329 JMP 0xa6433a */
L_00a6432b: ;
    s3_instruction(c, 0x00a6432bu, 2u, 0x1024ull, 0x0ull);
    {   /* 00a6432b AND AL,0x10 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x10u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6432du, 2u, 0x103cull, 0x0ull);
    {   /* 00a6432d CMP AL,0x10 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6432fu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a64338; }  /* 00a6432f JNE 0xa64338 */
    s3_instruction(c, 0x00a64331u, 7u, 0xbf7dc089b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[1] + 0xbf7dc0u)));  /* 00a64331 MOVZX ECX,byte ptr [ECX + 0xbf7dc0] */
L_00a64338: ;
    s3_instruction(c, 0x00a64338u, 2u, 0xe88ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[1]));  /* 00a64338 MOV byte ptr [ESI],CL */
L_00a6433a: ;
    s3_instruction(c, 0x00a6433au, 1u, 0x46ull, 0x0ull);
    {   /* 00a6433a INC ESI */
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
    s3_instruction(c, 0x00a6433bu, 3u, 0x3e80ull, 0x0ull);
    {   /* 00a6433b CMP byte ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00a6433eu, 2u, 0xa775ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a642e7; }  /* 00a6433e JNE 0xa642e7 */
L_00a64340: ;
    s3_instruction(c, 0x00a64340u, 2u, 0x196aull, 0x0ull);
    {   /* 00a64340 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a64342u, 5u, 0x860e8ull, 0x0ull);
    {   /* 00a64342 CALL 0xa64ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa64347u);
        recomp_call(c, 0xa64ba7u);
    }
    s3_verify_return(c, 0x00a64347u);
    s3_instruction(c, 0x00a64347u, 1u, 0x59ull, 0x0ull);
    {   /* 00a64347 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a64348u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a64348 MOV EAX,EDI */
L_00a6434a: ;
    s3_instruction(c, 0x00a6434au, 1u, 0x5full, 0x0ull);
    {   /* 00a6434a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a6434bu, 1u, 0x5eull, 0x0ull);
    {   /* 00a6434b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a6434cu, 1u, 0x5dull, 0x0ull);
    {   /* 00a6434c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a6434du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6434d RET */
L_00a6434e: ;
    s3_instruction(c, 0x00a6434eu, 2u, 0x196aull, 0x0ull);
    {   /* 00a6434e PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a64350u, 5u, 0x852e8ull, 0x0ull);
    {   /* 00a64350 CALL 0xa64ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa64355u);
        recomp_call(c, 0xa64ba7u);
    }
    s3_verify_return(c, 0x00a64355u);
    s3_instruction(c, 0x00a64355u, 1u, 0x59ull, 0x0ull);
    {   /* 00a64355 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a64356u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a64356 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a64358u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a6434a;  /* 00a64358 JMP 0xa6434a */
}
