#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007e1580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e1580u, 5u, 0xabc0a0b8ull, 0x0ull);
    c->r[0] = 0xabc0a0u;  /* 007e1580 MOV EAX,0xabc0a0 */
    s3_instruction(c, 0x007e1585u, 5u, 0x27f60ee8ull, 0x0ull);
    {   /* 007e1585 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e158au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e158au);
    s3_instruction(c, 0x007e158au, 1u, 0x51ull, 0x0ull);
    {   /* 007e158a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e158bu, 1u, 0x56ull, 0x0ull);
    {   /* 007e158b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e158cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e158c MOV ESI,ECX */
    s3_instruction(c, 0x007e158eu, 1u, 0x57ull, 0x0ull);
    {   /* 007e158e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e158fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007e158f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007e1592u, 5u, 0x1fcdece8ull, 0x0ull);
    {   /* 007e1592 CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1597u);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x007e1597u);
    s3_instruction(c, 0x007e1597u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 007e1597 LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x007e159au, 2u, 0xc933ull, 0x0ull);
    {   /* 007e159a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e159cu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007e159c MOV EDX,EAX */
    s3_instruction(c, 0x007e159eu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007e159e NEG EDX */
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
    s3_instruction(c, 0x007e15a0u, 3u, 0x94788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xffffff94u);  /* 007e15a0 LEA EDI,dword ptr [EAX + -0x6c] */
    s3_instruction(c, 0x007e15a3u, 2u, 0xd21bull, 0x0ull);
    {   /* 007e15a3 SBB EDX,EDX */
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
    s3_instruction(c, 0x007e15a5u, 2u, 0xd723ull, 0x0ull);
    {   /* 007e15a5 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e15a7u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 007e15a7 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x007e15aau, 6u, 0xbf0df41589ull, 0x0ull);
    wr32(0xbf0df4u, (uint32_t)(c->r[2]));  /* 007e15aa MOV dword ptr [0xbf0df4],EDX */
    s3_instruction(c, 0x007e15b0u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007e15b0 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x007e15b2u, 3u, 0x704e89ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[1]));  /* 007e15b2 MOV dword ptr [ESI + 0x70],ECX */
    s3_instruction(c, 0x007e15b5u, 2u, 0x16aull, 0x0ull);
    {   /* 007e15b5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e15b7u, 1u, 0x51ull, 0x0ull);
    {   /* 007e15b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e15b8u, 2u, 0x16aull, 0x0ull);
    {   /* 007e15b8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e15bau, 2u, 0xa6aull, 0x0ull);
    {   /* 007e15ba PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e15bcu, 2u, 0x176aull, 0x0ull);
    {   /* 007e15bc PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e15beu, 5u, 0x32068ull, 0x0ull);
    {   /* 007e15be PUSH 0x320 */
        uint32_t v_ = 0x320u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e15c3u, 1u, 0x51ull, 0x0ull);
    {   /* 007e15c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e15c4u, 1u, 0x51ull, 0x0ull);
    {   /* 007e15c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e15c5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e15c5 MOV ECX,ESI */
    s3_instruction(c, 0x007e15c7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007e15c7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007e15cbu, 6u, 0xb37bbc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37bbcu));  /* 007e15cb MOV dword ptr [ESI],0xb37bbc */
    s3_instruction(c, 0x007e15d1u, 7u, 0xb37b700446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb37b70u));  /* 007e15d1 MOV dword ptr [ESI + 0x4],0xb37b70 */
    s3_instruction(c, 0x007e15d8u, 7u, 0xb37b6c0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb37b6cu));  /* 007e15d8 MOV dword ptr [ESI + 0x8],0xb37b6c */
    s3_instruction(c, 0x007e15dfu, 5u, 0x1fceeee8ull, 0x0ull);
    {   /* 007e15df CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e15e4u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x007e15e4u);
    s3_instruction(c, 0x007e15e4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e15e4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e15e7u, 1u, 0x5full, 0x0ull);
    {   /* 007e15e7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e15e8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007e15e8 MOV EAX,ESI */
    s3_instruction(c, 0x007e15eau, 1u, 0x5eull, 0x0ull);
    {   /* 007e15ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e15ebu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e15eb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e15f2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e15f2 LEAVE */
    s3_instruction(c, 0x007e15f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007e15f3 RET */
}
void fn_007e16fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e16feu, 5u, 0xabc1dcb8ull, 0x0ull);
    c->r[0] = 0xabc1dcu;  /* 007e16fe MOV EAX,0xabc1dc */
    s3_instruction(c, 0x007e1703u, 5u, 0x27f490e8ull, 0x0ull);
    {   /* 007e1703 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1708u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e1708u);
    s3_instruction(c, 0x007e1708u, 3u, 0x78ec83ull, 0x0ull);
    {   /* 007e1708 SUB ESP,0x78 */
        uint32_t a_ = c->r[4], b_ = 0x78u;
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
    s3_instruction(c, 0x007e170bu, 1u, 0x53ull, 0x0ull);
    {   /* 007e170b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e170cu, 1u, 0x56ull, 0x0ull);
    {   /* 007e170c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e170du, 1u, 0x57ull, 0x0ull);
    {   /* 007e170d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e170eu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 007e170e MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x007e1711u, 2u, 0xff33ull, 0x0ull);
    {   /* 007e1711 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e1713u, 3u, 0x70718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x70u);  /* 007e1713 LEA ESI,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x007e1716u, 1u, 0x57ull, 0x0ull);
    {   /* 007e1716 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1717u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e1717 MOV ECX,ESI */
    s3_instruction(c, 0x007e1719u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007e1719 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007e171cu, 5u, 0xffc46ff1e8ull, 0x0ull);
    {   /* 007e171c CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1721u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x007e1721u);
    s3_instruction(c, 0x007e1721u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 007e1721 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x007e1726u, 1u, 0x53ull, 0x0ull);
    {   /* 007e1726 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1727u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007e1727 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e172au, 5u, 0xffc21856e8ull, 0x0ull);
    {   /* 007e172a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e172fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007e172fu);
    s3_instruction(c, 0x007e172fu, 2u, 0x36aull, 0x0ull);
    {   /* 007e172f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1731u, 1u, 0x57ull, 0x0ull);
    {   /* 007e1731 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1732u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007e1732 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007e1735u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007e1735 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007e1739u, 5u, 0xffc2186de8ull, 0x0ull);
    {   /* 007e1739 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7e173eu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007e173eu);
    s3_instruction(c, 0x007e173eu, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 007e173e CMP dword ptr [0xbf14ec],EDI */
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
    s3_instruction(c, 0x007e1744u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007e1744 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007e1748u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e1754; }  /* 007e1748 JNE 0x7e1754 */
    s3_instruction(c, 0x007e174au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007e174a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e174fu, 5u, 0x27e690e8ull, 0x0ull);
    {   /* 007e174f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1754u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1754u);
L_007e1754: ;
    s3_instruction(c, 0x007e1754u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 007e1754 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x007e175au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007e175a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e175du, 1u, 0x50ull, 0x0ull);
    {   /* 007e175d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e175eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007e175e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007e1761u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1761 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1762u, 1u, 0x57ull, 0x0ull);
    {   /* 007e1762 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1763u, 1u, 0x57ull, 0x0ull);
    {   /* 007e1763 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1764u, 1u, 0x57ull, 0x0ull);
    {   /* 007e1764 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1765u, 1u, 0x57ull, 0x0ull);
    {   /* 007e1765 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1766u, 1u, 0x57ull, 0x0ull);
    {   /* 007e1766 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1767u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007e1767 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007e176au, 1u, 0x50ull, 0x0ull);
    {   /* 007e176a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e176bu, 5u, 0xffc4550ee8ull, 0x0ull);
    {   /* 007e176b CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1770u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x007e1770u);
    s3_instruction(c, 0x007e1770u, 2u, 0x30ffull, 0x0ull);
    {   /* 007e1770 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1772u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e1772 MOV ECX,ESI */
    s3_instruction(c, 0x007e1774u, 5u, 0xffc46f99e8ull, 0x0ull);
    {   /* 007e1774 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1779u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x007e1779u);
    s3_instruction(c, 0x007e1779u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007e1779 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007e177cu, 5u, 0xffc33f44e8ull, 0x0ull);
    {   /* 007e177c CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1781u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x007e1781u);
    s3_instruction(c, 0x007e1781u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007e1781 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007e1784u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1784 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1785u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007e1785 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007e1789u, 5u, 0xffc2118fe8ull, 0x0ull);
    {   /* 007e1789 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e178eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e178eu);
    s3_instruction(c, 0x007e178eu, 2u, 0xc73bull, 0x0ull);
    {   /* 007e178e CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1790u, 1u, 0x59ull, 0x0ull);
    {   /* 007e1790 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1791u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1799; }  /* 007e1791 JGE 0x7e1799 */
    s3_instruction(c, 0x007e1793u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1793 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1794u, 5u, 0x27e64be8ull, 0x0ull);
    {   /* 007e1794 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1799u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1799u);
L_007e1799: ;
    s3_instruction(c, 0x007e1799u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007e1799 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e179du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007e179d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e17a0u, 1u, 0x50ull, 0x0ull);
    {   /* 007e17a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e17a1u, 5u, 0xffc21177e8ull, 0x0ull);
    {   /* 007e17a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e17a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e17a6u);
    s3_instruction(c, 0x007e17a6u, 2u, 0xc73bull, 0x0ull);
    {   /* 007e17a6 CMP EAX,EDI */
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
    s3_instruction(c, 0x007e17a8u, 1u, 0x59ull, 0x0ull);
    {   /* 007e17a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e17a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e17b1; }  /* 007e17a9 JGE 0x7e17b1 */
    s3_instruction(c, 0x007e17abu, 1u, 0x50ull, 0x0ull);
    {   /* 007e17ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e17acu, 5u, 0x27e633e8ull, 0x0ull);
    {   /* 007e17ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e17b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e17b1u);
L_007e17b1: ;
    s3_instruction(c, 0x007e17b1u, 2u, 0x3e39ull, 0x0ull);
    {   /* 007e17b1 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x007e17b3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e17bf; }  /* 007e17b3 JNE 0x7e17bf */
    s3_instruction(c, 0x007e17b5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007e17b5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e17bau, 5u, 0x27e625e8ull, 0x0ull);
    {   /* 007e17ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e17bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e17bfu);
L_007e17bf: ;
    s3_instruction(c, 0x007e17bfu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 007e17bf MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x007e17c1u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007e17c1 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007e17c3u, 2u, 0xff6aull, 0x0ull);
    {   /* 007e17c3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e17c5u, 1u, 0x57ull, 0x0ull);
    {   /* 007e17c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e17c6u, 6u, 0xe090ffull, 0x0ull);
    {   /* 007e17c6 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e17ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e17ccu);
    s3_instruction(c, 0x007e17ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 007e17cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e17ceu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e17dc; }  /* 007e17ce JGE 0x7e17dc */
    s3_instruction(c, 0x007e17d0u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007e17d0 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e17d5u, 1u, 0x57ull, 0x0ull);
    {   /* 007e17d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e17d6u, 1u, 0x50ull, 0x0ull);
    {   /* 007e17d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e17d7u, 5u, 0x27e616e8ull, 0x0ull);
    {   /* 007e17d7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e17dcu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007e17dcu);
L_007e17dc: ;
    s3_instruction(c, 0x007e17dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007e17dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e17dfu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007e17df LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007e17e2u, 1u, 0x50ull, 0x0ull);
    {   /* 007e17e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e17e3u, 5u, 0xffc44e1ce8ull, 0x0ull);
    {   /* 007e17e3 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e17e8u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x007e17e8u);
    s3_instruction(c, 0x007e17e8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007e17e8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007e17eau, 2u, 0x16aull, 0x0ull);
    {   /* 007e17ea PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e17ecu, 1u, 0x50ull, 0x0ull);
    {   /* 007e17ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e17edu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007e17ed LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e17f0u, 5u, 0xffc2f7eae8ull, 0x0ull);
    {   /* 007e17f0 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x7e17f5u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x007e17f5u);
    s3_instruction(c, 0x007e17f5u, 3u, 0x3e83ull, 0x0ull);
    {   /* 007e17f5 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x007e17f8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007e17f8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007e17fcu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e1808; }  /* 007e17fc JNE 0x7e1808 */
    s3_instruction(c, 0x007e17feu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007e17fe PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1803u, 5u, 0x27e5dce8ull, 0x0ull);
    {   /* 007e1803 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1808u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1808u);
L_007e1808: ;
    s3_instruction(c, 0x007e1808u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007e1808 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007e180au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007e180a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007e180cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007e180c SUB ESP,0x10 */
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
    s3_instruction(c, 0x007e180fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007e180f MOV EDI,ESP */
    s3_instruction(c, 0x007e1811u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 007e1811 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e1814u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1814 MOVSD */
    s3_instruction(c, 0x007e1815u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1815 MOVSD */
    s3_instruction(c, 0x007e1816u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1816 MOVSD */
    s3_instruction(c, 0x007e1817u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1817 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1818u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007e1818 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x007e181bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e181b MOVSD */
    s3_instruction(c, 0x007e181cu, 3u, 0x6451ffull, 0x0ull);
    {   /* 007e181c CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e181fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e181fu);
    s3_instruction(c, 0x007e181fu, 2u, 0xc085ull, 0x0ull);
    {   /* 007e181f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e1821u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1831; }  /* 007e1821 JGE 0x7e1831 */
    s3_instruction(c, 0x007e1823u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007e1823 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1828u, 3u, 0xe475ffull, 0x0ull);
    {   /* 007e1828 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e182bu, 1u, 0x50ull, 0x0ull);
    {   /* 007e182b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e182cu, 5u, 0x27e5c1e8ull, 0x0ull);
    {   /* 007e182c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1831u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007e1831u);
L_007e1831: ;
    s3_instruction(c, 0x007e1831u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007e1831 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e1834u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1834 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1835u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007e1835 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007e1839u, 5u, 0xffc210dfe8ull, 0x0ull);
    {   /* 007e1839 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e183eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e183eu);
    s3_instruction(c, 0x007e183eu, 2u, 0xc085ull, 0x0ull);
    {   /* 007e183e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e1840u, 1u, 0x59ull, 0x0ull);
    {   /* 007e1840 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1841u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1849; }  /* 007e1841 JGE 0x7e1849 */
    s3_instruction(c, 0x007e1843u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1843 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1844u, 5u, 0x27e59be8ull, 0x0ull);
    {   /* 007e1844 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1849u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1849u);
L_007e1849: ;
    s3_instruction(c, 0x007e1849u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007e1849 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e184du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007e184d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007e1850u, 5u, 0xffc33e70e8ull, 0x0ull);
    {   /* 007e1850 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1855u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x007e1855u);
    s3_instruction(c, 0x007e1855u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 007e1855 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e1858u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007e1858 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007e185bu, 1u, 0x50ull, 0x0ull);
    {   /* 007e185b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e185cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e185c MOV ECX,ESI */
    s3_instruction(c, 0x007e185eu, 5u, 0xffc44da1e8ull, 0x0ull);
    {   /* 007e185e CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1863u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x007e1863u);
    s3_instruction(c, 0x007e1863u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007e1863 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007e1865u, 2u, 0x16aull, 0x0ull);
    {   /* 007e1865 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1867u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1867 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1868u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007e1868 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e186bu, 5u, 0xffc2f76fe8ull, 0x0ull);
    {   /* 007e186b CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1870u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x007e1870u);
    s3_instruction(c, 0x007e1870u, 3u, 0x70c683ull, 0x0ull);
    {   /* 007e1870 ADD ESI,0x70 */
        uint32_t a_ = c->r[6], b_ = 0x70u;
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
    s3_instruction(c, 0x007e1873u, 3u, 0x3e83ull, 0x0ull);
    {   /* 007e1873 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x007e1876u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007e1876 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007e187au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e1886; }  /* 007e187a JNE 0x7e1886 */
    s3_instruction(c, 0x007e187cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007e187c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1881u, 5u, 0x27e55ee8ull, 0x0ull);
    {   /* 007e1881 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1886u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1886u);
L_007e1886: ;
    s3_instruction(c, 0x007e1886u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007e1886 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007e1888u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007e1888 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007e188au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007e188a SUB ESP,0x10 */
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
    s3_instruction(c, 0x007e188du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007e188d MOV EDI,ESP */
    s3_instruction(c, 0x007e188fu, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 007e188f LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e1892u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1892 MOVSD */
    s3_instruction(c, 0x007e1893u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1893 MOVSD */
    s3_instruction(c, 0x007e1894u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1894 MOVSD */
    s3_instruction(c, 0x007e1895u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1895 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1896u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007e1896 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007e1899u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1899 MOVSD */
    s3_instruction(c, 0x007e189au, 6u, 0xfc91ffull, 0x0ull);
    {   /* 007e189a CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x7e18a0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e18a0u);
    s3_instruction(c, 0x007e18a0u, 2u, 0xff33ull, 0x0ull);
    {   /* 007e18a0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e18a2u, 2u, 0xc73bull, 0x0ull);
    {   /* 007e18a2 CMP EAX,EDI */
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
    s3_instruction(c, 0x007e18a4u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e18b4; }  /* 007e18a4 JGE 0x7e18b4 */
    s3_instruction(c, 0x007e18a6u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007e18a6 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e18abu, 3u, 0xe075ffull, 0x0ull);
    {   /* 007e18ab PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e18aeu, 1u, 0x50ull, 0x0ull);
    {   /* 007e18ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e18afu, 5u, 0x27e53ee8ull, 0x0ull);
    {   /* 007e18af CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e18b4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007e18b4u);
L_007e18b4: ;
    s3_instruction(c, 0x007e18b4u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007e18b4 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e18b7u, 1u, 0x50ull, 0x0ull);
    {   /* 007e18b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e18b8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007e18b8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007e18bcu, 5u, 0xffc2105ce8ull, 0x0ull);
    {   /* 007e18bc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e18c1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e18c1u);
    s3_instruction(c, 0x007e18c1u, 2u, 0xc73bull, 0x0ull);
    {   /* 007e18c1 CMP EAX,EDI */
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
    s3_instruction(c, 0x007e18c3u, 1u, 0x59ull, 0x0ull);
    {   /* 007e18c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e18c4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e18cc; }  /* 007e18c4 JGE 0x7e18cc */
    s3_instruction(c, 0x007e18c6u, 1u, 0x50ull, 0x0ull);
    {   /* 007e18c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e18c7u, 5u, 0x27e518e8ull, 0x0ull);
    {   /* 007e18c7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e18ccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e18ccu);
L_007e18cc: ;
    s3_instruction(c, 0x007e18ccu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007e18cc AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e18d0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007e18d0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007e18d3u, 5u, 0xffc33dede8ull, 0x0ull);
    {   /* 007e18d3 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e18d8u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x007e18d8u);
    s3_instruction(c, 0x007e18d8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007e18d8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e18dbu, 3u, 0x707839ull, 0x0ull);
    {   /* 007e18db CMP dword ptr [EAX + 0x70],EDI */
        uint32_t ad_ = (c->r[0] + 0x70u);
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
    s3_instruction(c, 0x007e18deu, 3u, 0x70708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x70u);  /* 007e18de LEA ESI,dword ptr [EAX + 0x70] */
    s3_instruction(c, 0x007e18e1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e18ed; }  /* 007e18e1 JNE 0x7e18ed */
    s3_instruction(c, 0x007e18e3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007e18e3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e18e8u, 5u, 0x27e4f7e8ull, 0x0ull);
    {   /* 007e18e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e18edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e18edu);
L_007e18ed: ;
    s3_instruction(c, 0x007e18edu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 007e18ed MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x007e18efu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007e18ef MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007e18f1u, 2u, 0x16aull, 0x0ull);
    {   /* 007e18f1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e18f3u, 1u, 0x56ull, 0x0ull);
    {   /* 007e18f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e18f4u, 6u, 0xb490ffull, 0x0ull);
    {   /* 007e18f4 CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e18fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e18fau);
    s3_instruction(c, 0x007e18fau, 2u, 0xc73bull, 0x0ull);
    {   /* 007e18fa CMP EAX,EDI */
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
    s3_instruction(c, 0x007e18fcu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e190a; }  /* 007e18fc JGE 0x7e190a */
    s3_instruction(c, 0x007e18feu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007e18fe PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1903u, 1u, 0x56ull, 0x0ull);
    {   /* 007e1903 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1904u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1904 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1905u, 5u, 0x27e4e8e8ull, 0x0ull);
    {   /* 007e1905 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e190au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007e190au);
L_007e190a: ;
    s3_instruction(c, 0x007e190au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007e190a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007e190du, 2u, 0x36aull, 0x0ull);
    {   /* 007e190d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e190fu, 1u, 0x50ull, 0x0ull);
    {   /* 007e190f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1910u, 5u, 0x1a8df2e8ull, 0x0ull);
    {   /* 007e1910 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1915u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x007e1915u);
    s3_instruction(c, 0x007e1915u, 1u, 0x59ull, 0x0ull);
    {   /* 007e1915 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1916u, 1u, 0x59ull, 0x0ull);
    {   /* 007e1916 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1917u, 1u, 0x53ull, 0x0ull);
    {   /* 007e1917 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1918u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007e1918 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e191bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007e191b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007e191fu, 5u, 0xffc21661e8ull, 0x0ull);
    {   /* 007e191f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1924u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007e1924u);
    s3_instruction(c, 0x007e1924u, 1u, 0x57ull, 0x0ull);
    {   /* 007e1924 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1925u, 1u, 0x57ull, 0x0ull);
    {   /* 007e1925 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1926u, 2u, 0xff6aull, 0x0ull);
    {   /* 007e1926 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1928u, 3u, 0x875ffull, 0x0ull);
    {   /* 007e1928 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e192bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007e192b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007e192fu, 1u, 0x57ull, 0x0ull);
    {   /* 007e192f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1930u, 1u, 0x57ull, 0x0ull);
    {   /* 007e1930 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1931u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 007e1931 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x7e1937u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e1937u);
    s3_instruction(c, 0x007e1937u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 007e1937 SHL EAX,0x1 */
    s3_instruction(c, 0x007e1939u, 3u, 0x3c083ull, 0x0ull);
    {   /* 007e1939 ADD EAX,0x3 */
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
    s3_instruction(c, 0x007e193cu, 3u, 0xfce083ull, 0x0ull);
    {   /* 007e193c AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e193fu, 5u, 0x27f84ce8ull, 0x0ull);
    {   /* 007e193f CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1944u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007e1944u);
    s3_instruction(c, 0x007e1944u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007e1944 MOV EAX,ESP */
    s3_instruction(c, 0x007e1946u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007e1946 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e1949u, 1u, 0x51ull, 0x0ull);
    {   /* 007e1949 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e194au, 2u, 0xff6aull, 0x0ull);
    {   /* 007e194a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e194cu, 1u, 0x50ull, 0x0ull);
    {   /* 007e194c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e194du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007e194d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e1950u, 5u, 0xffc468d1e8ull, 0x0ull);
    {   /* 007e1950 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1955u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007e1955u);
    s3_instruction(c, 0x007e1955u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1955 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1956u, 5u, 0xffc89257e8ull, 0x0ull);
    {   /* 007e1956 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e195bu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x007e195bu);
    s3_instruction(c, 0x007e195bu, 1u, 0x59ull, 0x0ull);
    {   /* 007e195b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e195cu, 1u, 0x59ull, 0x0ull);
    {   /* 007e195c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e195du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007e195d MOV ECX,ESP */
    s3_instruction(c, 0x007e195fu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 007e195f MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x007e1962u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1962 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1963u, 5u, 0xffc21a1ae8ull, 0x0ull);
    {   /* 007e1963 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1968u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007e1968u);
    s3_instruction(c, 0x007e1968u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007e1968 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007e196bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007e196b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007e196fu, 5u, 0xffc46b34e8ull, 0x0ull);
    {   /* 007e196f CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1974u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x007e1974u);
    s3_instruction(c, 0x007e1974u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e1974 MOV ECX,EAX */
    s3_instruction(c, 0x007e1976u, 5u, 0xffc45eb3e8ull, 0x0ull);
    {   /* 007e1976 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x7e197bu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x007e197bu);
    s3_instruction(c, 0x007e197bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007e197b MOV ESI,EAX */
    s3_instruction(c, 0x007e197du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007e197d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e1980u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1980 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1981u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 007e1981 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x007e1984u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007e1984 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007e1988u, 5u, 0xffc20f90e8ull, 0x0ull);
    {   /* 007e1988 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e198du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e198du);
    s3_instruction(c, 0x007e198du, 2u, 0xc73bull, 0x0ull);
    {   /* 007e198d CMP EAX,EDI */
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
    s3_instruction(c, 0x007e198fu, 1u, 0x59ull, 0x0ull);
    {   /* 007e198f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1990u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1998; }  /* 007e1990 JGE 0x7e1998 */
    s3_instruction(c, 0x007e1992u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1992 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1993u, 5u, 0x27e44ce8ull, 0x0ull);
    {   /* 007e1993 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1998u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1998u);
L_007e1998: ;
    s3_instruction(c, 0x007e1998u, 2u, 0xf73bull, 0x0ull);
    {   /* 007e1998 CMP ESI,EDI */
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
    s3_instruction(c, 0x007e199au, 2u, 0x2e7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007e19ca; }  /* 007e199a JG 0x7e19ca */
    s3_instruction(c, 0x007e199cu, 6u, 0xbf0df40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0df4u);  /* 007e199c MOV ECX,dword ptr [0xbf0df4] */
    s3_instruction(c, 0x007e19a2u, 2u, 0xcf3bull, 0x0ull);
    {   /* 007e19a2 CMP ECX,EDI */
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
    s3_instruction(c, 0x007e19a4u, 6u, 0x4b3840full, 0x0ull);
    if (c->eflags_zf) { goto L_007e1e5d; }  /* 007e19a4 JE 0x7e1e5d */
    s3_instruction(c, 0x007e19aau, 5u, 0x1fe700e8ull, 0x0ull);
    {   /* 007e19aa CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7e19afu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007e19afu);
    s3_instruction(c, 0x007e19afu, 5u, 0xbf0df4a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0df4u);  /* 007e19af MOV EAX,dword ptr [0xbf0df4] */
    s3_instruction(c, 0x007e19b4u, 2u, 0xc73bull, 0x0ull);
    {   /* 007e19b4 CMP EAX,EDI */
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
    s3_instruction(c, 0x007e19b6u, 6u, 0x4a1840full, 0x0ull);
    if (c->eflags_zf) { goto L_007e1e5d; }  /* 007e19b6 JE 0x7e1e5d */
    s3_instruction(c, 0x007e19bcu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007e19bc LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007e19bfu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007e19bf MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007e19c1u, 2u, 0x16aull, 0x0ull);
    {   /* 007e19c1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e19c3u, 2u, 0x10ffull, 0x0ull);
    {   /* 007e19c3 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7e19c5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e19c5u);
    s3_instruction(c, 0x007e19c5u, 5u, 0x493e9ull, 0x0ull);
    goto L_007e1e5d;  /* 007e19c5 JMP 0x7e1e5d */
L_007e19ca: ;
    s3_instruction(c, 0x007e19cau, 6u, 0x320868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x320u);  /* 007e19ca LEA EAX,dword ptr [ESI + 0x320] */
    s3_instruction(c, 0x007e19d0u, 3u, 0xfc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xfu);  /* 007e19d0 IMUL EAX,EAX,0xf */
    s3_instruction(c, 0x007e19d3u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007e19d3 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007e19d6u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 007e19d6 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x007e19d9u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007e19d9 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007e19dcu, 5u, 0x3bc68ull, 0x0ull);
    {   /* 007e19dc PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e19e1u, 1u, 0x50ull, 0x0ull);
    {   /* 007e19e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e19e2u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007e19e2 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007e19e6u, 5u, 0xfffbce1ae8ull, 0x0ull);
    {   /* 007e19e6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e19ebu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007e19ebu);
    s3_instruction(c, 0x007e19ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e19eb MOV ECX,EAX */
    s3_instruction(c, 0x007e19edu, 5u, 0xffc24884e8ull, 0x0ull);
    {   /* 007e19ed CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e19f2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007e19f2u);
    s3_instruction(c, 0x007e19f2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007e19f2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007e19f4u, 1u, 0x57ull, 0x0ull);
    {   /* 007e19f4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e19f5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007e19f5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e19f8u, 1u, 0x51ull, 0x0ull);
    {   /* 007e19f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e19f9u, 1u, 0x50ull, 0x0ull);
    {   /* 007e19f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e19fau, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007e19fa MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007e19feu, 5u, 0xffc21e16e8ull, 0x0ull);
    {   /* 007e19fe CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1a03u);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x007e1a03u);
    s3_instruction(c, 0x007e1a03u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007e1a03 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007e1a06u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007e1a06 ADD ESP,0xc */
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
    s3_instruction(c, 0x007e1a09u, 2u, 0xc73bull, 0x0ull);
    {   /* 007e1a09 CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1a0bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007e1a0b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007e1a0fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e1a1b; }  /* 007e1a0f JE 0x7e1a1b */
    s3_instruction(c, 0x007e1a11u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007e1a11 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007e1a14u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1a14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1a15u, 5u, 0xffc2198de8ull, 0x0ull);
    {   /* 007e1a15 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1a1au);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x007e1a1au);
    s3_instruction(c, 0x007e1a1au, 1u, 0x59ull, 0x0ull);
    {   /* 007e1a1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007e1a1b: ;
    s3_instruction(c, 0x007e1a1bu, 1u, 0x53ull, 0x0ull);
    {   /* 007e1a1b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1a1cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007e1a1c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007e1a1fu, 5u, 0xffc21561e8ull, 0x0ull);
    {   /* 007e1a1f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1a24u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007e1a24u);
    s3_instruction(c, 0x007e1a24u, 1u, 0x53ull, 0x0ull);
    {   /* 007e1a24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1a25u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007e1a25 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e1a28u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007e1a28 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007e1a2cu, 5u, 0xffc21554e8ull, 0x0ull);
    {   /* 007e1a2c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1a31u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007e1a31u);
    s3_instruction(c, 0x007e1a31u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007e1a31 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e1a34u, 2u, 0xc73bull, 0x0ull);
    {   /* 007e1a34 CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1a36u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007e1a36 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007e1a3au, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e1a49; }  /* 007e1a3a JNE 0x7e1a49 */
    s3_instruction(c, 0x007e1a3cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007e1a3c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1a41u, 5u, 0x27e39ee8ull, 0x0ull);
    {   /* 007e1a41 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1a46u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1a46u);
    s3_instruction(c, 0x007e1a46u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007e1a46 MOV EAX,dword ptr [EBP + -0x14] */
L_007e1a49: ;
    s3_instruction(c, 0x007e1a49u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007e1a49 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007e1a4cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007e1a4c MOV EDI,ESP */
    s3_instruction(c, 0x007e1a4eu, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 007e1a4e LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007e1a51u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1a51 MOVSD */
    s3_instruction(c, 0x007e1a52u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1a52 MOVSD */
    s3_instruction(c, 0x007e1a53u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007e1a53 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007e1a55u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1a55 MOVSD */
    s3_instruction(c, 0x007e1a56u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1a56 MOVSD */
    s3_instruction(c, 0x007e1a57u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007e1a57 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007e1a5au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007e1a5a MOV EDI,ESP */
    s3_instruction(c, 0x007e1a5cu, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 007e1a5c LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e1a5fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1a5f MOVSD */
    s3_instruction(c, 0x007e1a60u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1a60 MOVSD */
    s3_instruction(c, 0x007e1a61u, 2u, 0x176aull, 0x0ull);
    {   /* 007e1a61 PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1a63u, 3u, 0xe475ffull, 0x0ull);
    {   /* 007e1a63 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1a66u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1a66 MOVSD */
    s3_instruction(c, 0x007e1a67u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1a67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1a68u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007e1a68 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007e1a6bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1a6b MOVSD */
    s3_instruction(c, 0x007e1a6cu, 3u, 0x2c51ffull, 0x0ull);
    {   /* 007e1a6c CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7e1a6fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e1a6fu);
    s3_instruction(c, 0x007e1a6fu, 2u, 0xff33ull, 0x0ull);
    {   /* 007e1a6f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e1a71u, 2u, 0xc73bull, 0x0ull);
    {   /* 007e1a71 CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1a73u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1a83; }  /* 007e1a73 JGE 0x7e1a83 */
    s3_instruction(c, 0x007e1a75u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007e1a75 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1a7au, 3u, 0xe075ffull, 0x0ull);
    {   /* 007e1a7a PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1a7du, 1u, 0x50ull, 0x0ull);
    {   /* 007e1a7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1a7eu, 5u, 0x27e36fe8ull, 0x0ull);
    {   /* 007e1a7e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1a83u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007e1a83u);
L_007e1a83: ;
    s3_instruction(c, 0x007e1a83u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007e1a83 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e1a86u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1a86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1a87u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007e1a87 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007e1a8bu, 5u, 0xffc20e8de8ull, 0x0ull);
    {   /* 007e1a8b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1a90u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e1a90u);
    s3_instruction(c, 0x007e1a90u, 2u, 0xc73bull, 0x0ull);
    {   /* 007e1a90 CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1a92u, 1u, 0x59ull, 0x0ull);
    {   /* 007e1a92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1a93u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1a9b; }  /* 007e1a93 JGE 0x7e1a9b */
    s3_instruction(c, 0x007e1a95u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1a95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1a96u, 5u, 0x27e349e8ull, 0x0ull);
    {   /* 007e1a96 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1a9bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1a9bu);
L_007e1a9b: ;
    s3_instruction(c, 0x007e1a9bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007e1a9b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007e1a9eu, 1u, 0x50ull, 0x0ull);
    {   /* 007e1a9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1a9fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007e1a9f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007e1aa3u, 5u, 0xffc20e75e8ull, 0x0ull);
    {   /* 007e1aa3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1aa8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e1aa8u);
    s3_instruction(c, 0x007e1aa8u, 2u, 0xc73bull, 0x0ull);
    {   /* 007e1aa8 CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1aaau, 1u, 0x59ull, 0x0ull);
    {   /* 007e1aaa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1aabu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1ab3; }  /* 007e1aab JGE 0x7e1ab3 */
    s3_instruction(c, 0x007e1aadu, 1u, 0x50ull, 0x0ull);
    {   /* 007e1aad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1aaeu, 5u, 0x27e331e8ull, 0x0ull);
    {   /* 007e1aae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1ab3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1ab3u);
L_007e1ab3: ;
    s3_instruction(c, 0x007e1ab3u, 1u, 0x53ull, 0x0ull);
    {   /* 007e1ab3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1ab4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007e1ab4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007e1ab7u, 5u, 0xffc214c9e8ull, 0x0ull);
    {   /* 007e1ab7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1abcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007e1abcu);
    s3_instruction(c, 0x007e1abcu, 2u, 0x36aull, 0x0ull);
    {   /* 007e1abc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1abeu, 5u, 0xff68ull, 0x0ull);
    {   /* 007e1abe PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1ac3u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007e1ac3 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e1ac6u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007e1ac6 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007e1acau, 5u, 0xffc214dce8ull, 0x0ull);
    {   /* 007e1aca CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1acfu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007e1acfu);
    s3_instruction(c, 0x007e1acfu, 1u, 0x57ull, 0x0ull);
    {   /* 007e1acf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1ad0u, 1u, 0x57ull, 0x0ull);
    {   /* 007e1ad0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1ad1u, 2u, 0xff6aull, 0x0ull);
    {   /* 007e1ad1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1ad3u, 3u, 0x875ffull, 0x0ull);
    {   /* 007e1ad3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1ad6u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007e1ad6 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007e1adau, 1u, 0x57ull, 0x0ull);
    {   /* 007e1ada PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1adbu, 1u, 0x57ull, 0x0ull);
    {   /* 007e1adb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1adcu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 007e1adc CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x7e1ae2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e1ae2u);
    s3_instruction(c, 0x007e1ae2u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 007e1ae2 SHL EAX,0x1 */
    s3_instruction(c, 0x007e1ae4u, 3u, 0x3c083ull, 0x0ull);
    {   /* 007e1ae4 ADD EAX,0x3 */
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
    s3_instruction(c, 0x007e1ae7u, 3u, 0xfce083ull, 0x0ull);
    {   /* 007e1ae7 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e1aeau, 5u, 0x27f6a1e8ull, 0x0ull);
    {   /* 007e1aea CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1aefu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007e1aefu);
    s3_instruction(c, 0x007e1aefu, 2u, 0xf48bull, 0x0ull);
    c->r[6] = c->r[4];  /* 007e1aef MOV ESI,ESP */
    s3_instruction(c, 0x007e1af1u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007e1af1 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007e1af4u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1af4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1af5u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007e1af5 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e1af8u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1af8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1af9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007e1af9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007e1afcu, 5u, 0xffc469a4e8ull, 0x0ull);
    {   /* 007e1afc CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1b01u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x007e1b01u);
    s3_instruction(c, 0x007e1b01u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1b01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1b02u, 2u, 0xff6aull, 0x0ull);
    {   /* 007e1b02 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1b04u, 1u, 0x56ull, 0x0ull);
    {   /* 007e1b04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1b05u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007e1b05 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e1b08u, 5u, 0xffc46719e8ull, 0x0ull);
    {   /* 007e1b08 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1b0du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007e1b0du);
    s3_instruction(c, 0x007e1b0du, 1u, 0x50ull, 0x0ull);
    {   /* 007e1b0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1b0eu, 5u, 0xffc8909fe8ull, 0x0ull);
    {   /* 007e1b0e CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1b13u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x007e1b13u);
    s3_instruction(c, 0x007e1b13u, 1u, 0x59ull, 0x0ull);
    {   /* 007e1b13 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1b14u, 1u, 0x59ull, 0x0ull);
    {   /* 007e1b14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1b15u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007e1b15 MOV ECX,ESP */
    s3_instruction(c, 0x007e1b17u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007e1b17 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007e1b1au, 1u, 0x50ull, 0x0ull);
    {   /* 007e1b1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1b1bu, 5u, 0xffc21862e8ull, 0x0ull);
    {   /* 007e1b1b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1b20u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007e1b20u);
    s3_instruction(c, 0x007e1b20u, 2u, 0x56aull, 0x0ull);
    {   /* 007e1b20 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1b22u, 1u, 0x57ull, 0x0ull);
    {   /* 007e1b22 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1b23u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007e1b23 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e1b26u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007e1b26 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007e1b2au, 5u, 0xffc32a47e8ull, 0x0ull);
    {   /* 007e1b2a CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1b2fu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x007e1b2fu);
    s3_instruction(c, 0x007e1b2fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e1b2f MOV ECX,EAX */
    s3_instruction(c, 0x007e1b31u, 5u, 0xffc45c77e8ull, 0x0ull);
    {   /* 007e1b31 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1b36u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x007e1b36u);
    s3_instruction(c, 0x007e1b36u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007e1b36 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e1b39u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1b39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1b3au, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007e1b3a MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007e1b3eu, 5u, 0xffc20ddae8ull, 0x0ull);
    {   /* 007e1b3e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1b43u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e1b43u);
    s3_instruction(c, 0x007e1b43u, 2u, 0xc73bull, 0x0ull);
    {   /* 007e1b43 CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1b45u, 1u, 0x59ull, 0x0ull);
    {   /* 007e1b45 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1b46u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1b4e; }  /* 007e1b46 JGE 0x7e1b4e */
    s3_instruction(c, 0x007e1b48u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1b48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1b49u, 5u, 0x27e296e8ull, 0x0ull);
    {   /* 007e1b49 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1b4eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1b4eu);
L_007e1b4e: ;
    s3_instruction(c, 0x007e1b4eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007e1b4e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007e1b51u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1b51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1b52u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007e1b52 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007e1b56u, 5u, 0xffc20dc2e8ull, 0x0ull);
    {   /* 007e1b56 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1b5bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e1b5bu);
    s3_instruction(c, 0x007e1b5bu, 2u, 0xc73bull, 0x0ull);
    {   /* 007e1b5b CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1b5du, 1u, 0x59ull, 0x0ull);
    {   /* 007e1b5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1b5eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1b66; }  /* 007e1b5e JGE 0x7e1b66 */
    s3_instruction(c, 0x007e1b60u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1b60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1b61u, 5u, 0x27e27ee8ull, 0x0ull);
    {   /* 007e1b61 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1b66u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1b66u);
L_007e1b66: ;
    s3_instruction(c, 0x007e1b66u, 1u, 0x53ull, 0x0ull);
    {   /* 007e1b66 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1b67u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 007e1b67 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007e1b6au, 5u, 0xffc21416e8ull, 0x0ull);
    {   /* 007e1b6a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1b6fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007e1b6fu);
    s3_instruction(c, 0x007e1b6fu, 1u, 0x53ull, 0x0ull);
    {   /* 007e1b6f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1b70u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 007e1b70 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007e1b73u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007e1b73 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007e1b77u, 5u, 0xffc21409e8ull, 0x0ull);
    {   /* 007e1b77 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1b7cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007e1b7cu);
    s3_instruction(c, 0x007e1b7cu, 1u, 0x53ull, 0x0ull);
    {   /* 007e1b7c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1b7du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 007e1b7d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007e1b80u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 007e1b80 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x007e1b84u, 5u, 0xffc213fce8ull, 0x0ull);
    {   /* 007e1b84 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1b89u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007e1b89u);
    s3_instruction(c, 0x007e1b89u, 1u, 0x53ull, 0x0ull);
    {   /* 007e1b89 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1b8au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007e1b8a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007e1b8du, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007e1b8d MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007e1b91u, 5u, 0xffc213efe8ull, 0x0ull);
    {   /* 007e1b91 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1b96u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007e1b96u);
    s3_instruction(c, 0x007e1b96u, 1u, 0x53ull, 0x0ull);
    {   /* 007e1b96 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1b97u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007e1b97 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e1b9au, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 007e1b9a MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x007e1b9eu, 5u, 0xffc213e2e8ull, 0x0ull);
    {   /* 007e1b9e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1ba3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007e1ba3u);
    s3_instruction(c, 0x007e1ba3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007e1ba3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e1ba6u, 3u, 0x707839ull, 0x0ull);
    {   /* 007e1ba6 CMP dword ptr [EAX + 0x70],EDI */
        uint32_t ad_ = (c->r[0] + 0x70u);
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
    s3_instruction(c, 0x007e1ba9u, 3u, 0x70708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x70u);  /* 007e1ba9 LEA ESI,dword ptr [EAX + 0x70] */
    s3_instruction(c, 0x007e1bacu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007e1bac MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007e1bb0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e1bbc; }  /* 007e1bb0 JNE 0x7e1bbc */
    s3_instruction(c, 0x007e1bb2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007e1bb2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1bb7u, 5u, 0x27e228e8ull, 0x0ull);
    {   /* 007e1bb7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1bbcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1bbcu);
L_007e1bbc: ;
    s3_instruction(c, 0x007e1bbcu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007e1bbc MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007e1bbeu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 007e1bbe LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007e1bc1u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1bc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1bc2u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 007e1bc2 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007e1bc5u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1bc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1bc6u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007e1bc6 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007e1bc9u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1bc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1bcau, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007e1bca LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007e1bcdu, 1u, 0x50ull, 0x0ull);
    {   /* 007e1bcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1bceu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007e1bce LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e1bd1u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1bd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1bd2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 007e1bd2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1bd5u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 007e1bd5 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x007e1bdbu, 1u, 0x50ull, 0x0ull);
    {   /* 007e1bdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1bdcu, 5u, 0xffc44fcae8ull, 0x0ull);
    {   /* 007e1bdc CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1be1u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x007e1be1u);
    s3_instruction(c, 0x007e1be1u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 007e1be1 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x007e1be7u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1be7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1be8u, 5u, 0xffc20d30e8ull, 0x0ull);
    {   /* 007e1be8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1bedu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e1bedu);
    s3_instruction(c, 0x007e1bedu, 2u, 0xc73bull, 0x0ull);
    {   /* 007e1bed CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1befu, 1u, 0x59ull, 0x0ull);
    {   /* 007e1bef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1bf0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1bf8; }  /* 007e1bf0 JGE 0x7e1bf8 */
    s3_instruction(c, 0x007e1bf2u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1bf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1bf3u, 5u, 0x27e1ece8ull, 0x0ull);
    {   /* 007e1bf3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1bf8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1bf8u);
L_007e1bf8: ;
    s3_instruction(c, 0x007e1bf8u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007e1bf8 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007e1bfbu, 1u, 0x50ull, 0x0ull);
    {   /* 007e1bfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1bfcu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 007e1bfc MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x007e1c00u, 5u, 0xffc20d18e8ull, 0x0ull);
    {   /* 007e1c00 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1c05u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e1c05u);
    s3_instruction(c, 0x007e1c05u, 2u, 0xc73bull, 0x0ull);
    {   /* 007e1c05 CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1c07u, 1u, 0x59ull, 0x0ull);
    {   /* 007e1c07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1c08u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1c10; }  /* 007e1c08 JGE 0x7e1c10 */
    s3_instruction(c, 0x007e1c0au, 1u, 0x50ull, 0x0ull);
    {   /* 007e1c0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1c0bu, 5u, 0x27e1d4e8ull, 0x0ull);
    {   /* 007e1c0b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1c10u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1c10u);
L_007e1c10: ;
    s3_instruction(c, 0x007e1c10u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007e1c10 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007e1c13u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1c13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1c14u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007e1c14 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007e1c18u, 5u, 0xffc20d00e8ull, 0x0ull);
    {   /* 007e1c18 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1c1du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e1c1du);
    s3_instruction(c, 0x007e1c1du, 2u, 0xc73bull, 0x0ull);
    {   /* 007e1c1d CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1c1fu, 1u, 0x59ull, 0x0ull);
    {   /* 007e1c1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1c20u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1c28; }  /* 007e1c20 JGE 0x7e1c28 */
    s3_instruction(c, 0x007e1c22u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1c22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1c23u, 5u, 0x27e1bce8ull, 0x0ull);
    {   /* 007e1c23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1c28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1c28u);
L_007e1c28: ;
    s3_instruction(c, 0x007e1c28u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007e1c28 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007e1c2bu, 1u, 0x50ull, 0x0ull);
    {   /* 007e1c2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1c2cu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 007e1c2c MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x007e1c30u, 5u, 0xffc20ce8e8ull, 0x0ull);
    {   /* 007e1c30 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1c35u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e1c35u);
    s3_instruction(c, 0x007e1c35u, 2u, 0xc73bull, 0x0ull);
    {   /* 007e1c35 CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1c37u, 1u, 0x59ull, 0x0ull);
    {   /* 007e1c37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1c38u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1c40; }  /* 007e1c38 JGE 0x7e1c40 */
    s3_instruction(c, 0x007e1c3au, 1u, 0x50ull, 0x0ull);
    {   /* 007e1c3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1c3bu, 5u, 0x27e1a4e8ull, 0x0ull);
    {   /* 007e1c3b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1c40u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1c40u);
L_007e1c40: ;
    s3_instruction(c, 0x007e1c40u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 007e1c40 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007e1c43u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1c43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1c44u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007e1c44 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007e1c48u, 5u, 0xffc20cd0e8ull, 0x0ull);
    {   /* 007e1c48 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1c4du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e1c4du);
    s3_instruction(c, 0x007e1c4du, 2u, 0xc73bull, 0x0ull);
    {   /* 007e1c4d CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1c4fu, 1u, 0x59ull, 0x0ull);
    {   /* 007e1c4f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1c50u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1c58; }  /* 007e1c50 JGE 0x7e1c58 */
    s3_instruction(c, 0x007e1c52u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1c52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1c53u, 5u, 0x27e18ce8ull, 0x0ull);
    {   /* 007e1c53 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1c58u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1c58u);
L_007e1c58: ;
    s3_instruction(c, 0x007e1c58u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 007e1c58 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007e1c5bu, 1u, 0x50ull, 0x0ull);
    {   /* 007e1c5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1c5cu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007e1c5c MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007e1c60u, 5u, 0xffc20cb8e8ull, 0x0ull);
    {   /* 007e1c60 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1c65u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e1c65u);
    s3_instruction(c, 0x007e1c65u, 2u, 0xc73bull, 0x0ull);
    {   /* 007e1c65 CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1c67u, 1u, 0x59ull, 0x0ull);
    {   /* 007e1c67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1c68u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1c70; }  /* 007e1c68 JGE 0x7e1c70 */
    s3_instruction(c, 0x007e1c6au, 1u, 0x50ull, 0x0ull);
    {   /* 007e1c6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1c6bu, 5u, 0x27e174e8ull, 0x0ull);
    {   /* 007e1c6b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1c70u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1c70u);
L_007e1c70: ;
    s3_instruction(c, 0x007e1c70u, 1u, 0x53ull, 0x0ull);
    {   /* 007e1c70 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1c71u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 007e1c71 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007e1c74u, 5u, 0xffc2130ce8ull, 0x0ull);
    {   /* 007e1c74 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1c79u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007e1c79u);
    s3_instruction(c, 0x007e1c79u, 1u, 0x53ull, 0x0ull);
    {   /* 007e1c79 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1c7au, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 007e1c7a LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007e1c7du, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 007e1c7d MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007e1c81u, 5u, 0xffc212ffe8ull, 0x0ull);
    {   /* 007e1c81 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1c86u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007e1c86u);
    s3_instruction(c, 0x007e1c86u, 2u, 0x3e39ull, 0x0ull);
    {   /* 007e1c86 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x007e1c88u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 007e1c88 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x007e1c8cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e1c98; }  /* 007e1c8c JNE 0x7e1c98 */
    s3_instruction(c, 0x007e1c8eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007e1c8e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1c93u, 5u, 0x27e14ce8ull, 0x0ull);
    {   /* 007e1c93 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1c98u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1c98u);
L_007e1c98: ;
    s3_instruction(c, 0x007e1c98u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 007e1c98 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x007e1c9au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007e1c9a SUB ESP,0x10 */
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
    s3_instruction(c, 0x007e1c9du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007e1c9d MOV EDI,ESP */
    s3_instruction(c, 0x007e1c9fu, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 007e1c9f LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007e1ca2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1ca2 MOVSD */
    s3_instruction(c, 0x007e1ca3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1ca3 MOVSD */
    s3_instruction(c, 0x007e1ca4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1ca4 MOVSD */
    s3_instruction(c, 0x007e1ca5u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007e1ca5 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007e1ca7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1ca7 MOVSD */
    s3_instruction(c, 0x007e1ca8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007e1ca8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007e1cabu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007e1cab MOV EDI,ESP */
    s3_instruction(c, 0x007e1cadu, 3u, 0x8c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff8cu);  /* 007e1cad LEA ESI,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007e1cb0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1cb0 MOVSD */
    s3_instruction(c, 0x007e1cb1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1cb1 MOVSD */
    s3_instruction(c, 0x007e1cb2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1cb2 MOVSD */
    s3_instruction(c, 0x007e1cb3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1cb3 MOVSD */
    s3_instruction(c, 0x007e1cb4u, 2u, 0xf633ull, 0x0ull);
    {   /* 007e1cb4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e1cb6u, 1u, 0x56ull, 0x0ull);
    {   /* 007e1cb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1cb7u, 5u, 0x32068ull, 0x0ull);
    {   /* 007e1cb7 PUSH 0x320 */
        uint32_t v_ = 0x320u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1cbcu, 1u, 0x53ull, 0x0ull);
    {   /* 007e1cbc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1cbdu, 6u, 0x9090ffull, 0x0ull);
    {   /* 007e1cbd CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e1cc3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e1cc3u);
    s3_instruction(c, 0x007e1cc3u, 2u, 0xc63bull, 0x0ull);
    {   /* 007e1cc3 CMP EAX,ESI */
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
    s3_instruction(c, 0x007e1cc5u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1cd3; }  /* 007e1cc5 JGE 0x7e1cd3 */
    s3_instruction(c, 0x007e1cc7u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007e1cc7 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1cccu, 1u, 0x53ull, 0x0ull);
    {   /* 007e1ccc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1ccdu, 1u, 0x50ull, 0x0ull);
    {   /* 007e1ccd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1cceu, 5u, 0x27e11fe8ull, 0x0ull);
    {   /* 007e1cce CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1cd3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007e1cd3u);
L_007e1cd3: ;
    s3_instruction(c, 0x007e1cd3u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 007e1cd3 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007e1cd6u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1cd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1cd7u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 007e1cd7 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007e1cdbu, 5u, 0xffc20c3de8ull, 0x0ull);
    {   /* 007e1cdb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1ce0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e1ce0u);
    s3_instruction(c, 0x007e1ce0u, 2u, 0xc63bull, 0x0ull);
    {   /* 007e1ce0 CMP EAX,ESI */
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
    s3_instruction(c, 0x007e1ce2u, 1u, 0x59ull, 0x0ull);
    {   /* 007e1ce2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1ce3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1ceb; }  /* 007e1ce3 JGE 0x7e1ceb */
    s3_instruction(c, 0x007e1ce5u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1ce5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1ce6u, 5u, 0x27e0f9e8ull, 0x0ull);
    {   /* 007e1ce6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1cebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1cebu);
L_007e1ceb: ;
    s3_instruction(c, 0x007e1cebu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 007e1ceb LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007e1ceeu, 1u, 0x50ull, 0x0ull);
    {   /* 007e1cee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1cefu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007e1cef MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007e1cf3u, 5u, 0xffc20c25e8ull, 0x0ull);
    {   /* 007e1cf3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1cf8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e1cf8u);
    s3_instruction(c, 0x007e1cf8u, 2u, 0xc63bull, 0x0ull);
    {   /* 007e1cf8 CMP EAX,ESI */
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
    s3_instruction(c, 0x007e1cfau, 1u, 0x59ull, 0x0ull);
    {   /* 007e1cfa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1cfbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1d03; }  /* 007e1cfb JGE 0x7e1d03 */
    s3_instruction(c, 0x007e1cfdu, 1u, 0x50ull, 0x0ull);
    {   /* 007e1cfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1cfeu, 5u, 0x27e0e1e8ull, 0x0ull);
    {   /* 007e1cfe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1d03u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1d03u);
L_007e1d03: ;
    s3_instruction(c, 0x007e1d03u, 2u, 0x36aull, 0x0ull);
    {   /* 007e1d03 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1d05u, 5u, 0x1000000068ull, 0x0ull);
    {   /* 007e1d05 PUSH 0x10000000 */
        uint32_t v_ = 0x10000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1d0au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 007e1d0a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007e1d0du, 5u, 0xffc21299e8ull, 0x0ull);
    {   /* 007e1d0d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1d12u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007e1d12u);
    s3_instruction(c, 0x007e1d12u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007e1d12 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e1d15u, 3u, 0x707039ull, 0x0ull);
    {   /* 007e1d15 CMP dword ptr [EAX + 0x70],ESI */
        uint32_t ad_ = (c->r[0] + 0x70u);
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
    s3_instruction(c, 0x007e1d18u, 3u, 0x70588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x70u);  /* 007e1d18 LEA EBX,dword ptr [EAX + 0x70] */
    s3_instruction(c, 0x007e1d1bu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 007e1d1b MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x007e1d1fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e1d2b; }  /* 007e1d1f JNE 0x7e1d2b */
    s3_instruction(c, 0x007e1d21u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007e1d21 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1d26u, 5u, 0x27e0b9e8ull, 0x0ull);
    {   /* 007e1d26 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1d2bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1d2bu);
L_007e1d2b: ;
    s3_instruction(c, 0x007e1d2bu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 007e1d2b MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x007e1d2du, 5u, 0xffc55744e8ull, 0x0ull);
    {   /* 007e1d2d CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1d32u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x007e1d32u);
    s3_instruction(c, 0x007e1d32u, 3u, 0xdc4503ull, 0x0ull);
    {   /* 007e1d32 ADD EAX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffdcu));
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
    s3_instruction(c, 0x007e1d35u, 2u, 0x36aull, 0x0ull);
    {   /* 007e1d35 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1d37u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1d37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1d38u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 007e1d38 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007e1d3bu, 5u, 0xffc2126be8ull, 0x0ull);
    {   /* 007e1d3b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1d40u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007e1d40u);
    s3_instruction(c, 0x007e1d40u, 2u, 0x3339ull, 0x0ull);
    {   /* 007e1d40 CMP dword ptr [EBX],ESI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x007e1d42u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 007e1d42 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x007e1d46u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e1d52; }  /* 007e1d46 JNE 0x7e1d52 */
    s3_instruction(c, 0x007e1d48u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007e1d48 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1d4du, 5u, 0x27e092e8ull, 0x0ull);
    {   /* 007e1d4d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1d52u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1d52u);
L_007e1d52: ;
    s3_instruction(c, 0x007e1d52u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007e1d52 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007e1d55u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007e1d55 MOV EDI,ESP */
    s3_instruction(c, 0x007e1d57u, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 007e1d57 LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007e1d5au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1d5a MOVSD */
    s3_instruction(c, 0x007e1d5bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1d5b MOVSD */
    s3_instruction(c, 0x007e1d5cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1d5c MOVSD */
    s3_instruction(c, 0x007e1d5du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007e1d5d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007e1d5fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1d5f MOVSD */
    s3_instruction(c, 0x007e1d60u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007e1d60 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007e1d62u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007e1d62 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007e1d65u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007e1d65 MOV EDI,ESP */
    s3_instruction(c, 0x007e1d67u, 3u, 0x8c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff8cu);  /* 007e1d67 LEA ESI,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007e1d6au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1d6a MOVSD */
    s3_instruction(c, 0x007e1d6bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1d6b MOVSD */
    s3_instruction(c, 0x007e1d6cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1d6c MOVSD */
    s3_instruction(c, 0x007e1d6du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007e1d6d MOVSD */
    s3_instruction(c, 0x007e1d6eu, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 007e1d6e MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007e1d71u, 3u, 0xffca83ull, 0x0ull);
    {   /* 007e1d71 OR EDX,0xffffffff */
        uint32_t r_ = (c->r[2] | 0xffffffffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e1d74u, 2u, 0xff33ull, 0x0ull);
    {   /* 007e1d74 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e1d76u, 1u, 0x57ull, 0x0ull);
    {   /* 007e1d76 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1d77u, 2u, 0xd62bull, 0x0ull);
    {   /* 007e1d77 SUB EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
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
    s3_instruction(c, 0x007e1d79u, 1u, 0x52ull, 0x0ull);
    {   /* 007e1d79 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1d7au, 1u, 0x50ull, 0x0ull);
    {   /* 007e1d7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1d7bu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007e1d7b MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007e1d7eu, 6u, 0x9091ffull, 0x0ull);
    {   /* 007e1d7e CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e1d84u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e1d84u);
    s3_instruction(c, 0x007e1d84u, 2u, 0xc73bull, 0x0ull);
    {   /* 007e1d84 CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1d86u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1d96; }  /* 007e1d86 JGE 0x7e1d96 */
    s3_instruction(c, 0x007e1d88u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007e1d88 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1d8du, 3u, 0xdc75ffull, 0x0ull);
    {   /* 007e1d8d PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1d90u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1d90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1d91u, 5u, 0x27e05ce8ull, 0x0ull);
    {   /* 007e1d91 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1d96u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007e1d96u);
L_007e1d96: ;
    s3_instruction(c, 0x007e1d96u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 007e1d96 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007e1d99u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1d99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1d9au, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 007e1d9a MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x007e1d9eu, 5u, 0xffc20b7ae8ull, 0x0ull);
    {   /* 007e1d9e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1da3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e1da3u);
    s3_instruction(c, 0x007e1da3u, 2u, 0xc73bull, 0x0ull);
    {   /* 007e1da3 CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1da5u, 1u, 0x59ull, 0x0ull);
    {   /* 007e1da5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1da6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1dae; }  /* 007e1da6 JGE 0x7e1dae */
    s3_instruction(c, 0x007e1da8u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1da8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1da9u, 5u, 0x27e036e8ull, 0x0ull);
    {   /* 007e1da9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1daeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1daeu);
L_007e1dae: ;
    s3_instruction(c, 0x007e1daeu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 007e1dae LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007e1db1u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1db1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1db2u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007e1db2 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007e1db6u, 5u, 0xffc20b62e8ull, 0x0ull);
    {   /* 007e1db6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1dbbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e1dbbu);
    s3_instruction(c, 0x007e1dbbu, 2u, 0xc73bull, 0x0ull);
    {   /* 007e1dbb CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1dbdu, 1u, 0x59ull, 0x0ull);
    {   /* 007e1dbd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1dbeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1dc6; }  /* 007e1dbe JGE 0x7e1dc6 */
    s3_instruction(c, 0x007e1dc0u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1dc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1dc1u, 5u, 0x27e01ee8ull, 0x0ull);
    {   /* 007e1dc1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1dc6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1dc6u);
L_007e1dc6: ;
    s3_instruction(c, 0x007e1dc6u, 2u, 0x36aull, 0x0ull);
    {   /* 007e1dc6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1dc8u, 1u, 0x57ull, 0x0ull);
    {   /* 007e1dc8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1dc9u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 007e1dc9 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007e1dccu, 5u, 0xffc211dae8ull, 0x0ull);
    {   /* 007e1dcc CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1dd1u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007e1dd1u);
    s3_instruction(c, 0x007e1dd1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007e1dd1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e1dd4u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007e1dd4 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007e1dd7u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1dd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1dd8u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 007e1dd8 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x007e1ddcu, 5u, 0xffc44823e8ull, 0x0ull);
    {   /* 007e1ddc CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1de1u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x007e1de1u);
    s3_instruction(c, 0x007e1de1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007e1de1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007e1de3u, 2u, 0x16aull, 0x0ull);
    {   /* 007e1de3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1de5u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1de5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1de6u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 007e1de6 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007e1de9u, 5u, 0xffc2f1f1e8ull, 0x0ull);
    {   /* 007e1de9 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1deeu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x007e1deeu);
    s3_instruction(c, 0x007e1deeu, 2u, 0x3b39ull, 0x0ull);
    {   /* 007e1dee CMP dword ptr [EBX],EDI */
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
    s3_instruction(c, 0x007e1df0u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 007e1df0 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x007e1df4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e1e00; }  /* 007e1df4 JNE 0x7e1e00 */
    s3_instruction(c, 0x007e1df6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007e1df6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1dfbu, 5u, 0x27dfe4e8ull, 0x0ull);
    {   /* 007e1dfb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1e00u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1e00u);
L_007e1e00: ;
    s3_instruction(c, 0x007e1e00u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 007e1e00 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x007e1e02u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 007e1e02 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007e1e05u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1e05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1e06u, 1u, 0x57ull, 0x0ull);
    {   /* 007e1e06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1e07u, 6u, 0x320868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x320u);  /* 007e1e07 LEA EAX,dword ptr [ESI + 0x320] */
    s3_instruction(c, 0x007e1e0du, 1u, 0x50ull, 0x0ull);
    {   /* 007e1e0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1e0eu, 1u, 0x57ull, 0x0ull);
    {   /* 007e1e0e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1e0fu, 2u, 0xdef7ull, 0x0ull);
    {   /* 007e1e0f NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x007e1e11u, 1u, 0x56ull, 0x0ull);
    {   /* 007e1e11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1e12u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 007e1e12 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007e1e15u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1e15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1e16u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007e1e16 MOV ECX,EBX */
    s3_instruction(c, 0x007e1e18u, 5u, 0xffc55ea2e8ull, 0x0ull);
    {   /* 007e1e18 CALL 0x437cbf */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1e1du);
        recomp_call(c, 0x437cbfu);
    }
    s3_verify_return(c, 0x007e1e1du);
    s3_instruction(c, 0x007e1e1du, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 007e1e1d LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007e1e20u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1e20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1e21u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007e1e21 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007e1e25u, 5u, 0xffc20af3e8ull, 0x0ull);
    {   /* 007e1e25 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1e2au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e1e2au);
    s3_instruction(c, 0x007e1e2au, 2u, 0xc73bull, 0x0ull);
    {   /* 007e1e2a CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1e2cu, 1u, 0x59ull, 0x0ull);
    {   /* 007e1e2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1e2du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1e35; }  /* 007e1e2d JGE 0x7e1e35 */
    s3_instruction(c, 0x007e1e2fu, 1u, 0x50ull, 0x0ull);
    {   /* 007e1e2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1e30u, 5u, 0x27dfafe8ull, 0x0ull);
    {   /* 007e1e30 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1e35u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1e35u);
L_007e1e35: ;
    s3_instruction(c, 0x007e1e35u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007e1e35 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007e1e38u, 5u, 0xffc33888e8ull, 0x0ull);
    {   /* 007e1e38 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1e3du);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x007e1e3du);
    s3_instruction(c, 0x007e1e3du, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 007e1e3d LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007e1e40u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1e40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1e41u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007e1e41 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007e1e45u, 5u, 0xffc20ad3e8ull, 0x0ull);
    {   /* 007e1e45 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1e4au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007e1e4au);
    s3_instruction(c, 0x007e1e4au, 2u, 0xc73bull, 0x0ull);
    {   /* 007e1e4a CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1e4cu, 1u, 0x59ull, 0x0ull);
    {   /* 007e1e4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e1e4du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007e1e55; }  /* 007e1e4d JGE 0x7e1e55 */
    s3_instruction(c, 0x007e1e4fu, 1u, 0x50ull, 0x0ull);
    {   /* 007e1e4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1e50u, 5u, 0x27df8fe8ull, 0x0ull);
    {   /* 007e1e50 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1e55u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007e1e55u);
L_007e1e55: ;
    s3_instruction(c, 0x007e1e55u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007e1e55 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e1e58u, 5u, 0xffc3384ee8ull, 0x0ull);
    {   /* 007e1e58 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1e5du);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x007e1e5du);
L_007e1e5d: ;
    s3_instruction(c, 0x007e1e5du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007e1e5d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007e1e60u, 5u, 0xffc79c89e8ull, 0x0ull);
    {   /* 007e1e60 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1e65u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x007e1e65u);
    s3_instruction(c, 0x007e1e65u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007e1e65 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e1e68u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e1e68 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e1e6cu, 2u, 0xc73bull, 0x0ull);
    {   /* 007e1e6c CMP EAX,EDI */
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
    s3_instruction(c, 0x007e1e6eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e1e7a; }  /* 007e1e6e JE 0x7e1e7a */
    s3_instruction(c, 0x007e1e70u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007e1e70 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007e1e73u, 1u, 0x50ull, 0x0ull);
    {   /* 007e1e73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e1e74u, 5u, 0xffc46e9ae8ull, 0x0ull);
    {   /* 007e1e74 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e1e79u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007e1e79u);
    s3_instruction(c, 0x007e1e79u, 1u, 0x59ull, 0x0ull);
    {   /* 007e1e79 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007e1e7a: ;
    s3_instruction(c, 0x007e1e7au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e1e7a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e1e7du, 6u, 0xffffff70a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff70u);  /* 007e1e7d LEA ESP,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007e1e83u, 1u, 0x5full, 0x0ull);
    {   /* 007e1e83 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e1e84u, 1u, 0x5eull, 0x0ull);
    {   /* 007e1e84 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e1e85u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e1e85 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e1e8cu, 1u, 0x5bull, 0x0ull);
    {   /* 007e1e8c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007e1e8du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e1e8d LEAVE */
    s3_instruction(c, 0x007e1e8eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007e1e8e RET 0x4 */
}
