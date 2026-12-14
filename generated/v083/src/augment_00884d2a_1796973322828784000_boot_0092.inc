#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009207e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009207e7u, 5u, 0xbf11a8b8ull, 0x0ull);
    c->r[0] = 0xbf11a8u;  /* 009207e7 MOV EAX,0xbf11a8 */
    s3_instruction(c, 0x009207ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009207ec RET */
}
void fn_009207ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009207edu, 5u, 0xbf11a8b8ull, 0x0ull);
    c->r[0] = 0xbf11a8u;  /* 009207ed MOV EAX,0xbf11a8 */
    s3_instruction(c, 0x009207f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009207f2 MOV ECX,EAX */
    s3_instruction(c, 0x009207f4u, 2u, 0xc985ull, 0x0ull);
    {   /* 009207f4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009207f6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00920804; }  /* 009207f6 JE 0x920804 */
L_009207f8: ;
    s3_instruction(c, 0x009207f8u, 4u, 0x424443bull, 0x0ull);
    {   /* 009207f8 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x009207fcu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00920809; }  /* 009207fc JE 0x920809 */
    s3_instruction(c, 0x009207feu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009207fe MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00920800u, 2u, 0xc085ull, 0x0ull);
    {   /* 00920800 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920802u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009207f8; }  /* 00920802 JNE 0x9207f8 */
L_00920804: ;
    s3_instruction(c, 0x00920804u, 2u, 0xc033ull, 0x0ull);
    {   /* 00920804 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00920806: ;
    s3_instruction(c, 0x00920806u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00920806 RET 0x4 */
L_00920809: ;
    s3_instruction(c, 0x00920809u, 2u, 0x16aull, 0x0ull);
    {   /* 00920809 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092080bu, 1u, 0x58ull, 0x0ull);
    {   /* 0092080b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0092080cu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00920806;  /* 0092080c JMP 0x920806 */
}
void fn_0092a0f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092a0f2u, 5u, 0xbf11ccb8ull, 0x0ull);
    c->r[0] = 0xbf11ccu;  /* 0092a0f2 MOV EAX,0xbf11cc */
    s3_instruction(c, 0x0092a0f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092a0f7 RET */
}
void fn_0092a0f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092a0f8u, 5u, 0xbf11ccb8ull, 0x0ull);
    c->r[0] = 0xbf11ccu;  /* 0092a0f8 MOV EAX,0xbf11cc */
    s3_instruction(c, 0x0092a0fdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092a0fd MOV ECX,EAX */
    s3_instruction(c, 0x0092a0ffu, 2u, 0xc985ull, 0x0ull);
    {   /* 0092a0ff TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a101u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092a10f; }  /* 0092a101 JE 0x92a10f */
L_0092a103: ;
    s3_instruction(c, 0x0092a103u, 4u, 0x424443bull, 0x0ull);
    {   /* 0092a103 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0092a107u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092a114; }  /* 0092a107 JE 0x92a114 */
    s3_instruction(c, 0x0092a109u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0092a109 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0092a10bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092a10b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a10du, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0092a103; }  /* 0092a10d JNE 0x92a103 */
L_0092a10f: ;
    s3_instruction(c, 0x0092a10fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0092a10f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0092a111: ;
    s3_instruction(c, 0x0092a111u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092a111 RET 0x4 */
L_0092a114: ;
    s3_instruction(c, 0x0092a114u, 2u, 0x16aull, 0x0ull);
    {   /* 0092a114 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a116u, 1u, 0x58ull, 0x0ull);
    {   /* 0092a116 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0092a117u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0092a111;  /* 0092a117 JMP 0x92a111 */
}
void fn_0092a4f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092a4f9u, 1u, 0x55ull, 0x0ull);
    {   /* 0092a4f9 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a4fau, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0092a4fa MOV EBP,ESP */
    s3_instruction(c, 0x0092a4fcu, 1u, 0x56ull, 0x0ull);
    {   /* 0092a4fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a4fdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092a4fd MOV ESI,ECX */
    s3_instruction(c, 0x0092a4ffu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0092a4ff MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0092a502u, 6u, 0x200f981ull, 0x0ull);
    {   /* 0092a502 CMP ECX,0x200 */
        uint32_t a_ = c->r[1], b_ = 0x200u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a508u, 1u, 0x57ull, 0x0ull);
    {   /* 0092a508 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a509u, 5u, 0x201b8ull, 0x0ull);
    c->r[0] = 0x201u;  /* 0092a509 MOV EAX,0x201 */
    s3_instruction(c, 0x0092a50eu, 5u, 0x202bfull, 0x0ull);
    c->r[7] = 0x202u;  /* 0092a50e MOV EDI,0x202 */
    s3_instruction(c, 0x0092a513u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092a52d; }  /* 0092a513 JE 0x92a52d */
    s3_instruction(c, 0x0092a515u, 2u, 0xc83bull, 0x0ull);
    {   /* 0092a515 CMP ECX,EAX */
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
    s3_instruction(c, 0x0092a517u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092a531; }  /* 0092a517 JE 0x92a531 */
    s3_instruction(c, 0x0092a519u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0092a519 CMP ECX,EDI */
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
    s3_instruction(c, 0x0092a51bu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092a52d; }  /* 0092a51b JE 0x92a52d */
    s3_instruction(c, 0x0092a51du, 7u, 0x634a683ull, 0x0ull);
    {   /* 0092a51d AND dword ptr [ESI + 0x634],0x0 */
        uint32_t ad_ = (c->r[6] + 0x634u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a524u, 7u, 0x638a683ull, 0x0ull);
    {   /* 0092a524 AND dword ptr [ESI + 0x638],0x0 */
        uint32_t ad_ = (c->r[6] + 0x638u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a52bu, 2u, 0x44ebull, 0x0ull);
    goto L_0092a571;  /* 0092a52b JMP 0x92a571 */
L_0092a52d: ;
    s3_instruction(c, 0x0092a52du, 2u, 0xc83bull, 0x0ull);
    {   /* 0092a52d CMP ECX,EAX */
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
    s3_instruction(c, 0x0092a52fu, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092a545; }  /* 0092a52f JNE 0x92a545 */
L_0092a531: ;
    s3_instruction(c, 0x0092a531u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0092a531 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0092a534u, 6u, 0x6348689ull, 0x0ull);
    wr32((c->r[6] + 0x634u), (uint32_t)(c->r[0]));  /* 0092a534 MOV dword ptr [ESI + 0x634],EAX */
    s3_instruction(c, 0x0092a53au, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0092a53a MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0092a53du, 6u, 0x6388689ull, 0x0ull);
    wr32((c->r[6] + 0x638u), (uint32_t)(c->r[0]));  /* 0092a53d MOV dword ptr [ESI + 0x638],EAX */
    s3_instruction(c, 0x0092a543u, 2u, 0x2cebull, 0x0ull);
    goto L_0092a571;  /* 0092a543 JMP 0x92a571 */
L_0092a545: ;
    s3_instruction(c, 0x0092a545u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0092a545 CMP ECX,EDI */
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
    s3_instruction(c, 0x0092a547u, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092a571; }  /* 0092a547 JNE 0x92a571 */
    s3_instruction(c, 0x0092a549u, 6u, 0x638b6ffull, 0x0ull);
    {   /* 0092a549 PUSH dword ptr [ESI + 0x638] */
        uint32_t v_ = rd32((c->r[6] + 0x638u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a54fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092a54f MOV ECX,ESI */
    s3_instruction(c, 0x0092a551u, 6u, 0x634b6ffull, 0x0ull);
    {   /* 0092a551 PUSH dword ptr [ESI + 0x634] */
        uint32_t v_ = rd32((c->r[6] + 0x634u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a557u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0092a557 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a55au, 1u, 0x50ull, 0x0ull);
    {   /* 0092a55a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a55bu, 5u, 0xaaf23e8ull, 0x0ull);
    {   /* 0092a55b CALL 0x9d5483 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a560u);
        recomp_call(c, 0x9d5483u);
    }
    s3_verify_return(c, 0x0092a560u);
    s3_instruction(c, 0x0092a560u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0092a560 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a563u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092a563 MOV ECX,ESI */
    s3_instruction(c, 0x0092a565u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0092a565 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a568u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0092a568 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a56bu, 1u, 0x57ull, 0x0ull);
    {   /* 0092a56b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a56cu, 5u, 0xaaf12e8ull, 0x0ull);
    {   /* 0092a56c CALL 0x9d5483 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a571u);
        recomp_call(c, 0x9d5483u);
    }
    s3_verify_return(c, 0x0092a571u);
L_0092a571: ;
    s3_instruction(c, 0x0092a571u, 1u, 0x5full, 0x0ull);
    {   /* 0092a571 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0092a572u, 1u, 0x5eull, 0x0ull);
    {   /* 0092a572 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092a573u, 1u, 0x5dull, 0x0ull);
    {   /* 0092a573 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0092a574u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0092a574 RET 0x10 */
}
