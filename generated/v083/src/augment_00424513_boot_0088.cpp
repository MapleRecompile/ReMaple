#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00882b2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00882b2eu, 5u, 0xacaa60b8ull, 0x0ull);
    c->r[0] = 0xacaa60u;  /* 00882b2e MOV EAX,0xacaa60 */
    s3_instruction(c, 0x00882b33u, 5u, 0x1de060e8ull, 0x0ull);
    {   /* 00882b33 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x882b38u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00882b38u);
    s3_instruction(c, 0x00882b38u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00882b38 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00882b3bu, 1u, 0x53ull, 0x0ull);
    {   /* 00882b3b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882b3cu, 1u, 0x56ull, 0x0ull);
    {   /* 00882b3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882b3du, 2u, 0xdb33ull, 0x0ull);
    {   /* 00882b3d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882b3fu, 4u, 0xc5d3966ull, 0x0ull);
    {   /* 00882b3f CMP word ptr [EBP + 0xc],BX */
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
    s3_instruction(c, 0x00882b43u, 1u, 0x57ull, 0x0ull);
    {   /* 00882b43 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882b44u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00882b44 MOV ESI,ECX */
    s3_instruction(c, 0x00882b46u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00882b4f; }  /* 00882b46 JNE 0x882b4f */
L_00882b48: ;
    s3_instruction(c, 0x00882b48u, 2u, 0xc033ull, 0x0ull);
    {   /* 00882b48 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882b4au, 5u, 0x10be9ull, 0x0ull);
    goto L_00882c5a;  /* 00882b4a JMP 0x882c5a */
L_00882b4f: ;
    s3_instruction(c, 0x00882b4fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00882b4f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882b52u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00882b52 MOV ECX,ESI */
    s3_instruction(c, 0x00882b54u, 5u, 0x19ce8ull, 0x0ull);
    {   /* 00882b54 CALL 0x882cf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x882b59u);
        CALL_FN(00882cf5);
    }
    s3_verify_return(c, 0x00882b59u);
    s3_instruction(c, 0x00882b59u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00882b59 MOV EDI,EAX */
    s3_instruction(c, 0x00882b5bu, 2u, 0xfb3bull, 0x0ull);
    {   /* 00882b5b CMP EDI,EBX */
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
    s3_instruction(c, 0x00882b5du, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00882b5d MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00882b60u, 2u, 0xe674ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00882b48; }  /* 00882b60 JE 0x882b48 */
    s3_instruction(c, 0x00882b62u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00882b62 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00882b65u, 6u, 0x5c0863bull, 0x0ull);
    {   /* 00882b65 CMP EAX,dword ptr [ESI + 0x5c0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x5c0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882b6bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882b79; }  /* 00882b6b JE 0x882b79 */
    s3_instruction(c, 0x00882b6du, 6u, 0x5b48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b4u));  /* 00882b6d MOV ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x00882b73u, 1u, 0x50ull, 0x0ull);
    {   /* 00882b73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882b74u, 5u, 0xffc5b928e8ull, 0x0ull);
    {   /* 00882b74 CALL 0x4de4a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x882b79u);
        recomp_call(c, 0x4de4a1u);
    }
    s3_verify_return(c, 0x00882b79u);
L_00882b79: ;
    s3_instruction(c, 0x00882b79u, 1u, 0x57ull, 0x0ull);
    {   /* 00882b79 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882b7au, 6u, 0x5c0b6ffull, 0x0ull);
    {   /* 00882b7a PUSH dword ptr [ESI + 0x5c0] */
        uint32_t v_ = rd32((c->r[6] + 0x5c0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882b80u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00882b80 MOV ECX,ESI */
    s3_instruction(c, 0x00882b82u, 5u, 0x1d2be8ull, 0x0ull);
    {   /* 00882b82 CALL 0x8848b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x882b87u);
        recomp_call(c, 0x8848b2u);
    }
    s3_verify_return(c, 0x00882b87u);
    s3_instruction(c, 0x00882b87u, 2u, 0x16aull, 0x0ull);
    {   /* 00882b87 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882b89u, 1u, 0x57ull, 0x0ull);
    {   /* 00882b89 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882b8au, 6u, 0x5c0b6ffull, 0x0ull);
    {   /* 00882b8a PUSH dword ptr [ESI + 0x5c0] */
        uint32_t v_ = rd32((c->r[6] + 0x5c0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882b90u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00882b90 MOV ECX,ESI */
    s3_instruction(c, 0x00882b92u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00882b92 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00882b95u, 5u, 0x10ce8ull, 0x0ull);
    {   /* 00882b95 CALL 0x882ca6 */
        c->r[4] -= 4; wr32(c->r[4], 0x882b9au);
        CALL_FN(00882ca6);
    }
    s3_verify_return(c, 0x00882b9au);
    s3_instruction(c, 0x00882b9au, 2u, 0xff33ull, 0x0ull);
    {   /* 00882b9a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00882b9c: ;
    s3_instruction(c, 0x00882b9cu, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 00882b9c MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x00882ba2u, 7u, 0x604868c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[0] * 4u + 0x604u));  /* 00882ba2 MOV ECX,dword ptr [ESI + EAX*0x4 + 0x604] */
    s3_instruction(c, 0x00882ba9u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00882ba9 CMP ECX,EBX */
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
    s3_instruction(c, 0x00882babu, 7u, 0x60486848dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 4u + 0x604u);  /* 00882bab LEA EAX,dword ptr [ESI + EAX*0x4 + 0x604] */
    s3_instruction(c, 0x00882bb2u, 6u, 0xb3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00882c6b; }  /* 00882bb2 JE 0x882c6b */
    s3_instruction(c, 0x00882bb8u, 3u, 0xfc793bull, 0x0ull);
    {   /* 00882bb8 CMP EDI,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882bbbu, 6u, 0xaa830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00882c6b; }  /* 00882bbb JAE 0x882c6b */
    s3_instruction(c, 0x00882bc1u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00882bc1 MOV EAX,ECX */
    s3_instruction(c, 0x00882bc3u, 3u, 0xf8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] * 8u);  /* 00882bc3 LEA EAX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x00882bc6u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00882bc6 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00882bc9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00882bc9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00882bccu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00882bcc MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00882bcfu, 5u, 0x6160e8ull, 0x0ull);
    {   /* 00882bcf CALL 0x888d34 */
        c->r[4] -= 4; wr32(c->r[4], 0x882bd4u);
        recomp_call(c, 0x888d34u);
    }
    s3_verify_return(c, 0x00882bd4u);
    s3_instruction(c, 0x00882bd4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00882bd4 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00882bd7u, 1u, 0x51ull, 0x0ull);
    {   /* 00882bd7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882bd8u, 1u, 0x51ull, 0x0ull);
    {   /* 00882bd8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882bd9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00882bd9 MOV ECX,ESP */
    s3_instruction(c, 0x00882bdbu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00882bdb MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00882bdeu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00882bde MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00882be1u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00882be1 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00882be4u, 5u, 0x614be8ull, 0x0ull);
    {   /* 00882be4 CALL 0x888d34 */
        c->r[4] -= 4; wr32(c->r[4], 0x882be9u);
        recomp_call(c, 0x888d34u);
    }
    s3_verify_return(c, 0x00882be9u);
    s3_instruction(c, 0x00882be9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00882be9 MOV ECX,ESI */
    s3_instruction(c, 0x00882bebu, 5u, 0x256e8ull, 0x0ull);
    {   /* 00882beb CALL 0x882e46 */
        c->r[4] -= 4; wr32(c->r[4], 0x882bf0u);
        recomp_call(c, 0x882e46u);
    }
    s3_verify_return(c, 0x00882bf0u);
    s3_instruction(c, 0x00882bf0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00882bf0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00882bf2u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882bfd; }  /* 00882bf2 JE 0x882bfd */
    s3_instruction(c, 0x00882bf4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00882bf4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882bf8u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00882bf8 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00882bfbu, 2u, 0x12ebull, 0x0ull);
    goto L_00882c0f;  /* 00882bfb JMP 0x882c0f */
L_00882bfd: ;
    s3_instruction(c, 0x00882bfdu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00882bfd MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00882c00u, 4u, 0xc4d8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[5] + 0xcu))) & 0xffffu);  /* 00882c00 MOV CX,word ptr [EBP + 0xc] */
    s3_instruction(c, 0x00882c04u, 3u, 0x83966ull, 0x0ull);
    {   /* 00882c04 CMP word ptr [EAX],CX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882c07u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882c23; }  /* 00882c07 JE 0x882c23 */
    s3_instruction(c, 0x00882c09u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00882c09 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882c0du, 2u, 0xc33bull, 0x0ull);
    {   /* 00882c0d CMP EAX,EBX */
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
L_00882c0f: ;
    s3_instruction(c, 0x00882c0fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882c1d; }  /* 00882c0f JE 0x882c1d */
    s3_instruction(c, 0x00882c11u, 1u, 0x53ull, 0x0ull);
    {   /* 00882c11 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882c12u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00882c12 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00882c15u, 5u, 0x61c9e8ull, 0x0ull);
    {   /* 00882c15 CALL 0x888de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x882c1au);
        recomp_call(c, 0x888de3u);
    }
    s3_verify_return(c, 0x00882c1au);
    s3_instruction(c, 0x00882c1au, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00882c1a MOV dword ptr [EBP + -0x18],EBX */
L_00882c1d: ;
    s3_instruction(c, 0x00882c1du, 1u, 0x47ull, 0x0ull);
    {   /* 00882c1d INC EDI */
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
    s3_instruction(c, 0x00882c1eu, 5u, 0xffffff79e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00882b9c;  /* 00882c1e JMP 0x882b9c */
L_00882c23: ;
    s3_instruction(c, 0x00882c23u, 1u, 0x57ull, 0x0ull);
    {   /* 00882c23 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882c24u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00882c24 MOV ECX,ESI */
    s3_instruction(c, 0x00882c26u, 5u, 0x1ac7e8ull, 0x0ull);
    {   /* 00882c26 CALL 0x8846f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x882c2bu);
        recomp_call(c, 0x8846f2u);
    }
    s3_verify_return(c, 0x00882c2bu);
    s3_instruction(c, 0x00882c2bu, 6u, 0x6149e39ull, 0x0ull);
    {   /* 00882c2b CMP dword ptr [ESI + 0x614],EBX */
        uint32_t ad_ = (c->r[6] + 0x614u);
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
    s3_instruction(c, 0x00882c31u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882c3e; }  /* 00882c31 JE 0x882c3e */
    s3_instruction(c, 0x00882c33u, 6u, 0xbf0fec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0fecu);  /* 00882c33 MOV ECX,dword ptr [0xbf0fec] */
    s3_instruction(c, 0x00882c39u, 5u, 0xffff98d7e8ull, 0x0ull);
    {   /* 00882c39 CALL 0x87c515 */
        c->r[4] -= 4; wr32(c->r[4], 0x882c3eu);
        recomp_call(c, 0x87c515u);
    }
    s3_verify_return(c, 0x00882c3eu);
L_00882c3e: ;
    s3_instruction(c, 0x00882c3eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00882c3e MOV ECX,ESI */
    s3_instruction(c, 0x00882c40u, 5u, 0x45e8ull, 0x0ull);
    {   /* 00882c40 CALL 0x882c8a */
        c->r[4] -= 4; wr32(c->r[4], 0x882c45u);
        CALL_FN(00882c8a);
    }
    s3_verify_return(c, 0x00882c45u);
    s3_instruction(c, 0x00882c45u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00882c45 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882c49u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00882c49 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00882c4cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882c57; }  /* 00882c4c JE 0x882c57 */
    s3_instruction(c, 0x00882c4eu, 1u, 0x53ull, 0x0ull);
    {   /* 00882c4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882c4fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00882c4f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00882c52u, 5u, 0x618ce8ull, 0x0ull);
    {   /* 00882c52 CALL 0x888de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x882c57u);
        recomp_call(c, 0x888de3u);
    }
    s3_verify_return(c, 0x00882c57u);
L_00882c57: ;
    s3_instruction(c, 0x00882c57u, 2u, 0x16aull, 0x0ull);
    {   /* 00882c57 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882c59u, 1u, 0x58ull, 0x0ull);
    {   /* 00882c59 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00882c5a: ;
    s3_instruction(c, 0x00882c5au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00882c5a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00882c5du, 1u, 0x5full, 0x0ull);
    {   /* 00882c5d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00882c5eu, 1u, 0x5eull, 0x0ull);
    {   /* 00882c5e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00882c5fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00882c5f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00882c66u, 1u, 0x5bull, 0x0ull);
    {   /* 00882c66 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00882c67u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00882c67 LEAVE */
    s3_instruction(c, 0x00882c68u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00882c68 RET 0x8 */
L_00882c6b: ;
    s3_instruction(c, 0x00882c6bu, 3u, 0x85d39ull, 0x0ull);
    {   /* 00882c6b CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x00882c6eu, 6u, 0xfffffed4840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00882b48; }  /* 00882c6e JE 0x882b48 */
    s3_instruction(c, 0x00882c74u, 1u, 0x53ull, 0x0ull);
    {   /* 00882c74 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882c75u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00882c75 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882c78u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00882c78 MOV ECX,ESI */
    s3_instruction(c, 0x00882c7au, 6u, 0x5c0b6ffull, 0x0ull);
    {   /* 00882c7a PUSH dword ptr [ESI + 0x5c0] */
        uint32_t v_ = rd32((c->r[6] + 0x5c0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882c80u, 5u, 0x21e8ull, 0x0ull);
    {   /* 00882c80 CALL 0x882ca6 */
        c->r[4] -= 4; wr32(c->r[4], 0x882c85u);
        CALL_FN(00882ca6);
    }
    s3_verify_return(c, 0x00882c85u);
    s3_instruction(c, 0x00882c85u, 5u, 0xfffffebee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00882b48;  /* 00882c85 JMP 0x882b48 */
}
void fn_00882c8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00882c8au, 6u, 0x5c4818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5c4u));  /* 00882c8a MOV EAX,dword ptr [ECX + 0x5c4] */
    s3_instruction(c, 0x00882c90u, 3u, 0x8f883ull, 0x0ull);
    {   /* 00882c90 CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882c93u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00882c98; }  /* 00882c93 JLE 0x882c98 */
    s3_instruction(c, 0x00882c95u, 1u, 0x50ull, 0x0ull);
    {   /* 00882c95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882c96u, 2u, 0x2ebull, 0x0ull);
    goto L_00882c9a;  /* 00882c96 JMP 0x882c9a */
L_00882c98: ;
    s3_instruction(c, 0x00882c98u, 2u, 0x6aull, 0x0ull);
    {   /* 00882c98 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00882c9a: ;
    s3_instruction(c, 0x00882c9au, 6u, 0x5bc898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x5bcu));  /* 00882c9a MOV ECX,dword ptr [ECX + 0x5bc] */
    s3_instruction(c, 0x00882ca0u, 5u, 0xffc550ede8ull, 0x0ull);
    {   /* 00882ca0 CALL 0x4d7d92 */
        c->r[4] -= 4; wr32(c->r[4], 0x882ca5u);
        recomp_call(c, 0x4d7d92u);
    }
    s3_verify_return(c, 0x00882ca5u);
    s3_instruction(c, 0x00882ca5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00882ca5 RET */
}
void fn_00882ca6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00882ca6u, 1u, 0x53ull, 0x0ull);
    {   /* 00882ca6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882ca7u, 1u, 0x56ull, 0x0ull);
    {   /* 00882ca7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882ca8u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 00882ca8 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00882cacu, 1u, 0x57ull, 0x0ull);
    {   /* 00882cac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882cadu, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 00882cad MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00882cb1u, 1u, 0x56ull, 0x0ull);
    {   /* 00882cb1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882cb2u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00882cb2 MOV EBX,ECX */
    s3_instruction(c, 0x00882cb4u, 1u, 0x57ull, 0x0ull);
    {   /* 00882cb4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882cb5u, 5u, 0x1bf8e8ull, 0x0ull);
    {   /* 00882cb5 CALL 0x8848b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x882cbau);
        recomp_call(c, 0x8848b2u);
    }
    s3_verify_return(c, 0x00882cbau);
    s3_instruction(c, 0x00882cbau, 2u, 0xf685ull, 0x0ull);
    {   /* 00882cba TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882cbcu, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882cef; }  /* 00882cbc JE 0x882cef */
    s3_instruction(c, 0x00882cbeu, 4u, 0x18244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x18u));  /* 00882cbe MOV ECX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00882cc2u, 2u, 0xc985ull, 0x0ull);
    {   /* 00882cc2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882cc4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882ccc; }  /* 00882cc4 JE 0x882ccc */
    s3_instruction(c, 0x00882cc6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00882cc6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882cc8u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882cef; }  /* 00882cc8 JE 0x882cef */
    s3_instruction(c, 0x00882ccau, 2u, 0x4ebull, 0x0ull);
    goto L_00882cd0;  /* 00882cca JMP 0x882cd0 */
L_00882ccc: ;
    s3_instruction(c, 0x00882cccu, 2u, 0xc085ull, 0x0ull);
    {   /* 00882ccc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882cceu, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00882cef; }  /* 00882cce JNE 0x882cef */
L_00882cd0: ;
    s3_instruction(c, 0x00882cd0u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00882cd0 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00882cd2u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00882cd2 NEG ECX */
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
    s3_instruction(c, 0x00882cd4u, 2u, 0xc91bull, 0x0ull);
    {   /* 00882cd4 SBB ECX,ECX */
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
    s3_instruction(c, 0x00882cd6u, 6u, 0x3e8e181ull, 0x0ull);
    {   /* 00882cd6 AND ECX,0x3e8 */
        uint32_t r_ = (c->r[1] & 0x3e8u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882cdcu, 6u, 0xbb8c181ull, 0x0ull);
    {   /* 00882cdc ADD ECX,0xbb8 */
        uint32_t a_ = c->r[1], b_ = 0xbb8u;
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
    s3_instruction(c, 0x00882ce2u, 2u, 0xf903ull, 0x0ull);
    {   /* 00882ce2 ADD EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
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
    s3_instruction(c, 0x00882ce4u, 3u, 0x76148dull, 0x0ull);
    c->r[2] = (c->r[6] + c->r[6] * 2u);  /* 00882ce4 LEA EDX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x00882ce7u, 2u, 0xd703ull, 0x0ull);
    {   /* 00882ce7 ADD EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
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
    s3_instruction(c, 0x00882ce9u, 1u, 0x52ull, 0x0ull);
    {   /* 00882ce9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882ceau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00882cea MOV ECX,EBX */
    s3_instruction(c, 0x00882cecu, 3u, 0x2050ffull, 0x0ull);
    {   /* 00882cec CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x882cefu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00882cefu);
L_00882cef: ;
    s3_instruction(c, 0x00882cefu, 1u, 0x5full, 0x0ull);
    {   /* 00882cef POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00882cf0u, 1u, 0x5eull, 0x0ull);
    {   /* 00882cf0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00882cf1u, 1u, 0x5bull, 0x0ull);
    {   /* 00882cf1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00882cf2u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00882cf2 RET 0xc */
}
void fn_00882cf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00882cf5u, 5u, 0xacaa94b8ull, 0x0ull);
    c->r[0] = 0xacaa94u;  /* 00882cf5 MOV EAX,0xacaa94 */
    s3_instruction(c, 0x00882cfau, 5u, 0x1dde99e8ull, 0x0ull);
    {   /* 00882cfa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x882cffu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00882cffu);
    s3_instruction(c, 0x00882cffu, 3u, 0x28ec83ull, 0x0ull);
    {   /* 00882cff SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00882d02u, 1u, 0x56ull, 0x0ull);
    {   /* 00882d02 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882d03u, 1u, 0x57ull, 0x0ull);
    {   /* 00882d03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882d04u, 2u, 0x206aull, 0x0ull);
    {   /* 00882d04 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882d06u, 1u, 0x58ull, 0x0ull);
    {   /* 00882d06 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00882d07u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00882d07 MOV ESI,ECX */
    s3_instruction(c, 0x00882d09u, 5u, 0x1de482e8ull, 0x0ull);
    {   /* 00882d09 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x882d0eu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00882d0eu);
    s3_instruction(c, 0x00882d0eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00882d0e MOV EAX,ESP */
    s3_instruction(c, 0x00882d10u, 2u, 0xff33ull, 0x0ull);
    {   /* 00882d10 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882d12u, 1u, 0x57ull, 0x0ull);
    {   /* 00882d12 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882d13u, 1u, 0x57ull, 0x0ull);
    {   /* 00882d13 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882d14u, 1u, 0x50ull, 0x0ull);
    {   /* 00882d14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882d15u, 4u, 0x845b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x8u)));  /* 00882d15 MOVZX EAX,word ptr [EBP + 0x8] */
    s3_instruction(c, 0x00882d19u, 1u, 0x50ull, 0x0ull);
    {   /* 00882d19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882d1au, 5u, 0xffb91d9de8ull, 0x0ull);
    {   /* 00882d1a CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x882d1fu);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00882d1fu);
    s3_instruction(c, 0x00882d1fu, 1u, 0x59ull, 0x0ull);
    {   /* 00882d1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00882d20u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00882d20 MOV ECX,ESP */
    s3_instruction(c, 0x00882d22u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00882d22 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00882d25u, 1u, 0x50ull, 0x0ull);
    {   /* 00882d25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882d26u, 5u, 0xffb80657e8ull, 0x0ull);
    {   /* 00882d26 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x882d2bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00882d2bu);
    s3_instruction(c, 0x00882d2bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00882d2b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882d2fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00882d2f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00882d32u, 1u, 0x50ull, 0x0ull);
    {   /* 00882d32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882d33u, 6u, 0x5d88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d8u);  /* 00882d33 LEA ECX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x00882d39u, 5u, 0xffb7f8fde8ull, 0x0ull);
    {   /* 00882d39 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x882d3eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00882d3eu);
    s3_instruction(c, 0x00882d3eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00882d3e MOV ECX,EAX */
    s3_instruction(c, 0x00882d40u, 5u, 0xffb80bf0e8ull, 0x0ull);
    {   /* 00882d40 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x882d45u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00882d45u);
    s3_instruction(c, 0x00882d45u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00882d45 MOV ECX,EAX */
    s3_instruction(c, 0x00882d47u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00882d47 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00882d4eu, 5u, 0xffb8055fe8ull, 0x0ull);
    {   /* 00882d4e CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x882d53u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00882d53u);
    s3_instruction(c, 0x00882d53u, 2u, 0xc73bull, 0x0ull);
    {   /* 00882d53 CMP EAX,EDI */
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
    s3_instruction(c, 0x00882d55u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00882d55 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00882d58u, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 00882d58 MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x00882d5bu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882d7a; }  /* 00882d5b JE 0x882d7a */
    s3_instruction(c, 0x00882d5du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00882d5d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00882d60u, 1u, 0x50ull, 0x0ull);
    {   /* 00882d60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882d61u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00882d61 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00882d64u, 5u, 0xffb82544e8ull, 0x0ull);
    {   /* 00882d64 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x882d69u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00882d69u);
    s3_instruction(c, 0x00882d69u, 2u, 0xc73bull, 0x0ull);
    {   /* 00882d69 CMP EAX,EDI */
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
    s3_instruction(c, 0x00882d6bu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00882d7a; }  /* 00882d6b JGE 0x882d7a */
    s3_instruction(c, 0x00882d6du, 5u, 0x800040023dull, 0x0ull);
    {   /* 00882d6d CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00882d72u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882d7a; }  /* 00882d72 JE 0x882d7a */
    s3_instruction(c, 0x00882d74u, 1u, 0x50ull, 0x0ull);
    {   /* 00882d74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882d75u, 5u, 0x1dd06ae8ull, 0x0ull);
    {   /* 00882d75 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x882d7au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00882d7au);
L_00882d7a: ;
    s3_instruction(c, 0x00882d7au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00882d7a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00882d7du, 1u, 0x50ull, 0x0ull);
    {   /* 00882d7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882d7eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00882d7e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00882d82u, 5u, 0xffb7fb96e8ull, 0x0ull);
    {   /* 00882d82 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x882d87u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00882d87u);
    s3_instruction(c, 0x00882d87u, 2u, 0xc73bull, 0x0ull);
    {   /* 00882d87 CMP EAX,EDI */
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
    s3_instruction(c, 0x00882d89u, 1u, 0x59ull, 0x0ull);
    {   /* 00882d89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00882d8au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00882d92; }  /* 00882d8a JGE 0x882d92 */
    s3_instruction(c, 0x00882d8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00882d8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882d8du, 5u, 0x1dd052e8ull, 0x0ull);
    {   /* 00882d8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x882d92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00882d92u);
L_00882d92: ;
    s3_instruction(c, 0x00882d92u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00882d92 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x00882d95u, 6u, 0x81840full, 0x0ull);
    if (c->eflags_zf) { goto L_00882e1c; }  /* 00882d95 JE 0x882e1c */
    s3_instruction(c, 0x00882d9bu, 1u, 0x57ull, 0x0ull);
    {   /* 00882d9b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882d9cu, 1u, 0x51ull, 0x0ull);
    {   /* 00882d9c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882d9du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00882d9d MOV EAX,ESP */
    s3_instruction(c, 0x00882d9fu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00882d9f MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00882da2u, 5u, 0x6c768ull, 0x0ull);
    {   /* 00882da2 PUSH 0x6c7 */
        uint32_t v_ = 0x6c7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882da7u, 1u, 0x50ull, 0x0ull);
    {   /* 00882da7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882da8u, 5u, 0xfff1ba58e8ull, 0x0ull);
    {   /* 00882da8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x882dadu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00882dadu);
    s3_instruction(c, 0x00882dadu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00882dad MOV ECX,EAX */
    s3_instruction(c, 0x00882dafu, 5u, 0xffb834dee8ull, 0x0ull);
    {   /* 00882daf CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x882db4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00882db4u);
    s3_instruction(c, 0x00882db4u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00882db4 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00882db7u, 1u, 0x50ull, 0x0ull);
    {   /* 00882db7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882db8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00882db8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00882dbbu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00882dbb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00882dbfu, 5u, 0xffb7f877e8ull, 0x0ull);
    {   /* 00882dbf CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x882dc4u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00882dc4u);
    s3_instruction(c, 0x00882dc4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00882dc4 MOV ECX,EAX */
    s3_instruction(c, 0x00882dc6u, 5u, 0xffb80b6ae8ull, 0x0ull);
    {   /* 00882dc6 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x882dcbu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00882dcbu);
    s3_instruction(c, 0x00882dcbu, 1u, 0x50ull, 0x0ull);
    {   /* 00882dcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882dccu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00882dcc MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00882dd0u, 5u, 0xffb91f6be8ull, 0x0ull);
    {   /* 00882dd0 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x882dd5u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00882dd5u);
    s3_instruction(c, 0x00882dd5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00882dd5 MOV ESI,EAX */
    s3_instruction(c, 0x00882dd7u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00882dd7 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00882ddau, 1u, 0x50ull, 0x0ull);
    {   /* 00882dda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882ddbu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00882ddb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00882ddfu, 5u, 0xffb7fb39e8ull, 0x0ull);
    {   /* 00882ddf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x882de4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00882de4u);
    s3_instruction(c, 0x00882de4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00882de4 ADD ESP,0xc */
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
    s3_instruction(c, 0x00882de7u, 2u, 0xc73bull, 0x0ull);
    {   /* 00882de7 CMP EAX,EDI */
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
    s3_instruction(c, 0x00882de9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00882df1; }  /* 00882de9 JGE 0x882df1 */
    s3_instruction(c, 0x00882debu, 1u, 0x50ull, 0x0ull);
    {   /* 00882deb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882decu, 5u, 0x1dcff3e8ull, 0x0ull);
    {   /* 00882dec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x882df1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00882df1u);
L_00882df1: ;
    s3_instruction(c, 0x00882df1u, 5u, 0xbed614a1ull, 0x0ull);
    c->r[0] = rd32(0xbed614u);  /* 00882df1 MOV EAX,dword ptr [0xbed614] */
    s3_instruction(c, 0x00882df6u, 6u, 0x80808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x80u));  /* 00882df6 MOV EAX,dword ptr [EAX + 0x80] */
    s3_instruction(c, 0x00882dfcu, 2u, 0xc73bull, 0x0ull);
    {   /* 00882dfc CMP EAX,EDI */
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
    s3_instruction(c, 0x00882dfeu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00882e04; }  /* 00882dfe JNE 0x882e04 */
    s3_instruction(c, 0x00882e00u, 2u, 0xc033ull, 0x0ull);
    {   /* 00882e00 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882e02u, 2u, 0x3ebull, 0x0ull);
    goto L_00882e07;  /* 00882e02 JMP 0x882e07 */
L_00882e04: ;
    s3_instruction(c, 0x00882e04u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00882e04 MOV EAX,dword ptr [EAX + -0x4] */
L_00882e07: ;
    s3_instruction(c, 0x00882e07u, 2u, 0xf03bull, 0x0ull);
    {   /* 00882e07 CMP ESI,EAX */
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
    s3_instruction(c, 0x00882e09u, 2u, 0x157cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00882e20; }  /* 00882e09 JL 0x882e20 */
    s3_instruction(c, 0x00882e0bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00882e0b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00882e0eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00882e0e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882e12u, 2u, 0xc73bull, 0x0ull);
    {   /* 00882e12 CMP EAX,EDI */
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
    s3_instruction(c, 0x00882e14u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882e1c; }  /* 00882e14 JE 0x882e1c */
    s3_instruction(c, 0x00882e16u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00882e16 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00882e18u, 1u, 0x50ull, 0x0ull);
    {   /* 00882e18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882e19u, 3u, 0x851ffull, 0x0ull);
    {   /* 00882e19 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x882e1cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00882e1cu);
L_00882e1c: ;
    s3_instruction(c, 0x00882e1cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00882e1c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882e1eu, 2u, 0x13ebull, 0x0ull);
    goto L_00882e33;  /* 00882e1e JMP 0x882e33 */
L_00882e20: ;
    s3_instruction(c, 0x00882e20u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00882e20 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00882e23u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00882e23 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882e27u, 2u, 0xc73bull, 0x0ull);
    {   /* 00882e27 CMP EAX,EDI */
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
    s3_instruction(c, 0x00882e29u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882e31; }  /* 00882e29 JE 0x882e31 */
    s3_instruction(c, 0x00882e2bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00882e2b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00882e2du, 1u, 0x50ull, 0x0ull);
    {   /* 00882e2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882e2eu, 3u, 0x851ffull, 0x0ull);
    {   /* 00882e2e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x882e31u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00882e31u);
L_00882e31: ;
    s3_instruction(c, 0x00882e31u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00882e31 MOV EAX,ESI */
L_00882e33: ;
    s3_instruction(c, 0x00882e33u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00882e33 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00882e36u, 3u, 0xc4658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffc4u);  /* 00882e36 LEA ESP,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00882e39u, 1u, 0x5full, 0x0ull);
    {   /* 00882e39 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00882e3au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00882e3a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00882e41u, 1u, 0x5eull, 0x0ull);
    {   /* 00882e41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00882e42u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00882e42 LEAVE */
    s3_instruction(c, 0x00882e43u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00882e43 RET 0x4 */
}
void fn_00884fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00884fbcu, 5u, 0xacb090b8ull, 0x0ull);
    c->r[0] = 0xacb090u;  /* 00884fbc MOV EAX,0xacb090 */
    s3_instruction(c, 0x00884fc1u, 5u, 0x1dbbd2e8ull, 0x0ull);
    {   /* 00884fc1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x884fc6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00884fc6u);
    s3_instruction(c, 0x00884fc6u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 00884fc6 SUB ESP,0x24 */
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
    s3_instruction(c, 0x00884fc9u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00884fc9 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00884fceu, 6u, 0xbed6140d8bull, 0x0ull);
    c->r[1] = rd32(0xbed614u);  /* 00884fce MOV ECX,dword ptr [0xbed614] */
    s3_instruction(c, 0x00884fd4u, 1u, 0x53ull, 0x0ull);
    {   /* 00884fd4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884fd5u, 1u, 0x56ull, 0x0ull);
    {   /* 00884fd5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884fd6u, 1u, 0x57ull, 0x0ull);
    {   /* 00884fd6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884fd7u, 3u, 0x875ffull, 0x0ull);
    {   /* 00884fd7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884fdau, 2u, 0xff33ull, 0x0ull);
    {   /* 00884fda XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884fdcu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00884fdc MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x00884fdfu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00884fdf MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00884fe2u, 5u, 0xffe48d1fe8ull, 0x0ull);
    {   /* 00884fe2 CALL 0x6cdd06 */
        c->r[4] -= 4; wr32(c->r[4], 0x884fe7u);
        recomp_call(c, 0x6cdd06u);
    }
    s3_verify_return(c, 0x00884fe7u);
    s3_instruction(c, 0x00884fe7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00884fe7 MOV ESI,EAX */
    s3_instruction(c, 0x00884fe9u, 3u, 0x5c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 00884fe9 MOV EAX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x00884fecu, 2u, 0xc73bull, 0x0ull);
    {   /* 00884fec CMP EAX,EDI */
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
    s3_instruction(c, 0x00884feeu, 2u, 0x5d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088504d; }  /* 00884fee JE 0x88504d */
    s3_instruction(c, 0x00884ff0u, 3u, 0xfc7839ull, 0x0ull);
    {   /* 00884ff0 CMP dword ptr [EAX + -0x4],EDI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00884ff3u, 2u, 0x5874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088504d; }  /* 00884ff3 JE 0x88504d */
    s3_instruction(c, 0x00884ff5u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00884ff5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00884ff7: ;
    s3_instruction(c, 0x00884ff7u, 3u, 0x5c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 00884ff7 MOV EAX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x00884ffau, 2u, 0xc73bull, 0x0ull);
    {   /* 00884ffa CMP EAX,EDI */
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
    s3_instruction(c, 0x00884ffcu, 2u, 0x4f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088504d; }  /* 00884ffc JE 0x88504d */
    s3_instruction(c, 0x00884ffeu, 3u, 0xfc583bull, 0x0ull);
    {   /* 00884ffe CMP EBX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885001u, 2u, 0x4a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0088504d; }  /* 00885001 JAE 0x88504d */
    s3_instruction(c, 0x00885003u, 3u, 0xd834ffull, 0x0ull);
    {   /* 00885003 PUSH dword ptr [EAX + EBX*0x8] */
        uint32_t v_ = rd32((c->r[0] + c->r[3] * 8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885006u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00885006 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0088500cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0088500c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0088500fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088500f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885010u, 5u, 0xffd4a629e8ull, 0x0ull);
    {   /* 00885010 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x885015u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x00885015u);
    s3_instruction(c, 0x00885015u, 3u, 0x5c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 00885015 MOV EAX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x00885018u, 3u, 0xd834ffull, 0x0ull);
    {   /* 00885018 PUSH dword ptr [EAX + EBX*0x8] */
        uint32_t v_ = rd32((c->r[0] + c->r[3] * 8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088501bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 0088501b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088501eu, 3u, 0xd8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] * 8u);  /* 0088501e LEA EAX,dword ptr [EAX + EBX*0x8] */
    s3_instruction(c, 0x00885021u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00885021 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00885024u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00885024 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00885027u, 5u, 0x1a3560e8ull, 0x0ull);
    {   /* 00885027 CALL 0xa2858c */
        c->r[4] -= 4; wr32(c->r[4], 0x88502cu);
        recomp_call(c, 0xa2858cu);
    }
    s3_verify_return(c, 0x0088502cu);
    s3_instruction(c, 0x0088502cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0088502c CMP EAX,EDI */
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
    s3_instruction(c, 0x0088502eu, 2u, 0x117cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00885041; }  /* 0088502e JL 0x885041 */
    s3_instruction(c, 0x00885030u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00885030 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885034u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00885034 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00885037u, 5u, 0xffb812a3e8ull, 0x0ull);
    {   /* 00885037 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x88503cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0088503cu);
    s3_instruction(c, 0x0088503cu, 1u, 0x43ull, 0x0ull);
    {   /* 0088503c INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088503du, 2u, 0xff33ull, 0x0ull);
    {   /* 0088503d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088503fu, 2u, 0xb6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00884ff7;  /* 0088503f JMP 0x884ff7 */
L_00885041: ;
    s3_instruction(c, 0x00885041u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00885041 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885045u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00885045 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00885048u, 5u, 0x10fe9ull, 0x0ull);
    goto L_0088515c;  /* 00885048 JMP 0x88515c */
L_0088504d: ;
    s3_instruction(c, 0x0088504du, 3u, 0x60468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x60u));  /* 0088504d MOV EAX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x00885050u, 2u, 0xc73bull, 0x0ull);
    {   /* 00885050 CMP EAX,EDI */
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
    s3_instruction(c, 0x00885052u, 6u, 0xeb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00885143; }  /* 00885052 JE 0x885143 */
    s3_instruction(c, 0x00885058u, 3u, 0xfc7839ull, 0x0ull);
    {   /* 00885058 CMP dword ptr [EAX + -0x4],EDI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x0088505bu, 6u, 0xe2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00885143; }  /* 0088505b JE 0x885143 */
    s3_instruction(c, 0x00885061u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00885061 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00885064u, 7u, 0x3e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x3u));  /* 00885064 MOV dword ptr [EBP + -0x1c],0x3 */
    s3_instruction(c, 0x0088506bu, 7u, 0x8e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x8u));  /* 0088506b MOV dword ptr [EBP + -0x18],0x8 */
L_00885072: ;
    s3_instruction(c, 0x00885072u, 3u, 0x60468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x60u));  /* 00885072 MOV EAX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x00885075u, 2u, 0xc73bull, 0x0ull);
    {   /* 00885075 CMP EAX,EDI */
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
    s3_instruction(c, 0x00885077u, 6u, 0xc6840full, 0x0ull);
    if (c->eflags_zf) { goto L_00885143; }  /* 00885077 JE 0x885143 */
    s3_instruction(c, 0x0088507du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0088507d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00885080u, 3u, 0xfc483bull, 0x0ull);
    {   /* 00885080 CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00885083u, 6u, 0xba830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00885143; }  /* 00885083 JAE 0x885143 */
    s3_instruction(c, 0x00885089u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00885089 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088508cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0088508c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0088508fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088508f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885090u, 5u, 0xffba0c76e8ull, 0x0ull);
    {   /* 00885090 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x885095u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00885095u);
    s3_instruction(c, 0x00885095u, 3u, 0xd47d39ull, 0x0ull);
    {   /* 00885095 CMP dword ptr [EBP + -0x2c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x00885098u, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 00885098 MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0088509bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008850a9; }  /* 0088509b JE 0x8850a9 */
    s3_instruction(c, 0x0088509du, 1u, 0x57ull, 0x0ull);
    {   /* 0088509d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088509eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0088509e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008850a1u, 5u, 0xffba3b9ee8ull, 0x0ull);
    {   /* 008850a1 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x8850a6u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x008850a6u);
    s3_instruction(c, 0x008850a6u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 008850a6 MOV dword ptr [EBP + -0x2c],EDI */
L_008850a9: ;
    s3_instruction(c, 0x008850a9u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 008850a9 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x008850acu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008850ac MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008850afu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 008850af MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x008850b2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008850b2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008850b5u, 1u, 0x50ull, 0x0ull);
    {   /* 008850b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008850b6u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008850b6 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008850b9u, 1u, 0x50ull, 0x0ull);
    {   /* 008850b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008850bau, 6u, 0x5ff8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x5ffu);  /* 008850ba LEA ECX,dword ptr [EBX + 0x5ff] */
    s3_instruction(c, 0x008850c0u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 008850c0 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008850c7u, 5u, 0xffc63f4fe8ull, 0x0ull);
    {   /* 008850c7 CALL 0x4e901b */
        c->r[4] -= 4; wr32(c->r[4], 0x8850ccu);
        recomp_call(c, 0x4e901bu);
    }
    s3_verify_return(c, 0x008850ccu);
    s3_instruction(c, 0x008850ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 008850cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008850ceu, 2u, 0x6774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00885137; }  /* 008850ce JE 0x885137 */
    s3_instruction(c, 0x008850d0u, 3u, 0x60468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x60u));  /* 008850d0 MOV EAX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x008850d3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008850d3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008850d6u, 4u, 0xfc085c8bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + c->r[1] + 0xfffffffcu));  /* 008850d6 MOV EBX,dword ptr [EAX + ECX*0x1 + -0x4] */
    s3_instruction(c, 0x008850dau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008850da MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008850ddu, 2u, 0xc73bull, 0x0ull);
    {   /* 008850dd CMP EAX,EDI */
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
    s3_instruction(c, 0x008850dfu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 008850df MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x008850e2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008850e9; }  /* 008850e2 JE 0x8850e9 */
    s3_instruction(c, 0x008850e4u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 008850e4 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008850e7u, 2u, 0x2ebull, 0x0ull);
    goto L_008850eb;  /* 008850e7 JMP 0x8850eb */
L_008850e9: ;
    s3_instruction(c, 0x008850e9u, 2u, 0xc033ull, 0x0ull);
    {   /* 008850e9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008850eb: ;
    s3_instruction(c, 0x008850ebu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 008850eb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008850eeu, 2u, 0xc13bull, 0x0ull);
    {   /* 008850ee CMP EAX,ECX */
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
    s3_instruction(c, 0x008850f0u, 2u, 0x247cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00885116; }  /* 008850f0 JL 0x885116 */
    s3_instruction(c, 0x008850f2u, 1u, 0x51ull, 0x0ull);
    {   /* 008850f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008850f3u, 3u, 0xfdc183ull, 0x0ull);
    {   /* 008850f3 ADD ECX,-0x3 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffdu;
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
    s3_instruction(c, 0x008850f6u, 1u, 0x51ull, 0x0ull);
    {   /* 008850f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008850f7u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008850f7 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008850fau, 1u, 0x50ull, 0x0ull);
    {   /* 008850fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008850fbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008850fb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008850feu, 5u, 0xffbee67fe8ull, 0x0ull);
    {   /* 008850fe CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x885103u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x00885103u);
    s3_instruction(c, 0x00885103u, 2u, 0x30ffull, 0x0ull);
    {   /* 00885103 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885105u, 5u, 0x1dc240e8ull, 0x0ull);
    {   /* 00885105 CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x88510au);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x0088510au);
    s3_instruction(c, 0x0088510au, 1u, 0x59ull, 0x0ull);
    {   /* 0088510a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088510bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0088510b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0088510eu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0088510e MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00885111u, 5u, 0xffb811c9e8ull, 0x0ull);
    {   /* 00885111 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x885116u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00885116u);
L_00885116: ;
    s3_instruction(c, 0x00885116u, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 00885116 CMP dword ptr [EBP + -0x24],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00885119u, 2u, 0x3a7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00885155; }  /* 00885119 JL 0x885155 */
    s3_instruction(c, 0x0088511bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0088511b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088511fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0088511f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00885122u, 5u, 0xffb811b8e8ull, 0x0ull);
    {   /* 00885122 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x885127u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00885127u);
    s3_instruction(c, 0x00885127u, 3u, 0xec45ffull, 0x0ull);
    {   /* 00885127 INC dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x0088512au, 4u, 0x8e84583ull, 0x0ull);
    {   /* 0088512a ADD dword ptr [EBP + -0x18],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    s3_instruction(c, 0x0088512eu, 4u, 0x3e44583ull, 0x0ull);
    {   /* 0088512e ADD dword ptr [EBP + -0x1c],0x3 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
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
    s3_instruction(c, 0x00885132u, 5u, 0xffffff3be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00885072;  /* 00885132 JMP 0x885072 */
L_00885137: ;
    s3_instruction(c, 0x00885137u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00885137 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088513bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0088513b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088513eu, 5u, 0xffb8119ce8ull, 0x0ull);
    {   /* 0088513e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x885143u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00885143u);
L_00885143: ;
    s3_instruction(c, 0x00885143u, 2u, 0x16aull, 0x0ull);
    {   /* 00885143 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885145u, 1u, 0x58ull, 0x0ull);
    {   /* 00885145 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00885146: ;
    s3_instruction(c, 0x00885146u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00885146 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00885149u, 1u, 0x5full, 0x0ull);
    {   /* 00885149 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088514au, 1u, 0x5eull, 0x0ull);
    {   /* 0088514a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088514bu, 1u, 0x5bull, 0x0ull);
    {   /* 0088514b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0088514cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088514c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00885153u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00885153 LEAVE */
    s3_instruction(c, 0x00885154u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00885154 RET */
L_00885155: ;
    s3_instruction(c, 0x00885155u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00885155 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885159u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00885159 LEA ECX,dword ptr [EBP + -0x10] */
L_0088515c: ;
    s3_instruction(c, 0x0088515cu, 5u, 0xffb8117ee8ull, 0x0ull);
    {   /* 0088515c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x885161u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00885161u);
    s3_instruction(c, 0x00885161u, 2u, 0xc033ull, 0x0ull);
    {   /* 00885161 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885163u, 2u, 0xe1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00885146;  /* 00885163 JMP 0x885146 */
}
void fn_00887b5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00887b5cu, 1u, 0x55ull, 0x0ull);
    {   /* 00887b5c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887b5du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00887b5d MOV EBP,ESP */
    s3_instruction(c, 0x00887b5fu, 3u, 0xcec83ull, 0x0ull);
    {   /* 00887b5f SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00887b62u, 1u, 0x56ull, 0x0ull);
    {   /* 00887b62 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887b63u, 1u, 0x57ull, 0x0ull);
    {   /* 00887b63 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887b64u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00887b64 MOV EDI,ECX */
    s3_instruction(c, 0x00887b66u, 6u, 0x640b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x640u);  /* 00887b66 LEA ESI,dword ptr [EDI + 0x640] */
    s3_instruction(c, 0x00887b6cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00887b6c MOV ECX,ESI */
    s3_instruction(c, 0x00887b6eu, 5u, 0x1415e8ull, 0x0ull);
    {   /* 00887b6e CALL 0x888f88 */
        c->r[4] -= 4; wr32(c->r[4], 0x887b73u);
        CALL_FN(00888f88);
    }
    s3_verify_return(c, 0x00887b73u);
    s3_instruction(c, 0x00887b73u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887b73 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887b75u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00887b75 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00887b78u, 2u, 0x4c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887bc6; }  /* 00887b78 JE 0x887bc6 */
L_00887b7a: ;
    s3_instruction(c, 0x00887b7au, 3u, 0xf4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 00887b7a LEA EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00887b7du, 1u, 0x50ull, 0x0ull);
    {   /* 00887b7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887b7eu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00887b7e LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00887b81u, 1u, 0x50ull, 0x0ull);
    {   /* 00887b81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887b82u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00887b82 MOV ECX,ESI */
    s3_instruction(c, 0x00887b84u, 5u, 0x1420e8ull, 0x0ull);
    {   /* 00887b84 CALL 0x888fa9 */
        c->r[4] -= 4; wr32(c->r[4], 0x887b89u);
        CALL_FN(00888fa9);
    }
    s3_verify_return(c, 0x00887b89u);
    s3_instruction(c, 0x00887b89u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00887b89 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00887b8bu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00887b8b MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00887b8eu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00887b8e CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x887b94u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887b94u);
    s3_instruction(c, 0x00887b94u, 3u, 0xf4452bull, 0x0ull);
    {   /* 00887b94 SUB EAX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff4u));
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
    s3_instruction(c, 0x00887b97u, 5u, 0x927c03dull, 0x0ull);
    {   /* 00887b97 CMP EAX,0x927c0 */
        uint32_t a_ = c->r[0], b_ = 0x927c0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887b9cu, 2u, 0x2276ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00887bc0; }  /* 00887b9c JBE 0x887bc0 */
    s3_instruction(c, 0x00887b9eu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00887b9e PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887ba1u, 5u, 0xffffd416e8ull, 0x0ull);
    {   /* 00887ba1 CALL 0x884fbc */
        c->r[4] -= 4; wr32(c->r[4], 0x887ba6u);
        CALL_FN(00884fbc);
    }
    s3_verify_return(c, 0x00887ba6u);
    s3_instruction(c, 0x00887ba6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887ba6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887ba8u, 1u, 0x59ull, 0x0ull);
    {   /* 00887ba8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887ba9u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00887bc0; }  /* 00887ba9 JNE 0x887bc0 */
    s3_instruction(c, 0x00887babu, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00887bab LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00887baeu, 1u, 0x50ull, 0x0ull);
    {   /* 00887bae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887bafu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00887baf MOV ECX,ESI */
    s3_instruction(c, 0x00887bb1u, 5u, 0x1364e8ull, 0x0ull);
    {   /* 00887bb1 CALL 0x888f1a */
        c->r[4] -= 4; wr32(c->r[4], 0x887bb6u);
        recomp_call(c, 0x888f1au);
    }
    s3_verify_return(c, 0x00887bb6u);
    s3_instruction(c, 0x00887bb6u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00887bb6 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887bb9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00887bb9 MOV ECX,EDI */
    s3_instruction(c, 0x00887bbbu, 5u, 0xffffe231e8ull, 0x0ull);
    {   /* 00887bbb CALL 0x885df1 */
        c->r[4] -= 4; wr32(c->r[4], 0x887bc0u);
        recomp_call(c, 0x885df1u);
    }
    s3_verify_return(c, 0x00887bc0u);
L_00887bc0: ;
    s3_instruction(c, 0x00887bc0u, 4u, 0xf87d83ull, 0x0ull);
    {   /* 00887bc0 CMP dword ptr [EBP + -0x8],0x0 */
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
    s3_instruction(c, 0x00887bc4u, 2u, 0xb475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00887b7a; }  /* 00887bc4 JNE 0x887b7a */
L_00887bc6: ;
    s3_instruction(c, 0x00887bc6u, 2u, 0x16aull, 0x0ull);
    {   /* 00887bc6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887bc8u, 1u, 0x58ull, 0x0ull);
    {   /* 00887bc8 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00887bc9u, 1u, 0x5full, 0x0ull);
    {   /* 00887bc9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00887bcau, 1u, 0x5eull, 0x0ull);
    {   /* 00887bca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00887bcbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00887bcb LEAVE */
    s3_instruction(c, 0x00887bccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00887bcc RET */
}
void fn_00888f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888f88u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00888f88 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00888f8bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00888f8b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888f8du, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00888fa6; }  /* 00888f8d JE 0x888fa6 */
    s3_instruction(c, 0x00888f8fu, 3u, 0x8498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 00888f8f MOV ECX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00888f92u, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 00888f92 LEA ECX,dword ptr [EAX + ECX*0x4] */
L_00888f95: ;
    s3_instruction(c, 0x00888f95u, 2u, 0xc13bull, 0x0ull);
    {   /* 00888f95 CMP EAX,ECX */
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
    s3_instruction(c, 0x00888f97u, 2u, 0xd73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00888fa6; }  /* 00888f97 JAE 0x888fa6 */
    s3_instruction(c, 0x00888f99u, 3u, 0x3883ull, 0x0ull);
    {   /* 00888f99 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00888f9cu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00888fa3; }  /* 00888f9c JNE 0x888fa3 */
    s3_instruction(c, 0x00888f9eu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00888f9e ADD EAX,0x4 */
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
    s3_instruction(c, 0x00888fa1u, 2u, 0xf2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00888f95;  /* 00888fa1 JMP 0x888f95 */
L_00888fa3: ;
    s3_instruction(c, 0x00888fa3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00888fa3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00888fa5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00888fa5 RET */
L_00888fa6: ;
    s3_instruction(c, 0x00888fa6u, 2u, 0xc033ull, 0x0ull);
    {   /* 00888fa6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888fa8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00888fa8 RET */
}
void fn_00888fa9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888fa9u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00888fa9 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00888fadu, 1u, 0x53ull, 0x0ull);
    {   /* 00888fad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888faeu, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 00888fae MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x00888fb0u, 1u, 0x57ull, 0x0ull);
    {   /* 00888fb0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888fb1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00888fb1 MOV EDI,ECX */
    s3_instruction(c, 0x00888fb3u, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 00888fb3 MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00888fb6u, 2u, 0xc985ull, 0x0ull);
    {   /* 00888fb6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888fb8u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00888fbe; }  /* 00888fb8 JE 0x888fbe */
    s3_instruction(c, 0x00888fbau, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00888fba MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00888fbcu, 2u, 0x39ebull, 0x0ull);
    goto L_00888ff7;  /* 00888fbc JMP 0x888ff7 */
L_00888fbe: ;
    s3_instruction(c, 0x00888fbeu, 3u, 0x2083ull, 0x0ull);
    {   /* 00888fbe AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888fc1u, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 00888fc1 MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x00888fc4u, 1u, 0x56ull, 0x0ull);
    {   /* 00888fc4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888fc5u, 3u, 0x8778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x8u));  /* 00888fc5 MOV ESI,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00888fc8u, 2u, 0x56aull, 0x0ull);
    {   /* 00888fc8 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888fcau, 1u, 0x50ull, 0x0ull);
    {   /* 00888fca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888fcbu, 5u, 0x1d8034e8ull, 0x0ull);
    {   /* 00888fcb CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x888fd0u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x00888fd0u);
    s3_instruction(c, 0x00888fd0u, 2u, 0xd233ull, 0x0ull);
    {   /* 00888fd0 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888fd2u, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x888fd2u);  /* 00888fd2 DIV ESI */
    s3_instruction(c, 0x00888fd4u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00888fd4 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00888fd7u, 1u, 0x59ull, 0x0ull);
    {   /* 00888fd7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00888fd8u, 1u, 0x59ull, 0x0ull);
    {   /* 00888fd8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00888fd9u, 4u, 0x4904c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2] * 4u + 0x4u);  /* 00888fd9 LEA ECX,dword ptr [EAX + EDX*0x4 + 0x4] */
    s3_instruction(c, 0x00888fddu, 3u, 0xb0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u);  /* 00888fdd LEA EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x00888fe0u, 1u, 0x5eull, 0x0ull);
    {   /* 00888fe0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00888fe1: ;
    s3_instruction(c, 0x00888fe1u, 2u, 0xc83bull, 0x0ull);
    {   /* 00888fe1 CMP ECX,EAX */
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
    s3_instruction(c, 0x00888fe3u, 2u, 0x1273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00888ff7; }  /* 00888fe3 JAE 0x888ff7 */
    s3_instruction(c, 0x00888fe5u, 3u, 0x3983ull, 0x0ull);
    {   /* 00888fe5 CMP dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00888fe8u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00888fef; }  /* 00888fe8 JNE 0x888fef */
    s3_instruction(c, 0x00888feau, 3u, 0x4c183ull, 0x0ull);
    {   /* 00888fea ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00888fedu, 2u, 0xf2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00888fe1;  /* 00888fed JMP 0x888fe1 */
L_00888fef: ;
    s3_instruction(c, 0x00888fefu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00888fef MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00888ff1u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00888ff1 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00888ff5u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00888ff5 MOV dword ptr [ECX],EAX */
L_00888ff7: ;
    s3_instruction(c, 0x00888ff7u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 00888ff7 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00888ffbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00888ffb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888ffdu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00889004; }  /* 00888ffd JE 0x889004 */
    s3_instruction(c, 0x00888fffu, 3u, 0xc4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 00888fff MOV ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00889002u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00889002 MOV dword ptr [EAX],ECX */
L_00889004: ;
    s3_instruction(c, 0x00889004u, 1u, 0x5full, 0x0ull);
    {   /* 00889004 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00889005u, 3u, 0x8438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x8u);  /* 00889005 LEA EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x00889008u, 1u, 0x5bull, 0x0ull);
    {   /* 00889008 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00889009u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00889009 RET 0x8 */
}
