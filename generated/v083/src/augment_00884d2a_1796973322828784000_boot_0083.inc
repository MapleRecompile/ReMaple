#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00830b92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00830b92u, 5u, 0xbf0efcb8ull, 0x0ull);
    c->r[0] = 0xbf0efcu;  /* 00830b92 MOV EAX,0xbf0efc */
    s3_instruction(c, 0x00830b97u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00830b97 RET */
}
void fn_00830b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00830b98u, 5u, 0xbf0efcb8ull, 0x0ull);
    c->r[0] = 0xbf0efcu;  /* 00830b98 MOV EAX,0xbf0efc */
    s3_instruction(c, 0x00830b9du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00830b9d MOV ECX,EAX */
    s3_instruction(c, 0x00830b9fu, 2u, 0xc985ull, 0x0ull);
    {   /* 00830b9f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830ba1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00830baf; }  /* 00830ba1 JE 0x830baf */
L_00830ba3: ;
    s3_instruction(c, 0x00830ba3u, 4u, 0x424443bull, 0x0ull);
    {   /* 00830ba3 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x00830ba7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00830bb4; }  /* 00830ba7 JE 0x830bb4 */
    s3_instruction(c, 0x00830ba9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00830ba9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00830babu, 2u, 0xc085ull, 0x0ull);
    {   /* 00830bab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00830badu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00830ba3; }  /* 00830bad JNE 0x830ba3 */
L_00830baf: ;
    s3_instruction(c, 0x00830bafu, 2u, 0xc033ull, 0x0ull);
    {   /* 00830baf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00830bb1: ;
    s3_instruction(c, 0x00830bb1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00830bb1 RET 0x4 */
L_00830bb4: ;
    s3_instruction(c, 0x00830bb4u, 2u, 0x16aull, 0x0ull);
    {   /* 00830bb4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00830bb6u, 1u, 0x58ull, 0x0ull);
    {   /* 00830bb6 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00830bb7u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00830bb1;  /* 00830bb7 JMP 0x830bb1 */
}
void fn_008327e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008327e9u, 5u, 0xbf0f08b8ull, 0x0ull);
    c->r[0] = 0xbf0f08u;  /* 008327e9 MOV EAX,0xbf0f08 */
    s3_instruction(c, 0x008327eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008327ee RET */
}
void fn_008327ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008327efu, 5u, 0xbf0f08b8ull, 0x0ull);
    c->r[0] = 0xbf0f08u;  /* 008327ef MOV EAX,0xbf0f08 */
    s3_instruction(c, 0x008327f4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008327f4 MOV ECX,EAX */
    s3_instruction(c, 0x008327f6u, 2u, 0xc985ull, 0x0ull);
    {   /* 008327f6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008327f8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00832806; }  /* 008327f8 JE 0x832806 */
L_008327fa: ;
    s3_instruction(c, 0x008327fau, 4u, 0x424443bull, 0x0ull);
    {   /* 008327fa CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x008327feu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083280b; }  /* 008327fe JE 0x83280b */
    s3_instruction(c, 0x00832800u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00832800 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00832802u, 2u, 0xc085ull, 0x0ull);
    {   /* 00832802 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00832804u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008327fa; }  /* 00832804 JNE 0x8327fa */
L_00832806: ;
    s3_instruction(c, 0x00832806u, 2u, 0xc033ull, 0x0ull);
    {   /* 00832806 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00832808: ;
    s3_instruction(c, 0x00832808u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00832808 RET 0x4 */
L_0083280b: ;
    s3_instruction(c, 0x0083280bu, 2u, 0x16aull, 0x0ull);
    {   /* 0083280b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083280du, 1u, 0x58ull, 0x0ull);
    {   /* 0083280d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0083280eu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00832808;  /* 0083280e JMP 0x832808 */
}
void fn_008369cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008369cdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008369cd RET 0x8 */
}
void fn_00839d54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00839d54u, 8u, 0x20104247c81ull, 0x0ull);
    {   /* 00839d54 CMP dword ptr [ESP + 0x4],0x201 */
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
    s3_instruction(c, 0x00839d5cu, 1u, 0x56ull, 0x0ull);
    {   /* 00839d5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839d5du, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00839d7e; }  /* 00839d5d JNE 0x839d7e */
    s3_instruction(c, 0x00839d5fu, 4u, 0x142474ffull, 0x0ull);
    {   /* 00839d5f PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839d63u, 3u, 0xfc718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xfffffffcu);  /* 00839d63 LEA ESI,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00839d66u, 4u, 0x142474ffull, 0x0ull);
    {   /* 00839d66 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839d6au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00839d6a MOV ECX,ESI */
    s3_instruction(c, 0x00839d6cu, 5u, 0x4fe8ull, 0x0ull);
    {   /* 00839d6c CALL 0x839dc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x839d71u);
        CALL_FN(00839dc0);
    }
    s3_verify_return(c, 0x00839d71u);
    s3_instruction(c, 0x00839d71u, 2u, 0xc085ull, 0x0ull);
    {   /* 00839d71 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00839d73u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00839d7e; }  /* 00839d73 JE 0x839d7e */
    s3_instruction(c, 0x00839d75u, 2u, 0x6aull, 0x0ull);
    {   /* 00839d75 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839d77u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00839d77 MOV ECX,ESI */
    s3_instruction(c, 0x00839d79u, 5u, 0x1a674be8ull, 0x0ull);
    {   /* 00839d79 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x839d7eu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00839d7eu);
L_00839d7e: ;
    s3_instruction(c, 0x00839d7eu, 1u, 0x5eull, 0x0ull);
    {   /* 00839d7e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00839d7fu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00839d7f RET 0x10 */
}
void fn_00839dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00839dc0u, 1u, 0x55ull, 0x0ull);
    {   /* 00839dc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839dc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00839dc1 MOV EBP,ESP */
    s3_instruction(c, 0x00839dc3u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00839dc3 SUB ESP,0x18 */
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
    s3_instruction(c, 0x00839dc6u, 1u, 0x53ull, 0x0ull);
    {   /* 00839dc6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839dc7u, 1u, 0x56ull, 0x0ull);
    {   /* 00839dc7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839dc8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00839dc8 MOV ESI,ECX */
    s3_instruction(c, 0x00839dcau, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00839dca MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00839dcdu, 6u, 0xbef981ull, 0x0ull);
    {   /* 00839dcd CMP ECX,0xbe */
        uint32_t a_ = c->r[1], b_ = 0xbeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00839dd3u, 1u, 0x57ull, 0x0ull);
    {   /* 00839dd3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839dd4u, 2u, 0x3c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00839e12; }  /* 00839dd4 JLE 0x839e12 */
    s3_instruction(c, 0x00839dd6u, 6u, 0x118f981ull, 0x0ull);
    {   /* 00839dd6 CMP ECX,0x118 */
        uint32_t a_ = c->r[1], b_ = 0x118u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00839ddcu, 2u, 0x347dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00839e12; }  /* 00839ddc JGE 0x839e12 */
    s3_instruction(c, 0x00839ddeu, 7u, 0xb0be83ull, 0x0ull);
    {   /* 00839dde CMP dword ptr [ESI + 0xb0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xb0u);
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
    s3_instruction(c, 0x00839de5u, 6u, 0xb0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb0u);  /* 00839de5 LEA EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00839debu, 2u, 0x257cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00839e12; }  /* 00839deb JL 0x839e12 */
    s3_instruction(c, 0x00839dedu, 3u, 0xff0883ull, 0x0ull);
    {   /* 00839ded OR dword ptr [EAX],0xffffffff */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00839df0u, 6u, 0xa4b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xa4u));  /* 00839df0 MOV ESI,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00839df6u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00839df6 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00839dfcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00839dfc MOV EAX,ESI */
    s3_instruction(c, 0x00839dfeu, 3u, 0x4c683ull, 0x0ull);
    {   /* 00839dfe ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x00839e01u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00839e01 NEG EAX */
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
    s3_instruction(c, 0x00839e03u, 2u, 0xc01bull, 0x0ull);
    {   /* 00839e03 SBB EAX,EAX */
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
    s3_instruction(c, 0x00839e05u, 2u, 0xc623ull, 0x0ull);
    {   /* 00839e05 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00839e07u, 1u, 0x50ull, 0x0ull);
    {   /* 00839e07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839e08u, 5u, 0x1a9457e8ull, 0x0ull);
    {   /* 00839e08 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x839e0du);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x00839e0du);
    s3_instruction(c, 0x00839e0du, 5u, 0xc1e9ull, 0x0ull);
    goto L_00839ed3;  /* 00839e0d JMP 0x839ed3 */
L_00839e12: ;
    s3_instruction(c, 0x00839e12u, 6u, 0xf0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf0u));  /* 00839e12 MOV EAX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x00839e18u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00839e18 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00839e1bu, 2u, 0xff33ull, 0x0ull);
    {   /* 00839e1b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00839e1du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00839e1d NEG EAX */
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
    s3_instruction(c, 0x00839e1fu, 2u, 0xc01bull, 0x0ull);
    {   /* 00839e1f SBB EAX,EAX */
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
    s3_instruction(c, 0x00839e21u, 3u, 0x5e083ull, 0x0ull);
    {   /* 00839e21 AND EAX,0x5 */
        uint32_t r_ = (c->r[0] & 0x5u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00839e24u, 3u, 0x5c083ull, 0x0ull);
    {   /* 00839e24 ADD EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x00839e27u, 2u, 0xc085ull, 0x0ull);
    {   /* 00839e27 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00839e29u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00839e29 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00839e2cu, 2u, 0x797eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00839ea7; }  /* 00839e2c JLE 0x839ea7 */
    s3_instruction(c, 0x00839e2eu, 6u, 0xb8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb8u);  /* 00839e2e LEA EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00839e34u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00839e34 MOV dword ptr [EBP + 0xc],EAX */
L_00839e37: ;
    s3_instruction(c, 0x00839e37u, 6u, 0xac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xacu));  /* 00839e37 MOV EAX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00839e3du, 2u, 0xc085ull, 0x0ull);
    {   /* 00839e3d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00839e3fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00839e46; }  /* 00839e3f JE 0x839e46 */
    s3_instruction(c, 0x00839e41u, 3u, 0x38488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x38u));  /* 00839e41 MOV ECX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00839e44u, 2u, 0x2ebull, 0x0ull);
    goto L_00839e48;  /* 00839e44 JMP 0x839e48 */
L_00839e46: ;
    s3_instruction(c, 0x00839e46u, 2u, 0xc933ull, 0x0ull);
    {   /* 00839e46 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00839e48: ;
    s3_instruction(c, 0x00839e48u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00839e48 MOV EAX,EDI */
    s3_instruction(c, 0x00839e4au, 2u, 0xc12bull, 0x0ull);
    {   /* 00839e4a SUB EAX,ECX */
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
    s3_instruction(c, 0x00839e4cu, 3u, 0xc0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 8u);  /* 00839e4c LEA EAX,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x00839e4fu, 4u, 0x5400448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x54u);  /* 00839e4f LEA EAX,dword ptr [EAX + EAX*0x1 + 0x54] */
    s3_instruction(c, 0x00839e53u, 3u, 0xf488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfu);  /* 00839e53 LEA ECX,dword ptr [EAX + 0xf] */
    s3_instruction(c, 0x00839e56u, 1u, 0x51ull, 0x0ull);
    {   /* 00839e56 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839e57u, 5u, 0x9f68ull, 0x0ull);
    {   /* 00839e57 PUSH 0x9f */
        uint32_t v_ = 0x9fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839e5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00839e5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839e5du, 2u, 0x96aull, 0x0ull);
    {   /* 00839e5d PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839e5fu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00839e5f LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00839e62u, 1u, 0x50ull, 0x0ull);
    {   /* 00839e62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839e63u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00839e63 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x839e69u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00839e69u);
    s3_instruction(c, 0x00839e69u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00839e69 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839e6cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00839e6c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00839e6fu, 1u, 0x53ull, 0x0ull);
    {   /* 00839e6f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839e70u, 1u, 0x50ull, 0x0ull);
    {   /* 00839e70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839e71u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00839e71 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x839e77u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00839e77u);
    s3_instruction(c, 0x00839e77u, 2u, 0xc085ull, 0x0ull);
    {   /* 00839e77 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00839e79u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00839e8e; }  /* 00839e79 JE 0x839e8e */
    s3_instruction(c, 0x00839e7bu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00839e7b MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00839e7eu, 6u, 0x3b9ac9ff3881ull, 0x0ull);
    {   /* 00839e7e CMP dword ptr [EAX],0x3b9ac9ff */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = 0x3b9ac9ffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00839e84u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00839e8e; }  /* 00839e84 JE 0x839e8e */
    s3_instruction(c, 0x00839e86u, 6u, 0xb0be39ull, 0x0ull);
    {   /* 00839e86 CMP dword ptr [ESI + 0xb0],EDI */
        uint32_t ad_ = (c->r[6] + 0xb0u);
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
    s3_instruction(c, 0x00839e8cu, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00839eb0; }  /* 00839e8c JNE 0x839eb0 */
L_00839e8e: ;
    s3_instruction(c, 0x00839e8eu, 4u, 0x40c4583ull, 0x0ull);
    {   /* 00839e8e ADD dword ptr [EBP + 0xc],0x4 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00839e92u, 6u, 0xf0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf0u));  /* 00839e92 MOV EAX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x00839e98u, 1u, 0x47ull, 0x0ull);
    {   /* 00839e98 INC EDI */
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
    s3_instruction(c, 0x00839e99u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00839e99 NEG EAX */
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
    s3_instruction(c, 0x00839e9bu, 2u, 0xc01bull, 0x0ull);
    {   /* 00839e9b SBB EAX,EAX */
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
    s3_instruction(c, 0x00839e9du, 3u, 0x5e083ull, 0x0ull);
    {   /* 00839e9d AND EAX,0x5 */
        uint32_t r_ = (c->r[0] & 0x5u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00839ea0u, 3u, 0x5c083ull, 0x0ull);
    {   /* 00839ea0 ADD EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x00839ea3u, 2u, 0xf83bull, 0x0ull);
    {   /* 00839ea3 CMP EDI,EAX */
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
    s3_instruction(c, 0x00839ea5u, 2u, 0x907cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00839e37; }  /* 00839ea5 JL 0x839e37 */
L_00839ea7: ;
    s3_instruction(c, 0x00839ea7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00839ea7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00839ea9: ;
    s3_instruction(c, 0x00839ea9u, 1u, 0x5full, 0x0ull);
    {   /* 00839ea9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00839eaau, 1u, 0x5eull, 0x0ull);
    {   /* 00839eaa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00839eabu, 1u, 0x5bull, 0x0ull);
    {   /* 00839eab POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00839eacu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00839eac LEAVE */
    s3_instruction(c, 0x00839eadu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00839ead RET 0x8 */
L_00839eb0: ;
    s3_instruction(c, 0x00839eb0u, 6u, 0x84868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x84u));  /* 00839eb0 MOV EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00839eb6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00839eb6 MOV ECX,EAX */
    s3_instruction(c, 0x00839eb8u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00839eb8 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00839ebbu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00839ebb NEG ECX */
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
    s3_instruction(c, 0x00839ebdu, 2u, 0xc91bull, 0x0ull);
    {   /* 00839ebd SBB ECX,ECX */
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
    s3_instruction(c, 0x00839ebfu, 2u, 0xc823ull, 0x0ull);
    {   /* 00839ebf AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00839ec1u, 1u, 0x51ull, 0x0ull);
    {   /* 00839ec1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839ec2u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00839ec2 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00839ec8u, 5u, 0x1a9397e8ull, 0x0ull);
    {   /* 00839ec8 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x839ecdu);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x00839ecdu);
    s3_instruction(c, 0x00839ecdu, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 00839ecd MOV dword ptr [ESI + 0xb0],EDI */
L_00839ed3: ;
    s3_instruction(c, 0x00839ed3u, 2u, 0x16aull, 0x0ull);
    {   /* 00839ed3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839ed5u, 1u, 0x58ull, 0x0ull);
    {   /* 00839ed5 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00839ed6u, 2u, 0xd1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00839ea9;  /* 00839ed6 JMP 0x839ea9 */
}
