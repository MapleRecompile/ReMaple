#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00500001(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00500001u, 6u, 0x626de8c88b00ull, 0x0ull);
    {   /* 00500001 ADD byte ptr [EBX + 0x626de8c8],CL */
        uint32_t ad_ = (c->r[3] + 0x626de8c8u);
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
    s3_instruction(c, 0x00500007u, 7u, 0x4d8d56008bfff0ull, 0x0ull);
    {   /* 00500007 DEC.LOCK dword ptr [EBX + 0x4d8d5600] */
        uint32_t ad_ = (c->r[3] + 0x4d8d5600u);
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
    s3_instruction(c, 0x0050000eu, 1u, 0xecull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, (uint16_t)c->r[2], 1)) & 0xffu);  /* 0050000e IN AL,DX */
    s3_instruction(c, 0x0050000fu, 1u, 0x51ull, 0x0ull);
    {   /* 0050000f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500010u, 1u, 0x50ull, 0x0ull);
    {   /* 00500010 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500011u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00500011 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00500015u, 5u, 0xfff037ffe8ull, 0x0ull);
    {   /* 00500015 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x50001au);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x0050001au);
    s3_instruction(c, 0x0050001au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0050001a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0050001du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0050001d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500021u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00500021 ADD ESP,0xc */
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
    s3_instruction(c, 0x00500024u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500024 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500026u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00500032; }  /* 00500026 JE 0x500032 */
    s3_instruction(c, 0x00500028u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00500028 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0050002bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050002b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050002cu, 5u, 0xfff03376e8ull, 0x0ull);
    {   /* 0050002c CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x500031u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00500031u);
    s3_instruction(c, 0x00500031u, 1u, 0x59ull, 0x0ull);
    {   /* 00500031 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00500032: ;
    s3_instruction(c, 0x00500032u, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 00500032 MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x00500035u, 3u, 0xc87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[6]));  /* 00500035 MOV dword ptr [EBP + -0x38],ESI */
    s3_instruction(c, 0x00500038u, 3u, 0xcc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[6]));  /* 00500038 MOV dword ptr [EBP + -0x34],ESI */
    s3_instruction(c, 0x0050003bu, 10u, 0x8a28000000d8bf81ull, 0x151ull);
    {   /* 0050003b CMP dword ptr [EDI + 0xd8],0x1518a28 */
        uint32_t ad_ = (c->r[7] + 0xd8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1518a28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500045u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00500045 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x0050004au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0050004a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0050004eu, 1u, 0x53ull, 0x0ull);
    {   /* 0050004e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050004fu, 6u, 0x27d840full, 0x0ull);
    if (c->eflags_zf) { goto L_005002d2; }  /* 0050004f JE 0x5002d2 */
    s3_instruction(c, 0x00500055u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00500055 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x0050005bu, 5u, 0xfff02f25e8ull, 0x0ull);
    {   /* 0050005b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500060u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500060u);
    s3_instruction(c, 0x00500060u, 1u, 0x53ull, 0x0ull);
    {   /* 00500060 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500061u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00500061 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00500067u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00500067 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0050006bu, 5u, 0xfff02f15e8ull, 0x0ull);
    {   /* 0050006b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500070u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500070u);
    s3_instruction(c, 0x00500070u, 1u, 0x56ull, 0x0ull);
    {   /* 00500070 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500071u, 1u, 0x56ull, 0x0ull);
    {   /* 00500071 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500072u, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 00500072 LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00500078u, 1u, 0x50ull, 0x0ull);
    {   /* 00500078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500079u, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 00500079 LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x0050007fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050007f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500080u, 1u, 0x51ull, 0x0ull);
    {   /* 00500080 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500081u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00500081 MOV ECX,ESP */
    s3_instruction(c, 0x00500083u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00500083 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500086u, 5u, 0xaf36bc68ull, 0x0ull);
    {   /* 00500086 PUSH 0xaf36bc */
        uint32_t v_ = 0xaf36bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050008bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0050008b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0050008fu, 5u, 0xfff032eee8ull, 0x0ull);
    {   /* 0050008f CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x500094u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00500094u);
    s3_instruction(c, 0x00500094u, 6u, 0xfffffee4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee4u);  /* 00500094 LEA EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x0050009au, 1u, 0x50ull, 0x0ull);
    {   /* 0050009a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050009bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0050009b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0050009fu, 5u, 0xfff063cee8ull, 0x0ull);
    {   /* 0050009f CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000a4u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005000a4u);
    s3_instruction(c, 0x005000a4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005000a4 MOV ECX,EAX */
    s3_instruction(c, 0x005000a6u, 5u, 0xfff025d5e8ull, 0x0ull);
    {   /* 005000a6 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000abu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005000abu);
    s3_instruction(c, 0x005000abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005000ab MOV ECX,EAX */
    s3_instruction(c, 0x005000adu, 5u, 0xfff039e1e8ull, 0x0ull);
    {   /* 005000ad CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000b2u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005000b2u);
    s3_instruction(c, 0x005000b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005000b2 MOV ECX,EAX */
    s3_instruction(c, 0x005000b4u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 005000b4 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x005000b8u, 5u, 0xfff031f5e8ull, 0x0ull);
    {   /* 005000b8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000bdu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005000bdu);
    s3_instruction(c, 0x005000bdu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005000bd MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x005000c0u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005000c0 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005000c3u, 1u, 0x50ull, 0x0ull);
    {   /* 005000c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000c4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005000c4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005000c7u, 5u, 0xfff1e45be8ull, 0x0ull);
    {   /* 005000c7 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000ccu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005000ccu);
    s3_instruction(c, 0x005000ccu, 2u, 0xc63bull, 0x0ull);
    {   /* 005000cc CMP EAX,ESI */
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
    s3_instruction(c, 0x005000ceu, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 005000ce MOV EDI,0x80004002 */
    s3_instruction(c, 0x005000d3u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005000df; }  /* 005000d3 JGE 0x5000df */
    s3_instruction(c, 0x005000d5u, 2u, 0xc73bull, 0x0ull);
    {   /* 005000d5 CMP EAX,EDI */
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
    s3_instruction(c, 0x005000d7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005000df; }  /* 005000d7 JE 0x5000df */
    s3_instruction(c, 0x005000d9u, 1u, 0x50ull, 0x0ull);
    {   /* 005000d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000dau, 5u, 0x55fd05e8ull, 0x0ull);
    {   /* 005000da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005000dfu);
L_005000df: ;
    s3_instruction(c, 0x005000dfu, 6u, 0xfffffee4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee4u);  /* 005000df LEA EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x005000e5u, 1u, 0x50ull, 0x0ull);
    {   /* 005000e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000e6u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 005000e6 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x005000eau, 5u, 0xfff0282ee8ull, 0x0ull);
    {   /* 005000ea CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5000efu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005000efu);
    s3_instruction(c, 0x005000efu, 2u, 0xc63bull, 0x0ull);
    {   /* 005000ef CMP EAX,ESI */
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
    s3_instruction(c, 0x005000f1u, 1u, 0x59ull, 0x0ull);
    {   /* 005000f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005000f2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005000fa; }  /* 005000f2 JGE 0x5000fa */
    s3_instruction(c, 0x005000f4u, 1u, 0x50ull, 0x0ull);
    {   /* 005000f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000f5u, 5u, 0x55fceae8ull, 0x0ull);
    {   /* 005000f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005000fau);
L_005000fa: ;
    s3_instruction(c, 0x005000fau, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 005000fa LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00500100u, 1u, 0x50ull, 0x0ull);
    {   /* 00500100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500101u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00500101 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00500105u, 5u, 0xfff02813e8ull, 0x0ull);
    {   /* 00500105 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50010au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050010au);
    s3_instruction(c, 0x0050010au, 2u, 0xc63bull, 0x0ull);
    {   /* 0050010a CMP EAX,ESI */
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
    s3_instruction(c, 0x0050010cu, 1u, 0x59ull, 0x0ull);
    {   /* 0050010c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050010du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500115; }  /* 0050010d JGE 0x500115 */
    s3_instruction(c, 0x0050010fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050010f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500110u, 5u, 0x55fccfe8ull, 0x0ull);
    {   /* 00500110 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500115u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500115u);
L_00500115: ;
    s3_instruction(c, 0x00500115u, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 00500115 LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x0050011bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050011b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050011cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0050011c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500120u, 5u, 0xfff027f8e8ull, 0x0ull);
    {   /* 00500120 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500125u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500125u);
    s3_instruction(c, 0x00500125u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500125 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500127u, 1u, 0x59ull, 0x0ull);
    {   /* 00500127 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500128u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500130; }  /* 00500128 JGE 0x500130 */
    s3_instruction(c, 0x0050012au, 1u, 0x50ull, 0x0ull);
    {   /* 0050012a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050012bu, 5u, 0x55fcb4e8ull, 0x0ull);
    {   /* 0050012b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500130u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500130u);
L_00500130: ;
    s3_instruction(c, 0x00500130u, 1u, 0x53ull, 0x0ull);
    {   /* 00500130 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500131u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00500131 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00500137u, 5u, 0xfff02e49e8ull, 0x0ull);
    {   /* 00500137 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50013cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050013cu);
    s3_instruction(c, 0x0050013cu, 1u, 0x53ull, 0x0ull);
    {   /* 0050013c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050013du, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 0050013d LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00500143u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00500143 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00500147u, 5u, 0xfff02e39e8ull, 0x0ull);
    {   /* 00500147 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50014cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050014cu);
    s3_instruction(c, 0x0050014cu, 1u, 0x56ull, 0x0ull);
    {   /* 0050014c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050014du, 1u, 0x56ull, 0x0ull);
    {   /* 0050014d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050014eu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 0050014e LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00500154u, 1u, 0x50ull, 0x0ull);
    {   /* 00500154 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500155u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00500155 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x0050015bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050015b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050015cu, 1u, 0x51ull, 0x0ull);
    {   /* 0050015c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050015du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0050015d MOV ECX,ESP */
    s3_instruction(c, 0x0050015fu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0050015f MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500162u, 5u, 0xaf367c68ull, 0x0ull);
    {   /* 00500162 PUSH 0xaf367c */
        uint32_t v_ = 0xaf367cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500167u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00500167 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0050016bu, 5u, 0xfff03212e8ull, 0x0ull);
    {   /* 0050016b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x500170u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00500170u);
    s3_instruction(c, 0x00500170u, 6u, 0xfffffea4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea4u);  /* 00500170 LEA EAX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00500176u, 1u, 0x50ull, 0x0ull);
    {   /* 00500176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500177u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00500177 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0050017bu, 5u, 0xfff062f2e8ull, 0x0ull);
    {   /* 0050017b CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x500180u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00500180u);
    s3_instruction(c, 0x00500180u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500180 MOV ECX,EAX */
    s3_instruction(c, 0x00500182u, 5u, 0xfff024f9e8ull, 0x0ull);
    {   /* 00500182 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x500187u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00500187u);
    s3_instruction(c, 0x00500187u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500187 MOV ECX,EAX */
    s3_instruction(c, 0x00500189u, 5u, 0xfff03905e8ull, 0x0ull);
    {   /* 00500189 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x50018eu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0050018eu);
    s3_instruction(c, 0x0050018eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050018e MOV ECX,EAX */
    s3_instruction(c, 0x00500190u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00500190 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00500194u, 5u, 0xfff03119e8ull, 0x0ull);
    {   /* 00500194 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500199u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500199u);
    s3_instruction(c, 0x00500199u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 00500199 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x0050019cu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0050019c LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0050019fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050019f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001a0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005001a0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005001a3u, 5u, 0xfff1e37fe8ull, 0x0ull);
    {   /* 005001a3 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001a8u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005001a8u);
    s3_instruction(c, 0x005001a8u, 2u, 0xc63bull, 0x0ull);
    {   /* 005001a8 CMP EAX,ESI */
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
    s3_instruction(c, 0x005001aau, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005001b6; }  /* 005001aa JGE 0x5001b6 */
    s3_instruction(c, 0x005001acu, 2u, 0xc73bull, 0x0ull);
    {   /* 005001ac CMP EAX,EDI */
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
    s3_instruction(c, 0x005001aeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005001b6; }  /* 005001ae JE 0x5001b6 */
    s3_instruction(c, 0x005001b0u, 1u, 0x50ull, 0x0ull);
    {   /* 005001b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001b1u, 5u, 0x55fc2ee8ull, 0x0ull);
    {   /* 005001b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005001b6u);
L_005001b6: ;
    s3_instruction(c, 0x005001b6u, 6u, 0xfffffea4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea4u);  /* 005001b6 LEA EAX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x005001bcu, 1u, 0x50ull, 0x0ull);
    {   /* 005001bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001bdu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 005001bd MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x005001c1u, 5u, 0xfff02757e8ull, 0x0ull);
    {   /* 005001c1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5001c6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005001c6u);
    s3_instruction(c, 0x005001c6u, 2u, 0xc63bull, 0x0ull);
    {   /* 005001c6 CMP EAX,ESI */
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
    s3_instruction(c, 0x005001c8u, 1u, 0x59ull, 0x0ull);
    {   /* 005001c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005001c9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005001d1; }  /* 005001c9 JGE 0x5001d1 */
    s3_instruction(c, 0x005001cbu, 1u, 0x50ull, 0x0ull);
    {   /* 005001cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001ccu, 5u, 0x55fc13e8ull, 0x0ull);
    {   /* 005001cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005001d1u);
L_005001d1: ;
    s3_instruction(c, 0x005001d1u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 005001d1 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x005001d7u, 1u, 0x50ull, 0x0ull);
    {   /* 005001d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001d8u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 005001d8 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x005001dcu, 5u, 0xfff0273ce8ull, 0x0ull);
    {   /* 005001dc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5001e1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005001e1u);
    s3_instruction(c, 0x005001e1u, 2u, 0xc63bull, 0x0ull);
    {   /* 005001e1 CMP EAX,ESI */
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
    s3_instruction(c, 0x005001e3u, 1u, 0x59ull, 0x0ull);
    {   /* 005001e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005001e4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005001ec; }  /* 005001e4 JGE 0x5001ec */
    s3_instruction(c, 0x005001e6u, 1u, 0x50ull, 0x0ull);
    {   /* 005001e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001e7u, 5u, 0x55fbf8e8ull, 0x0ull);
    {   /* 005001e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005001ecu);
L_005001ec: ;
    s3_instruction(c, 0x005001ecu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 005001ec LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x005001f2u, 1u, 0x50ull, 0x0ull);
    {   /* 005001f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001f3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005001f3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005001f7u, 5u, 0xfff02721e8ull, 0x0ull);
    {   /* 005001f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5001fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005001fcu);
    s3_instruction(c, 0x005001fcu, 2u, 0xc63bull, 0x0ull);
    {   /* 005001fc CMP EAX,ESI */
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
    s3_instruction(c, 0x005001feu, 1u, 0x59ull, 0x0ull);
    {   /* 005001fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005001ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500207; }  /* 005001ff JGE 0x500207 */
    s3_instruction(c, 0x00500201u, 1u, 0x50ull, 0x0ull);
    {   /* 00500201 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500202u, 5u, 0x55fbdde8ull, 0x0ull);
    {   /* 00500202 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500207u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500207u);
L_00500207: ;
    s3_instruction(c, 0x00500207u, 1u, 0x53ull, 0x0ull);
    {   /* 00500207 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500208u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00500208 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x0050020eu, 5u, 0xfff02d72e8ull, 0x0ull);
    {   /* 0050020e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500213u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500213u);
    s3_instruction(c, 0x00500213u, 1u, 0x53ull, 0x0ull);
    {   /* 00500213 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500214u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00500214 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x0050021au, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0050021a MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0050021eu, 5u, 0xfff02d62e8ull, 0x0ull);
    {   /* 0050021e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500223u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500223u);
    s3_instruction(c, 0x00500223u, 1u, 0x56ull, 0x0ull);
    {   /* 00500223 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500224u, 1u, 0x56ull, 0x0ull);
    {   /* 00500224 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500225u, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 00500225 LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x0050022bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050022b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050022cu, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 0050022c LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00500232u, 1u, 0x50ull, 0x0ull);
    {   /* 00500232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500233u, 1u, 0x51ull, 0x0ull);
    {   /* 00500233 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500234u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00500234 MOV ECX,ESP */
    s3_instruction(c, 0x00500236u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00500236 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500239u, 5u, 0xaf363468ull, 0x0ull);
    {   /* 00500239 PUSH 0xaf3634 */
        uint32_t v_ = 0xaf3634u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050023eu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0050023e MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00500242u, 5u, 0xfff0313be8ull, 0x0ull);
    {   /* 00500242 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x500247u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00500247u);
    s3_instruction(c, 0x00500247u, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 00500247 LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x0050024du, 1u, 0x50ull, 0x0ull);
    {   /* 0050024d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050024eu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0050024e MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00500252u, 5u, 0xfff0621be8ull, 0x0ull);
    {   /* 00500252 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x500257u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00500257u);
    s3_instruction(c, 0x00500257u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500257 MOV ECX,EAX */
    s3_instruction(c, 0x00500259u, 5u, 0xfff02422e8ull, 0x0ull);
    {   /* 00500259 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x50025eu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0050025eu);
    s3_instruction(c, 0x0050025eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050025e MOV ECX,EAX */
    s3_instruction(c, 0x00500260u, 5u, 0xfff0382ee8ull, 0x0ull);
    {   /* 00500260 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x500265u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00500265u);
    s3_instruction(c, 0x00500265u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500265 MOV ECX,EAX */
    s3_instruction(c, 0x00500267u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00500267 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0050026bu, 5u, 0xfff03042e8ull, 0x0ull);
    {   /* 0050026b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500270u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500270u);
    s3_instruction(c, 0x00500270u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00500270 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00500273u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00500273 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00500276u, 1u, 0x50ull, 0x0ull);
    {   /* 00500276 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500277u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00500277 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0050027au, 5u, 0xfff1e2a8e8ull, 0x0ull);
    {   /* 0050027a CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x50027fu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0050027fu);
    s3_instruction(c, 0x0050027fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0050027f CMP EAX,ESI */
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
    s3_instruction(c, 0x00500281u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050028d; }  /* 00500281 JGE 0x50028d */
    s3_instruction(c, 0x00500283u, 2u, 0xc73bull, 0x0ull);
    {   /* 00500283 CMP EAX,EDI */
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
    s3_instruction(c, 0x00500285u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050028d; }  /* 00500285 JE 0x50028d */
    s3_instruction(c, 0x00500287u, 1u, 0x50ull, 0x0ull);
    {   /* 00500287 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500288u, 5u, 0x55fb57e8ull, 0x0ull);
    {   /* 00500288 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50028du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050028du);
L_0050028d: ;
    s3_instruction(c, 0x0050028du, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 0050028d LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00500293u, 1u, 0x50ull, 0x0ull);
    {   /* 00500293 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500294u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00500294 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00500298u, 5u, 0xfff02680e8ull, 0x0ull);
    {   /* 00500298 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50029du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050029du);
    s3_instruction(c, 0x0050029du, 2u, 0xc63bull, 0x0ull);
    {   /* 0050029d CMP EAX,ESI */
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
    s3_instruction(c, 0x0050029fu, 1u, 0x59ull, 0x0ull);
    {   /* 0050029f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005002a0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005002a8; }  /* 005002a0 JGE 0x5002a8 */
    s3_instruction(c, 0x005002a2u, 1u, 0x50ull, 0x0ull);
    {   /* 005002a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002a3u, 5u, 0x55fb3ce8ull, 0x0ull);
    {   /* 005002a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005002a8u);
L_005002a8: ;
    s3_instruction(c, 0x005002a8u, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 005002a8 LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x005002aeu, 1u, 0x50ull, 0x0ull);
    {   /* 005002ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002afu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 005002af MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x005002b3u, 5u, 0xfff02665e8ull, 0x0ull);
    {   /* 005002b3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5002b8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005002b8u);
    s3_instruction(c, 0x005002b8u, 2u, 0xc63bull, 0x0ull);
    {   /* 005002b8 CMP EAX,ESI */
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
    s3_instruction(c, 0x005002bau, 1u, 0x59ull, 0x0ull);
    {   /* 005002ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005002bbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005002c3; }  /* 005002bb JGE 0x5002c3 */
    s3_instruction(c, 0x005002bdu, 1u, 0x50ull, 0x0ull);
    {   /* 005002bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002beu, 5u, 0x55fb21e8ull, 0x0ull);
    {   /* 005002be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005002c3u);
L_005002c3: ;
    s3_instruction(c, 0x005002c3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005002c3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005002c7u, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 005002c7 LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x005002cdu, 5u, 0x254e9ull, 0x0ull);
    goto L_00500526;  /* 005002cd JMP 0x500526 */
L_005002d2: ;
    s3_instruction(c, 0x005002d2u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005002d2 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005002d5u, 5u, 0xfff02cabe8ull, 0x0ull);
    {   /* 005002d5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002dau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005002dau);
    s3_instruction(c, 0x005002dau, 1u, 0x53ull, 0x0ull);
    {   /* 005002da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002dbu, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 005002db LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x005002e1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005002e1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005002e5u, 5u, 0xfff02c9be8ull, 0x0ull);
    {   /* 005002e5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002eau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005002eau);
    s3_instruction(c, 0x005002eau, 1u, 0x56ull, 0x0ull);
    {   /* 005002ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002ebu, 1u, 0x56ull, 0x0ull);
    {   /* 005002eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002ecu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 005002ec LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005002efu, 1u, 0x50ull, 0x0ull);
    {   /* 005002ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002f0u, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 005002f0 LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x005002f6u, 1u, 0x50ull, 0x0ull);
    {   /* 005002f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002f7u, 1u, 0x51ull, 0x0ull);
    {   /* 005002f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002f8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005002f8 MOV ECX,ESP */
    s3_instruction(c, 0x005002fau, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005002fa MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005002fdu, 5u, 0xaf35f868ull, 0x0ull);
    {   /* 005002fd PUSH 0xaf35f8 */
        uint32_t v_ = 0xaf35f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500302u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00500302 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00500306u, 5u, 0xfff03077e8ull, 0x0ull);
    {   /* 00500306 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x50030bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0050030bu);
    s3_instruction(c, 0x0050030bu, 6u, 0xfffffed4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed4u);  /* 0050030b LEA EAX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00500311u, 1u, 0x50ull, 0x0ull);
    {   /* 00500311 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500312u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00500312 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00500316u, 5u, 0xfff06157e8ull, 0x0ull);
    {   /* 00500316 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x50031bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0050031bu);
    s3_instruction(c, 0x0050031bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050031b MOV ECX,EAX */
    s3_instruction(c, 0x0050031du, 5u, 0xfff0235ee8ull, 0x0ull);
    {   /* 0050031d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x500322u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00500322u);
    s3_instruction(c, 0x00500322u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500322 MOV ECX,EAX */
    s3_instruction(c, 0x00500324u, 5u, 0xfff0376ae8ull, 0x0ull);
    {   /* 00500324 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x500329u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00500329u);
    s3_instruction(c, 0x00500329u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500329 MOV ECX,EAX */
    s3_instruction(c, 0x0050032bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0050032b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0050032fu, 5u, 0xfff02f7ee8ull, 0x0ull);
    {   /* 0050032f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500334u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500334u);
    s3_instruction(c, 0x00500334u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 00500334 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x00500337u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00500337 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0050033au, 1u, 0x50ull, 0x0ull);
    {   /* 0050033a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050033bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0050033b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0050033eu, 5u, 0xfff1e1e4e8ull, 0x0ull);
    {   /* 0050033e CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x500343u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00500343u);
    s3_instruction(c, 0x00500343u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500343 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500345u, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 00500345 MOV EDI,0x80004002 */
    s3_instruction(c, 0x0050034au, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500356; }  /* 0050034a JGE 0x500356 */
    s3_instruction(c, 0x0050034cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0050034c CMP EAX,EDI */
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
    s3_instruction(c, 0x0050034eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00500356; }  /* 0050034e JE 0x500356 */
    s3_instruction(c, 0x00500350u, 1u, 0x50ull, 0x0ull);
    {   /* 00500350 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500351u, 5u, 0x55fa8ee8ull, 0x0ull);
    {   /* 00500351 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500356u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500356u);
L_00500356: ;
    s3_instruction(c, 0x00500356u, 6u, 0xfffffed4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed4u);  /* 00500356 LEA EAX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x0050035cu, 1u, 0x50ull, 0x0ull);
    {   /* 0050035c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050035du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0050035d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00500361u, 5u, 0xfff025b7e8ull, 0x0ull);
    {   /* 00500361 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500366u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500366u);
    s3_instruction(c, 0x00500366u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500366 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500368u, 1u, 0x59ull, 0x0ull);
    {   /* 00500368 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500369u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500371; }  /* 00500369 JGE 0x500371 */
    s3_instruction(c, 0x0050036bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050036b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050036cu, 5u, 0x55fa73e8ull, 0x0ull);
    {   /* 0050036c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500371u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500371u);
L_00500371: ;
    s3_instruction(c, 0x00500371u, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 00500371 LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00500377u, 1u, 0x50ull, 0x0ull);
    {   /* 00500377 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500378u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00500378 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0050037cu, 5u, 0xfff0259ce8ull, 0x0ull);
    {   /* 0050037c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500381u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500381u);
    s3_instruction(c, 0x00500381u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500381 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500383u, 1u, 0x59ull, 0x0ull);
    {   /* 00500383 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500384u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050038c; }  /* 00500384 JGE 0x50038c */
    s3_instruction(c, 0x00500386u, 1u, 0x50ull, 0x0ull);
    {   /* 00500386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500387u, 5u, 0x55fa58e8ull, 0x0ull);
    {   /* 00500387 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50038cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050038cu);
L_0050038c: ;
    s3_instruction(c, 0x0050038cu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0050038c LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0050038fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050038f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500390u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500390 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500394u, 5u, 0xfff02584e8ull, 0x0ull);
    {   /* 00500394 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500399u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500399u);
    s3_instruction(c, 0x00500399u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500399 CMP EAX,ESI */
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
    s3_instruction(c, 0x0050039bu, 1u, 0x59ull, 0x0ull);
    {   /* 0050039b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050039cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005003a4; }  /* 0050039c JGE 0x5003a4 */
    s3_instruction(c, 0x0050039eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050039e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050039fu, 5u, 0x55fa40e8ull, 0x0ull);
    {   /* 0050039f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005003a4u);
L_005003a4: ;
    s3_instruction(c, 0x005003a4u, 1u, 0x53ull, 0x0ull);
    {   /* 005003a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003a5u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 005003a5 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005003abu, 5u, 0xfff02bd5e8ull, 0x0ull);
    {   /* 005003ab CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003b0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005003b0u);
    s3_instruction(c, 0x005003b0u, 1u, 0x53ull, 0x0ull);
    {   /* 005003b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003b1u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 005003b1 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005003b4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005003b4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005003b8u, 5u, 0xfff02bc8e8ull, 0x0ull);
    {   /* 005003b8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003bdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005003bdu);
    s3_instruction(c, 0x005003bdu, 1u, 0x56ull, 0x0ull);
    {   /* 005003bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003beu, 1u, 0x56ull, 0x0ull);
    {   /* 005003be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003bfu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 005003bf LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005003c5u, 1u, 0x50ull, 0x0ull);
    {   /* 005003c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003c6u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 005003c6 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005003c9u, 1u, 0x50ull, 0x0ull);
    {   /* 005003c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003cau, 1u, 0x51ull, 0x0ull);
    {   /* 005003ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003cbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005003cb MOV ECX,ESP */
    s3_instruction(c, 0x005003cdu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005003cd MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005003d0u, 5u, 0xaf35b868ull, 0x0ull);
    {   /* 005003d0 PUSH 0xaf35b8 */
        uint32_t v_ = 0xaf35b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003d5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005003d5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005003d9u, 5u, 0xfff02fa4e8ull, 0x0ull);
    {   /* 005003d9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003deu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x005003deu);
    s3_instruction(c, 0x005003deu, 6u, 0xfffffec4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec4u);  /* 005003de LEA EAX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x005003e4u, 1u, 0x50ull, 0x0ull);
    {   /* 005003e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003e5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005003e5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005003e9u, 5u, 0xfff06084e8ull, 0x0ull);
    {   /* 005003e9 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003eeu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005003eeu);
    s3_instruction(c, 0x005003eeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005003ee MOV ECX,EAX */
    s3_instruction(c, 0x005003f0u, 5u, 0xfff0228be8ull, 0x0ull);
    {   /* 005003f0 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003f5u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005003f5u);
    s3_instruction(c, 0x005003f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005003f5 MOV ECX,EAX */
    s3_instruction(c, 0x005003f7u, 5u, 0xfff03697e8ull, 0x0ull);
    {   /* 005003f7 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003fcu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005003fcu);
    s3_instruction(c, 0x005003fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005003fc MOV ECX,EAX */
    s3_instruction(c, 0x005003feu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 005003fe MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00500402u, 5u, 0xfff02eabe8ull, 0x0ull);
    {   /* 00500402 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500407u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500407u);
    s3_instruction(c, 0x00500407u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 00500407 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x0050040au, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0050040a LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0050040du, 1u, 0x50ull, 0x0ull);
    {   /* 0050040d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050040eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0050040e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00500411u, 5u, 0xfff1e111e8ull, 0x0ull);
    {   /* 00500411 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x500416u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00500416u);
    s3_instruction(c, 0x00500416u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500416 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500418u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500424; }  /* 00500418 JGE 0x500424 */
    s3_instruction(c, 0x0050041au, 2u, 0xc73bull, 0x0ull);
    {   /* 0050041a CMP EAX,EDI */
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
    s3_instruction(c, 0x0050041cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00500424; }  /* 0050041c JE 0x500424 */
    s3_instruction(c, 0x0050041eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050041e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050041fu, 5u, 0x55f9c0e8ull, 0x0ull);
    {   /* 0050041f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500424u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500424u);
L_00500424: ;
    s3_instruction(c, 0x00500424u, 6u, 0xfffffec4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec4u);  /* 00500424 LEA EAX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x0050042au, 1u, 0x50ull, 0x0ull);
    {   /* 0050042a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050042bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0050042b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0050042fu, 5u, 0xfff024e9e8ull, 0x0ull);
    {   /* 0050042f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500434u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500434u);
    s3_instruction(c, 0x00500434u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500434 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500436u, 1u, 0x59ull, 0x0ull);
    {   /* 00500436 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500437u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050043f; }  /* 00500437 JGE 0x50043f */
    s3_instruction(c, 0x00500439u, 1u, 0x50ull, 0x0ull);
    {   /* 00500439 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050043au, 5u, 0x55f9a5e8ull, 0x0ull);
    {   /* 0050043a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50043fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050043fu);
L_0050043f: ;
    s3_instruction(c, 0x0050043fu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0050043f LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00500442u, 1u, 0x50ull, 0x0ull);
    {   /* 00500442 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500443u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00500443 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00500447u, 5u, 0xfff024d1e8ull, 0x0ull);
    {   /* 00500447 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50044cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050044cu);
    s3_instruction(c, 0x0050044cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0050044c CMP EAX,ESI */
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
    s3_instruction(c, 0x0050044eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050044e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050044fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500457; }  /* 0050044f JGE 0x500457 */
    s3_instruction(c, 0x00500451u, 1u, 0x50ull, 0x0ull);
    {   /* 00500451 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500452u, 5u, 0x55f98de8ull, 0x0ull);
    {   /* 00500452 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500457u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500457u);
L_00500457: ;
    s3_instruction(c, 0x00500457u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00500457 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0050045du, 1u, 0x50ull, 0x0ull);
    {   /* 0050045d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050045eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0050045e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500462u, 5u, 0xfff024b6e8ull, 0x0ull);
    {   /* 00500462 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500467u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500467u);
    s3_instruction(c, 0x00500467u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500467 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500469u, 1u, 0x59ull, 0x0ull);
    {   /* 00500469 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050046au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500472; }  /* 0050046a JGE 0x500472 */
    s3_instruction(c, 0x0050046cu, 1u, 0x50ull, 0x0ull);
    {   /* 0050046c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050046du, 5u, 0x55f972e8ull, 0x0ull);
    {   /* 0050046d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500472u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500472u);
L_00500472: ;
    s3_instruction(c, 0x00500472u, 1u, 0x53ull, 0x0ull);
    {   /* 00500472 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500473u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00500473 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500476u, 5u, 0xfff02b0ae8ull, 0x0ull);
    {   /* 00500476 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50047bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050047bu);
    s3_instruction(c, 0x0050047bu, 1u, 0x53ull, 0x0ull);
    {   /* 0050047b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050047cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0050047c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050047fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0050047f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00500483u, 5u, 0xfff02afde8ull, 0x0ull);
    {   /* 00500483 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500488u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500488u);
    s3_instruction(c, 0x00500488u, 1u, 0x56ull, 0x0ull);
    {   /* 00500488 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500489u, 1u, 0x56ull, 0x0ull);
    {   /* 00500489 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050048au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050048a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050048du, 1u, 0x50ull, 0x0ull);
    {   /* 0050048d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050048eu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0050048e LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00500491u, 1u, 0x50ull, 0x0ull);
    {   /* 00500491 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500492u, 1u, 0x51ull, 0x0ull);
    {   /* 00500492 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500493u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00500493 MOV ECX,ESP */
    s3_instruction(c, 0x00500495u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00500495 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500498u, 5u, 0xaf357068ull, 0x0ull);
    {   /* 00500498 PUSH 0xaf3570 */
        uint32_t v_ = 0xaf3570u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050049du, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0050049d MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005004a1u, 5u, 0xfff02edce8ull, 0x0ull);
    {   /* 005004a1 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004a6u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x005004a6u);
    s3_instruction(c, 0x005004a6u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 005004a6 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x005004acu, 1u, 0x50ull, 0x0ull);
    {   /* 005004ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004adu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 005004ad MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005004b1u, 5u, 0xfff05fbce8ull, 0x0ull);
    {   /* 005004b1 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004b6u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005004b6u);
    s3_instruction(c, 0x005004b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005004b6 MOV ECX,EAX */
    s3_instruction(c, 0x005004b8u, 5u, 0xfff021c3e8ull, 0x0ull);
    {   /* 005004b8 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004bdu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005004bdu);
    s3_instruction(c, 0x005004bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005004bd MOV ECX,EAX */
    s3_instruction(c, 0x005004bfu, 5u, 0xfff035cfe8ull, 0x0ull);
    {   /* 005004bf CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004c4u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005004c4u);
    s3_instruction(c, 0x005004c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005004c4 MOV ECX,EAX */
    s3_instruction(c, 0x005004c6u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 005004c6 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x005004cau, 5u, 0xfff02de3e8ull, 0x0ull);
    {   /* 005004ca CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004cfu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005004cfu);
    s3_instruction(c, 0x005004cfu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005004cf MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005004d2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005004d2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005004d5u, 1u, 0x50ull, 0x0ull);
    {   /* 005004d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004d6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 005004d6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005004d9u, 5u, 0xfff1e049e8ull, 0x0ull);
    {   /* 005004d9 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004deu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005004deu);
    s3_instruction(c, 0x005004deu, 2u, 0xc63bull, 0x0ull);
    {   /* 005004de CMP EAX,ESI */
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
    s3_instruction(c, 0x005004e0u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005004ec; }  /* 005004e0 JGE 0x5004ec */
    s3_instruction(c, 0x005004e2u, 2u, 0xc73bull, 0x0ull);
    {   /* 005004e2 CMP EAX,EDI */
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
    s3_instruction(c, 0x005004e4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005004ec; }  /* 005004e4 JE 0x5004ec */
    s3_instruction(c, 0x005004e6u, 1u, 0x50ull, 0x0ull);
    {   /* 005004e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004e7u, 5u, 0x55f8f8e8ull, 0x0ull);
    {   /* 005004e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005004ecu);
L_005004ec: ;
    s3_instruction(c, 0x005004ecu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 005004ec LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x005004f2u, 1u, 0x50ull, 0x0ull);
    {   /* 005004f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004f3u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 005004f3 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005004f7u, 5u, 0xfff02421e8ull, 0x0ull);
    {   /* 005004f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5004fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005004fcu);
    s3_instruction(c, 0x005004fcu, 2u, 0xc63bull, 0x0ull);
    {   /* 005004fc CMP EAX,ESI */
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
    s3_instruction(c, 0x005004feu, 1u, 0x59ull, 0x0ull);
    {   /* 005004fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005004ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500507; }  /* 005004ff JGE 0x500507 */
    s3_instruction(c, 0x00500501u, 1u, 0x50ull, 0x0ull);
    {   /* 00500501 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500502u, 5u, 0x55f8dde8ull, 0x0ull);
    {   /* 00500502 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500507u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500507u);
L_00500507: ;
    s3_instruction(c, 0x00500507u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00500507 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050050au, 1u, 0x50ull, 0x0ull);
    {   /* 0050050a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050050bu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0050050b MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0050050fu, 5u, 0xfff02409e8ull, 0x0ull);
    {   /* 0050050f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500514u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500514u);
    s3_instruction(c, 0x00500514u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500514 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500516u, 1u, 0x59ull, 0x0ull);
    {   /* 00500516 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500517u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050051f; }  /* 00500517 JGE 0x50051f */
    s3_instruction(c, 0x00500519u, 1u, 0x50ull, 0x0ull);
    {   /* 00500519 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050051au, 5u, 0x55f8c5e8ull, 0x0ull);
    {   /* 0050051a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50051fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050051fu);
L_0050051f: ;
    s3_instruction(c, 0x0050051fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0050051f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500523u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500523 LEA EAX,dword ptr [EBP + -0x2c] */
L_00500526: ;
    s3_instruction(c, 0x00500526u, 1u, 0x50ull, 0x0ull);
    {   /* 00500526 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500527u, 5u, 0xfff023f1e8ull, 0x0ull);
    {   /* 00500527 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50052cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050052cu);
    s3_instruction(c, 0x0050052cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0050052c CMP EAX,ESI */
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
    s3_instruction(c, 0x0050052eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050052e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050052fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500537; }  /* 0050052f JGE 0x500537 */
    s3_instruction(c, 0x00500531u, 1u, 0x50ull, 0x0ull);
    {   /* 00500531 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500532u, 5u, 0x55f8ade8ull, 0x0ull);
    {   /* 00500532 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500537u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500537u);
L_00500537: ;
    s3_instruction(c, 0x00500537u, 1u, 0x53ull, 0x0ull);
    {   /* 00500537 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500538u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00500538 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050053bu, 5u, 0xfff02a45e8ull, 0x0ull);
    {   /* 0050053b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500540u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500540u);
    s3_instruction(c, 0x00500540u, 1u, 0x53ull, 0x0ull);
    {   /* 00500540 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500541u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00500541 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500544u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00500544 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00500548u, 5u, 0xfff02a38e8ull, 0x0ull);
    {   /* 00500548 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50054du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050054du);
    s3_instruction(c, 0x0050054du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0050054d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00500550u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500550 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500552u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00500552 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00500556u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00500565; }  /* 00500556 JNE 0x500565 */
    s3_instruction(c, 0x00500558u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00500558 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050055du, 5u, 0x55f882e8ull, 0x0ull);
    {   /* 0050055d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500562u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500562u);
    s3_instruction(c, 0x00500562u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00500562 MOV EAX,dword ptr [EBP + -0x14] */
L_00500565: ;
    s3_instruction(c, 0x00500565u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00500565 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00500568u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00500568 MOV EDI,ESP */
    s3_instruction(c, 0x0050056au, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 0050056a LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050056du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050056d MOVSD */
    s3_instruction(c, 0x0050056eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050056e MOVSD */
    s3_instruction(c, 0x0050056fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0050056f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00500571u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500571 MOVSD */
    s3_instruction(c, 0x00500572u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500572 MOVSD */
    s3_instruction(c, 0x00500573u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00500573 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00500576u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00500576 MOV EDI,ESP */
    s3_instruction(c, 0x00500578u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00500578 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050057bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050057b MOVSD */
    s3_instruction(c, 0x0050057cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050057c MOVSD */
    s3_instruction(c, 0x0050057du, 2u, 0xc6aull, 0x0ull);
    {   /* 0050057d PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050057fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050057f MOVSD */
    s3_instruction(c, 0x00500580u, 2u, 0x486aull, 0x0ull);
    {   /* 00500580 PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500582u, 1u, 0x50ull, 0x0ull);
    {   /* 00500582 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500583u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00500583 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00500586u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500586 MOVSD */
    s3_instruction(c, 0x00500587u, 3u, 0x2c51ffull, 0x0ull);
    {   /* 00500587 CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x50058au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050058au);
    s3_instruction(c, 0x0050058au, 2u, 0xc085ull, 0x0ull);
    {   /* 0050058a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050058cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050059c; }  /* 0050058c JGE 0x50059c */
    s3_instruction(c, 0x0050058eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0050058e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500593u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00500593 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500596u, 1u, 0x50ull, 0x0ull);
    {   /* 00500596 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500597u, 5u, 0x55f856e8ull, 0x0ull);
    {   /* 00500597 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x50059cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0050059cu);
L_0050059c: ;
    s3_instruction(c, 0x0050059cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050059c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050059fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050059f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005a0u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 005005a0 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x005005a4u, 5u, 0xfff02374e8ull, 0x0ull);
    {   /* 005005a4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5005a9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005005a9u);
    s3_instruction(c, 0x005005a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005005a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005005abu, 1u, 0x59ull, 0x0ull);
    {   /* 005005ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005005acu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005005b4; }  /* 005005ac JGE 0x5005b4 */
    s3_instruction(c, 0x005005aeu, 1u, 0x50ull, 0x0ull);
    {   /* 005005ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005afu, 5u, 0x55f830e8ull, 0x0ull);
    {   /* 005005af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5005b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005005b4u);
L_005005b4: ;
    s3_instruction(c, 0x005005b4u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 005005b4 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005005b7u, 1u, 0x50ull, 0x0ull);
    {   /* 005005b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005b8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005005b8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005005bcu, 5u, 0xfff0235ce8ull, 0x0ull);
    {   /* 005005bc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5005c1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005005c1u);
    s3_instruction(c, 0x005005c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 005005c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005005c3u, 1u, 0x59ull, 0x0ull);
    {   /* 005005c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005005c4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005005cc; }  /* 005005c4 JGE 0x5005cc */
    s3_instruction(c, 0x005005c6u, 1u, 0x50ull, 0x0ull);
    {   /* 005005c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005c7u, 5u, 0x55f818e8ull, 0x0ull);
    {   /* 005005c7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5005ccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005005ccu);
L_005005cc: ;
    s3_instruction(c, 0x005005ccu, 2u, 0x36aull, 0x0ull);
    {   /* 005005cc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005ceu, 5u, 0xff68ull, 0x0ull);
    {   /* 005005ce PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005d3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005005d3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005005d6u, 5u, 0xfff029d0e8ull, 0x0ull);
    {   /* 005005d6 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5005dbu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005005dbu);
    s3_instruction(c, 0x005005dbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005005db MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005005deu, 2u, 0xc085ull, 0x0ull);
    {   /* 005005de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005005e0u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 005005e0 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x005005e4u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005005f3; }  /* 005005e4 JNE 0x5005f3 */
    s3_instruction(c, 0x005005e6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005005e6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005ebu, 5u, 0x55f7f4e8ull, 0x0ull);
    {   /* 005005eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5005f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005005f0u);
    s3_instruction(c, 0x005005f0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005005f0 MOV EAX,dword ptr [EBP + -0x14] */
L_005005f3: ;
    s3_instruction(c, 0x005005f3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005005f3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005005f5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005005f5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005005f8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005005f8 MOV EDI,ESP */
    s3_instruction(c, 0x005005fau, 3u, 0xd075ffull, 0x0ull);
    {   /* 005005fa PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005fdu, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 005005fd LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500600u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500600 MOVSD */
    s3_instruction(c, 0x00500601u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500601 MOVSD */
    s3_instruction(c, 0x00500602u, 2u, 0x6aull, 0x0ull);
    {   /* 00500602 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500604u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500604 MOVSD */
    s3_instruction(c, 0x00500605u, 2u, 0x6aull, 0x0ull);
    {   /* 00500605 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500607u, 1u, 0x50ull, 0x0ull);
    {   /* 00500607 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500608u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00500608 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0050060bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050060b MOVSD */
    s3_instruction(c, 0x0050060cu, 6u, 0x8091ffull, 0x0ull);
    {   /* 0050060c CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x500612u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00500612u);
    s3_instruction(c, 0x00500612u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500612 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500614u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500624; }  /* 00500614 JGE 0x500624 */
    s3_instruction(c, 0x00500616u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00500616 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050061bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0050061b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050061eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050061e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050061fu, 5u, 0x55f7cee8ull, 0x0ull);
    {   /* 0050061f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500624u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00500624u);
L_00500624: ;
    s3_instruction(c, 0x00500624u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500624 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500627u, 1u, 0x50ull, 0x0ull);
    {   /* 00500627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500628u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500628 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0050062cu, 5u, 0xfff022ece8ull, 0x0ull);
    {   /* 0050062c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500631u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500631u);
    s3_instruction(c, 0x00500631u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500631 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500633u, 1u, 0x59ull, 0x0ull);
    {   /* 00500633 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500634u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050063c; }  /* 00500634 JGE 0x50063c */
    s3_instruction(c, 0x00500636u, 1u, 0x50ull, 0x0ull);
    {   /* 00500636 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500637u, 5u, 0x55f7a8e8ull, 0x0ull);
    {   /* 00500637 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50063cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050063cu);
L_0050063c: ;
    s3_instruction(c, 0x0050063cu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 0050063c MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0050063fu, 2u, 0x26aull, 0x0ull);
    {   /* 0050063f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500641u, 1u, 0x58ull, 0x0ull);
    {   /* 00500641 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00500642u, 6u, 0xd48139ull, 0x0ull);
    {   /* 00500642 CMP dword ptr [ECX + 0xd4],EAX */
        uint32_t ad_ = (c->r[1] + 0xd4u);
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
    s3_instruction(c, 0x00500648u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00500648 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0050064bu, 6u, 0x868c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005006d7; }  /* 0050064b JL 0x5006d7 */
L_00500651: ;
    s3_instruction(c, 0x00500651u, 2u, 0x36aull, 0x0ull);
    {   /* 00500651 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500653u, 5u, 0xff68ull, 0x0ull);
    {   /* 00500653 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500658u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00500658 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050065bu, 5u, 0xfff0294be8ull, 0x0ull);
    {   /* 0050065b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x500660u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00500660u);
    s3_instruction(c, 0x00500660u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00500660 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00500663u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500663 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500665u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00500665 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00500669u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00500678; }  /* 00500669 JNE 0x500678 */
    s3_instruction(c, 0x0050066bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0050066b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500670u, 5u, 0x55f76fe8ull, 0x0ull);
    {   /* 00500670 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500675u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500675u);
    s3_instruction(c, 0x00500675u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00500675 MOV EAX,dword ptr [EBP + -0x14] */
L_00500678: ;
    s3_instruction(c, 0x00500678u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00500678 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0050067au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0050067a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0050067du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0050067d MOV EDI,ESP */
    s3_instruction(c, 0x0050067fu, 3u, 0xc875ffull, 0x0ull);
    {   /* 0050067f PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500682u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00500682 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500685u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500685 MOVSD */
    s3_instruction(c, 0x00500686u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500686 MOVSD */
    s3_instruction(c, 0x00500687u, 2u, 0x26aull, 0x0ull);
    {   /* 00500687 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500689u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00500689 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050068cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050068c MOVSD */
    s3_instruction(c, 0x0050068du, 1u, 0x50ull, 0x0ull);
    {   /* 0050068d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050068eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0050068e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00500691u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500691 MOVSD */
    s3_instruction(c, 0x00500692u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00500692 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x500698u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00500698u);
    s3_instruction(c, 0x00500698u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500698 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050069au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005006aa; }  /* 0050069a JGE 0x5006aa */
    s3_instruction(c, 0x0050069cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0050069c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006a1u, 3u, 0xf075ffull, 0x0ull);
    {   /* 005006a1 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006a4u, 1u, 0x50ull, 0x0ull);
    {   /* 005006a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006a5u, 5u, 0x55f748e8ull, 0x0ull);
    {   /* 005006a5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5006aau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005006aau);
L_005006aa: ;
    s3_instruction(c, 0x005006aau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005006aa LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005006adu, 1u, 0x50ull, 0x0ull);
    {   /* 005006ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006aeu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005006ae MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005006b2u, 5u, 0xfff02266e8ull, 0x0ull);
    {   /* 005006b2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5006b7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005006b7u);
    s3_instruction(c, 0x005006b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 005006b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005006b9u, 1u, 0x59ull, 0x0ull);
    {   /* 005006b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005006bau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005006c2; }  /* 005006ba JGE 0x5006c2 */
    s3_instruction(c, 0x005006bcu, 1u, 0x50ull, 0x0ull);
    {   /* 005006bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006bdu, 5u, 0x55f722e8ull, 0x0ull);
    {   /* 005006bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5006c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005006c2u);
L_005006c2: ;
    s3_instruction(c, 0x005006c2u, 3u, 0xe845ffull, 0x0ull);
    {   /* 005006c2 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x005006c5u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 005006c5 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005006c8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 005006c8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005006cbu, 6u, 0xd4883bull, 0x0ull);
    {   /* 005006cb CMP ECX,dword ptr [EAX + 0xd4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xd4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005006d1u, 6u, 0xffffff7a8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00500651; }  /* 005006d1 JLE 0x500651 */
L_005006d7: ;
    s3_instruction(c, 0x005006d7u, 2u, 0x36aull, 0x0ull);
    {   /* 005006d7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006d9u, 5u, 0xff68ull, 0x0ull);
    {   /* 005006d9 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006deu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005006de LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005006e1u, 5u, 0xfff028c5e8ull, 0x0ull);
    {   /* 005006e1 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5006e6u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005006e6u);
    s3_instruction(c, 0x005006e6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005006e6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005006e9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005006e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005006ebu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 005006eb MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x005006efu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005006fe; }  /* 005006ef JNE 0x5006fe */
    s3_instruction(c, 0x005006f1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005006f1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006f6u, 5u, 0x55f6e9e8ull, 0x0ull);
    {   /* 005006f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5006fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005006fbu);
    s3_instruction(c, 0x005006fbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005006fb MOV EAX,dword ptr [EBP + -0x14] */
L_005006fe: ;
    s3_instruction(c, 0x005006feu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005006fe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00500700u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00500700 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00500703u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00500703 MOV EDI,ESP */
    s3_instruction(c, 0x00500705u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00500705 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500708u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00500708 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050070bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050070b MOVSD */
    s3_instruction(c, 0x0050070cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050070c MOVSD */
    s3_instruction(c, 0x0050070du, 2u, 0x6aull, 0x0ull);
    {   /* 0050070d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050070fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050070f MOVSD */
    s3_instruction(c, 0x00500710u, 2u, 0x6aull, 0x0ull);
    {   /* 00500710 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500712u, 1u, 0x50ull, 0x0ull);
    {   /* 00500712 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500713u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00500713 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00500716u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500716 MOVSD */
    s3_instruction(c, 0x00500717u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00500717 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x50071du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050071du);
    s3_instruction(c, 0x0050071du, 2u, 0xc085ull, 0x0ull);
    {   /* 0050071d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050071fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050072f; }  /* 0050071f JGE 0x50072f */
    s3_instruction(c, 0x00500721u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00500721 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500726u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00500726 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500729u, 1u, 0x50ull, 0x0ull);
    {   /* 00500729 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050072au, 5u, 0x55f6c3e8ull, 0x0ull);
    {   /* 0050072a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x50072fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0050072fu);
L_0050072f: ;
    s3_instruction(c, 0x0050072fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050072f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500732u, 1u, 0x50ull, 0x0ull);
    {   /* 00500732 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500733u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500733 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500737u, 5u, 0xfff021e1e8ull, 0x0ull);
    {   /* 00500737 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50073cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050073cu);
    s3_instruction(c, 0x0050073cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050073c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050073eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050073e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050073fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500747; }  /* 0050073f JGE 0x500747 */
    s3_instruction(c, 0x00500741u, 1u, 0x50ull, 0x0ull);
    {   /* 00500741 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500742u, 5u, 0x55f69de8ull, 0x0ull);
    {   /* 00500742 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500747u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500747u);
L_00500747: ;
    s3_instruction(c, 0x00500747u, 2u, 0x36aull, 0x0ull);
    {   /* 00500747 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500749u, 2u, 0xfe6aull, 0x0ull);
    {   /* 00500749 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050074bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0050074b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050074eu, 5u, 0xfff02858e8ull, 0x0ull);
    {   /* 0050074e CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x500753u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00500753u);
    s3_instruction(c, 0x00500753u, 3u, 0xc4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc4u));  /* 00500753 MOV ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00500756u, 7u, 0xd0be83ull, 0x0ull);
    {   /* 00500756 CMP dword ptr [ESI + 0xd0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xd0u);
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
    s3_instruction(c, 0x0050075du, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0050075d MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00500761u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050076d; }  /* 00500761 JNE 0x50076d */
    s3_instruction(c, 0x00500763u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00500763 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500768u, 5u, 0x55f677e8ull, 0x0ull);
    {   /* 00500768 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50076du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050076du);
L_0050076d: ;
    s3_instruction(c, 0x0050076du, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 0050076d MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00500773u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500773 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500776u, 1u, 0x50ull, 0x0ull);
    {   /* 00500776 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500777u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00500777 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0050077au, 1u, 0x50ull, 0x0ull);
    {   /* 0050077a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050077bu, 5u, 0xfff13c7be8ull, 0x0ull);
    {   /* 0050077b CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x500780u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x00500780u);
    s3_instruction(c, 0x00500780u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00500780 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00500783u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500783 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500785u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050078d; }  /* 00500785 JE 0x50078d */
    s3_instruction(c, 0x00500787u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00500787 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00500789u, 1u, 0x50ull, 0x0ull);
    {   /* 00500789 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050078au, 3u, 0x851ffull, 0x0ull);
    {   /* 0050078a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x50078du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050078du);
L_0050078d: ;
    s3_instruction(c, 0x0050078du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050078d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500790u, 1u, 0x50ull, 0x0ull);
    {   /* 00500790 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500791u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500791 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500795u, 5u, 0xfff02183e8ull, 0x0ull);
    {   /* 00500795 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50079au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050079au);
    s3_instruction(c, 0x0050079au, 2u, 0xc085ull, 0x0ull);
    {   /* 0050079a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050079cu, 1u, 0x59ull, 0x0ull);
    {   /* 0050079c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050079du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005007a5; }  /* 0050079d JGE 0x5007a5 */
    s3_instruction(c, 0x0050079fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050079f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007a0u, 5u, 0x55f63fe8ull, 0x0ull);
    {   /* 005007a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005007a5u);
L_005007a5: ;
    s3_instruction(c, 0x005007a5u, 1u, 0x53ull, 0x0ull);
    {   /* 005007a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007a6u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005007a6 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005007a9u, 5u, 0xfff027d7e8ull, 0x0ull);
    {   /* 005007a9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007aeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007aeu);
    s3_instruction(c, 0x005007aeu, 1u, 0x53ull, 0x0ull);
    {   /* 005007ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007afu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 005007af LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005007b2u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 005007b2 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x005007b6u, 5u, 0xfff027cae8ull, 0x0ull);
    {   /* 005007b6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007bbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007bbu);
    s3_instruction(c, 0x005007bbu, 1u, 0x53ull, 0x0ull);
    {   /* 005007bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007bcu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 005007bc LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005007c2u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 005007c2 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x005007c6u, 5u, 0xfff027bae8ull, 0x0ull);
    {   /* 005007c6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007cbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007cbu);
    s3_instruction(c, 0x005007cbu, 1u, 0x53ull, 0x0ull);
    {   /* 005007cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007ccu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 005007cc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005007cfu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 005007cf MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x005007d3u, 5u, 0xfff027ade8ull, 0x0ull);
    {   /* 005007d3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007d8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007d8u);
    s3_instruction(c, 0x005007d8u, 1u, 0x53ull, 0x0ull);
    {   /* 005007d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007d9u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005007d9 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005007dcu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 005007dc MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x005007e0u, 5u, 0xfff027a0e8ull, 0x0ull);
    {   /* 005007e0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007e5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007e5u);
    s3_instruction(c, 0x005007e5u, 7u, 0xd0be83ull, 0x0ull);
    {   /* 005007e5 CMP dword ptr [ESI + 0xd0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xd0u);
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
    s3_instruction(c, 0x005007ecu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 005007ec MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x005007f0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005007fc; }  /* 005007f0 JNE 0x5007fc */
    s3_instruction(c, 0x005007f2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005007f2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007f7u, 5u, 0x55f5e8e8ull, 0x0ull);
    {   /* 005007f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005007fcu);
L_005007fc: ;
    s3_instruction(c, 0x005007fcu, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 005007fc MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00500802u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00500802 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00500805u, 1u, 0x50ull, 0x0ull);
    {   /* 00500805 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500806u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00500806 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00500809u, 1u, 0x50ull, 0x0ull);
    {   /* 00500809 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050080au, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0050080a LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00500810u, 1u, 0x50ull, 0x0ull);
    {   /* 00500810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500811u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00500811 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00500814u, 1u, 0x50ull, 0x0ull);
    {   /* 00500814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500815u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500815 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500818u, 1u, 0x50ull, 0x0ull);
    {   /* 00500818 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500819u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00500819 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050081cu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 0050081c LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00500822u, 1u, 0x50ull, 0x0ull);
    {   /* 00500822 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500823u, 5u, 0xfff26383e8ull, 0x0ull);
    {   /* 00500823 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x500828u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00500828u);
    s3_instruction(c, 0x00500828u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00500828 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0050082eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050082e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050082fu, 5u, 0xfff020e9e8ull, 0x0ull);
    {   /* 0050082f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500834u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500834u);
    s3_instruction(c, 0x00500834u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500834 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500836u, 1u, 0x59ull, 0x0ull);
    {   /* 00500836 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500837u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050083f; }  /* 00500837 JGE 0x50083f */
    s3_instruction(c, 0x00500839u, 1u, 0x50ull, 0x0ull);
    {   /* 00500839 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050083au, 5u, 0x55f5a5e8ull, 0x0ull);
    {   /* 0050083a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50083fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050083fu);
L_0050083f: ;
    s3_instruction(c, 0x0050083fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050083f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500842u, 1u, 0x50ull, 0x0ull);
    {   /* 00500842 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500843u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00500843 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00500847u, 5u, 0xfff020d1e8ull, 0x0ull);
    {   /* 00500847 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50084cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050084cu);
    s3_instruction(c, 0x0050084cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050084c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050084eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050084e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050084fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500857; }  /* 0050084f JGE 0x500857 */
    s3_instruction(c, 0x00500851u, 1u, 0x50ull, 0x0ull);
    {   /* 00500851 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500852u, 5u, 0x55f58de8ull, 0x0ull);
    {   /* 00500852 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500857u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500857u);
L_00500857: ;
    s3_instruction(c, 0x00500857u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00500857 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050085au, 1u, 0x50ull, 0x0ull);
    {   /* 0050085a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050085bu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0050085b MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0050085fu, 5u, 0xfff020b9e8ull, 0x0ull);
    {   /* 0050085f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500864u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500864u);
    s3_instruction(c, 0x00500864u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500864 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500866u, 1u, 0x59ull, 0x0ull);
    {   /* 00500866 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500867u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050086f; }  /* 00500867 JGE 0x50086f */
    s3_instruction(c, 0x00500869u, 1u, 0x50ull, 0x0ull);
    {   /* 00500869 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050086au, 5u, 0x55f575e8ull, 0x0ull);
    {   /* 0050086a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50086fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050086fu);
L_0050086f: ;
    s3_instruction(c, 0x0050086fu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0050086f LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00500875u, 1u, 0x50ull, 0x0ull);
    {   /* 00500875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500876u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00500876 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0050087au, 5u, 0xfff0209ee8ull, 0x0ull);
    {   /* 0050087a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50087fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050087fu);
    s3_instruction(c, 0x0050087fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050087f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500881u, 1u, 0x59ull, 0x0ull);
    {   /* 00500881 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500882u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050088a; }  /* 00500882 JGE 0x50088a */
    s3_instruction(c, 0x00500884u, 1u, 0x50ull, 0x0ull);
    {   /* 00500884 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500885u, 5u, 0x55f55ae8ull, 0x0ull);
    {   /* 00500885 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50088au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050088au);
L_0050088a: ;
    s3_instruction(c, 0x0050088au, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0050088a LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0050088du, 1u, 0x50ull, 0x0ull);
    {   /* 0050088d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050088eu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0050088e MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00500892u, 5u, 0xfff02086e8ull, 0x0ull);
    {   /* 00500892 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500897u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500897u);
    s3_instruction(c, 0x00500897u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500897 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500899u, 1u, 0x59ull, 0x0ull);
    {   /* 00500899 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050089au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005008a2; }  /* 0050089a JGE 0x5008a2 */
    s3_instruction(c, 0x0050089cu, 1u, 0x50ull, 0x0ull);
    {   /* 0050089c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050089du, 5u, 0x55f542e8ull, 0x0ull);
    {   /* 0050089d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5008a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005008a2u);
L_005008a2: ;
    s3_instruction(c, 0x005008a2u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 005008a2 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005008a5u, 1u, 0x50ull, 0x0ull);
    {   /* 005008a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008a6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005008a6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005008aau, 5u, 0xfff0206ee8ull, 0x0ull);
    {   /* 005008aa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5008afu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005008afu);
    s3_instruction(c, 0x005008afu, 2u, 0xc085ull, 0x0ull);
    {   /* 005008af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008b1u, 1u, 0x59ull, 0x0ull);
    {   /* 005008b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005008b2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005008ba; }  /* 005008b2 JGE 0x5008ba */
    s3_instruction(c, 0x005008b4u, 1u, 0x50ull, 0x0ull);
    {   /* 005008b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008b5u, 5u, 0x55f52ae8ull, 0x0ull);
    {   /* 005008b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5008bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005008bau);
L_005008ba: ;
    s3_instruction(c, 0x005008bau, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 005008ba MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005008bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 005008bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008bfu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005008bf MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005008c3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008cb; }  /* 005008c3 JE 0x5008cb */
    s3_instruction(c, 0x005008c5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008c5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008c7u, 1u, 0x50ull, 0x0ull);
    {   /* 005008c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008c8u, 3u, 0x851ffull, 0x0ull);
    {   /* 005008c8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008cbu);
L_005008cb: ;
    s3_instruction(c, 0x005008cbu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 005008cb MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005008ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 005008ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008d0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005008d0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005008d4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008dc; }  /* 005008d4 JE 0x5008dc */
    s3_instruction(c, 0x005008d6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008d6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008d8u, 1u, 0x50ull, 0x0ull);
    {   /* 005008d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008d9u, 3u, 0x851ffull, 0x0ull);
    {   /* 005008d9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008dcu);
L_005008dc: ;
    s3_instruction(c, 0x005008dcu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 005008dc MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005008dfu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005008df AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 005008e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008e5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008ed; }  /* 005008e5 JE 0x5008ed */
    s3_instruction(c, 0x005008e7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008e7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008e9u, 1u, 0x50ull, 0x0ull);
    {   /* 005008e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008eau, 3u, 0x851ffull, 0x0ull);
    {   /* 005008ea CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008edu);
L_005008ed: ;
    s3_instruction(c, 0x005008edu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005008ed MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005008f0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005008f0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 005008f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008f6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008fe; }  /* 005008f6 JE 0x5008fe */
    s3_instruction(c, 0x005008f8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008f8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008fau, 1u, 0x50ull, 0x0ull);
    {   /* 005008fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008fbu, 3u, 0x851ffull, 0x0ull);
    {   /* 005008fb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008feu);
L_005008fe: ;
    s3_instruction(c, 0x005008feu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005008fe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00500901u, 1u, 0x5full, 0x0ull);
    {   /* 00500901 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00500902u, 1u, 0x5eull, 0x0ull);
    {   /* 00500902 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00500903u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00500903 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0050090au, 1u, 0x5bull, 0x0ull);
    {   /* 0050090a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0050090bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0050090b LEAVE */
    s3_instruction(c, 0x0050090cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050090c RET */
}
void fn_00500048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00500048u, 5u, 0xfc45c600bfull, 0x0ull);
    c->r[7] = 0xfc45c600u;  /* 00500048 MOV EDI,0xfc45c600 */
    s3_instruction(c, 0x0050004du, 2u, 0x5304ull, 0x0ull);
    {   /* 0050004d ADD AL,0x53 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x53u;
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
    s3_instruction(c, 0x0050004fu, 6u, 0x27d840full, 0x0ull);
    if (c->eflags_zf) { goto L_005002d2; }  /* 0050004f JE 0x5002d2 */
    s3_instruction(c, 0x00500055u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00500055 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x0050005bu, 5u, 0xfff02f25e8ull, 0x0ull);
    {   /* 0050005b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500060u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500060u);
    s3_instruction(c, 0x00500060u, 1u, 0x53ull, 0x0ull);
    {   /* 00500060 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500061u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00500061 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00500067u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00500067 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0050006bu, 5u, 0xfff02f15e8ull, 0x0ull);
    {   /* 0050006b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500070u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500070u);
    s3_instruction(c, 0x00500070u, 1u, 0x56ull, 0x0ull);
    {   /* 00500070 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500071u, 1u, 0x56ull, 0x0ull);
    {   /* 00500071 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500072u, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 00500072 LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00500078u, 1u, 0x50ull, 0x0ull);
    {   /* 00500078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500079u, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 00500079 LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x0050007fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050007f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500080u, 1u, 0x51ull, 0x0ull);
    {   /* 00500080 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500081u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00500081 MOV ECX,ESP */
    s3_instruction(c, 0x00500083u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00500083 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500086u, 5u, 0xaf36bc68ull, 0x0ull);
    {   /* 00500086 PUSH 0xaf36bc */
        uint32_t v_ = 0xaf36bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050008bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0050008b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0050008fu, 5u, 0xfff032eee8ull, 0x0ull);
    {   /* 0050008f CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x500094u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00500094u);
    s3_instruction(c, 0x00500094u, 6u, 0xfffffee4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee4u);  /* 00500094 LEA EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x0050009au, 1u, 0x50ull, 0x0ull);
    {   /* 0050009a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050009bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0050009b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0050009fu, 5u, 0xfff063cee8ull, 0x0ull);
    {   /* 0050009f CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000a4u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005000a4u);
    s3_instruction(c, 0x005000a4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005000a4 MOV ECX,EAX */
    s3_instruction(c, 0x005000a6u, 5u, 0xfff025d5e8ull, 0x0ull);
    {   /* 005000a6 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000abu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005000abu);
    s3_instruction(c, 0x005000abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005000ab MOV ECX,EAX */
    s3_instruction(c, 0x005000adu, 5u, 0xfff039e1e8ull, 0x0ull);
    {   /* 005000ad CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000b2u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005000b2u);
    s3_instruction(c, 0x005000b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005000b2 MOV ECX,EAX */
    s3_instruction(c, 0x005000b4u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 005000b4 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x005000b8u, 5u, 0xfff031f5e8ull, 0x0ull);
    {   /* 005000b8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000bdu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005000bdu);
    s3_instruction(c, 0x005000bdu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005000bd MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x005000c0u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005000c0 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005000c3u, 1u, 0x50ull, 0x0ull);
    {   /* 005000c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000c4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005000c4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005000c7u, 5u, 0xfff1e45be8ull, 0x0ull);
    {   /* 005000c7 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000ccu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005000ccu);
    s3_instruction(c, 0x005000ccu, 2u, 0xc63bull, 0x0ull);
    {   /* 005000cc CMP EAX,ESI */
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
    s3_instruction(c, 0x005000ceu, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 005000ce MOV EDI,0x80004002 */
    s3_instruction(c, 0x005000d3u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005000df; }  /* 005000d3 JGE 0x5000df */
    s3_instruction(c, 0x005000d5u, 2u, 0xc73bull, 0x0ull);
    {   /* 005000d5 CMP EAX,EDI */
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
    s3_instruction(c, 0x005000d7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005000df; }  /* 005000d7 JE 0x5000df */
    s3_instruction(c, 0x005000d9u, 1u, 0x50ull, 0x0ull);
    {   /* 005000d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000dau, 5u, 0x55fd05e8ull, 0x0ull);
    {   /* 005000da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005000dfu);
L_005000df: ;
    s3_instruction(c, 0x005000dfu, 6u, 0xfffffee4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee4u);  /* 005000df LEA EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x005000e5u, 1u, 0x50ull, 0x0ull);
    {   /* 005000e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000e6u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 005000e6 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x005000eau, 5u, 0xfff0282ee8ull, 0x0ull);
    {   /* 005000ea CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5000efu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005000efu);
    s3_instruction(c, 0x005000efu, 2u, 0xc63bull, 0x0ull);
    {   /* 005000ef CMP EAX,ESI */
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
    s3_instruction(c, 0x005000f1u, 1u, 0x59ull, 0x0ull);
    {   /* 005000f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005000f2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005000fa; }  /* 005000f2 JGE 0x5000fa */
    s3_instruction(c, 0x005000f4u, 1u, 0x50ull, 0x0ull);
    {   /* 005000f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000f5u, 5u, 0x55fceae8ull, 0x0ull);
    {   /* 005000f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005000fau);
L_005000fa: ;
    s3_instruction(c, 0x005000fau, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 005000fa LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00500100u, 1u, 0x50ull, 0x0ull);
    {   /* 00500100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500101u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00500101 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00500105u, 5u, 0xfff02813e8ull, 0x0ull);
    {   /* 00500105 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50010au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050010au);
    s3_instruction(c, 0x0050010au, 2u, 0xc63bull, 0x0ull);
    {   /* 0050010a CMP EAX,ESI */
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
    s3_instruction(c, 0x0050010cu, 1u, 0x59ull, 0x0ull);
    {   /* 0050010c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050010du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500115; }  /* 0050010d JGE 0x500115 */
    s3_instruction(c, 0x0050010fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050010f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500110u, 5u, 0x55fccfe8ull, 0x0ull);
    {   /* 00500110 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500115u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500115u);
L_00500115: ;
    s3_instruction(c, 0x00500115u, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 00500115 LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x0050011bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050011b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050011cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0050011c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500120u, 5u, 0xfff027f8e8ull, 0x0ull);
    {   /* 00500120 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500125u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500125u);
    s3_instruction(c, 0x00500125u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500125 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500127u, 1u, 0x59ull, 0x0ull);
    {   /* 00500127 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500128u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500130; }  /* 00500128 JGE 0x500130 */
    s3_instruction(c, 0x0050012au, 1u, 0x50ull, 0x0ull);
    {   /* 0050012a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050012bu, 5u, 0x55fcb4e8ull, 0x0ull);
    {   /* 0050012b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500130u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500130u);
L_00500130: ;
    s3_instruction(c, 0x00500130u, 1u, 0x53ull, 0x0ull);
    {   /* 00500130 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500131u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00500131 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00500137u, 5u, 0xfff02e49e8ull, 0x0ull);
    {   /* 00500137 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50013cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050013cu);
    s3_instruction(c, 0x0050013cu, 1u, 0x53ull, 0x0ull);
    {   /* 0050013c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050013du, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 0050013d LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00500143u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00500143 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00500147u, 5u, 0xfff02e39e8ull, 0x0ull);
    {   /* 00500147 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50014cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050014cu);
    s3_instruction(c, 0x0050014cu, 1u, 0x56ull, 0x0ull);
    {   /* 0050014c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050014du, 1u, 0x56ull, 0x0ull);
    {   /* 0050014d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050014eu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 0050014e LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00500154u, 1u, 0x50ull, 0x0ull);
    {   /* 00500154 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500155u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00500155 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x0050015bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050015b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050015cu, 1u, 0x51ull, 0x0ull);
    {   /* 0050015c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050015du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0050015d MOV ECX,ESP */
    s3_instruction(c, 0x0050015fu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0050015f MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500162u, 5u, 0xaf367c68ull, 0x0ull);
    {   /* 00500162 PUSH 0xaf367c */
        uint32_t v_ = 0xaf367cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500167u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00500167 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0050016bu, 5u, 0xfff03212e8ull, 0x0ull);
    {   /* 0050016b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x500170u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00500170u);
    s3_instruction(c, 0x00500170u, 6u, 0xfffffea4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea4u);  /* 00500170 LEA EAX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00500176u, 1u, 0x50ull, 0x0ull);
    {   /* 00500176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500177u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00500177 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0050017bu, 5u, 0xfff062f2e8ull, 0x0ull);
    {   /* 0050017b CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x500180u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00500180u);
    s3_instruction(c, 0x00500180u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500180 MOV ECX,EAX */
    s3_instruction(c, 0x00500182u, 5u, 0xfff024f9e8ull, 0x0ull);
    {   /* 00500182 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x500187u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00500187u);
    s3_instruction(c, 0x00500187u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500187 MOV ECX,EAX */
    s3_instruction(c, 0x00500189u, 5u, 0xfff03905e8ull, 0x0ull);
    {   /* 00500189 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x50018eu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0050018eu);
    s3_instruction(c, 0x0050018eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050018e MOV ECX,EAX */
    s3_instruction(c, 0x00500190u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00500190 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00500194u, 5u, 0xfff03119e8ull, 0x0ull);
    {   /* 00500194 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500199u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500199u);
    s3_instruction(c, 0x00500199u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 00500199 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x0050019cu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0050019c LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0050019fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050019f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001a0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005001a0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005001a3u, 5u, 0xfff1e37fe8ull, 0x0ull);
    {   /* 005001a3 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001a8u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005001a8u);
    s3_instruction(c, 0x005001a8u, 2u, 0xc63bull, 0x0ull);
    {   /* 005001a8 CMP EAX,ESI */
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
    s3_instruction(c, 0x005001aau, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005001b6; }  /* 005001aa JGE 0x5001b6 */
    s3_instruction(c, 0x005001acu, 2u, 0xc73bull, 0x0ull);
    {   /* 005001ac CMP EAX,EDI */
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
    s3_instruction(c, 0x005001aeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005001b6; }  /* 005001ae JE 0x5001b6 */
    s3_instruction(c, 0x005001b0u, 1u, 0x50ull, 0x0ull);
    {   /* 005001b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001b1u, 5u, 0x55fc2ee8ull, 0x0ull);
    {   /* 005001b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005001b6u);
L_005001b6: ;
    s3_instruction(c, 0x005001b6u, 6u, 0xfffffea4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea4u);  /* 005001b6 LEA EAX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x005001bcu, 1u, 0x50ull, 0x0ull);
    {   /* 005001bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001bdu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 005001bd MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x005001c1u, 5u, 0xfff02757e8ull, 0x0ull);
    {   /* 005001c1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5001c6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005001c6u);
    s3_instruction(c, 0x005001c6u, 2u, 0xc63bull, 0x0ull);
    {   /* 005001c6 CMP EAX,ESI */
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
    s3_instruction(c, 0x005001c8u, 1u, 0x59ull, 0x0ull);
    {   /* 005001c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005001c9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005001d1; }  /* 005001c9 JGE 0x5001d1 */
    s3_instruction(c, 0x005001cbu, 1u, 0x50ull, 0x0ull);
    {   /* 005001cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001ccu, 5u, 0x55fc13e8ull, 0x0ull);
    {   /* 005001cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005001d1u);
L_005001d1: ;
    s3_instruction(c, 0x005001d1u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 005001d1 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x005001d7u, 1u, 0x50ull, 0x0ull);
    {   /* 005001d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001d8u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 005001d8 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x005001dcu, 5u, 0xfff0273ce8ull, 0x0ull);
    {   /* 005001dc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5001e1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005001e1u);
    s3_instruction(c, 0x005001e1u, 2u, 0xc63bull, 0x0ull);
    {   /* 005001e1 CMP EAX,ESI */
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
    s3_instruction(c, 0x005001e3u, 1u, 0x59ull, 0x0ull);
    {   /* 005001e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005001e4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005001ec; }  /* 005001e4 JGE 0x5001ec */
    s3_instruction(c, 0x005001e6u, 1u, 0x50ull, 0x0ull);
    {   /* 005001e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001e7u, 5u, 0x55fbf8e8ull, 0x0ull);
    {   /* 005001e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005001ecu);
L_005001ec: ;
    s3_instruction(c, 0x005001ecu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 005001ec LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x005001f2u, 1u, 0x50ull, 0x0ull);
    {   /* 005001f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001f3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005001f3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005001f7u, 5u, 0xfff02721e8ull, 0x0ull);
    {   /* 005001f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5001fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005001fcu);
    s3_instruction(c, 0x005001fcu, 2u, 0xc63bull, 0x0ull);
    {   /* 005001fc CMP EAX,ESI */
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
    s3_instruction(c, 0x005001feu, 1u, 0x59ull, 0x0ull);
    {   /* 005001fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005001ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500207; }  /* 005001ff JGE 0x500207 */
    s3_instruction(c, 0x00500201u, 1u, 0x50ull, 0x0ull);
    {   /* 00500201 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500202u, 5u, 0x55fbdde8ull, 0x0ull);
    {   /* 00500202 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500207u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500207u);
L_00500207: ;
    s3_instruction(c, 0x00500207u, 1u, 0x53ull, 0x0ull);
    {   /* 00500207 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500208u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00500208 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x0050020eu, 5u, 0xfff02d72e8ull, 0x0ull);
    {   /* 0050020e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500213u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500213u);
    s3_instruction(c, 0x00500213u, 1u, 0x53ull, 0x0ull);
    {   /* 00500213 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500214u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00500214 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x0050021au, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0050021a MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0050021eu, 5u, 0xfff02d62e8ull, 0x0ull);
    {   /* 0050021e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500223u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500223u);
    s3_instruction(c, 0x00500223u, 1u, 0x56ull, 0x0ull);
    {   /* 00500223 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500224u, 1u, 0x56ull, 0x0ull);
    {   /* 00500224 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500225u, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 00500225 LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x0050022bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050022b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050022cu, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 0050022c LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00500232u, 1u, 0x50ull, 0x0ull);
    {   /* 00500232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500233u, 1u, 0x51ull, 0x0ull);
    {   /* 00500233 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500234u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00500234 MOV ECX,ESP */
    s3_instruction(c, 0x00500236u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00500236 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500239u, 5u, 0xaf363468ull, 0x0ull);
    {   /* 00500239 PUSH 0xaf3634 */
        uint32_t v_ = 0xaf3634u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050023eu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0050023e MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00500242u, 5u, 0xfff0313be8ull, 0x0ull);
    {   /* 00500242 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x500247u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00500247u);
    s3_instruction(c, 0x00500247u, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 00500247 LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x0050024du, 1u, 0x50ull, 0x0ull);
    {   /* 0050024d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050024eu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0050024e MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00500252u, 5u, 0xfff0621be8ull, 0x0ull);
    {   /* 00500252 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x500257u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00500257u);
    s3_instruction(c, 0x00500257u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500257 MOV ECX,EAX */
    s3_instruction(c, 0x00500259u, 5u, 0xfff02422e8ull, 0x0ull);
    {   /* 00500259 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x50025eu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0050025eu);
    s3_instruction(c, 0x0050025eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050025e MOV ECX,EAX */
    s3_instruction(c, 0x00500260u, 5u, 0xfff0382ee8ull, 0x0ull);
    {   /* 00500260 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x500265u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00500265u);
    s3_instruction(c, 0x00500265u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500265 MOV ECX,EAX */
    s3_instruction(c, 0x00500267u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00500267 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0050026bu, 5u, 0xfff03042e8ull, 0x0ull);
    {   /* 0050026b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500270u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500270u);
    s3_instruction(c, 0x00500270u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00500270 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00500273u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00500273 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00500276u, 1u, 0x50ull, 0x0ull);
    {   /* 00500276 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500277u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00500277 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0050027au, 5u, 0xfff1e2a8e8ull, 0x0ull);
    {   /* 0050027a CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x50027fu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0050027fu);
    s3_instruction(c, 0x0050027fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0050027f CMP EAX,ESI */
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
    s3_instruction(c, 0x00500281u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050028d; }  /* 00500281 JGE 0x50028d */
    s3_instruction(c, 0x00500283u, 2u, 0xc73bull, 0x0ull);
    {   /* 00500283 CMP EAX,EDI */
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
    s3_instruction(c, 0x00500285u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050028d; }  /* 00500285 JE 0x50028d */
    s3_instruction(c, 0x00500287u, 1u, 0x50ull, 0x0ull);
    {   /* 00500287 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500288u, 5u, 0x55fb57e8ull, 0x0ull);
    {   /* 00500288 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50028du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050028du);
L_0050028d: ;
    s3_instruction(c, 0x0050028du, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 0050028d LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00500293u, 1u, 0x50ull, 0x0ull);
    {   /* 00500293 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500294u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00500294 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00500298u, 5u, 0xfff02680e8ull, 0x0ull);
    {   /* 00500298 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50029du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050029du);
    s3_instruction(c, 0x0050029du, 2u, 0xc63bull, 0x0ull);
    {   /* 0050029d CMP EAX,ESI */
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
    s3_instruction(c, 0x0050029fu, 1u, 0x59ull, 0x0ull);
    {   /* 0050029f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005002a0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005002a8; }  /* 005002a0 JGE 0x5002a8 */
    s3_instruction(c, 0x005002a2u, 1u, 0x50ull, 0x0ull);
    {   /* 005002a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002a3u, 5u, 0x55fb3ce8ull, 0x0ull);
    {   /* 005002a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005002a8u);
L_005002a8: ;
    s3_instruction(c, 0x005002a8u, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 005002a8 LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x005002aeu, 1u, 0x50ull, 0x0ull);
    {   /* 005002ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002afu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 005002af MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x005002b3u, 5u, 0xfff02665e8ull, 0x0ull);
    {   /* 005002b3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5002b8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005002b8u);
    s3_instruction(c, 0x005002b8u, 2u, 0xc63bull, 0x0ull);
    {   /* 005002b8 CMP EAX,ESI */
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
    s3_instruction(c, 0x005002bau, 1u, 0x59ull, 0x0ull);
    {   /* 005002ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005002bbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005002c3; }  /* 005002bb JGE 0x5002c3 */
    s3_instruction(c, 0x005002bdu, 1u, 0x50ull, 0x0ull);
    {   /* 005002bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002beu, 5u, 0x55fb21e8ull, 0x0ull);
    {   /* 005002be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005002c3u);
L_005002c3: ;
    s3_instruction(c, 0x005002c3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005002c3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005002c7u, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 005002c7 LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x005002cdu, 5u, 0x254e9ull, 0x0ull);
    goto L_00500526;  /* 005002cd JMP 0x500526 */
L_005002d2: ;
    s3_instruction(c, 0x005002d2u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005002d2 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005002d5u, 5u, 0xfff02cabe8ull, 0x0ull);
    {   /* 005002d5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002dau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005002dau);
    s3_instruction(c, 0x005002dau, 1u, 0x53ull, 0x0ull);
    {   /* 005002da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002dbu, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 005002db LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x005002e1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005002e1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005002e5u, 5u, 0xfff02c9be8ull, 0x0ull);
    {   /* 005002e5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002eau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005002eau);
    s3_instruction(c, 0x005002eau, 1u, 0x56ull, 0x0ull);
    {   /* 005002ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002ebu, 1u, 0x56ull, 0x0ull);
    {   /* 005002eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002ecu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 005002ec LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005002efu, 1u, 0x50ull, 0x0ull);
    {   /* 005002ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002f0u, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 005002f0 LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x005002f6u, 1u, 0x50ull, 0x0ull);
    {   /* 005002f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002f7u, 1u, 0x51ull, 0x0ull);
    {   /* 005002f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002f8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005002f8 MOV ECX,ESP */
    s3_instruction(c, 0x005002fau, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005002fa MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005002fdu, 5u, 0xaf35f868ull, 0x0ull);
    {   /* 005002fd PUSH 0xaf35f8 */
        uint32_t v_ = 0xaf35f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500302u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00500302 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00500306u, 5u, 0xfff03077e8ull, 0x0ull);
    {   /* 00500306 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x50030bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0050030bu);
    s3_instruction(c, 0x0050030bu, 6u, 0xfffffed4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed4u);  /* 0050030b LEA EAX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00500311u, 1u, 0x50ull, 0x0ull);
    {   /* 00500311 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500312u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00500312 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00500316u, 5u, 0xfff06157e8ull, 0x0ull);
    {   /* 00500316 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x50031bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0050031bu);
    s3_instruction(c, 0x0050031bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050031b MOV ECX,EAX */
    s3_instruction(c, 0x0050031du, 5u, 0xfff0235ee8ull, 0x0ull);
    {   /* 0050031d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x500322u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00500322u);
    s3_instruction(c, 0x00500322u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500322 MOV ECX,EAX */
    s3_instruction(c, 0x00500324u, 5u, 0xfff0376ae8ull, 0x0ull);
    {   /* 00500324 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x500329u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00500329u);
    s3_instruction(c, 0x00500329u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500329 MOV ECX,EAX */
    s3_instruction(c, 0x0050032bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0050032b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0050032fu, 5u, 0xfff02f7ee8ull, 0x0ull);
    {   /* 0050032f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500334u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500334u);
    s3_instruction(c, 0x00500334u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 00500334 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x00500337u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00500337 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0050033au, 1u, 0x50ull, 0x0ull);
    {   /* 0050033a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050033bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0050033b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0050033eu, 5u, 0xfff1e1e4e8ull, 0x0ull);
    {   /* 0050033e CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x500343u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00500343u);
    s3_instruction(c, 0x00500343u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500343 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500345u, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 00500345 MOV EDI,0x80004002 */
    s3_instruction(c, 0x0050034au, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500356; }  /* 0050034a JGE 0x500356 */
    s3_instruction(c, 0x0050034cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0050034c CMP EAX,EDI */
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
    s3_instruction(c, 0x0050034eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00500356; }  /* 0050034e JE 0x500356 */
    s3_instruction(c, 0x00500350u, 1u, 0x50ull, 0x0ull);
    {   /* 00500350 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500351u, 5u, 0x55fa8ee8ull, 0x0ull);
    {   /* 00500351 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500356u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500356u);
L_00500356: ;
    s3_instruction(c, 0x00500356u, 6u, 0xfffffed4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed4u);  /* 00500356 LEA EAX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x0050035cu, 1u, 0x50ull, 0x0ull);
    {   /* 0050035c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050035du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0050035d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00500361u, 5u, 0xfff025b7e8ull, 0x0ull);
    {   /* 00500361 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500366u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500366u);
    s3_instruction(c, 0x00500366u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500366 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500368u, 1u, 0x59ull, 0x0ull);
    {   /* 00500368 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500369u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500371; }  /* 00500369 JGE 0x500371 */
    s3_instruction(c, 0x0050036bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050036b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050036cu, 5u, 0x55fa73e8ull, 0x0ull);
    {   /* 0050036c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500371u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500371u);
L_00500371: ;
    s3_instruction(c, 0x00500371u, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 00500371 LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00500377u, 1u, 0x50ull, 0x0ull);
    {   /* 00500377 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500378u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00500378 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0050037cu, 5u, 0xfff0259ce8ull, 0x0ull);
    {   /* 0050037c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500381u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500381u);
    s3_instruction(c, 0x00500381u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500381 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500383u, 1u, 0x59ull, 0x0ull);
    {   /* 00500383 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500384u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050038c; }  /* 00500384 JGE 0x50038c */
    s3_instruction(c, 0x00500386u, 1u, 0x50ull, 0x0ull);
    {   /* 00500386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500387u, 5u, 0x55fa58e8ull, 0x0ull);
    {   /* 00500387 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50038cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050038cu);
L_0050038c: ;
    s3_instruction(c, 0x0050038cu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0050038c LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0050038fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050038f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500390u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500390 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500394u, 5u, 0xfff02584e8ull, 0x0ull);
    {   /* 00500394 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500399u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500399u);
    s3_instruction(c, 0x00500399u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500399 CMP EAX,ESI */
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
    s3_instruction(c, 0x0050039bu, 1u, 0x59ull, 0x0ull);
    {   /* 0050039b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050039cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005003a4; }  /* 0050039c JGE 0x5003a4 */
    s3_instruction(c, 0x0050039eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050039e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050039fu, 5u, 0x55fa40e8ull, 0x0ull);
    {   /* 0050039f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005003a4u);
L_005003a4: ;
    s3_instruction(c, 0x005003a4u, 1u, 0x53ull, 0x0ull);
    {   /* 005003a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003a5u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 005003a5 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005003abu, 5u, 0xfff02bd5e8ull, 0x0ull);
    {   /* 005003ab CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003b0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005003b0u);
    s3_instruction(c, 0x005003b0u, 1u, 0x53ull, 0x0ull);
    {   /* 005003b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003b1u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 005003b1 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005003b4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005003b4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005003b8u, 5u, 0xfff02bc8e8ull, 0x0ull);
    {   /* 005003b8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003bdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005003bdu);
    s3_instruction(c, 0x005003bdu, 1u, 0x56ull, 0x0ull);
    {   /* 005003bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003beu, 1u, 0x56ull, 0x0ull);
    {   /* 005003be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003bfu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 005003bf LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005003c5u, 1u, 0x50ull, 0x0ull);
    {   /* 005003c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003c6u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 005003c6 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005003c9u, 1u, 0x50ull, 0x0ull);
    {   /* 005003c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003cau, 1u, 0x51ull, 0x0ull);
    {   /* 005003ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003cbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005003cb MOV ECX,ESP */
    s3_instruction(c, 0x005003cdu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005003cd MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005003d0u, 5u, 0xaf35b868ull, 0x0ull);
    {   /* 005003d0 PUSH 0xaf35b8 */
        uint32_t v_ = 0xaf35b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003d5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005003d5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005003d9u, 5u, 0xfff02fa4e8ull, 0x0ull);
    {   /* 005003d9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003deu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x005003deu);
    s3_instruction(c, 0x005003deu, 6u, 0xfffffec4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec4u);  /* 005003de LEA EAX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x005003e4u, 1u, 0x50ull, 0x0ull);
    {   /* 005003e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003e5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005003e5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005003e9u, 5u, 0xfff06084e8ull, 0x0ull);
    {   /* 005003e9 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003eeu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005003eeu);
    s3_instruction(c, 0x005003eeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005003ee MOV ECX,EAX */
    s3_instruction(c, 0x005003f0u, 5u, 0xfff0228be8ull, 0x0ull);
    {   /* 005003f0 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003f5u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005003f5u);
    s3_instruction(c, 0x005003f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005003f5 MOV ECX,EAX */
    s3_instruction(c, 0x005003f7u, 5u, 0xfff03697e8ull, 0x0ull);
    {   /* 005003f7 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003fcu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005003fcu);
    s3_instruction(c, 0x005003fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005003fc MOV ECX,EAX */
    s3_instruction(c, 0x005003feu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 005003fe MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00500402u, 5u, 0xfff02eabe8ull, 0x0ull);
    {   /* 00500402 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500407u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500407u);
    s3_instruction(c, 0x00500407u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 00500407 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x0050040au, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0050040a LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0050040du, 1u, 0x50ull, 0x0ull);
    {   /* 0050040d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050040eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0050040e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00500411u, 5u, 0xfff1e111e8ull, 0x0ull);
    {   /* 00500411 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x500416u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00500416u);
    s3_instruction(c, 0x00500416u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500416 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500418u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500424; }  /* 00500418 JGE 0x500424 */
    s3_instruction(c, 0x0050041au, 2u, 0xc73bull, 0x0ull);
    {   /* 0050041a CMP EAX,EDI */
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
    s3_instruction(c, 0x0050041cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00500424; }  /* 0050041c JE 0x500424 */
    s3_instruction(c, 0x0050041eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050041e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050041fu, 5u, 0x55f9c0e8ull, 0x0ull);
    {   /* 0050041f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500424u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500424u);
L_00500424: ;
    s3_instruction(c, 0x00500424u, 6u, 0xfffffec4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec4u);  /* 00500424 LEA EAX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x0050042au, 1u, 0x50ull, 0x0ull);
    {   /* 0050042a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050042bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0050042b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0050042fu, 5u, 0xfff024e9e8ull, 0x0ull);
    {   /* 0050042f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500434u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500434u);
    s3_instruction(c, 0x00500434u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500434 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500436u, 1u, 0x59ull, 0x0ull);
    {   /* 00500436 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500437u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050043f; }  /* 00500437 JGE 0x50043f */
    s3_instruction(c, 0x00500439u, 1u, 0x50ull, 0x0ull);
    {   /* 00500439 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050043au, 5u, 0x55f9a5e8ull, 0x0ull);
    {   /* 0050043a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50043fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050043fu);
L_0050043f: ;
    s3_instruction(c, 0x0050043fu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0050043f LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00500442u, 1u, 0x50ull, 0x0ull);
    {   /* 00500442 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500443u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00500443 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00500447u, 5u, 0xfff024d1e8ull, 0x0ull);
    {   /* 00500447 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50044cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050044cu);
    s3_instruction(c, 0x0050044cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0050044c CMP EAX,ESI */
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
    s3_instruction(c, 0x0050044eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050044e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050044fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500457; }  /* 0050044f JGE 0x500457 */
    s3_instruction(c, 0x00500451u, 1u, 0x50ull, 0x0ull);
    {   /* 00500451 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500452u, 5u, 0x55f98de8ull, 0x0ull);
    {   /* 00500452 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500457u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500457u);
L_00500457: ;
    s3_instruction(c, 0x00500457u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00500457 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0050045du, 1u, 0x50ull, 0x0ull);
    {   /* 0050045d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050045eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0050045e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500462u, 5u, 0xfff024b6e8ull, 0x0ull);
    {   /* 00500462 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500467u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500467u);
    s3_instruction(c, 0x00500467u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500467 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500469u, 1u, 0x59ull, 0x0ull);
    {   /* 00500469 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050046au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500472; }  /* 0050046a JGE 0x500472 */
    s3_instruction(c, 0x0050046cu, 1u, 0x50ull, 0x0ull);
    {   /* 0050046c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050046du, 5u, 0x55f972e8ull, 0x0ull);
    {   /* 0050046d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500472u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500472u);
L_00500472: ;
    s3_instruction(c, 0x00500472u, 1u, 0x53ull, 0x0ull);
    {   /* 00500472 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500473u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00500473 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500476u, 5u, 0xfff02b0ae8ull, 0x0ull);
    {   /* 00500476 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50047bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050047bu);
    s3_instruction(c, 0x0050047bu, 1u, 0x53ull, 0x0ull);
    {   /* 0050047b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050047cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0050047c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050047fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0050047f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00500483u, 5u, 0xfff02afde8ull, 0x0ull);
    {   /* 00500483 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500488u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500488u);
    s3_instruction(c, 0x00500488u, 1u, 0x56ull, 0x0ull);
    {   /* 00500488 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500489u, 1u, 0x56ull, 0x0ull);
    {   /* 00500489 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050048au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050048a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050048du, 1u, 0x50ull, 0x0ull);
    {   /* 0050048d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050048eu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0050048e LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00500491u, 1u, 0x50ull, 0x0ull);
    {   /* 00500491 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500492u, 1u, 0x51ull, 0x0ull);
    {   /* 00500492 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500493u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00500493 MOV ECX,ESP */
    s3_instruction(c, 0x00500495u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00500495 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500498u, 5u, 0xaf357068ull, 0x0ull);
    {   /* 00500498 PUSH 0xaf3570 */
        uint32_t v_ = 0xaf3570u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050049du, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0050049d MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005004a1u, 5u, 0xfff02edce8ull, 0x0ull);
    {   /* 005004a1 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004a6u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x005004a6u);
    s3_instruction(c, 0x005004a6u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 005004a6 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x005004acu, 1u, 0x50ull, 0x0ull);
    {   /* 005004ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004adu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 005004ad MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005004b1u, 5u, 0xfff05fbce8ull, 0x0ull);
    {   /* 005004b1 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004b6u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005004b6u);
    s3_instruction(c, 0x005004b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005004b6 MOV ECX,EAX */
    s3_instruction(c, 0x005004b8u, 5u, 0xfff021c3e8ull, 0x0ull);
    {   /* 005004b8 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004bdu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005004bdu);
    s3_instruction(c, 0x005004bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005004bd MOV ECX,EAX */
    s3_instruction(c, 0x005004bfu, 5u, 0xfff035cfe8ull, 0x0ull);
    {   /* 005004bf CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004c4u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005004c4u);
    s3_instruction(c, 0x005004c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005004c4 MOV ECX,EAX */
    s3_instruction(c, 0x005004c6u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 005004c6 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x005004cau, 5u, 0xfff02de3e8ull, 0x0ull);
    {   /* 005004ca CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004cfu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005004cfu);
    s3_instruction(c, 0x005004cfu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005004cf MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005004d2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005004d2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005004d5u, 1u, 0x50ull, 0x0ull);
    {   /* 005004d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004d6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 005004d6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005004d9u, 5u, 0xfff1e049e8ull, 0x0ull);
    {   /* 005004d9 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004deu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005004deu);
    s3_instruction(c, 0x005004deu, 2u, 0xc63bull, 0x0ull);
    {   /* 005004de CMP EAX,ESI */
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
    s3_instruction(c, 0x005004e0u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005004ec; }  /* 005004e0 JGE 0x5004ec */
    s3_instruction(c, 0x005004e2u, 2u, 0xc73bull, 0x0ull);
    {   /* 005004e2 CMP EAX,EDI */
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
    s3_instruction(c, 0x005004e4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005004ec; }  /* 005004e4 JE 0x5004ec */
    s3_instruction(c, 0x005004e6u, 1u, 0x50ull, 0x0ull);
    {   /* 005004e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004e7u, 5u, 0x55f8f8e8ull, 0x0ull);
    {   /* 005004e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005004ecu);
L_005004ec: ;
    s3_instruction(c, 0x005004ecu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 005004ec LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x005004f2u, 1u, 0x50ull, 0x0ull);
    {   /* 005004f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004f3u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 005004f3 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005004f7u, 5u, 0xfff02421e8ull, 0x0ull);
    {   /* 005004f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5004fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005004fcu);
    s3_instruction(c, 0x005004fcu, 2u, 0xc63bull, 0x0ull);
    {   /* 005004fc CMP EAX,ESI */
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
    s3_instruction(c, 0x005004feu, 1u, 0x59ull, 0x0ull);
    {   /* 005004fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005004ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500507; }  /* 005004ff JGE 0x500507 */
    s3_instruction(c, 0x00500501u, 1u, 0x50ull, 0x0ull);
    {   /* 00500501 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500502u, 5u, 0x55f8dde8ull, 0x0ull);
    {   /* 00500502 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500507u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500507u);
L_00500507: ;
    s3_instruction(c, 0x00500507u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00500507 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050050au, 1u, 0x50ull, 0x0ull);
    {   /* 0050050a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050050bu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0050050b MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0050050fu, 5u, 0xfff02409e8ull, 0x0ull);
    {   /* 0050050f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500514u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500514u);
    s3_instruction(c, 0x00500514u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500514 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500516u, 1u, 0x59ull, 0x0ull);
    {   /* 00500516 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500517u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050051f; }  /* 00500517 JGE 0x50051f */
    s3_instruction(c, 0x00500519u, 1u, 0x50ull, 0x0ull);
    {   /* 00500519 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050051au, 5u, 0x55f8c5e8ull, 0x0ull);
    {   /* 0050051a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50051fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050051fu);
L_0050051f: ;
    s3_instruction(c, 0x0050051fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0050051f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500523u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500523 LEA EAX,dword ptr [EBP + -0x2c] */
L_00500526: ;
    s3_instruction(c, 0x00500526u, 1u, 0x50ull, 0x0ull);
    {   /* 00500526 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500527u, 5u, 0xfff023f1e8ull, 0x0ull);
    {   /* 00500527 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50052cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050052cu);
    s3_instruction(c, 0x0050052cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0050052c CMP EAX,ESI */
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
    s3_instruction(c, 0x0050052eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050052e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050052fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500537; }  /* 0050052f JGE 0x500537 */
    s3_instruction(c, 0x00500531u, 1u, 0x50ull, 0x0ull);
    {   /* 00500531 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500532u, 5u, 0x55f8ade8ull, 0x0ull);
    {   /* 00500532 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500537u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500537u);
L_00500537: ;
    s3_instruction(c, 0x00500537u, 1u, 0x53ull, 0x0ull);
    {   /* 00500537 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500538u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00500538 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050053bu, 5u, 0xfff02a45e8ull, 0x0ull);
    {   /* 0050053b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500540u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500540u);
    s3_instruction(c, 0x00500540u, 1u, 0x53ull, 0x0ull);
    {   /* 00500540 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500541u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00500541 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500544u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00500544 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00500548u, 5u, 0xfff02a38e8ull, 0x0ull);
    {   /* 00500548 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50054du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050054du);
    s3_instruction(c, 0x0050054du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0050054d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00500550u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500550 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500552u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00500552 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00500556u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00500565; }  /* 00500556 JNE 0x500565 */
    s3_instruction(c, 0x00500558u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00500558 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050055du, 5u, 0x55f882e8ull, 0x0ull);
    {   /* 0050055d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500562u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500562u);
    s3_instruction(c, 0x00500562u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00500562 MOV EAX,dword ptr [EBP + -0x14] */
L_00500565: ;
    s3_instruction(c, 0x00500565u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00500565 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00500568u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00500568 MOV EDI,ESP */
    s3_instruction(c, 0x0050056au, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 0050056a LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050056du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050056d MOVSD */
    s3_instruction(c, 0x0050056eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050056e MOVSD */
    s3_instruction(c, 0x0050056fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0050056f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00500571u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500571 MOVSD */
    s3_instruction(c, 0x00500572u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500572 MOVSD */
    s3_instruction(c, 0x00500573u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00500573 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00500576u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00500576 MOV EDI,ESP */
    s3_instruction(c, 0x00500578u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00500578 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050057bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050057b MOVSD */
    s3_instruction(c, 0x0050057cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050057c MOVSD */
    s3_instruction(c, 0x0050057du, 2u, 0xc6aull, 0x0ull);
    {   /* 0050057d PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050057fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050057f MOVSD */
    s3_instruction(c, 0x00500580u, 2u, 0x486aull, 0x0ull);
    {   /* 00500580 PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500582u, 1u, 0x50ull, 0x0ull);
    {   /* 00500582 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500583u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00500583 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00500586u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500586 MOVSD */
    s3_instruction(c, 0x00500587u, 3u, 0x2c51ffull, 0x0ull);
    {   /* 00500587 CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x50058au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050058au);
    s3_instruction(c, 0x0050058au, 2u, 0xc085ull, 0x0ull);
    {   /* 0050058a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050058cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050059c; }  /* 0050058c JGE 0x50059c */
    s3_instruction(c, 0x0050058eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0050058e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500593u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00500593 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500596u, 1u, 0x50ull, 0x0ull);
    {   /* 00500596 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500597u, 5u, 0x55f856e8ull, 0x0ull);
    {   /* 00500597 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x50059cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0050059cu);
L_0050059c: ;
    s3_instruction(c, 0x0050059cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050059c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050059fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050059f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005a0u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 005005a0 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x005005a4u, 5u, 0xfff02374e8ull, 0x0ull);
    {   /* 005005a4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5005a9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005005a9u);
    s3_instruction(c, 0x005005a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005005a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005005abu, 1u, 0x59ull, 0x0ull);
    {   /* 005005ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005005acu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005005b4; }  /* 005005ac JGE 0x5005b4 */
    s3_instruction(c, 0x005005aeu, 1u, 0x50ull, 0x0ull);
    {   /* 005005ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005afu, 5u, 0x55f830e8ull, 0x0ull);
    {   /* 005005af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5005b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005005b4u);
L_005005b4: ;
    s3_instruction(c, 0x005005b4u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 005005b4 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005005b7u, 1u, 0x50ull, 0x0ull);
    {   /* 005005b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005b8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005005b8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005005bcu, 5u, 0xfff0235ce8ull, 0x0ull);
    {   /* 005005bc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5005c1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005005c1u);
    s3_instruction(c, 0x005005c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 005005c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005005c3u, 1u, 0x59ull, 0x0ull);
    {   /* 005005c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005005c4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005005cc; }  /* 005005c4 JGE 0x5005cc */
    s3_instruction(c, 0x005005c6u, 1u, 0x50ull, 0x0ull);
    {   /* 005005c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005c7u, 5u, 0x55f818e8ull, 0x0ull);
    {   /* 005005c7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5005ccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005005ccu);
L_005005cc: ;
    s3_instruction(c, 0x005005ccu, 2u, 0x36aull, 0x0ull);
    {   /* 005005cc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005ceu, 5u, 0xff68ull, 0x0ull);
    {   /* 005005ce PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005d3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005005d3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005005d6u, 5u, 0xfff029d0e8ull, 0x0ull);
    {   /* 005005d6 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5005dbu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005005dbu);
    s3_instruction(c, 0x005005dbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005005db MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005005deu, 2u, 0xc085ull, 0x0ull);
    {   /* 005005de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005005e0u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 005005e0 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x005005e4u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005005f3; }  /* 005005e4 JNE 0x5005f3 */
    s3_instruction(c, 0x005005e6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005005e6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005ebu, 5u, 0x55f7f4e8ull, 0x0ull);
    {   /* 005005eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5005f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005005f0u);
    s3_instruction(c, 0x005005f0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005005f0 MOV EAX,dword ptr [EBP + -0x14] */
L_005005f3: ;
    s3_instruction(c, 0x005005f3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005005f3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005005f5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005005f5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005005f8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005005f8 MOV EDI,ESP */
    s3_instruction(c, 0x005005fau, 3u, 0xd075ffull, 0x0ull);
    {   /* 005005fa PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005fdu, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 005005fd LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500600u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500600 MOVSD */
    s3_instruction(c, 0x00500601u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500601 MOVSD */
    s3_instruction(c, 0x00500602u, 2u, 0x6aull, 0x0ull);
    {   /* 00500602 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500604u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500604 MOVSD */
    s3_instruction(c, 0x00500605u, 2u, 0x6aull, 0x0ull);
    {   /* 00500605 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500607u, 1u, 0x50ull, 0x0ull);
    {   /* 00500607 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500608u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00500608 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0050060bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050060b MOVSD */
    s3_instruction(c, 0x0050060cu, 6u, 0x8091ffull, 0x0ull);
    {   /* 0050060c CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x500612u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00500612u);
    s3_instruction(c, 0x00500612u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500612 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500614u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500624; }  /* 00500614 JGE 0x500624 */
    s3_instruction(c, 0x00500616u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00500616 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050061bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0050061b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050061eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050061e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050061fu, 5u, 0x55f7cee8ull, 0x0ull);
    {   /* 0050061f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500624u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00500624u);
L_00500624: ;
    s3_instruction(c, 0x00500624u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500624 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500627u, 1u, 0x50ull, 0x0ull);
    {   /* 00500627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500628u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500628 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0050062cu, 5u, 0xfff022ece8ull, 0x0ull);
    {   /* 0050062c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500631u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500631u);
    s3_instruction(c, 0x00500631u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500631 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500633u, 1u, 0x59ull, 0x0ull);
    {   /* 00500633 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500634u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050063c; }  /* 00500634 JGE 0x50063c */
    s3_instruction(c, 0x00500636u, 1u, 0x50ull, 0x0ull);
    {   /* 00500636 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500637u, 5u, 0x55f7a8e8ull, 0x0ull);
    {   /* 00500637 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50063cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050063cu);
L_0050063c: ;
    s3_instruction(c, 0x0050063cu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 0050063c MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0050063fu, 2u, 0x26aull, 0x0ull);
    {   /* 0050063f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500641u, 1u, 0x58ull, 0x0ull);
    {   /* 00500641 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00500642u, 6u, 0xd48139ull, 0x0ull);
    {   /* 00500642 CMP dword ptr [ECX + 0xd4],EAX */
        uint32_t ad_ = (c->r[1] + 0xd4u);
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
    s3_instruction(c, 0x00500648u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00500648 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0050064bu, 6u, 0x868c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005006d7; }  /* 0050064b JL 0x5006d7 */
L_00500651: ;
    s3_instruction(c, 0x00500651u, 2u, 0x36aull, 0x0ull);
    {   /* 00500651 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500653u, 5u, 0xff68ull, 0x0ull);
    {   /* 00500653 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500658u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00500658 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050065bu, 5u, 0xfff0294be8ull, 0x0ull);
    {   /* 0050065b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x500660u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00500660u);
    s3_instruction(c, 0x00500660u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00500660 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00500663u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500663 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500665u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00500665 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00500669u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00500678; }  /* 00500669 JNE 0x500678 */
    s3_instruction(c, 0x0050066bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0050066b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500670u, 5u, 0x55f76fe8ull, 0x0ull);
    {   /* 00500670 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500675u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500675u);
    s3_instruction(c, 0x00500675u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00500675 MOV EAX,dword ptr [EBP + -0x14] */
L_00500678: ;
    s3_instruction(c, 0x00500678u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00500678 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0050067au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0050067a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0050067du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0050067d MOV EDI,ESP */
    s3_instruction(c, 0x0050067fu, 3u, 0xc875ffull, 0x0ull);
    {   /* 0050067f PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500682u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00500682 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500685u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500685 MOVSD */
    s3_instruction(c, 0x00500686u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500686 MOVSD */
    s3_instruction(c, 0x00500687u, 2u, 0x26aull, 0x0ull);
    {   /* 00500687 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500689u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00500689 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050068cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050068c MOVSD */
    s3_instruction(c, 0x0050068du, 1u, 0x50ull, 0x0ull);
    {   /* 0050068d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050068eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0050068e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00500691u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500691 MOVSD */
    s3_instruction(c, 0x00500692u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00500692 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x500698u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00500698u);
    s3_instruction(c, 0x00500698u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500698 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050069au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005006aa; }  /* 0050069a JGE 0x5006aa */
    s3_instruction(c, 0x0050069cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0050069c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006a1u, 3u, 0xf075ffull, 0x0ull);
    {   /* 005006a1 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006a4u, 1u, 0x50ull, 0x0ull);
    {   /* 005006a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006a5u, 5u, 0x55f748e8ull, 0x0ull);
    {   /* 005006a5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5006aau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005006aau);
L_005006aa: ;
    s3_instruction(c, 0x005006aau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005006aa LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005006adu, 1u, 0x50ull, 0x0ull);
    {   /* 005006ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006aeu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005006ae MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005006b2u, 5u, 0xfff02266e8ull, 0x0ull);
    {   /* 005006b2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5006b7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005006b7u);
    s3_instruction(c, 0x005006b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 005006b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005006b9u, 1u, 0x59ull, 0x0ull);
    {   /* 005006b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005006bau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005006c2; }  /* 005006ba JGE 0x5006c2 */
    s3_instruction(c, 0x005006bcu, 1u, 0x50ull, 0x0ull);
    {   /* 005006bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006bdu, 5u, 0x55f722e8ull, 0x0ull);
    {   /* 005006bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5006c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005006c2u);
L_005006c2: ;
    s3_instruction(c, 0x005006c2u, 3u, 0xe845ffull, 0x0ull);
    {   /* 005006c2 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x005006c5u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 005006c5 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005006c8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 005006c8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005006cbu, 6u, 0xd4883bull, 0x0ull);
    {   /* 005006cb CMP ECX,dword ptr [EAX + 0xd4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xd4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005006d1u, 6u, 0xffffff7a8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00500651; }  /* 005006d1 JLE 0x500651 */
L_005006d7: ;
    s3_instruction(c, 0x005006d7u, 2u, 0x36aull, 0x0ull);
    {   /* 005006d7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006d9u, 5u, 0xff68ull, 0x0ull);
    {   /* 005006d9 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006deu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005006de LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005006e1u, 5u, 0xfff028c5e8ull, 0x0ull);
    {   /* 005006e1 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5006e6u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005006e6u);
    s3_instruction(c, 0x005006e6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005006e6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005006e9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005006e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005006ebu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 005006eb MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x005006efu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005006fe; }  /* 005006ef JNE 0x5006fe */
    s3_instruction(c, 0x005006f1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005006f1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006f6u, 5u, 0x55f6e9e8ull, 0x0ull);
    {   /* 005006f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5006fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005006fbu);
    s3_instruction(c, 0x005006fbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005006fb MOV EAX,dword ptr [EBP + -0x14] */
L_005006fe: ;
    s3_instruction(c, 0x005006feu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005006fe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00500700u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00500700 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00500703u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00500703 MOV EDI,ESP */
    s3_instruction(c, 0x00500705u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00500705 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500708u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00500708 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050070bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050070b MOVSD */
    s3_instruction(c, 0x0050070cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050070c MOVSD */
    s3_instruction(c, 0x0050070du, 2u, 0x6aull, 0x0ull);
    {   /* 0050070d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050070fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050070f MOVSD */
    s3_instruction(c, 0x00500710u, 2u, 0x6aull, 0x0ull);
    {   /* 00500710 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500712u, 1u, 0x50ull, 0x0ull);
    {   /* 00500712 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500713u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00500713 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00500716u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500716 MOVSD */
    s3_instruction(c, 0x00500717u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00500717 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x50071du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050071du);
    s3_instruction(c, 0x0050071du, 2u, 0xc085ull, 0x0ull);
    {   /* 0050071d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050071fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050072f; }  /* 0050071f JGE 0x50072f */
    s3_instruction(c, 0x00500721u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00500721 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500726u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00500726 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500729u, 1u, 0x50ull, 0x0ull);
    {   /* 00500729 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050072au, 5u, 0x55f6c3e8ull, 0x0ull);
    {   /* 0050072a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x50072fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0050072fu);
L_0050072f: ;
    s3_instruction(c, 0x0050072fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050072f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500732u, 1u, 0x50ull, 0x0ull);
    {   /* 00500732 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500733u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500733 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500737u, 5u, 0xfff021e1e8ull, 0x0ull);
    {   /* 00500737 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50073cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050073cu);
    s3_instruction(c, 0x0050073cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050073c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050073eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050073e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050073fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500747; }  /* 0050073f JGE 0x500747 */
    s3_instruction(c, 0x00500741u, 1u, 0x50ull, 0x0ull);
    {   /* 00500741 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500742u, 5u, 0x55f69de8ull, 0x0ull);
    {   /* 00500742 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500747u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500747u);
L_00500747: ;
    s3_instruction(c, 0x00500747u, 2u, 0x36aull, 0x0ull);
    {   /* 00500747 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500749u, 2u, 0xfe6aull, 0x0ull);
    {   /* 00500749 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050074bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0050074b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050074eu, 5u, 0xfff02858e8ull, 0x0ull);
    {   /* 0050074e CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x500753u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00500753u);
    s3_instruction(c, 0x00500753u, 3u, 0xc4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc4u));  /* 00500753 MOV ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00500756u, 7u, 0xd0be83ull, 0x0ull);
    {   /* 00500756 CMP dword ptr [ESI + 0xd0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xd0u);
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
    s3_instruction(c, 0x0050075du, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0050075d MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00500761u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050076d; }  /* 00500761 JNE 0x50076d */
    s3_instruction(c, 0x00500763u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00500763 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500768u, 5u, 0x55f677e8ull, 0x0ull);
    {   /* 00500768 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50076du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050076du);
L_0050076d: ;
    s3_instruction(c, 0x0050076du, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 0050076d MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00500773u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500773 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500776u, 1u, 0x50ull, 0x0ull);
    {   /* 00500776 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500777u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00500777 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0050077au, 1u, 0x50ull, 0x0ull);
    {   /* 0050077a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050077bu, 5u, 0xfff13c7be8ull, 0x0ull);
    {   /* 0050077b CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x500780u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x00500780u);
    s3_instruction(c, 0x00500780u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00500780 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00500783u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500783 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500785u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050078d; }  /* 00500785 JE 0x50078d */
    s3_instruction(c, 0x00500787u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00500787 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00500789u, 1u, 0x50ull, 0x0ull);
    {   /* 00500789 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050078au, 3u, 0x851ffull, 0x0ull);
    {   /* 0050078a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x50078du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050078du);
L_0050078d: ;
    s3_instruction(c, 0x0050078du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050078d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500790u, 1u, 0x50ull, 0x0ull);
    {   /* 00500790 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500791u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500791 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500795u, 5u, 0xfff02183e8ull, 0x0ull);
    {   /* 00500795 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50079au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050079au);
    s3_instruction(c, 0x0050079au, 2u, 0xc085ull, 0x0ull);
    {   /* 0050079a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050079cu, 1u, 0x59ull, 0x0ull);
    {   /* 0050079c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050079du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005007a5; }  /* 0050079d JGE 0x5007a5 */
    s3_instruction(c, 0x0050079fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050079f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007a0u, 5u, 0x55f63fe8ull, 0x0ull);
    {   /* 005007a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005007a5u);
L_005007a5: ;
    s3_instruction(c, 0x005007a5u, 1u, 0x53ull, 0x0ull);
    {   /* 005007a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007a6u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005007a6 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005007a9u, 5u, 0xfff027d7e8ull, 0x0ull);
    {   /* 005007a9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007aeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007aeu);
    s3_instruction(c, 0x005007aeu, 1u, 0x53ull, 0x0ull);
    {   /* 005007ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007afu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 005007af LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005007b2u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 005007b2 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x005007b6u, 5u, 0xfff027cae8ull, 0x0ull);
    {   /* 005007b6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007bbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007bbu);
    s3_instruction(c, 0x005007bbu, 1u, 0x53ull, 0x0ull);
    {   /* 005007bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007bcu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 005007bc LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005007c2u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 005007c2 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x005007c6u, 5u, 0xfff027bae8ull, 0x0ull);
    {   /* 005007c6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007cbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007cbu);
    s3_instruction(c, 0x005007cbu, 1u, 0x53ull, 0x0ull);
    {   /* 005007cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007ccu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 005007cc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005007cfu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 005007cf MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x005007d3u, 5u, 0xfff027ade8ull, 0x0ull);
    {   /* 005007d3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007d8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007d8u);
    s3_instruction(c, 0x005007d8u, 1u, 0x53ull, 0x0ull);
    {   /* 005007d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007d9u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005007d9 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005007dcu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 005007dc MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x005007e0u, 5u, 0xfff027a0e8ull, 0x0ull);
    {   /* 005007e0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007e5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007e5u);
    s3_instruction(c, 0x005007e5u, 7u, 0xd0be83ull, 0x0ull);
    {   /* 005007e5 CMP dword ptr [ESI + 0xd0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xd0u);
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
    s3_instruction(c, 0x005007ecu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 005007ec MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x005007f0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005007fc; }  /* 005007f0 JNE 0x5007fc */
    s3_instruction(c, 0x005007f2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005007f2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007f7u, 5u, 0x55f5e8e8ull, 0x0ull);
    {   /* 005007f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005007fcu);
L_005007fc: ;
    s3_instruction(c, 0x005007fcu, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 005007fc MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00500802u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00500802 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00500805u, 1u, 0x50ull, 0x0ull);
    {   /* 00500805 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500806u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00500806 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00500809u, 1u, 0x50ull, 0x0ull);
    {   /* 00500809 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050080au, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0050080a LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00500810u, 1u, 0x50ull, 0x0ull);
    {   /* 00500810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500811u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00500811 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00500814u, 1u, 0x50ull, 0x0ull);
    {   /* 00500814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500815u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500815 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500818u, 1u, 0x50ull, 0x0ull);
    {   /* 00500818 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500819u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00500819 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050081cu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 0050081c LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00500822u, 1u, 0x50ull, 0x0ull);
    {   /* 00500822 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500823u, 5u, 0xfff26383e8ull, 0x0ull);
    {   /* 00500823 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x500828u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00500828u);
    s3_instruction(c, 0x00500828u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00500828 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0050082eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050082e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050082fu, 5u, 0xfff020e9e8ull, 0x0ull);
    {   /* 0050082f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500834u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500834u);
    s3_instruction(c, 0x00500834u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500834 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500836u, 1u, 0x59ull, 0x0ull);
    {   /* 00500836 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500837u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050083f; }  /* 00500837 JGE 0x50083f */
    s3_instruction(c, 0x00500839u, 1u, 0x50ull, 0x0ull);
    {   /* 00500839 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050083au, 5u, 0x55f5a5e8ull, 0x0ull);
    {   /* 0050083a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50083fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050083fu);
L_0050083f: ;
    s3_instruction(c, 0x0050083fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050083f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500842u, 1u, 0x50ull, 0x0ull);
    {   /* 00500842 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500843u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00500843 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00500847u, 5u, 0xfff020d1e8ull, 0x0ull);
    {   /* 00500847 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50084cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050084cu);
    s3_instruction(c, 0x0050084cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050084c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050084eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050084e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050084fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500857; }  /* 0050084f JGE 0x500857 */
    s3_instruction(c, 0x00500851u, 1u, 0x50ull, 0x0ull);
    {   /* 00500851 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500852u, 5u, 0x55f58de8ull, 0x0ull);
    {   /* 00500852 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500857u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500857u);
L_00500857: ;
    s3_instruction(c, 0x00500857u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00500857 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050085au, 1u, 0x50ull, 0x0ull);
    {   /* 0050085a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050085bu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0050085b MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0050085fu, 5u, 0xfff020b9e8ull, 0x0ull);
    {   /* 0050085f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500864u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500864u);
    s3_instruction(c, 0x00500864u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500864 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500866u, 1u, 0x59ull, 0x0ull);
    {   /* 00500866 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500867u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050086f; }  /* 00500867 JGE 0x50086f */
    s3_instruction(c, 0x00500869u, 1u, 0x50ull, 0x0ull);
    {   /* 00500869 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050086au, 5u, 0x55f575e8ull, 0x0ull);
    {   /* 0050086a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50086fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050086fu);
L_0050086f: ;
    s3_instruction(c, 0x0050086fu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0050086f LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00500875u, 1u, 0x50ull, 0x0ull);
    {   /* 00500875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500876u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00500876 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0050087au, 5u, 0xfff0209ee8ull, 0x0ull);
    {   /* 0050087a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50087fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050087fu);
    s3_instruction(c, 0x0050087fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050087f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500881u, 1u, 0x59ull, 0x0ull);
    {   /* 00500881 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500882u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050088a; }  /* 00500882 JGE 0x50088a */
    s3_instruction(c, 0x00500884u, 1u, 0x50ull, 0x0ull);
    {   /* 00500884 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500885u, 5u, 0x55f55ae8ull, 0x0ull);
    {   /* 00500885 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50088au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050088au);
L_0050088a: ;
    s3_instruction(c, 0x0050088au, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0050088a LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0050088du, 1u, 0x50ull, 0x0ull);
    {   /* 0050088d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050088eu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0050088e MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00500892u, 5u, 0xfff02086e8ull, 0x0ull);
    {   /* 00500892 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500897u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500897u);
    s3_instruction(c, 0x00500897u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500897 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500899u, 1u, 0x59ull, 0x0ull);
    {   /* 00500899 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050089au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005008a2; }  /* 0050089a JGE 0x5008a2 */
    s3_instruction(c, 0x0050089cu, 1u, 0x50ull, 0x0ull);
    {   /* 0050089c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050089du, 5u, 0x55f542e8ull, 0x0ull);
    {   /* 0050089d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5008a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005008a2u);
L_005008a2: ;
    s3_instruction(c, 0x005008a2u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 005008a2 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005008a5u, 1u, 0x50ull, 0x0ull);
    {   /* 005008a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008a6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005008a6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005008aau, 5u, 0xfff0206ee8ull, 0x0ull);
    {   /* 005008aa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5008afu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005008afu);
    s3_instruction(c, 0x005008afu, 2u, 0xc085ull, 0x0ull);
    {   /* 005008af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008b1u, 1u, 0x59ull, 0x0ull);
    {   /* 005008b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005008b2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005008ba; }  /* 005008b2 JGE 0x5008ba */
    s3_instruction(c, 0x005008b4u, 1u, 0x50ull, 0x0ull);
    {   /* 005008b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008b5u, 5u, 0x55f52ae8ull, 0x0ull);
    {   /* 005008b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5008bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005008bau);
L_005008ba: ;
    s3_instruction(c, 0x005008bau, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 005008ba MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005008bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 005008bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008bfu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005008bf MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005008c3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008cb; }  /* 005008c3 JE 0x5008cb */
    s3_instruction(c, 0x005008c5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008c5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008c7u, 1u, 0x50ull, 0x0ull);
    {   /* 005008c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008c8u, 3u, 0x851ffull, 0x0ull);
    {   /* 005008c8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008cbu);
L_005008cb: ;
    s3_instruction(c, 0x005008cbu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 005008cb MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005008ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 005008ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008d0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005008d0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005008d4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008dc; }  /* 005008d4 JE 0x5008dc */
    s3_instruction(c, 0x005008d6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008d6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008d8u, 1u, 0x50ull, 0x0ull);
    {   /* 005008d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008d9u, 3u, 0x851ffull, 0x0ull);
    {   /* 005008d9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008dcu);
L_005008dc: ;
    s3_instruction(c, 0x005008dcu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 005008dc MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005008dfu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005008df AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 005008e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008e5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008ed; }  /* 005008e5 JE 0x5008ed */
    s3_instruction(c, 0x005008e7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008e7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008e9u, 1u, 0x50ull, 0x0ull);
    {   /* 005008e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008eau, 3u, 0x851ffull, 0x0ull);
    {   /* 005008ea CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008edu);
L_005008ed: ;
    s3_instruction(c, 0x005008edu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005008ed MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005008f0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005008f0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 005008f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008f6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008fe; }  /* 005008f6 JE 0x5008fe */
    s3_instruction(c, 0x005008f8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008f8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008fau, 1u, 0x50ull, 0x0ull);
    {   /* 005008fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008fbu, 3u, 0x851ffull, 0x0ull);
    {   /* 005008fb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008feu);
L_005008fe: ;
    s3_instruction(c, 0x005008feu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005008fe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00500901u, 1u, 0x5full, 0x0ull);
    {   /* 00500901 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00500902u, 1u, 0x5eull, 0x0ull);
    {   /* 00500902 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00500903u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00500903 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0050090au, 1u, 0x5bull, 0x0ull);
    {   /* 0050090a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0050090bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0050090b LEAVE */
    s3_instruction(c, 0x0050090cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050090c RET */
}
void fn_0050004d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050004du, 2u, 0x5304ull, 0x0ull);
    {   /* 0050004d ADD AL,0x53 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x53u;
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
    s3_instruction(c, 0x0050004fu, 6u, 0x27d840full, 0x0ull);
    if (c->eflags_zf) { goto L_005002d2; }  /* 0050004f JE 0x5002d2 */
    s3_instruction(c, 0x00500055u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00500055 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x0050005bu, 5u, 0xfff02f25e8ull, 0x0ull);
    {   /* 0050005b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500060u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500060u);
    s3_instruction(c, 0x00500060u, 1u, 0x53ull, 0x0ull);
    {   /* 00500060 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500061u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00500061 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00500067u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00500067 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0050006bu, 5u, 0xfff02f15e8ull, 0x0ull);
    {   /* 0050006b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500070u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500070u);
    s3_instruction(c, 0x00500070u, 1u, 0x56ull, 0x0ull);
    {   /* 00500070 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500071u, 1u, 0x56ull, 0x0ull);
    {   /* 00500071 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500072u, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 00500072 LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00500078u, 1u, 0x50ull, 0x0ull);
    {   /* 00500078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500079u, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 00500079 LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x0050007fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050007f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500080u, 1u, 0x51ull, 0x0ull);
    {   /* 00500080 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500081u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00500081 MOV ECX,ESP */
    s3_instruction(c, 0x00500083u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00500083 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500086u, 5u, 0xaf36bc68ull, 0x0ull);
    {   /* 00500086 PUSH 0xaf36bc */
        uint32_t v_ = 0xaf36bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050008bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0050008b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0050008fu, 5u, 0xfff032eee8ull, 0x0ull);
    {   /* 0050008f CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x500094u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00500094u);
    s3_instruction(c, 0x00500094u, 6u, 0xfffffee4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee4u);  /* 00500094 LEA EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x0050009au, 1u, 0x50ull, 0x0ull);
    {   /* 0050009a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050009bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0050009b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0050009fu, 5u, 0xfff063cee8ull, 0x0ull);
    {   /* 0050009f CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000a4u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005000a4u);
    s3_instruction(c, 0x005000a4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005000a4 MOV ECX,EAX */
    s3_instruction(c, 0x005000a6u, 5u, 0xfff025d5e8ull, 0x0ull);
    {   /* 005000a6 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000abu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005000abu);
    s3_instruction(c, 0x005000abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005000ab MOV ECX,EAX */
    s3_instruction(c, 0x005000adu, 5u, 0xfff039e1e8ull, 0x0ull);
    {   /* 005000ad CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000b2u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005000b2u);
    s3_instruction(c, 0x005000b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005000b2 MOV ECX,EAX */
    s3_instruction(c, 0x005000b4u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 005000b4 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x005000b8u, 5u, 0xfff031f5e8ull, 0x0ull);
    {   /* 005000b8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000bdu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005000bdu);
    s3_instruction(c, 0x005000bdu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005000bd MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x005000c0u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005000c0 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005000c3u, 1u, 0x50ull, 0x0ull);
    {   /* 005000c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000c4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005000c4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005000c7u, 5u, 0xfff1e45be8ull, 0x0ull);
    {   /* 005000c7 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000ccu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005000ccu);
    s3_instruction(c, 0x005000ccu, 2u, 0xc63bull, 0x0ull);
    {   /* 005000cc CMP EAX,ESI */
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
    s3_instruction(c, 0x005000ceu, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 005000ce MOV EDI,0x80004002 */
    s3_instruction(c, 0x005000d3u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005000df; }  /* 005000d3 JGE 0x5000df */
    s3_instruction(c, 0x005000d5u, 2u, 0xc73bull, 0x0ull);
    {   /* 005000d5 CMP EAX,EDI */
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
    s3_instruction(c, 0x005000d7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005000df; }  /* 005000d7 JE 0x5000df */
    s3_instruction(c, 0x005000d9u, 1u, 0x50ull, 0x0ull);
    {   /* 005000d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000dau, 5u, 0x55fd05e8ull, 0x0ull);
    {   /* 005000da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005000dfu);
L_005000df: ;
    s3_instruction(c, 0x005000dfu, 6u, 0xfffffee4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee4u);  /* 005000df LEA EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x005000e5u, 1u, 0x50ull, 0x0ull);
    {   /* 005000e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000e6u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 005000e6 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x005000eau, 5u, 0xfff0282ee8ull, 0x0ull);
    {   /* 005000ea CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5000efu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005000efu);
    s3_instruction(c, 0x005000efu, 2u, 0xc63bull, 0x0ull);
    {   /* 005000ef CMP EAX,ESI */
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
    s3_instruction(c, 0x005000f1u, 1u, 0x59ull, 0x0ull);
    {   /* 005000f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005000f2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005000fa; }  /* 005000f2 JGE 0x5000fa */
    s3_instruction(c, 0x005000f4u, 1u, 0x50ull, 0x0ull);
    {   /* 005000f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000f5u, 5u, 0x55fceae8ull, 0x0ull);
    {   /* 005000f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005000fau);
L_005000fa: ;
    s3_instruction(c, 0x005000fau, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 005000fa LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00500100u, 1u, 0x50ull, 0x0ull);
    {   /* 00500100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500101u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00500101 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00500105u, 5u, 0xfff02813e8ull, 0x0ull);
    {   /* 00500105 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50010au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050010au);
    s3_instruction(c, 0x0050010au, 2u, 0xc63bull, 0x0ull);
    {   /* 0050010a CMP EAX,ESI */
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
    s3_instruction(c, 0x0050010cu, 1u, 0x59ull, 0x0ull);
    {   /* 0050010c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050010du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500115; }  /* 0050010d JGE 0x500115 */
    s3_instruction(c, 0x0050010fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050010f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500110u, 5u, 0x55fccfe8ull, 0x0ull);
    {   /* 00500110 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500115u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500115u);
L_00500115: ;
    s3_instruction(c, 0x00500115u, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 00500115 LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x0050011bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050011b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050011cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0050011c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500120u, 5u, 0xfff027f8e8ull, 0x0ull);
    {   /* 00500120 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500125u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500125u);
    s3_instruction(c, 0x00500125u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500125 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500127u, 1u, 0x59ull, 0x0ull);
    {   /* 00500127 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500128u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500130; }  /* 00500128 JGE 0x500130 */
    s3_instruction(c, 0x0050012au, 1u, 0x50ull, 0x0ull);
    {   /* 0050012a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050012bu, 5u, 0x55fcb4e8ull, 0x0ull);
    {   /* 0050012b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500130u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500130u);
L_00500130: ;
    s3_instruction(c, 0x00500130u, 1u, 0x53ull, 0x0ull);
    {   /* 00500130 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500131u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00500131 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00500137u, 5u, 0xfff02e49e8ull, 0x0ull);
    {   /* 00500137 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50013cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050013cu);
    s3_instruction(c, 0x0050013cu, 1u, 0x53ull, 0x0ull);
    {   /* 0050013c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050013du, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 0050013d LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00500143u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00500143 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00500147u, 5u, 0xfff02e39e8ull, 0x0ull);
    {   /* 00500147 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50014cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050014cu);
    s3_instruction(c, 0x0050014cu, 1u, 0x56ull, 0x0ull);
    {   /* 0050014c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050014du, 1u, 0x56ull, 0x0ull);
    {   /* 0050014d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050014eu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 0050014e LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00500154u, 1u, 0x50ull, 0x0ull);
    {   /* 00500154 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500155u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00500155 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x0050015bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050015b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050015cu, 1u, 0x51ull, 0x0ull);
    {   /* 0050015c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050015du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0050015d MOV ECX,ESP */
    s3_instruction(c, 0x0050015fu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0050015f MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500162u, 5u, 0xaf367c68ull, 0x0ull);
    {   /* 00500162 PUSH 0xaf367c */
        uint32_t v_ = 0xaf367cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500167u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00500167 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0050016bu, 5u, 0xfff03212e8ull, 0x0ull);
    {   /* 0050016b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x500170u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00500170u);
    s3_instruction(c, 0x00500170u, 6u, 0xfffffea4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea4u);  /* 00500170 LEA EAX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00500176u, 1u, 0x50ull, 0x0ull);
    {   /* 00500176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500177u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00500177 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0050017bu, 5u, 0xfff062f2e8ull, 0x0ull);
    {   /* 0050017b CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x500180u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00500180u);
    s3_instruction(c, 0x00500180u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500180 MOV ECX,EAX */
    s3_instruction(c, 0x00500182u, 5u, 0xfff024f9e8ull, 0x0ull);
    {   /* 00500182 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x500187u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00500187u);
    s3_instruction(c, 0x00500187u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500187 MOV ECX,EAX */
    s3_instruction(c, 0x00500189u, 5u, 0xfff03905e8ull, 0x0ull);
    {   /* 00500189 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x50018eu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0050018eu);
    s3_instruction(c, 0x0050018eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050018e MOV ECX,EAX */
    s3_instruction(c, 0x00500190u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00500190 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00500194u, 5u, 0xfff03119e8ull, 0x0ull);
    {   /* 00500194 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500199u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500199u);
    s3_instruction(c, 0x00500199u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 00500199 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x0050019cu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0050019c LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0050019fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050019f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001a0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005001a0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005001a3u, 5u, 0xfff1e37fe8ull, 0x0ull);
    {   /* 005001a3 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001a8u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005001a8u);
    s3_instruction(c, 0x005001a8u, 2u, 0xc63bull, 0x0ull);
    {   /* 005001a8 CMP EAX,ESI */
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
    s3_instruction(c, 0x005001aau, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005001b6; }  /* 005001aa JGE 0x5001b6 */
    s3_instruction(c, 0x005001acu, 2u, 0xc73bull, 0x0ull);
    {   /* 005001ac CMP EAX,EDI */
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
    s3_instruction(c, 0x005001aeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005001b6; }  /* 005001ae JE 0x5001b6 */
    s3_instruction(c, 0x005001b0u, 1u, 0x50ull, 0x0ull);
    {   /* 005001b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001b1u, 5u, 0x55fc2ee8ull, 0x0ull);
    {   /* 005001b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005001b6u);
L_005001b6: ;
    s3_instruction(c, 0x005001b6u, 6u, 0xfffffea4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea4u);  /* 005001b6 LEA EAX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x005001bcu, 1u, 0x50ull, 0x0ull);
    {   /* 005001bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001bdu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 005001bd MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x005001c1u, 5u, 0xfff02757e8ull, 0x0ull);
    {   /* 005001c1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5001c6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005001c6u);
    s3_instruction(c, 0x005001c6u, 2u, 0xc63bull, 0x0ull);
    {   /* 005001c6 CMP EAX,ESI */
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
    s3_instruction(c, 0x005001c8u, 1u, 0x59ull, 0x0ull);
    {   /* 005001c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005001c9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005001d1; }  /* 005001c9 JGE 0x5001d1 */
    s3_instruction(c, 0x005001cbu, 1u, 0x50ull, 0x0ull);
    {   /* 005001cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001ccu, 5u, 0x55fc13e8ull, 0x0ull);
    {   /* 005001cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005001d1u);
L_005001d1: ;
    s3_instruction(c, 0x005001d1u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 005001d1 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x005001d7u, 1u, 0x50ull, 0x0ull);
    {   /* 005001d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001d8u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 005001d8 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x005001dcu, 5u, 0xfff0273ce8ull, 0x0ull);
    {   /* 005001dc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5001e1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005001e1u);
    s3_instruction(c, 0x005001e1u, 2u, 0xc63bull, 0x0ull);
    {   /* 005001e1 CMP EAX,ESI */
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
    s3_instruction(c, 0x005001e3u, 1u, 0x59ull, 0x0ull);
    {   /* 005001e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005001e4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005001ec; }  /* 005001e4 JGE 0x5001ec */
    s3_instruction(c, 0x005001e6u, 1u, 0x50ull, 0x0ull);
    {   /* 005001e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001e7u, 5u, 0x55fbf8e8ull, 0x0ull);
    {   /* 005001e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005001ecu);
L_005001ec: ;
    s3_instruction(c, 0x005001ecu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 005001ec LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x005001f2u, 1u, 0x50ull, 0x0ull);
    {   /* 005001f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001f3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005001f3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005001f7u, 5u, 0xfff02721e8ull, 0x0ull);
    {   /* 005001f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5001fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005001fcu);
    s3_instruction(c, 0x005001fcu, 2u, 0xc63bull, 0x0ull);
    {   /* 005001fc CMP EAX,ESI */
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
    s3_instruction(c, 0x005001feu, 1u, 0x59ull, 0x0ull);
    {   /* 005001fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005001ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500207; }  /* 005001ff JGE 0x500207 */
    s3_instruction(c, 0x00500201u, 1u, 0x50ull, 0x0ull);
    {   /* 00500201 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500202u, 5u, 0x55fbdde8ull, 0x0ull);
    {   /* 00500202 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500207u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500207u);
L_00500207: ;
    s3_instruction(c, 0x00500207u, 1u, 0x53ull, 0x0ull);
    {   /* 00500207 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500208u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00500208 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x0050020eu, 5u, 0xfff02d72e8ull, 0x0ull);
    {   /* 0050020e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500213u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500213u);
    s3_instruction(c, 0x00500213u, 1u, 0x53ull, 0x0ull);
    {   /* 00500213 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500214u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00500214 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x0050021au, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0050021a MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0050021eu, 5u, 0xfff02d62e8ull, 0x0ull);
    {   /* 0050021e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500223u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500223u);
    s3_instruction(c, 0x00500223u, 1u, 0x56ull, 0x0ull);
    {   /* 00500223 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500224u, 1u, 0x56ull, 0x0ull);
    {   /* 00500224 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500225u, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 00500225 LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x0050022bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050022b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050022cu, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 0050022c LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00500232u, 1u, 0x50ull, 0x0ull);
    {   /* 00500232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500233u, 1u, 0x51ull, 0x0ull);
    {   /* 00500233 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500234u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00500234 MOV ECX,ESP */
    s3_instruction(c, 0x00500236u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00500236 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500239u, 5u, 0xaf363468ull, 0x0ull);
    {   /* 00500239 PUSH 0xaf3634 */
        uint32_t v_ = 0xaf3634u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050023eu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0050023e MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00500242u, 5u, 0xfff0313be8ull, 0x0ull);
    {   /* 00500242 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x500247u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00500247u);
    s3_instruction(c, 0x00500247u, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 00500247 LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x0050024du, 1u, 0x50ull, 0x0ull);
    {   /* 0050024d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050024eu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0050024e MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00500252u, 5u, 0xfff0621be8ull, 0x0ull);
    {   /* 00500252 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x500257u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00500257u);
    s3_instruction(c, 0x00500257u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500257 MOV ECX,EAX */
    s3_instruction(c, 0x00500259u, 5u, 0xfff02422e8ull, 0x0ull);
    {   /* 00500259 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x50025eu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0050025eu);
    s3_instruction(c, 0x0050025eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050025e MOV ECX,EAX */
    s3_instruction(c, 0x00500260u, 5u, 0xfff0382ee8ull, 0x0ull);
    {   /* 00500260 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x500265u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00500265u);
    s3_instruction(c, 0x00500265u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500265 MOV ECX,EAX */
    s3_instruction(c, 0x00500267u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00500267 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0050026bu, 5u, 0xfff03042e8ull, 0x0ull);
    {   /* 0050026b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500270u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500270u);
    s3_instruction(c, 0x00500270u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00500270 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00500273u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00500273 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00500276u, 1u, 0x50ull, 0x0ull);
    {   /* 00500276 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500277u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00500277 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0050027au, 5u, 0xfff1e2a8e8ull, 0x0ull);
    {   /* 0050027a CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x50027fu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0050027fu);
    s3_instruction(c, 0x0050027fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0050027f CMP EAX,ESI */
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
    s3_instruction(c, 0x00500281u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050028d; }  /* 00500281 JGE 0x50028d */
    s3_instruction(c, 0x00500283u, 2u, 0xc73bull, 0x0ull);
    {   /* 00500283 CMP EAX,EDI */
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
    s3_instruction(c, 0x00500285u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050028d; }  /* 00500285 JE 0x50028d */
    s3_instruction(c, 0x00500287u, 1u, 0x50ull, 0x0ull);
    {   /* 00500287 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500288u, 5u, 0x55fb57e8ull, 0x0ull);
    {   /* 00500288 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50028du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050028du);
L_0050028d: ;
    s3_instruction(c, 0x0050028du, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 0050028d LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00500293u, 1u, 0x50ull, 0x0ull);
    {   /* 00500293 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500294u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00500294 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00500298u, 5u, 0xfff02680e8ull, 0x0ull);
    {   /* 00500298 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50029du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050029du);
    s3_instruction(c, 0x0050029du, 2u, 0xc63bull, 0x0ull);
    {   /* 0050029d CMP EAX,ESI */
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
    s3_instruction(c, 0x0050029fu, 1u, 0x59ull, 0x0ull);
    {   /* 0050029f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005002a0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005002a8; }  /* 005002a0 JGE 0x5002a8 */
    s3_instruction(c, 0x005002a2u, 1u, 0x50ull, 0x0ull);
    {   /* 005002a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002a3u, 5u, 0x55fb3ce8ull, 0x0ull);
    {   /* 005002a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005002a8u);
L_005002a8: ;
    s3_instruction(c, 0x005002a8u, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 005002a8 LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x005002aeu, 1u, 0x50ull, 0x0ull);
    {   /* 005002ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002afu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 005002af MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x005002b3u, 5u, 0xfff02665e8ull, 0x0ull);
    {   /* 005002b3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5002b8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005002b8u);
    s3_instruction(c, 0x005002b8u, 2u, 0xc63bull, 0x0ull);
    {   /* 005002b8 CMP EAX,ESI */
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
    s3_instruction(c, 0x005002bau, 1u, 0x59ull, 0x0ull);
    {   /* 005002ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005002bbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005002c3; }  /* 005002bb JGE 0x5002c3 */
    s3_instruction(c, 0x005002bdu, 1u, 0x50ull, 0x0ull);
    {   /* 005002bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002beu, 5u, 0x55fb21e8ull, 0x0ull);
    {   /* 005002be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005002c3u);
L_005002c3: ;
    s3_instruction(c, 0x005002c3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005002c3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005002c7u, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 005002c7 LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x005002cdu, 5u, 0x254e9ull, 0x0ull);
    goto L_00500526;  /* 005002cd JMP 0x500526 */
L_005002d2: ;
    s3_instruction(c, 0x005002d2u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005002d2 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005002d5u, 5u, 0xfff02cabe8ull, 0x0ull);
    {   /* 005002d5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002dau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005002dau);
    s3_instruction(c, 0x005002dau, 1u, 0x53ull, 0x0ull);
    {   /* 005002da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002dbu, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 005002db LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x005002e1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005002e1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005002e5u, 5u, 0xfff02c9be8ull, 0x0ull);
    {   /* 005002e5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002eau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005002eau);
    s3_instruction(c, 0x005002eau, 1u, 0x56ull, 0x0ull);
    {   /* 005002ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002ebu, 1u, 0x56ull, 0x0ull);
    {   /* 005002eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002ecu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 005002ec LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005002efu, 1u, 0x50ull, 0x0ull);
    {   /* 005002ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002f0u, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 005002f0 LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x005002f6u, 1u, 0x50ull, 0x0ull);
    {   /* 005002f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002f7u, 1u, 0x51ull, 0x0ull);
    {   /* 005002f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002f8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005002f8 MOV ECX,ESP */
    s3_instruction(c, 0x005002fau, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005002fa MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005002fdu, 5u, 0xaf35f868ull, 0x0ull);
    {   /* 005002fd PUSH 0xaf35f8 */
        uint32_t v_ = 0xaf35f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500302u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00500302 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00500306u, 5u, 0xfff03077e8ull, 0x0ull);
    {   /* 00500306 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x50030bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0050030bu);
    s3_instruction(c, 0x0050030bu, 6u, 0xfffffed4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed4u);  /* 0050030b LEA EAX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00500311u, 1u, 0x50ull, 0x0ull);
    {   /* 00500311 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500312u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00500312 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00500316u, 5u, 0xfff06157e8ull, 0x0ull);
    {   /* 00500316 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x50031bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0050031bu);
    s3_instruction(c, 0x0050031bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050031b MOV ECX,EAX */
    s3_instruction(c, 0x0050031du, 5u, 0xfff0235ee8ull, 0x0ull);
    {   /* 0050031d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x500322u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00500322u);
    s3_instruction(c, 0x00500322u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500322 MOV ECX,EAX */
    s3_instruction(c, 0x00500324u, 5u, 0xfff0376ae8ull, 0x0ull);
    {   /* 00500324 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x500329u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00500329u);
    s3_instruction(c, 0x00500329u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500329 MOV ECX,EAX */
    s3_instruction(c, 0x0050032bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0050032b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0050032fu, 5u, 0xfff02f7ee8ull, 0x0ull);
    {   /* 0050032f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500334u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500334u);
    s3_instruction(c, 0x00500334u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 00500334 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x00500337u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00500337 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0050033au, 1u, 0x50ull, 0x0ull);
    {   /* 0050033a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050033bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0050033b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0050033eu, 5u, 0xfff1e1e4e8ull, 0x0ull);
    {   /* 0050033e CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x500343u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00500343u);
    s3_instruction(c, 0x00500343u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500343 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500345u, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 00500345 MOV EDI,0x80004002 */
    s3_instruction(c, 0x0050034au, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500356; }  /* 0050034a JGE 0x500356 */
    s3_instruction(c, 0x0050034cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0050034c CMP EAX,EDI */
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
    s3_instruction(c, 0x0050034eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00500356; }  /* 0050034e JE 0x500356 */
    s3_instruction(c, 0x00500350u, 1u, 0x50ull, 0x0ull);
    {   /* 00500350 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500351u, 5u, 0x55fa8ee8ull, 0x0ull);
    {   /* 00500351 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500356u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500356u);
L_00500356: ;
    s3_instruction(c, 0x00500356u, 6u, 0xfffffed4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed4u);  /* 00500356 LEA EAX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x0050035cu, 1u, 0x50ull, 0x0ull);
    {   /* 0050035c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050035du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0050035d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00500361u, 5u, 0xfff025b7e8ull, 0x0ull);
    {   /* 00500361 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500366u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500366u);
    s3_instruction(c, 0x00500366u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500366 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500368u, 1u, 0x59ull, 0x0ull);
    {   /* 00500368 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500369u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500371; }  /* 00500369 JGE 0x500371 */
    s3_instruction(c, 0x0050036bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050036b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050036cu, 5u, 0x55fa73e8ull, 0x0ull);
    {   /* 0050036c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500371u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500371u);
L_00500371: ;
    s3_instruction(c, 0x00500371u, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 00500371 LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00500377u, 1u, 0x50ull, 0x0ull);
    {   /* 00500377 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500378u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00500378 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0050037cu, 5u, 0xfff0259ce8ull, 0x0ull);
    {   /* 0050037c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500381u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500381u);
    s3_instruction(c, 0x00500381u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500381 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500383u, 1u, 0x59ull, 0x0ull);
    {   /* 00500383 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500384u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050038c; }  /* 00500384 JGE 0x50038c */
    s3_instruction(c, 0x00500386u, 1u, 0x50ull, 0x0ull);
    {   /* 00500386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500387u, 5u, 0x55fa58e8ull, 0x0ull);
    {   /* 00500387 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50038cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050038cu);
L_0050038c: ;
    s3_instruction(c, 0x0050038cu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0050038c LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0050038fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050038f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500390u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500390 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500394u, 5u, 0xfff02584e8ull, 0x0ull);
    {   /* 00500394 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500399u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500399u);
    s3_instruction(c, 0x00500399u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500399 CMP EAX,ESI */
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
    s3_instruction(c, 0x0050039bu, 1u, 0x59ull, 0x0ull);
    {   /* 0050039b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050039cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005003a4; }  /* 0050039c JGE 0x5003a4 */
    s3_instruction(c, 0x0050039eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050039e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050039fu, 5u, 0x55fa40e8ull, 0x0ull);
    {   /* 0050039f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005003a4u);
L_005003a4: ;
    s3_instruction(c, 0x005003a4u, 1u, 0x53ull, 0x0ull);
    {   /* 005003a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003a5u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 005003a5 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005003abu, 5u, 0xfff02bd5e8ull, 0x0ull);
    {   /* 005003ab CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003b0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005003b0u);
    s3_instruction(c, 0x005003b0u, 1u, 0x53ull, 0x0ull);
    {   /* 005003b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003b1u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 005003b1 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005003b4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005003b4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005003b8u, 5u, 0xfff02bc8e8ull, 0x0ull);
    {   /* 005003b8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003bdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005003bdu);
    s3_instruction(c, 0x005003bdu, 1u, 0x56ull, 0x0ull);
    {   /* 005003bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003beu, 1u, 0x56ull, 0x0ull);
    {   /* 005003be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003bfu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 005003bf LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005003c5u, 1u, 0x50ull, 0x0ull);
    {   /* 005003c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003c6u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 005003c6 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005003c9u, 1u, 0x50ull, 0x0ull);
    {   /* 005003c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003cau, 1u, 0x51ull, 0x0ull);
    {   /* 005003ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003cbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005003cb MOV ECX,ESP */
    s3_instruction(c, 0x005003cdu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005003cd MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005003d0u, 5u, 0xaf35b868ull, 0x0ull);
    {   /* 005003d0 PUSH 0xaf35b8 */
        uint32_t v_ = 0xaf35b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003d5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005003d5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005003d9u, 5u, 0xfff02fa4e8ull, 0x0ull);
    {   /* 005003d9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003deu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x005003deu);
    s3_instruction(c, 0x005003deu, 6u, 0xfffffec4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec4u);  /* 005003de LEA EAX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x005003e4u, 1u, 0x50ull, 0x0ull);
    {   /* 005003e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003e5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005003e5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005003e9u, 5u, 0xfff06084e8ull, 0x0ull);
    {   /* 005003e9 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003eeu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005003eeu);
    s3_instruction(c, 0x005003eeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005003ee MOV ECX,EAX */
    s3_instruction(c, 0x005003f0u, 5u, 0xfff0228be8ull, 0x0ull);
    {   /* 005003f0 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003f5u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005003f5u);
    s3_instruction(c, 0x005003f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005003f5 MOV ECX,EAX */
    s3_instruction(c, 0x005003f7u, 5u, 0xfff03697e8ull, 0x0ull);
    {   /* 005003f7 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003fcu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005003fcu);
    s3_instruction(c, 0x005003fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005003fc MOV ECX,EAX */
    s3_instruction(c, 0x005003feu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 005003fe MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00500402u, 5u, 0xfff02eabe8ull, 0x0ull);
    {   /* 00500402 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500407u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500407u);
    s3_instruction(c, 0x00500407u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 00500407 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x0050040au, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0050040a LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0050040du, 1u, 0x50ull, 0x0ull);
    {   /* 0050040d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050040eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0050040e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00500411u, 5u, 0xfff1e111e8ull, 0x0ull);
    {   /* 00500411 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x500416u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00500416u);
    s3_instruction(c, 0x00500416u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500416 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500418u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500424; }  /* 00500418 JGE 0x500424 */
    s3_instruction(c, 0x0050041au, 2u, 0xc73bull, 0x0ull);
    {   /* 0050041a CMP EAX,EDI */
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
    s3_instruction(c, 0x0050041cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00500424; }  /* 0050041c JE 0x500424 */
    s3_instruction(c, 0x0050041eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050041e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050041fu, 5u, 0x55f9c0e8ull, 0x0ull);
    {   /* 0050041f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500424u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500424u);
L_00500424: ;
    s3_instruction(c, 0x00500424u, 6u, 0xfffffec4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec4u);  /* 00500424 LEA EAX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x0050042au, 1u, 0x50ull, 0x0ull);
    {   /* 0050042a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050042bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0050042b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0050042fu, 5u, 0xfff024e9e8ull, 0x0ull);
    {   /* 0050042f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500434u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500434u);
    s3_instruction(c, 0x00500434u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500434 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500436u, 1u, 0x59ull, 0x0ull);
    {   /* 00500436 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500437u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050043f; }  /* 00500437 JGE 0x50043f */
    s3_instruction(c, 0x00500439u, 1u, 0x50ull, 0x0ull);
    {   /* 00500439 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050043au, 5u, 0x55f9a5e8ull, 0x0ull);
    {   /* 0050043a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50043fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050043fu);
L_0050043f: ;
    s3_instruction(c, 0x0050043fu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0050043f LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00500442u, 1u, 0x50ull, 0x0ull);
    {   /* 00500442 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500443u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00500443 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00500447u, 5u, 0xfff024d1e8ull, 0x0ull);
    {   /* 00500447 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50044cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050044cu);
    s3_instruction(c, 0x0050044cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0050044c CMP EAX,ESI */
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
    s3_instruction(c, 0x0050044eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050044e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050044fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500457; }  /* 0050044f JGE 0x500457 */
    s3_instruction(c, 0x00500451u, 1u, 0x50ull, 0x0ull);
    {   /* 00500451 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500452u, 5u, 0x55f98de8ull, 0x0ull);
    {   /* 00500452 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500457u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500457u);
L_00500457: ;
    s3_instruction(c, 0x00500457u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00500457 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0050045du, 1u, 0x50ull, 0x0ull);
    {   /* 0050045d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050045eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0050045e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500462u, 5u, 0xfff024b6e8ull, 0x0ull);
    {   /* 00500462 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500467u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500467u);
    s3_instruction(c, 0x00500467u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500467 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500469u, 1u, 0x59ull, 0x0ull);
    {   /* 00500469 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050046au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500472; }  /* 0050046a JGE 0x500472 */
    s3_instruction(c, 0x0050046cu, 1u, 0x50ull, 0x0ull);
    {   /* 0050046c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050046du, 5u, 0x55f972e8ull, 0x0ull);
    {   /* 0050046d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500472u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500472u);
L_00500472: ;
    s3_instruction(c, 0x00500472u, 1u, 0x53ull, 0x0ull);
    {   /* 00500472 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500473u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00500473 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500476u, 5u, 0xfff02b0ae8ull, 0x0ull);
    {   /* 00500476 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50047bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050047bu);
    s3_instruction(c, 0x0050047bu, 1u, 0x53ull, 0x0ull);
    {   /* 0050047b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050047cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0050047c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050047fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0050047f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00500483u, 5u, 0xfff02afde8ull, 0x0ull);
    {   /* 00500483 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500488u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500488u);
    s3_instruction(c, 0x00500488u, 1u, 0x56ull, 0x0ull);
    {   /* 00500488 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500489u, 1u, 0x56ull, 0x0ull);
    {   /* 00500489 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050048au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050048a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050048du, 1u, 0x50ull, 0x0ull);
    {   /* 0050048d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050048eu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0050048e LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00500491u, 1u, 0x50ull, 0x0ull);
    {   /* 00500491 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500492u, 1u, 0x51ull, 0x0ull);
    {   /* 00500492 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500493u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00500493 MOV ECX,ESP */
    s3_instruction(c, 0x00500495u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00500495 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500498u, 5u, 0xaf357068ull, 0x0ull);
    {   /* 00500498 PUSH 0xaf3570 */
        uint32_t v_ = 0xaf3570u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050049du, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0050049d MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005004a1u, 5u, 0xfff02edce8ull, 0x0ull);
    {   /* 005004a1 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004a6u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x005004a6u);
    s3_instruction(c, 0x005004a6u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 005004a6 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x005004acu, 1u, 0x50ull, 0x0ull);
    {   /* 005004ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004adu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 005004ad MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005004b1u, 5u, 0xfff05fbce8ull, 0x0ull);
    {   /* 005004b1 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004b6u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005004b6u);
    s3_instruction(c, 0x005004b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005004b6 MOV ECX,EAX */
    s3_instruction(c, 0x005004b8u, 5u, 0xfff021c3e8ull, 0x0ull);
    {   /* 005004b8 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004bdu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005004bdu);
    s3_instruction(c, 0x005004bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005004bd MOV ECX,EAX */
    s3_instruction(c, 0x005004bfu, 5u, 0xfff035cfe8ull, 0x0ull);
    {   /* 005004bf CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004c4u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005004c4u);
    s3_instruction(c, 0x005004c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005004c4 MOV ECX,EAX */
    s3_instruction(c, 0x005004c6u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 005004c6 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x005004cau, 5u, 0xfff02de3e8ull, 0x0ull);
    {   /* 005004ca CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004cfu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005004cfu);
    s3_instruction(c, 0x005004cfu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005004cf MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005004d2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005004d2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005004d5u, 1u, 0x50ull, 0x0ull);
    {   /* 005004d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004d6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 005004d6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005004d9u, 5u, 0xfff1e049e8ull, 0x0ull);
    {   /* 005004d9 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004deu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005004deu);
    s3_instruction(c, 0x005004deu, 2u, 0xc63bull, 0x0ull);
    {   /* 005004de CMP EAX,ESI */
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
    s3_instruction(c, 0x005004e0u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005004ec; }  /* 005004e0 JGE 0x5004ec */
    s3_instruction(c, 0x005004e2u, 2u, 0xc73bull, 0x0ull);
    {   /* 005004e2 CMP EAX,EDI */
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
    s3_instruction(c, 0x005004e4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005004ec; }  /* 005004e4 JE 0x5004ec */
    s3_instruction(c, 0x005004e6u, 1u, 0x50ull, 0x0ull);
    {   /* 005004e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004e7u, 5u, 0x55f8f8e8ull, 0x0ull);
    {   /* 005004e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005004ecu);
L_005004ec: ;
    s3_instruction(c, 0x005004ecu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 005004ec LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x005004f2u, 1u, 0x50ull, 0x0ull);
    {   /* 005004f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004f3u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 005004f3 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005004f7u, 5u, 0xfff02421e8ull, 0x0ull);
    {   /* 005004f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5004fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005004fcu);
    s3_instruction(c, 0x005004fcu, 2u, 0xc63bull, 0x0ull);
    {   /* 005004fc CMP EAX,ESI */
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
    s3_instruction(c, 0x005004feu, 1u, 0x59ull, 0x0ull);
    {   /* 005004fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005004ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500507; }  /* 005004ff JGE 0x500507 */
    s3_instruction(c, 0x00500501u, 1u, 0x50ull, 0x0ull);
    {   /* 00500501 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500502u, 5u, 0x55f8dde8ull, 0x0ull);
    {   /* 00500502 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500507u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500507u);
L_00500507: ;
    s3_instruction(c, 0x00500507u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00500507 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050050au, 1u, 0x50ull, 0x0ull);
    {   /* 0050050a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050050bu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0050050b MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0050050fu, 5u, 0xfff02409e8ull, 0x0ull);
    {   /* 0050050f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500514u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500514u);
    s3_instruction(c, 0x00500514u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500514 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500516u, 1u, 0x59ull, 0x0ull);
    {   /* 00500516 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500517u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050051f; }  /* 00500517 JGE 0x50051f */
    s3_instruction(c, 0x00500519u, 1u, 0x50ull, 0x0ull);
    {   /* 00500519 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050051au, 5u, 0x55f8c5e8ull, 0x0ull);
    {   /* 0050051a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50051fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050051fu);
L_0050051f: ;
    s3_instruction(c, 0x0050051fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0050051f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500523u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500523 LEA EAX,dword ptr [EBP + -0x2c] */
L_00500526: ;
    s3_instruction(c, 0x00500526u, 1u, 0x50ull, 0x0ull);
    {   /* 00500526 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500527u, 5u, 0xfff023f1e8ull, 0x0ull);
    {   /* 00500527 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50052cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050052cu);
    s3_instruction(c, 0x0050052cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0050052c CMP EAX,ESI */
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
    s3_instruction(c, 0x0050052eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050052e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050052fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500537; }  /* 0050052f JGE 0x500537 */
    s3_instruction(c, 0x00500531u, 1u, 0x50ull, 0x0ull);
    {   /* 00500531 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500532u, 5u, 0x55f8ade8ull, 0x0ull);
    {   /* 00500532 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500537u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500537u);
L_00500537: ;
    s3_instruction(c, 0x00500537u, 1u, 0x53ull, 0x0ull);
    {   /* 00500537 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500538u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00500538 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050053bu, 5u, 0xfff02a45e8ull, 0x0ull);
    {   /* 0050053b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500540u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500540u);
    s3_instruction(c, 0x00500540u, 1u, 0x53ull, 0x0ull);
    {   /* 00500540 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500541u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00500541 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500544u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00500544 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00500548u, 5u, 0xfff02a38e8ull, 0x0ull);
    {   /* 00500548 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50054du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050054du);
    s3_instruction(c, 0x0050054du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0050054d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00500550u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500550 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500552u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00500552 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00500556u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00500565; }  /* 00500556 JNE 0x500565 */
    s3_instruction(c, 0x00500558u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00500558 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050055du, 5u, 0x55f882e8ull, 0x0ull);
    {   /* 0050055d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500562u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500562u);
    s3_instruction(c, 0x00500562u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00500562 MOV EAX,dword ptr [EBP + -0x14] */
L_00500565: ;
    s3_instruction(c, 0x00500565u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00500565 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00500568u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00500568 MOV EDI,ESP */
    s3_instruction(c, 0x0050056au, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 0050056a LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050056du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050056d MOVSD */
    s3_instruction(c, 0x0050056eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050056e MOVSD */
    s3_instruction(c, 0x0050056fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0050056f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00500571u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500571 MOVSD */
    s3_instruction(c, 0x00500572u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500572 MOVSD */
    s3_instruction(c, 0x00500573u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00500573 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00500576u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00500576 MOV EDI,ESP */
    s3_instruction(c, 0x00500578u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00500578 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050057bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050057b MOVSD */
    s3_instruction(c, 0x0050057cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050057c MOVSD */
    s3_instruction(c, 0x0050057du, 2u, 0xc6aull, 0x0ull);
    {   /* 0050057d PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050057fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050057f MOVSD */
    s3_instruction(c, 0x00500580u, 2u, 0x486aull, 0x0ull);
    {   /* 00500580 PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500582u, 1u, 0x50ull, 0x0ull);
    {   /* 00500582 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500583u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00500583 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00500586u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500586 MOVSD */
    s3_instruction(c, 0x00500587u, 3u, 0x2c51ffull, 0x0ull);
    {   /* 00500587 CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x50058au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050058au);
    s3_instruction(c, 0x0050058au, 2u, 0xc085ull, 0x0ull);
    {   /* 0050058a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050058cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050059c; }  /* 0050058c JGE 0x50059c */
    s3_instruction(c, 0x0050058eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0050058e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500593u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00500593 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500596u, 1u, 0x50ull, 0x0ull);
    {   /* 00500596 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500597u, 5u, 0x55f856e8ull, 0x0ull);
    {   /* 00500597 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x50059cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0050059cu);
L_0050059c: ;
    s3_instruction(c, 0x0050059cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050059c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050059fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050059f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005a0u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 005005a0 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x005005a4u, 5u, 0xfff02374e8ull, 0x0ull);
    {   /* 005005a4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5005a9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005005a9u);
    s3_instruction(c, 0x005005a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005005a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005005abu, 1u, 0x59ull, 0x0ull);
    {   /* 005005ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005005acu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005005b4; }  /* 005005ac JGE 0x5005b4 */
    s3_instruction(c, 0x005005aeu, 1u, 0x50ull, 0x0ull);
    {   /* 005005ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005afu, 5u, 0x55f830e8ull, 0x0ull);
    {   /* 005005af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5005b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005005b4u);
L_005005b4: ;
    s3_instruction(c, 0x005005b4u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 005005b4 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005005b7u, 1u, 0x50ull, 0x0ull);
    {   /* 005005b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005b8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005005b8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005005bcu, 5u, 0xfff0235ce8ull, 0x0ull);
    {   /* 005005bc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5005c1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005005c1u);
    s3_instruction(c, 0x005005c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 005005c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005005c3u, 1u, 0x59ull, 0x0ull);
    {   /* 005005c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005005c4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005005cc; }  /* 005005c4 JGE 0x5005cc */
    s3_instruction(c, 0x005005c6u, 1u, 0x50ull, 0x0ull);
    {   /* 005005c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005c7u, 5u, 0x55f818e8ull, 0x0ull);
    {   /* 005005c7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5005ccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005005ccu);
L_005005cc: ;
    s3_instruction(c, 0x005005ccu, 2u, 0x36aull, 0x0ull);
    {   /* 005005cc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005ceu, 5u, 0xff68ull, 0x0ull);
    {   /* 005005ce PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005d3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005005d3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005005d6u, 5u, 0xfff029d0e8ull, 0x0ull);
    {   /* 005005d6 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5005dbu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005005dbu);
    s3_instruction(c, 0x005005dbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005005db MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005005deu, 2u, 0xc085ull, 0x0ull);
    {   /* 005005de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005005e0u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 005005e0 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x005005e4u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005005f3; }  /* 005005e4 JNE 0x5005f3 */
    s3_instruction(c, 0x005005e6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005005e6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005ebu, 5u, 0x55f7f4e8ull, 0x0ull);
    {   /* 005005eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5005f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005005f0u);
    s3_instruction(c, 0x005005f0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005005f0 MOV EAX,dword ptr [EBP + -0x14] */
L_005005f3: ;
    s3_instruction(c, 0x005005f3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005005f3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005005f5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005005f5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005005f8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005005f8 MOV EDI,ESP */
    s3_instruction(c, 0x005005fau, 3u, 0xd075ffull, 0x0ull);
    {   /* 005005fa PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005fdu, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 005005fd LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500600u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500600 MOVSD */
    s3_instruction(c, 0x00500601u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500601 MOVSD */
    s3_instruction(c, 0x00500602u, 2u, 0x6aull, 0x0ull);
    {   /* 00500602 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500604u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500604 MOVSD */
    s3_instruction(c, 0x00500605u, 2u, 0x6aull, 0x0ull);
    {   /* 00500605 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500607u, 1u, 0x50ull, 0x0ull);
    {   /* 00500607 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500608u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00500608 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0050060bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050060b MOVSD */
    s3_instruction(c, 0x0050060cu, 6u, 0x8091ffull, 0x0ull);
    {   /* 0050060c CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x500612u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00500612u);
    s3_instruction(c, 0x00500612u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500612 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500614u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500624; }  /* 00500614 JGE 0x500624 */
    s3_instruction(c, 0x00500616u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00500616 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050061bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0050061b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050061eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050061e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050061fu, 5u, 0x55f7cee8ull, 0x0ull);
    {   /* 0050061f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500624u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00500624u);
L_00500624: ;
    s3_instruction(c, 0x00500624u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500624 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500627u, 1u, 0x50ull, 0x0ull);
    {   /* 00500627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500628u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500628 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0050062cu, 5u, 0xfff022ece8ull, 0x0ull);
    {   /* 0050062c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500631u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500631u);
    s3_instruction(c, 0x00500631u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500631 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500633u, 1u, 0x59ull, 0x0ull);
    {   /* 00500633 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500634u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050063c; }  /* 00500634 JGE 0x50063c */
    s3_instruction(c, 0x00500636u, 1u, 0x50ull, 0x0ull);
    {   /* 00500636 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500637u, 5u, 0x55f7a8e8ull, 0x0ull);
    {   /* 00500637 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50063cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050063cu);
L_0050063c: ;
    s3_instruction(c, 0x0050063cu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 0050063c MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0050063fu, 2u, 0x26aull, 0x0ull);
    {   /* 0050063f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500641u, 1u, 0x58ull, 0x0ull);
    {   /* 00500641 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00500642u, 6u, 0xd48139ull, 0x0ull);
    {   /* 00500642 CMP dword ptr [ECX + 0xd4],EAX */
        uint32_t ad_ = (c->r[1] + 0xd4u);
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
    s3_instruction(c, 0x00500648u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00500648 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0050064bu, 6u, 0x868c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005006d7; }  /* 0050064b JL 0x5006d7 */
L_00500651: ;
    s3_instruction(c, 0x00500651u, 2u, 0x36aull, 0x0ull);
    {   /* 00500651 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500653u, 5u, 0xff68ull, 0x0ull);
    {   /* 00500653 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500658u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00500658 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050065bu, 5u, 0xfff0294be8ull, 0x0ull);
    {   /* 0050065b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x500660u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00500660u);
    s3_instruction(c, 0x00500660u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00500660 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00500663u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500663 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500665u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00500665 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00500669u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00500678; }  /* 00500669 JNE 0x500678 */
    s3_instruction(c, 0x0050066bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0050066b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500670u, 5u, 0x55f76fe8ull, 0x0ull);
    {   /* 00500670 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500675u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500675u);
    s3_instruction(c, 0x00500675u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00500675 MOV EAX,dword ptr [EBP + -0x14] */
L_00500678: ;
    s3_instruction(c, 0x00500678u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00500678 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0050067au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0050067a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0050067du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0050067d MOV EDI,ESP */
    s3_instruction(c, 0x0050067fu, 3u, 0xc875ffull, 0x0ull);
    {   /* 0050067f PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500682u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00500682 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500685u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500685 MOVSD */
    s3_instruction(c, 0x00500686u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500686 MOVSD */
    s3_instruction(c, 0x00500687u, 2u, 0x26aull, 0x0ull);
    {   /* 00500687 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500689u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00500689 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050068cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050068c MOVSD */
    s3_instruction(c, 0x0050068du, 1u, 0x50ull, 0x0ull);
    {   /* 0050068d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050068eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0050068e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00500691u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500691 MOVSD */
    s3_instruction(c, 0x00500692u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00500692 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x500698u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00500698u);
    s3_instruction(c, 0x00500698u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500698 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050069au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005006aa; }  /* 0050069a JGE 0x5006aa */
    s3_instruction(c, 0x0050069cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0050069c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006a1u, 3u, 0xf075ffull, 0x0ull);
    {   /* 005006a1 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006a4u, 1u, 0x50ull, 0x0ull);
    {   /* 005006a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006a5u, 5u, 0x55f748e8ull, 0x0ull);
    {   /* 005006a5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5006aau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005006aau);
L_005006aa: ;
    s3_instruction(c, 0x005006aau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005006aa LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005006adu, 1u, 0x50ull, 0x0ull);
    {   /* 005006ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006aeu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005006ae MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005006b2u, 5u, 0xfff02266e8ull, 0x0ull);
    {   /* 005006b2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5006b7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005006b7u);
    s3_instruction(c, 0x005006b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 005006b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005006b9u, 1u, 0x59ull, 0x0ull);
    {   /* 005006b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005006bau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005006c2; }  /* 005006ba JGE 0x5006c2 */
    s3_instruction(c, 0x005006bcu, 1u, 0x50ull, 0x0ull);
    {   /* 005006bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006bdu, 5u, 0x55f722e8ull, 0x0ull);
    {   /* 005006bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5006c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005006c2u);
L_005006c2: ;
    s3_instruction(c, 0x005006c2u, 3u, 0xe845ffull, 0x0ull);
    {   /* 005006c2 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x005006c5u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 005006c5 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005006c8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 005006c8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005006cbu, 6u, 0xd4883bull, 0x0ull);
    {   /* 005006cb CMP ECX,dword ptr [EAX + 0xd4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xd4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005006d1u, 6u, 0xffffff7a8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00500651; }  /* 005006d1 JLE 0x500651 */
L_005006d7: ;
    s3_instruction(c, 0x005006d7u, 2u, 0x36aull, 0x0ull);
    {   /* 005006d7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006d9u, 5u, 0xff68ull, 0x0ull);
    {   /* 005006d9 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006deu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005006de LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005006e1u, 5u, 0xfff028c5e8ull, 0x0ull);
    {   /* 005006e1 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5006e6u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005006e6u);
    s3_instruction(c, 0x005006e6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005006e6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005006e9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005006e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005006ebu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 005006eb MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x005006efu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005006fe; }  /* 005006ef JNE 0x5006fe */
    s3_instruction(c, 0x005006f1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005006f1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006f6u, 5u, 0x55f6e9e8ull, 0x0ull);
    {   /* 005006f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5006fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005006fbu);
    s3_instruction(c, 0x005006fbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005006fb MOV EAX,dword ptr [EBP + -0x14] */
L_005006fe: ;
    s3_instruction(c, 0x005006feu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005006fe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00500700u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00500700 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00500703u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00500703 MOV EDI,ESP */
    s3_instruction(c, 0x00500705u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00500705 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500708u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00500708 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050070bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050070b MOVSD */
    s3_instruction(c, 0x0050070cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050070c MOVSD */
    s3_instruction(c, 0x0050070du, 2u, 0x6aull, 0x0ull);
    {   /* 0050070d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050070fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050070f MOVSD */
    s3_instruction(c, 0x00500710u, 2u, 0x6aull, 0x0ull);
    {   /* 00500710 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500712u, 1u, 0x50ull, 0x0ull);
    {   /* 00500712 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500713u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00500713 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00500716u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500716 MOVSD */
    s3_instruction(c, 0x00500717u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00500717 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x50071du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050071du);
    s3_instruction(c, 0x0050071du, 2u, 0xc085ull, 0x0ull);
    {   /* 0050071d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050071fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050072f; }  /* 0050071f JGE 0x50072f */
    s3_instruction(c, 0x00500721u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00500721 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500726u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00500726 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500729u, 1u, 0x50ull, 0x0ull);
    {   /* 00500729 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050072au, 5u, 0x55f6c3e8ull, 0x0ull);
    {   /* 0050072a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x50072fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0050072fu);
L_0050072f: ;
    s3_instruction(c, 0x0050072fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050072f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500732u, 1u, 0x50ull, 0x0ull);
    {   /* 00500732 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500733u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500733 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500737u, 5u, 0xfff021e1e8ull, 0x0ull);
    {   /* 00500737 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50073cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050073cu);
    s3_instruction(c, 0x0050073cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050073c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050073eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050073e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050073fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500747; }  /* 0050073f JGE 0x500747 */
    s3_instruction(c, 0x00500741u, 1u, 0x50ull, 0x0ull);
    {   /* 00500741 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500742u, 5u, 0x55f69de8ull, 0x0ull);
    {   /* 00500742 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500747u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500747u);
L_00500747: ;
    s3_instruction(c, 0x00500747u, 2u, 0x36aull, 0x0ull);
    {   /* 00500747 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500749u, 2u, 0xfe6aull, 0x0ull);
    {   /* 00500749 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050074bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0050074b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050074eu, 5u, 0xfff02858e8ull, 0x0ull);
    {   /* 0050074e CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x500753u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00500753u);
    s3_instruction(c, 0x00500753u, 3u, 0xc4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc4u));  /* 00500753 MOV ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00500756u, 7u, 0xd0be83ull, 0x0ull);
    {   /* 00500756 CMP dword ptr [ESI + 0xd0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xd0u);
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
    s3_instruction(c, 0x0050075du, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0050075d MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00500761u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050076d; }  /* 00500761 JNE 0x50076d */
    s3_instruction(c, 0x00500763u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00500763 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500768u, 5u, 0x55f677e8ull, 0x0ull);
    {   /* 00500768 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50076du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050076du);
L_0050076d: ;
    s3_instruction(c, 0x0050076du, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 0050076d MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00500773u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500773 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500776u, 1u, 0x50ull, 0x0ull);
    {   /* 00500776 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500777u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00500777 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0050077au, 1u, 0x50ull, 0x0ull);
    {   /* 0050077a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050077bu, 5u, 0xfff13c7be8ull, 0x0ull);
    {   /* 0050077b CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x500780u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x00500780u);
    s3_instruction(c, 0x00500780u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00500780 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00500783u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500783 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500785u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050078d; }  /* 00500785 JE 0x50078d */
    s3_instruction(c, 0x00500787u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00500787 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00500789u, 1u, 0x50ull, 0x0ull);
    {   /* 00500789 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050078au, 3u, 0x851ffull, 0x0ull);
    {   /* 0050078a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x50078du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050078du);
L_0050078d: ;
    s3_instruction(c, 0x0050078du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050078d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500790u, 1u, 0x50ull, 0x0ull);
    {   /* 00500790 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500791u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500791 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500795u, 5u, 0xfff02183e8ull, 0x0ull);
    {   /* 00500795 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50079au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050079au);
    s3_instruction(c, 0x0050079au, 2u, 0xc085ull, 0x0ull);
    {   /* 0050079a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050079cu, 1u, 0x59ull, 0x0ull);
    {   /* 0050079c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050079du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005007a5; }  /* 0050079d JGE 0x5007a5 */
    s3_instruction(c, 0x0050079fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050079f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007a0u, 5u, 0x55f63fe8ull, 0x0ull);
    {   /* 005007a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005007a5u);
L_005007a5: ;
    s3_instruction(c, 0x005007a5u, 1u, 0x53ull, 0x0ull);
    {   /* 005007a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007a6u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005007a6 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005007a9u, 5u, 0xfff027d7e8ull, 0x0ull);
    {   /* 005007a9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007aeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007aeu);
    s3_instruction(c, 0x005007aeu, 1u, 0x53ull, 0x0ull);
    {   /* 005007ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007afu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 005007af LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005007b2u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 005007b2 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x005007b6u, 5u, 0xfff027cae8ull, 0x0ull);
    {   /* 005007b6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007bbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007bbu);
    s3_instruction(c, 0x005007bbu, 1u, 0x53ull, 0x0ull);
    {   /* 005007bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007bcu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 005007bc LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005007c2u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 005007c2 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x005007c6u, 5u, 0xfff027bae8ull, 0x0ull);
    {   /* 005007c6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007cbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007cbu);
    s3_instruction(c, 0x005007cbu, 1u, 0x53ull, 0x0ull);
    {   /* 005007cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007ccu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 005007cc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005007cfu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 005007cf MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x005007d3u, 5u, 0xfff027ade8ull, 0x0ull);
    {   /* 005007d3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007d8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007d8u);
    s3_instruction(c, 0x005007d8u, 1u, 0x53ull, 0x0ull);
    {   /* 005007d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007d9u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005007d9 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005007dcu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 005007dc MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x005007e0u, 5u, 0xfff027a0e8ull, 0x0ull);
    {   /* 005007e0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007e5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007e5u);
    s3_instruction(c, 0x005007e5u, 7u, 0xd0be83ull, 0x0ull);
    {   /* 005007e5 CMP dword ptr [ESI + 0xd0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xd0u);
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
    s3_instruction(c, 0x005007ecu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 005007ec MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x005007f0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005007fc; }  /* 005007f0 JNE 0x5007fc */
    s3_instruction(c, 0x005007f2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005007f2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007f7u, 5u, 0x55f5e8e8ull, 0x0ull);
    {   /* 005007f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005007fcu);
L_005007fc: ;
    s3_instruction(c, 0x005007fcu, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 005007fc MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00500802u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00500802 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00500805u, 1u, 0x50ull, 0x0ull);
    {   /* 00500805 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500806u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00500806 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00500809u, 1u, 0x50ull, 0x0ull);
    {   /* 00500809 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050080au, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0050080a LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00500810u, 1u, 0x50ull, 0x0ull);
    {   /* 00500810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500811u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00500811 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00500814u, 1u, 0x50ull, 0x0ull);
    {   /* 00500814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500815u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500815 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500818u, 1u, 0x50ull, 0x0ull);
    {   /* 00500818 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500819u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00500819 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050081cu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 0050081c LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00500822u, 1u, 0x50ull, 0x0ull);
    {   /* 00500822 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500823u, 5u, 0xfff26383e8ull, 0x0ull);
    {   /* 00500823 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x500828u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00500828u);
    s3_instruction(c, 0x00500828u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00500828 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0050082eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050082e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050082fu, 5u, 0xfff020e9e8ull, 0x0ull);
    {   /* 0050082f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500834u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500834u);
    s3_instruction(c, 0x00500834u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500834 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500836u, 1u, 0x59ull, 0x0ull);
    {   /* 00500836 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500837u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050083f; }  /* 00500837 JGE 0x50083f */
    s3_instruction(c, 0x00500839u, 1u, 0x50ull, 0x0ull);
    {   /* 00500839 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050083au, 5u, 0x55f5a5e8ull, 0x0ull);
    {   /* 0050083a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50083fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050083fu);
L_0050083f: ;
    s3_instruction(c, 0x0050083fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050083f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500842u, 1u, 0x50ull, 0x0ull);
    {   /* 00500842 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500843u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00500843 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00500847u, 5u, 0xfff020d1e8ull, 0x0ull);
    {   /* 00500847 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50084cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050084cu);
    s3_instruction(c, 0x0050084cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050084c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050084eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050084e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050084fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500857; }  /* 0050084f JGE 0x500857 */
    s3_instruction(c, 0x00500851u, 1u, 0x50ull, 0x0ull);
    {   /* 00500851 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500852u, 5u, 0x55f58de8ull, 0x0ull);
    {   /* 00500852 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500857u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500857u);
L_00500857: ;
    s3_instruction(c, 0x00500857u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00500857 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050085au, 1u, 0x50ull, 0x0ull);
    {   /* 0050085a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050085bu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0050085b MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0050085fu, 5u, 0xfff020b9e8ull, 0x0ull);
    {   /* 0050085f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500864u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500864u);
    s3_instruction(c, 0x00500864u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500864 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500866u, 1u, 0x59ull, 0x0ull);
    {   /* 00500866 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500867u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050086f; }  /* 00500867 JGE 0x50086f */
    s3_instruction(c, 0x00500869u, 1u, 0x50ull, 0x0ull);
    {   /* 00500869 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050086au, 5u, 0x55f575e8ull, 0x0ull);
    {   /* 0050086a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50086fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050086fu);
L_0050086f: ;
    s3_instruction(c, 0x0050086fu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0050086f LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00500875u, 1u, 0x50ull, 0x0ull);
    {   /* 00500875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500876u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00500876 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0050087au, 5u, 0xfff0209ee8ull, 0x0ull);
    {   /* 0050087a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50087fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050087fu);
    s3_instruction(c, 0x0050087fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050087f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500881u, 1u, 0x59ull, 0x0ull);
    {   /* 00500881 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500882u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050088a; }  /* 00500882 JGE 0x50088a */
    s3_instruction(c, 0x00500884u, 1u, 0x50ull, 0x0ull);
    {   /* 00500884 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500885u, 5u, 0x55f55ae8ull, 0x0ull);
    {   /* 00500885 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50088au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050088au);
L_0050088a: ;
    s3_instruction(c, 0x0050088au, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0050088a LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0050088du, 1u, 0x50ull, 0x0ull);
    {   /* 0050088d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050088eu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0050088e MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00500892u, 5u, 0xfff02086e8ull, 0x0ull);
    {   /* 00500892 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500897u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500897u);
    s3_instruction(c, 0x00500897u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500897 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500899u, 1u, 0x59ull, 0x0ull);
    {   /* 00500899 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050089au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005008a2; }  /* 0050089a JGE 0x5008a2 */
    s3_instruction(c, 0x0050089cu, 1u, 0x50ull, 0x0ull);
    {   /* 0050089c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050089du, 5u, 0x55f542e8ull, 0x0ull);
    {   /* 0050089d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5008a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005008a2u);
L_005008a2: ;
    s3_instruction(c, 0x005008a2u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 005008a2 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005008a5u, 1u, 0x50ull, 0x0ull);
    {   /* 005008a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008a6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005008a6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005008aau, 5u, 0xfff0206ee8ull, 0x0ull);
    {   /* 005008aa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5008afu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005008afu);
    s3_instruction(c, 0x005008afu, 2u, 0xc085ull, 0x0ull);
    {   /* 005008af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008b1u, 1u, 0x59ull, 0x0ull);
    {   /* 005008b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005008b2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005008ba; }  /* 005008b2 JGE 0x5008ba */
    s3_instruction(c, 0x005008b4u, 1u, 0x50ull, 0x0ull);
    {   /* 005008b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008b5u, 5u, 0x55f52ae8ull, 0x0ull);
    {   /* 005008b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5008bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005008bau);
L_005008ba: ;
    s3_instruction(c, 0x005008bau, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 005008ba MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005008bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 005008bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008bfu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005008bf MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005008c3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008cb; }  /* 005008c3 JE 0x5008cb */
    s3_instruction(c, 0x005008c5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008c5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008c7u, 1u, 0x50ull, 0x0ull);
    {   /* 005008c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008c8u, 3u, 0x851ffull, 0x0ull);
    {   /* 005008c8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008cbu);
L_005008cb: ;
    s3_instruction(c, 0x005008cbu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 005008cb MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005008ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 005008ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008d0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005008d0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005008d4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008dc; }  /* 005008d4 JE 0x5008dc */
    s3_instruction(c, 0x005008d6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008d6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008d8u, 1u, 0x50ull, 0x0ull);
    {   /* 005008d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008d9u, 3u, 0x851ffull, 0x0ull);
    {   /* 005008d9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008dcu);
L_005008dc: ;
    s3_instruction(c, 0x005008dcu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 005008dc MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005008dfu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005008df AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 005008e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008e5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008ed; }  /* 005008e5 JE 0x5008ed */
    s3_instruction(c, 0x005008e7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008e7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008e9u, 1u, 0x50ull, 0x0ull);
    {   /* 005008e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008eau, 3u, 0x851ffull, 0x0ull);
    {   /* 005008ea CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008edu);
L_005008ed: ;
    s3_instruction(c, 0x005008edu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005008ed MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005008f0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005008f0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 005008f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008f6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008fe; }  /* 005008f6 JE 0x5008fe */
    s3_instruction(c, 0x005008f8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008f8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008fau, 1u, 0x50ull, 0x0ull);
    {   /* 005008fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008fbu, 3u, 0x851ffull, 0x0ull);
    {   /* 005008fb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008feu);
L_005008fe: ;
    s3_instruction(c, 0x005008feu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005008fe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00500901u, 1u, 0x5full, 0x0ull);
    {   /* 00500901 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00500902u, 1u, 0x5eull, 0x0ull);
    {   /* 00500902 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00500903u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00500903 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0050090au, 1u, 0x5bull, 0x0ull);
    {   /* 0050090a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0050090bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0050090b LEAVE */
    s3_instruction(c, 0x0050090cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050090c RET */
}
void fn_00500053(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00500053u, 2u, 0x0ull, 0x0ull);
    {   /* 00500053 ADD byte ptr [EAX],AL */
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
    s3_instruction(c, 0x00500055u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00500055 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x0050005bu, 5u, 0xfff02f25e8ull, 0x0ull);
    {   /* 0050005b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500060u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500060u);
    s3_instruction(c, 0x00500060u, 1u, 0x53ull, 0x0ull);
    {   /* 00500060 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500061u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00500061 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00500067u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00500067 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0050006bu, 5u, 0xfff02f15e8ull, 0x0ull);
    {   /* 0050006b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500070u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500070u);
    s3_instruction(c, 0x00500070u, 1u, 0x56ull, 0x0ull);
    {   /* 00500070 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500071u, 1u, 0x56ull, 0x0ull);
    {   /* 00500071 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500072u, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 00500072 LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00500078u, 1u, 0x50ull, 0x0ull);
    {   /* 00500078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500079u, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 00500079 LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x0050007fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050007f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500080u, 1u, 0x51ull, 0x0ull);
    {   /* 00500080 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500081u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00500081 MOV ECX,ESP */
    s3_instruction(c, 0x00500083u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00500083 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500086u, 5u, 0xaf36bc68ull, 0x0ull);
    {   /* 00500086 PUSH 0xaf36bc */
        uint32_t v_ = 0xaf36bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050008bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0050008b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0050008fu, 5u, 0xfff032eee8ull, 0x0ull);
    {   /* 0050008f CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x500094u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00500094u);
    s3_instruction(c, 0x00500094u, 6u, 0xfffffee4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee4u);  /* 00500094 LEA EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x0050009au, 1u, 0x50ull, 0x0ull);
    {   /* 0050009a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050009bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0050009b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0050009fu, 5u, 0xfff063cee8ull, 0x0ull);
    {   /* 0050009f CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000a4u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005000a4u);
    s3_instruction(c, 0x005000a4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005000a4 MOV ECX,EAX */
    s3_instruction(c, 0x005000a6u, 5u, 0xfff025d5e8ull, 0x0ull);
    {   /* 005000a6 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000abu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005000abu);
    s3_instruction(c, 0x005000abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005000ab MOV ECX,EAX */
    s3_instruction(c, 0x005000adu, 5u, 0xfff039e1e8ull, 0x0ull);
    {   /* 005000ad CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000b2u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005000b2u);
    s3_instruction(c, 0x005000b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005000b2 MOV ECX,EAX */
    s3_instruction(c, 0x005000b4u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 005000b4 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x005000b8u, 5u, 0xfff031f5e8ull, 0x0ull);
    {   /* 005000b8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000bdu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005000bdu);
    s3_instruction(c, 0x005000bdu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005000bd MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x005000c0u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005000c0 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005000c3u, 1u, 0x50ull, 0x0ull);
    {   /* 005000c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000c4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005000c4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005000c7u, 5u, 0xfff1e45be8ull, 0x0ull);
    {   /* 005000c7 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000ccu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005000ccu);
    s3_instruction(c, 0x005000ccu, 2u, 0xc63bull, 0x0ull);
    {   /* 005000cc CMP EAX,ESI */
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
    s3_instruction(c, 0x005000ceu, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 005000ce MOV EDI,0x80004002 */
    s3_instruction(c, 0x005000d3u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005000df; }  /* 005000d3 JGE 0x5000df */
    s3_instruction(c, 0x005000d5u, 2u, 0xc73bull, 0x0ull);
    {   /* 005000d5 CMP EAX,EDI */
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
    s3_instruction(c, 0x005000d7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005000df; }  /* 005000d7 JE 0x5000df */
    s3_instruction(c, 0x005000d9u, 1u, 0x50ull, 0x0ull);
    {   /* 005000d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000dau, 5u, 0x55fd05e8ull, 0x0ull);
    {   /* 005000da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005000dfu);
L_005000df: ;
    s3_instruction(c, 0x005000dfu, 6u, 0xfffffee4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee4u);  /* 005000df LEA EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x005000e5u, 1u, 0x50ull, 0x0ull);
    {   /* 005000e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000e6u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 005000e6 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x005000eau, 5u, 0xfff0282ee8ull, 0x0ull);
    {   /* 005000ea CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5000efu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005000efu);
    s3_instruction(c, 0x005000efu, 2u, 0xc63bull, 0x0ull);
    {   /* 005000ef CMP EAX,ESI */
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
    s3_instruction(c, 0x005000f1u, 1u, 0x59ull, 0x0ull);
    {   /* 005000f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005000f2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005000fa; }  /* 005000f2 JGE 0x5000fa */
    s3_instruction(c, 0x005000f4u, 1u, 0x50ull, 0x0ull);
    {   /* 005000f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005000f5u, 5u, 0x55fceae8ull, 0x0ull);
    {   /* 005000f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5000fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005000fau);
L_005000fa: ;
    s3_instruction(c, 0x005000fau, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 005000fa LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00500100u, 1u, 0x50ull, 0x0ull);
    {   /* 00500100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500101u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00500101 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00500105u, 5u, 0xfff02813e8ull, 0x0ull);
    {   /* 00500105 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50010au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050010au);
    s3_instruction(c, 0x0050010au, 2u, 0xc63bull, 0x0ull);
    {   /* 0050010a CMP EAX,ESI */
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
    s3_instruction(c, 0x0050010cu, 1u, 0x59ull, 0x0ull);
    {   /* 0050010c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050010du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500115; }  /* 0050010d JGE 0x500115 */
    s3_instruction(c, 0x0050010fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050010f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500110u, 5u, 0x55fccfe8ull, 0x0ull);
    {   /* 00500110 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500115u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500115u);
L_00500115: ;
    s3_instruction(c, 0x00500115u, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 00500115 LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x0050011bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050011b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050011cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0050011c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500120u, 5u, 0xfff027f8e8ull, 0x0ull);
    {   /* 00500120 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500125u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500125u);
    s3_instruction(c, 0x00500125u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500125 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500127u, 1u, 0x59ull, 0x0ull);
    {   /* 00500127 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500128u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500130; }  /* 00500128 JGE 0x500130 */
    s3_instruction(c, 0x0050012au, 1u, 0x50ull, 0x0ull);
    {   /* 0050012a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050012bu, 5u, 0x55fcb4e8ull, 0x0ull);
    {   /* 0050012b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500130u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500130u);
L_00500130: ;
    s3_instruction(c, 0x00500130u, 1u, 0x53ull, 0x0ull);
    {   /* 00500130 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500131u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00500131 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00500137u, 5u, 0xfff02e49e8ull, 0x0ull);
    {   /* 00500137 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50013cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050013cu);
    s3_instruction(c, 0x0050013cu, 1u, 0x53ull, 0x0ull);
    {   /* 0050013c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050013du, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 0050013d LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00500143u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00500143 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00500147u, 5u, 0xfff02e39e8ull, 0x0ull);
    {   /* 00500147 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50014cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050014cu);
    s3_instruction(c, 0x0050014cu, 1u, 0x56ull, 0x0ull);
    {   /* 0050014c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050014du, 1u, 0x56ull, 0x0ull);
    {   /* 0050014d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050014eu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 0050014e LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00500154u, 1u, 0x50ull, 0x0ull);
    {   /* 00500154 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500155u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00500155 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x0050015bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050015b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050015cu, 1u, 0x51ull, 0x0ull);
    {   /* 0050015c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050015du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0050015d MOV ECX,ESP */
    s3_instruction(c, 0x0050015fu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0050015f MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500162u, 5u, 0xaf367c68ull, 0x0ull);
    {   /* 00500162 PUSH 0xaf367c */
        uint32_t v_ = 0xaf367cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500167u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00500167 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0050016bu, 5u, 0xfff03212e8ull, 0x0ull);
    {   /* 0050016b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x500170u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00500170u);
    s3_instruction(c, 0x00500170u, 6u, 0xfffffea4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea4u);  /* 00500170 LEA EAX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00500176u, 1u, 0x50ull, 0x0ull);
    {   /* 00500176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500177u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00500177 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0050017bu, 5u, 0xfff062f2e8ull, 0x0ull);
    {   /* 0050017b CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x500180u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00500180u);
    s3_instruction(c, 0x00500180u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500180 MOV ECX,EAX */
    s3_instruction(c, 0x00500182u, 5u, 0xfff024f9e8ull, 0x0ull);
    {   /* 00500182 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x500187u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00500187u);
    s3_instruction(c, 0x00500187u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500187 MOV ECX,EAX */
    s3_instruction(c, 0x00500189u, 5u, 0xfff03905e8ull, 0x0ull);
    {   /* 00500189 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x50018eu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0050018eu);
    s3_instruction(c, 0x0050018eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050018e MOV ECX,EAX */
    s3_instruction(c, 0x00500190u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00500190 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00500194u, 5u, 0xfff03119e8ull, 0x0ull);
    {   /* 00500194 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500199u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500199u);
    s3_instruction(c, 0x00500199u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 00500199 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x0050019cu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0050019c LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0050019fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050019f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001a0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005001a0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005001a3u, 5u, 0xfff1e37fe8ull, 0x0ull);
    {   /* 005001a3 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001a8u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005001a8u);
    s3_instruction(c, 0x005001a8u, 2u, 0xc63bull, 0x0ull);
    {   /* 005001a8 CMP EAX,ESI */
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
    s3_instruction(c, 0x005001aau, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005001b6; }  /* 005001aa JGE 0x5001b6 */
    s3_instruction(c, 0x005001acu, 2u, 0xc73bull, 0x0ull);
    {   /* 005001ac CMP EAX,EDI */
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
    s3_instruction(c, 0x005001aeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005001b6; }  /* 005001ae JE 0x5001b6 */
    s3_instruction(c, 0x005001b0u, 1u, 0x50ull, 0x0ull);
    {   /* 005001b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001b1u, 5u, 0x55fc2ee8ull, 0x0ull);
    {   /* 005001b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005001b6u);
L_005001b6: ;
    s3_instruction(c, 0x005001b6u, 6u, 0xfffffea4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea4u);  /* 005001b6 LEA EAX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x005001bcu, 1u, 0x50ull, 0x0ull);
    {   /* 005001bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001bdu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 005001bd MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x005001c1u, 5u, 0xfff02757e8ull, 0x0ull);
    {   /* 005001c1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5001c6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005001c6u);
    s3_instruction(c, 0x005001c6u, 2u, 0xc63bull, 0x0ull);
    {   /* 005001c6 CMP EAX,ESI */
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
    s3_instruction(c, 0x005001c8u, 1u, 0x59ull, 0x0ull);
    {   /* 005001c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005001c9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005001d1; }  /* 005001c9 JGE 0x5001d1 */
    s3_instruction(c, 0x005001cbu, 1u, 0x50ull, 0x0ull);
    {   /* 005001cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001ccu, 5u, 0x55fc13e8ull, 0x0ull);
    {   /* 005001cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005001d1u);
L_005001d1: ;
    s3_instruction(c, 0x005001d1u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 005001d1 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x005001d7u, 1u, 0x50ull, 0x0ull);
    {   /* 005001d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001d8u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 005001d8 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x005001dcu, 5u, 0xfff0273ce8ull, 0x0ull);
    {   /* 005001dc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5001e1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005001e1u);
    s3_instruction(c, 0x005001e1u, 2u, 0xc63bull, 0x0ull);
    {   /* 005001e1 CMP EAX,ESI */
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
    s3_instruction(c, 0x005001e3u, 1u, 0x59ull, 0x0ull);
    {   /* 005001e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005001e4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005001ec; }  /* 005001e4 JGE 0x5001ec */
    s3_instruction(c, 0x005001e6u, 1u, 0x50ull, 0x0ull);
    {   /* 005001e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001e7u, 5u, 0x55fbf8e8ull, 0x0ull);
    {   /* 005001e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5001ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005001ecu);
L_005001ec: ;
    s3_instruction(c, 0x005001ecu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 005001ec LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x005001f2u, 1u, 0x50ull, 0x0ull);
    {   /* 005001f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005001f3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005001f3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005001f7u, 5u, 0xfff02721e8ull, 0x0ull);
    {   /* 005001f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5001fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005001fcu);
    s3_instruction(c, 0x005001fcu, 2u, 0xc63bull, 0x0ull);
    {   /* 005001fc CMP EAX,ESI */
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
    s3_instruction(c, 0x005001feu, 1u, 0x59ull, 0x0ull);
    {   /* 005001fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005001ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500207; }  /* 005001ff JGE 0x500207 */
    s3_instruction(c, 0x00500201u, 1u, 0x50ull, 0x0ull);
    {   /* 00500201 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500202u, 5u, 0x55fbdde8ull, 0x0ull);
    {   /* 00500202 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500207u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500207u);
L_00500207: ;
    s3_instruction(c, 0x00500207u, 1u, 0x53ull, 0x0ull);
    {   /* 00500207 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500208u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00500208 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x0050020eu, 5u, 0xfff02d72e8ull, 0x0ull);
    {   /* 0050020e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500213u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500213u);
    s3_instruction(c, 0x00500213u, 1u, 0x53ull, 0x0ull);
    {   /* 00500213 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500214u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00500214 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x0050021au, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0050021a MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0050021eu, 5u, 0xfff02d62e8ull, 0x0ull);
    {   /* 0050021e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500223u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500223u);
    s3_instruction(c, 0x00500223u, 1u, 0x56ull, 0x0ull);
    {   /* 00500223 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500224u, 1u, 0x56ull, 0x0ull);
    {   /* 00500224 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500225u, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 00500225 LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x0050022bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050022b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050022cu, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 0050022c LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00500232u, 1u, 0x50ull, 0x0ull);
    {   /* 00500232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500233u, 1u, 0x51ull, 0x0ull);
    {   /* 00500233 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500234u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00500234 MOV ECX,ESP */
    s3_instruction(c, 0x00500236u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00500236 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500239u, 5u, 0xaf363468ull, 0x0ull);
    {   /* 00500239 PUSH 0xaf3634 */
        uint32_t v_ = 0xaf3634u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050023eu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0050023e MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00500242u, 5u, 0xfff0313be8ull, 0x0ull);
    {   /* 00500242 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x500247u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00500247u);
    s3_instruction(c, 0x00500247u, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 00500247 LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x0050024du, 1u, 0x50ull, 0x0ull);
    {   /* 0050024d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050024eu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0050024e MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00500252u, 5u, 0xfff0621be8ull, 0x0ull);
    {   /* 00500252 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x500257u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00500257u);
    s3_instruction(c, 0x00500257u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500257 MOV ECX,EAX */
    s3_instruction(c, 0x00500259u, 5u, 0xfff02422e8ull, 0x0ull);
    {   /* 00500259 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x50025eu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0050025eu);
    s3_instruction(c, 0x0050025eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050025e MOV ECX,EAX */
    s3_instruction(c, 0x00500260u, 5u, 0xfff0382ee8ull, 0x0ull);
    {   /* 00500260 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x500265u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00500265u);
    s3_instruction(c, 0x00500265u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500265 MOV ECX,EAX */
    s3_instruction(c, 0x00500267u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00500267 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0050026bu, 5u, 0xfff03042e8ull, 0x0ull);
    {   /* 0050026b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500270u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500270u);
    s3_instruction(c, 0x00500270u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00500270 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00500273u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00500273 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00500276u, 1u, 0x50ull, 0x0ull);
    {   /* 00500276 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500277u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00500277 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0050027au, 5u, 0xfff1e2a8e8ull, 0x0ull);
    {   /* 0050027a CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x50027fu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0050027fu);
    s3_instruction(c, 0x0050027fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0050027f CMP EAX,ESI */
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
    s3_instruction(c, 0x00500281u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050028d; }  /* 00500281 JGE 0x50028d */
    s3_instruction(c, 0x00500283u, 2u, 0xc73bull, 0x0ull);
    {   /* 00500283 CMP EAX,EDI */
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
    s3_instruction(c, 0x00500285u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050028d; }  /* 00500285 JE 0x50028d */
    s3_instruction(c, 0x00500287u, 1u, 0x50ull, 0x0ull);
    {   /* 00500287 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500288u, 5u, 0x55fb57e8ull, 0x0ull);
    {   /* 00500288 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50028du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050028du);
L_0050028d: ;
    s3_instruction(c, 0x0050028du, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 0050028d LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00500293u, 1u, 0x50ull, 0x0ull);
    {   /* 00500293 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500294u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00500294 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00500298u, 5u, 0xfff02680e8ull, 0x0ull);
    {   /* 00500298 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50029du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050029du);
    s3_instruction(c, 0x0050029du, 2u, 0xc63bull, 0x0ull);
    {   /* 0050029d CMP EAX,ESI */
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
    s3_instruction(c, 0x0050029fu, 1u, 0x59ull, 0x0ull);
    {   /* 0050029f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005002a0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005002a8; }  /* 005002a0 JGE 0x5002a8 */
    s3_instruction(c, 0x005002a2u, 1u, 0x50ull, 0x0ull);
    {   /* 005002a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002a3u, 5u, 0x55fb3ce8ull, 0x0ull);
    {   /* 005002a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005002a8u);
L_005002a8: ;
    s3_instruction(c, 0x005002a8u, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 005002a8 LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x005002aeu, 1u, 0x50ull, 0x0ull);
    {   /* 005002ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002afu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 005002af MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x005002b3u, 5u, 0xfff02665e8ull, 0x0ull);
    {   /* 005002b3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5002b8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005002b8u);
    s3_instruction(c, 0x005002b8u, 2u, 0xc63bull, 0x0ull);
    {   /* 005002b8 CMP EAX,ESI */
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
    s3_instruction(c, 0x005002bau, 1u, 0x59ull, 0x0ull);
    {   /* 005002ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005002bbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005002c3; }  /* 005002bb JGE 0x5002c3 */
    s3_instruction(c, 0x005002bdu, 1u, 0x50ull, 0x0ull);
    {   /* 005002bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002beu, 5u, 0x55fb21e8ull, 0x0ull);
    {   /* 005002be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005002c3u);
L_005002c3: ;
    s3_instruction(c, 0x005002c3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005002c3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005002c7u, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 005002c7 LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x005002cdu, 5u, 0x254e9ull, 0x0ull);
    goto L_00500526;  /* 005002cd JMP 0x500526 */
    s3_instruction(c, 0x005002d2u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005002d2 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005002d5u, 5u, 0xfff02cabe8ull, 0x0ull);
    {   /* 005002d5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002dau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005002dau);
    s3_instruction(c, 0x005002dau, 1u, 0x53ull, 0x0ull);
    {   /* 005002da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002dbu, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 005002db LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x005002e1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005002e1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005002e5u, 5u, 0xfff02c9be8ull, 0x0ull);
    {   /* 005002e5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5002eau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005002eau);
    s3_instruction(c, 0x005002eau, 1u, 0x56ull, 0x0ull);
    {   /* 005002ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002ebu, 1u, 0x56ull, 0x0ull);
    {   /* 005002eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002ecu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 005002ec LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005002efu, 1u, 0x50ull, 0x0ull);
    {   /* 005002ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002f0u, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 005002f0 LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x005002f6u, 1u, 0x50ull, 0x0ull);
    {   /* 005002f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002f7u, 1u, 0x51ull, 0x0ull);
    {   /* 005002f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005002f8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005002f8 MOV ECX,ESP */
    s3_instruction(c, 0x005002fau, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005002fa MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005002fdu, 5u, 0xaf35f868ull, 0x0ull);
    {   /* 005002fd PUSH 0xaf35f8 */
        uint32_t v_ = 0xaf35f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500302u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00500302 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00500306u, 5u, 0xfff03077e8ull, 0x0ull);
    {   /* 00500306 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x50030bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0050030bu);
    s3_instruction(c, 0x0050030bu, 6u, 0xfffffed4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed4u);  /* 0050030b LEA EAX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00500311u, 1u, 0x50ull, 0x0ull);
    {   /* 00500311 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500312u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00500312 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00500316u, 5u, 0xfff06157e8ull, 0x0ull);
    {   /* 00500316 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x50031bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0050031bu);
    s3_instruction(c, 0x0050031bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050031b MOV ECX,EAX */
    s3_instruction(c, 0x0050031du, 5u, 0xfff0235ee8ull, 0x0ull);
    {   /* 0050031d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x500322u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00500322u);
    s3_instruction(c, 0x00500322u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500322 MOV ECX,EAX */
    s3_instruction(c, 0x00500324u, 5u, 0xfff0376ae8ull, 0x0ull);
    {   /* 00500324 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x500329u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00500329u);
    s3_instruction(c, 0x00500329u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00500329 MOV ECX,EAX */
    s3_instruction(c, 0x0050032bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0050032b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0050032fu, 5u, 0xfff02f7ee8ull, 0x0ull);
    {   /* 0050032f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500334u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500334u);
    s3_instruction(c, 0x00500334u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 00500334 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x00500337u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00500337 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0050033au, 1u, 0x50ull, 0x0ull);
    {   /* 0050033a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050033bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0050033b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0050033eu, 5u, 0xfff1e1e4e8ull, 0x0ull);
    {   /* 0050033e CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x500343u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00500343u);
    s3_instruction(c, 0x00500343u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500343 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500345u, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 00500345 MOV EDI,0x80004002 */
    s3_instruction(c, 0x0050034au, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500356; }  /* 0050034a JGE 0x500356 */
    s3_instruction(c, 0x0050034cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0050034c CMP EAX,EDI */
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
    s3_instruction(c, 0x0050034eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00500356; }  /* 0050034e JE 0x500356 */
    s3_instruction(c, 0x00500350u, 1u, 0x50ull, 0x0ull);
    {   /* 00500350 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500351u, 5u, 0x55fa8ee8ull, 0x0ull);
    {   /* 00500351 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500356u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500356u);
L_00500356: ;
    s3_instruction(c, 0x00500356u, 6u, 0xfffffed4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed4u);  /* 00500356 LEA EAX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x0050035cu, 1u, 0x50ull, 0x0ull);
    {   /* 0050035c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050035du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0050035d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00500361u, 5u, 0xfff025b7e8ull, 0x0ull);
    {   /* 00500361 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500366u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500366u);
    s3_instruction(c, 0x00500366u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500366 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500368u, 1u, 0x59ull, 0x0ull);
    {   /* 00500368 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500369u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500371; }  /* 00500369 JGE 0x500371 */
    s3_instruction(c, 0x0050036bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050036b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050036cu, 5u, 0x55fa73e8ull, 0x0ull);
    {   /* 0050036c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500371u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500371u);
L_00500371: ;
    s3_instruction(c, 0x00500371u, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 00500371 LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00500377u, 1u, 0x50ull, 0x0ull);
    {   /* 00500377 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500378u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00500378 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0050037cu, 5u, 0xfff0259ce8ull, 0x0ull);
    {   /* 0050037c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500381u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500381u);
    s3_instruction(c, 0x00500381u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500381 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500383u, 1u, 0x59ull, 0x0ull);
    {   /* 00500383 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500384u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050038c; }  /* 00500384 JGE 0x50038c */
    s3_instruction(c, 0x00500386u, 1u, 0x50ull, 0x0ull);
    {   /* 00500386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500387u, 5u, 0x55fa58e8ull, 0x0ull);
    {   /* 00500387 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50038cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050038cu);
L_0050038c: ;
    s3_instruction(c, 0x0050038cu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0050038c LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0050038fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050038f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500390u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500390 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500394u, 5u, 0xfff02584e8ull, 0x0ull);
    {   /* 00500394 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500399u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500399u);
    s3_instruction(c, 0x00500399u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500399 CMP EAX,ESI */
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
    s3_instruction(c, 0x0050039bu, 1u, 0x59ull, 0x0ull);
    {   /* 0050039b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050039cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005003a4; }  /* 0050039c JGE 0x5003a4 */
    s3_instruction(c, 0x0050039eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050039e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050039fu, 5u, 0x55fa40e8ull, 0x0ull);
    {   /* 0050039f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005003a4u);
L_005003a4: ;
    s3_instruction(c, 0x005003a4u, 1u, 0x53ull, 0x0ull);
    {   /* 005003a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003a5u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 005003a5 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005003abu, 5u, 0xfff02bd5e8ull, 0x0ull);
    {   /* 005003ab CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003b0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005003b0u);
    s3_instruction(c, 0x005003b0u, 1u, 0x53ull, 0x0ull);
    {   /* 005003b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003b1u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 005003b1 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005003b4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005003b4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005003b8u, 5u, 0xfff02bc8e8ull, 0x0ull);
    {   /* 005003b8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003bdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005003bdu);
    s3_instruction(c, 0x005003bdu, 1u, 0x56ull, 0x0ull);
    {   /* 005003bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003beu, 1u, 0x56ull, 0x0ull);
    {   /* 005003be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003bfu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 005003bf LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005003c5u, 1u, 0x50ull, 0x0ull);
    {   /* 005003c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003c6u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 005003c6 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005003c9u, 1u, 0x50ull, 0x0ull);
    {   /* 005003c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003cau, 1u, 0x51ull, 0x0ull);
    {   /* 005003ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003cbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005003cb MOV ECX,ESP */
    s3_instruction(c, 0x005003cdu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005003cd MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005003d0u, 5u, 0xaf35b868ull, 0x0ull);
    {   /* 005003d0 PUSH 0xaf35b8 */
        uint32_t v_ = 0xaf35b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003d5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005003d5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005003d9u, 5u, 0xfff02fa4e8ull, 0x0ull);
    {   /* 005003d9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003deu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x005003deu);
    s3_instruction(c, 0x005003deu, 6u, 0xfffffec4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec4u);  /* 005003de LEA EAX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x005003e4u, 1u, 0x50ull, 0x0ull);
    {   /* 005003e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005003e5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005003e5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005003e9u, 5u, 0xfff06084e8ull, 0x0ull);
    {   /* 005003e9 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003eeu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005003eeu);
    s3_instruction(c, 0x005003eeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005003ee MOV ECX,EAX */
    s3_instruction(c, 0x005003f0u, 5u, 0xfff0228be8ull, 0x0ull);
    {   /* 005003f0 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003f5u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005003f5u);
    s3_instruction(c, 0x005003f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005003f5 MOV ECX,EAX */
    s3_instruction(c, 0x005003f7u, 5u, 0xfff03697e8ull, 0x0ull);
    {   /* 005003f7 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5003fcu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005003fcu);
    s3_instruction(c, 0x005003fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005003fc MOV ECX,EAX */
    s3_instruction(c, 0x005003feu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 005003fe MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00500402u, 5u, 0xfff02eabe8ull, 0x0ull);
    {   /* 00500402 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500407u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00500407u);
    s3_instruction(c, 0x00500407u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 00500407 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x0050040au, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0050040a LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0050040du, 1u, 0x50ull, 0x0ull);
    {   /* 0050040d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050040eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0050040e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00500411u, 5u, 0xfff1e111e8ull, 0x0ull);
    {   /* 00500411 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x500416u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00500416u);
    s3_instruction(c, 0x00500416u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500416 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500418u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500424; }  /* 00500418 JGE 0x500424 */
    s3_instruction(c, 0x0050041au, 2u, 0xc73bull, 0x0ull);
    {   /* 0050041a CMP EAX,EDI */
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
    s3_instruction(c, 0x0050041cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00500424; }  /* 0050041c JE 0x500424 */
    s3_instruction(c, 0x0050041eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050041e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050041fu, 5u, 0x55f9c0e8ull, 0x0ull);
    {   /* 0050041f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500424u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500424u);
L_00500424: ;
    s3_instruction(c, 0x00500424u, 6u, 0xfffffec4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec4u);  /* 00500424 LEA EAX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x0050042au, 1u, 0x50ull, 0x0ull);
    {   /* 0050042a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050042bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0050042b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0050042fu, 5u, 0xfff024e9e8ull, 0x0ull);
    {   /* 0050042f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500434u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500434u);
    s3_instruction(c, 0x00500434u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500434 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500436u, 1u, 0x59ull, 0x0ull);
    {   /* 00500436 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500437u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050043f; }  /* 00500437 JGE 0x50043f */
    s3_instruction(c, 0x00500439u, 1u, 0x50ull, 0x0ull);
    {   /* 00500439 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050043au, 5u, 0x55f9a5e8ull, 0x0ull);
    {   /* 0050043a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50043fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050043fu);
L_0050043f: ;
    s3_instruction(c, 0x0050043fu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0050043f LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00500442u, 1u, 0x50ull, 0x0ull);
    {   /* 00500442 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500443u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00500443 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00500447u, 5u, 0xfff024d1e8ull, 0x0ull);
    {   /* 00500447 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50044cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050044cu);
    s3_instruction(c, 0x0050044cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0050044c CMP EAX,ESI */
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
    s3_instruction(c, 0x0050044eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050044e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050044fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500457; }  /* 0050044f JGE 0x500457 */
    s3_instruction(c, 0x00500451u, 1u, 0x50ull, 0x0ull);
    {   /* 00500451 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500452u, 5u, 0x55f98de8ull, 0x0ull);
    {   /* 00500452 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500457u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500457u);
L_00500457: ;
    s3_instruction(c, 0x00500457u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00500457 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0050045du, 1u, 0x50ull, 0x0ull);
    {   /* 0050045d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050045eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0050045e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500462u, 5u, 0xfff024b6e8ull, 0x0ull);
    {   /* 00500462 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500467u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500467u);
    s3_instruction(c, 0x00500467u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500467 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500469u, 1u, 0x59ull, 0x0ull);
    {   /* 00500469 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050046au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500472; }  /* 0050046a JGE 0x500472 */
    s3_instruction(c, 0x0050046cu, 1u, 0x50ull, 0x0ull);
    {   /* 0050046c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050046du, 5u, 0x55f972e8ull, 0x0ull);
    {   /* 0050046d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500472u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500472u);
L_00500472: ;
    s3_instruction(c, 0x00500472u, 1u, 0x53ull, 0x0ull);
    {   /* 00500472 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500473u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00500473 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500476u, 5u, 0xfff02b0ae8ull, 0x0ull);
    {   /* 00500476 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50047bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050047bu);
    s3_instruction(c, 0x0050047bu, 1u, 0x53ull, 0x0ull);
    {   /* 0050047b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050047cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0050047c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050047fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0050047f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00500483u, 5u, 0xfff02afde8ull, 0x0ull);
    {   /* 00500483 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500488u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500488u);
    s3_instruction(c, 0x00500488u, 1u, 0x56ull, 0x0ull);
    {   /* 00500488 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500489u, 1u, 0x56ull, 0x0ull);
    {   /* 00500489 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050048au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050048a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050048du, 1u, 0x50ull, 0x0ull);
    {   /* 0050048d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050048eu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0050048e LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00500491u, 1u, 0x50ull, 0x0ull);
    {   /* 00500491 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500492u, 1u, 0x51ull, 0x0ull);
    {   /* 00500492 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500493u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00500493 MOV ECX,ESP */
    s3_instruction(c, 0x00500495u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00500495 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00500498u, 5u, 0xaf357068ull, 0x0ull);
    {   /* 00500498 PUSH 0xaf3570 */
        uint32_t v_ = 0xaf3570u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050049du, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0050049d MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005004a1u, 5u, 0xfff02edce8ull, 0x0ull);
    {   /* 005004a1 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004a6u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x005004a6u);
    s3_instruction(c, 0x005004a6u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 005004a6 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x005004acu, 1u, 0x50ull, 0x0ull);
    {   /* 005004ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004adu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 005004ad MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005004b1u, 5u, 0xfff05fbce8ull, 0x0ull);
    {   /* 005004b1 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004b6u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005004b6u);
    s3_instruction(c, 0x005004b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005004b6 MOV ECX,EAX */
    s3_instruction(c, 0x005004b8u, 5u, 0xfff021c3e8ull, 0x0ull);
    {   /* 005004b8 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004bdu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005004bdu);
    s3_instruction(c, 0x005004bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005004bd MOV ECX,EAX */
    s3_instruction(c, 0x005004bfu, 5u, 0xfff035cfe8ull, 0x0ull);
    {   /* 005004bf CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004c4u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005004c4u);
    s3_instruction(c, 0x005004c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005004c4 MOV ECX,EAX */
    s3_instruction(c, 0x005004c6u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 005004c6 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x005004cau, 5u, 0xfff02de3e8ull, 0x0ull);
    {   /* 005004ca CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004cfu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005004cfu);
    s3_instruction(c, 0x005004cfu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005004cf MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005004d2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005004d2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005004d5u, 1u, 0x50ull, 0x0ull);
    {   /* 005004d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004d6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 005004d6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005004d9u, 5u, 0xfff1e049e8ull, 0x0ull);
    {   /* 005004d9 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004deu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005004deu);
    s3_instruction(c, 0x005004deu, 2u, 0xc63bull, 0x0ull);
    {   /* 005004de CMP EAX,ESI */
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
    s3_instruction(c, 0x005004e0u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005004ec; }  /* 005004e0 JGE 0x5004ec */
    s3_instruction(c, 0x005004e2u, 2u, 0xc73bull, 0x0ull);
    {   /* 005004e2 CMP EAX,EDI */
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
    s3_instruction(c, 0x005004e4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005004ec; }  /* 005004e4 JE 0x5004ec */
    s3_instruction(c, 0x005004e6u, 1u, 0x50ull, 0x0ull);
    {   /* 005004e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004e7u, 5u, 0x55f8f8e8ull, 0x0ull);
    {   /* 005004e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5004ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005004ecu);
L_005004ec: ;
    s3_instruction(c, 0x005004ecu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 005004ec LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x005004f2u, 1u, 0x50ull, 0x0ull);
    {   /* 005004f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005004f3u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 005004f3 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005004f7u, 5u, 0xfff02421e8ull, 0x0ull);
    {   /* 005004f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5004fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005004fcu);
    s3_instruction(c, 0x005004fcu, 2u, 0xc63bull, 0x0ull);
    {   /* 005004fc CMP EAX,ESI */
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
    s3_instruction(c, 0x005004feu, 1u, 0x59ull, 0x0ull);
    {   /* 005004fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005004ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500507; }  /* 005004ff JGE 0x500507 */
    s3_instruction(c, 0x00500501u, 1u, 0x50ull, 0x0ull);
    {   /* 00500501 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500502u, 5u, 0x55f8dde8ull, 0x0ull);
    {   /* 00500502 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500507u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500507u);
L_00500507: ;
    s3_instruction(c, 0x00500507u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00500507 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050050au, 1u, 0x50ull, 0x0ull);
    {   /* 0050050a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050050bu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0050050b MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0050050fu, 5u, 0xfff02409e8ull, 0x0ull);
    {   /* 0050050f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500514u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500514u);
    s3_instruction(c, 0x00500514u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500514 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500516u, 1u, 0x59ull, 0x0ull);
    {   /* 00500516 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500517u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050051f; }  /* 00500517 JGE 0x50051f */
    s3_instruction(c, 0x00500519u, 1u, 0x50ull, 0x0ull);
    {   /* 00500519 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050051au, 5u, 0x55f8c5e8ull, 0x0ull);
    {   /* 0050051a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50051fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050051fu);
L_0050051f: ;
    s3_instruction(c, 0x0050051fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0050051f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500523u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500523 LEA EAX,dword ptr [EBP + -0x2c] */
L_00500526: ;
    s3_instruction(c, 0x00500526u, 1u, 0x50ull, 0x0ull);
    {   /* 00500526 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500527u, 5u, 0xfff023f1e8ull, 0x0ull);
    {   /* 00500527 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50052cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050052cu);
    s3_instruction(c, 0x0050052cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0050052c CMP EAX,ESI */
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
    s3_instruction(c, 0x0050052eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050052e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050052fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500537; }  /* 0050052f JGE 0x500537 */
    s3_instruction(c, 0x00500531u, 1u, 0x50ull, 0x0ull);
    {   /* 00500531 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500532u, 5u, 0x55f8ade8ull, 0x0ull);
    {   /* 00500532 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500537u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500537u);
L_00500537: ;
    s3_instruction(c, 0x00500537u, 1u, 0x53ull, 0x0ull);
    {   /* 00500537 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500538u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00500538 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050053bu, 5u, 0xfff02a45e8ull, 0x0ull);
    {   /* 0050053b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x500540u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00500540u);
    s3_instruction(c, 0x00500540u, 1u, 0x53ull, 0x0ull);
    {   /* 00500540 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500541u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00500541 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500544u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00500544 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00500548u, 5u, 0xfff02a38e8ull, 0x0ull);
    {   /* 00500548 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50054du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050054du);
    s3_instruction(c, 0x0050054du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0050054d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00500550u, 2u, 0xc63bull, 0x0ull);
    {   /* 00500550 CMP EAX,ESI */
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
    s3_instruction(c, 0x00500552u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00500552 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00500556u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00500565; }  /* 00500556 JNE 0x500565 */
    s3_instruction(c, 0x00500558u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00500558 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050055du, 5u, 0x55f882e8ull, 0x0ull);
    {   /* 0050055d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500562u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500562u);
    s3_instruction(c, 0x00500562u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00500562 MOV EAX,dword ptr [EBP + -0x14] */
L_00500565: ;
    s3_instruction(c, 0x00500565u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00500565 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00500568u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00500568 MOV EDI,ESP */
    s3_instruction(c, 0x0050056au, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 0050056a LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050056du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050056d MOVSD */
    s3_instruction(c, 0x0050056eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050056e MOVSD */
    s3_instruction(c, 0x0050056fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0050056f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00500571u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500571 MOVSD */
    s3_instruction(c, 0x00500572u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500572 MOVSD */
    s3_instruction(c, 0x00500573u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00500573 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00500576u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00500576 MOV EDI,ESP */
    s3_instruction(c, 0x00500578u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00500578 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050057bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050057b MOVSD */
    s3_instruction(c, 0x0050057cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050057c MOVSD */
    s3_instruction(c, 0x0050057du, 2u, 0xc6aull, 0x0ull);
    {   /* 0050057d PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050057fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050057f MOVSD */
    s3_instruction(c, 0x00500580u, 2u, 0x486aull, 0x0ull);
    {   /* 00500580 PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500582u, 1u, 0x50ull, 0x0ull);
    {   /* 00500582 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500583u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00500583 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00500586u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500586 MOVSD */
    s3_instruction(c, 0x00500587u, 3u, 0x2c51ffull, 0x0ull);
    {   /* 00500587 CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x50058au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050058au);
    s3_instruction(c, 0x0050058au, 2u, 0xc085ull, 0x0ull);
    {   /* 0050058a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050058cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050059c; }  /* 0050058c JGE 0x50059c */
    s3_instruction(c, 0x0050058eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0050058e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500593u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00500593 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500596u, 1u, 0x50ull, 0x0ull);
    {   /* 00500596 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500597u, 5u, 0x55f856e8ull, 0x0ull);
    {   /* 00500597 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x50059cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0050059cu);
L_0050059c: ;
    s3_instruction(c, 0x0050059cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050059c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050059fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050059f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005a0u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 005005a0 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x005005a4u, 5u, 0xfff02374e8ull, 0x0ull);
    {   /* 005005a4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5005a9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005005a9u);
    s3_instruction(c, 0x005005a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005005a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005005abu, 1u, 0x59ull, 0x0ull);
    {   /* 005005ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005005acu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005005b4; }  /* 005005ac JGE 0x5005b4 */
    s3_instruction(c, 0x005005aeu, 1u, 0x50ull, 0x0ull);
    {   /* 005005ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005afu, 5u, 0x55f830e8ull, 0x0ull);
    {   /* 005005af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5005b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005005b4u);
L_005005b4: ;
    s3_instruction(c, 0x005005b4u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 005005b4 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005005b7u, 1u, 0x50ull, 0x0ull);
    {   /* 005005b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005b8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005005b8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005005bcu, 5u, 0xfff0235ce8ull, 0x0ull);
    {   /* 005005bc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5005c1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005005c1u);
    s3_instruction(c, 0x005005c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 005005c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005005c3u, 1u, 0x59ull, 0x0ull);
    {   /* 005005c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005005c4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005005cc; }  /* 005005c4 JGE 0x5005cc */
    s3_instruction(c, 0x005005c6u, 1u, 0x50ull, 0x0ull);
    {   /* 005005c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005c7u, 5u, 0x55f818e8ull, 0x0ull);
    {   /* 005005c7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5005ccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005005ccu);
L_005005cc: ;
    s3_instruction(c, 0x005005ccu, 2u, 0x36aull, 0x0ull);
    {   /* 005005cc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005ceu, 5u, 0xff68ull, 0x0ull);
    {   /* 005005ce PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005d3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005005d3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005005d6u, 5u, 0xfff029d0e8ull, 0x0ull);
    {   /* 005005d6 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5005dbu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005005dbu);
    s3_instruction(c, 0x005005dbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005005db MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005005deu, 2u, 0xc085ull, 0x0ull);
    {   /* 005005de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005005e0u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 005005e0 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x005005e4u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005005f3; }  /* 005005e4 JNE 0x5005f3 */
    s3_instruction(c, 0x005005e6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005005e6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005ebu, 5u, 0x55f7f4e8ull, 0x0ull);
    {   /* 005005eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5005f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005005f0u);
    s3_instruction(c, 0x005005f0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005005f0 MOV EAX,dword ptr [EBP + -0x14] */
L_005005f3: ;
    s3_instruction(c, 0x005005f3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005005f3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005005f5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005005f5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005005f8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005005f8 MOV EDI,ESP */
    s3_instruction(c, 0x005005fau, 3u, 0xd075ffull, 0x0ull);
    {   /* 005005fa PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005005fdu, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 005005fd LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500600u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500600 MOVSD */
    s3_instruction(c, 0x00500601u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500601 MOVSD */
    s3_instruction(c, 0x00500602u, 2u, 0x6aull, 0x0ull);
    {   /* 00500602 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500604u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500604 MOVSD */
    s3_instruction(c, 0x00500605u, 2u, 0x6aull, 0x0ull);
    {   /* 00500605 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500607u, 1u, 0x50ull, 0x0ull);
    {   /* 00500607 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500608u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00500608 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0050060bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050060b MOVSD */
    s3_instruction(c, 0x0050060cu, 6u, 0x8091ffull, 0x0ull);
    {   /* 0050060c CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x500612u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00500612u);
    s3_instruction(c, 0x00500612u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500612 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500614u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500624; }  /* 00500614 JGE 0x500624 */
    s3_instruction(c, 0x00500616u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00500616 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050061bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0050061b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050061eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050061e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050061fu, 5u, 0x55f7cee8ull, 0x0ull);
    {   /* 0050061f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x500624u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00500624u);
L_00500624: ;
    s3_instruction(c, 0x00500624u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500624 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500627u, 1u, 0x50ull, 0x0ull);
    {   /* 00500627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500628u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500628 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0050062cu, 5u, 0xfff022ece8ull, 0x0ull);
    {   /* 0050062c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500631u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500631u);
    s3_instruction(c, 0x00500631u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500631 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500633u, 1u, 0x59ull, 0x0ull);
    {   /* 00500633 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500634u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050063c; }  /* 00500634 JGE 0x50063c */
    s3_instruction(c, 0x00500636u, 1u, 0x50ull, 0x0ull);
    {   /* 00500636 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500637u, 5u, 0x55f7a8e8ull, 0x0ull);
    {   /* 00500637 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50063cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050063cu);
L_0050063c: ;
    s3_instruction(c, 0x0050063cu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 0050063c MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0050063fu, 2u, 0x26aull, 0x0ull);
    {   /* 0050063f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500641u, 1u, 0x58ull, 0x0ull);
    {   /* 00500641 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00500642u, 6u, 0xd48139ull, 0x0ull);
    {   /* 00500642 CMP dword ptr [ECX + 0xd4],EAX */
        uint32_t ad_ = (c->r[1] + 0xd4u);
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
    s3_instruction(c, 0x00500648u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00500648 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0050064bu, 6u, 0x868c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005006d7; }  /* 0050064b JL 0x5006d7 */
L_00500651: ;
    s3_instruction(c, 0x00500651u, 2u, 0x36aull, 0x0ull);
    {   /* 00500651 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500653u, 5u, 0xff68ull, 0x0ull);
    {   /* 00500653 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500658u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00500658 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050065bu, 5u, 0xfff0294be8ull, 0x0ull);
    {   /* 0050065b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x500660u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00500660u);
    s3_instruction(c, 0x00500660u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00500660 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00500663u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500663 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500665u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00500665 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00500669u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00500678; }  /* 00500669 JNE 0x500678 */
    s3_instruction(c, 0x0050066bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0050066b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500670u, 5u, 0x55f76fe8ull, 0x0ull);
    {   /* 00500670 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500675u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500675u);
    s3_instruction(c, 0x00500675u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00500675 MOV EAX,dword ptr [EBP + -0x14] */
L_00500678: ;
    s3_instruction(c, 0x00500678u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00500678 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0050067au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0050067a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0050067du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0050067d MOV EDI,ESP */
    s3_instruction(c, 0x0050067fu, 3u, 0xc875ffull, 0x0ull);
    {   /* 0050067f PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500682u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00500682 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500685u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500685 MOVSD */
    s3_instruction(c, 0x00500686u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500686 MOVSD */
    s3_instruction(c, 0x00500687u, 2u, 0x26aull, 0x0ull);
    {   /* 00500687 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500689u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00500689 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050068cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050068c MOVSD */
    s3_instruction(c, 0x0050068du, 1u, 0x50ull, 0x0ull);
    {   /* 0050068d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050068eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0050068e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00500691u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500691 MOVSD */
    s3_instruction(c, 0x00500692u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00500692 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x500698u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00500698u);
    s3_instruction(c, 0x00500698u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500698 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050069au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005006aa; }  /* 0050069a JGE 0x5006aa */
    s3_instruction(c, 0x0050069cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0050069c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006a1u, 3u, 0xf075ffull, 0x0ull);
    {   /* 005006a1 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006a4u, 1u, 0x50ull, 0x0ull);
    {   /* 005006a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006a5u, 5u, 0x55f748e8ull, 0x0ull);
    {   /* 005006a5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5006aau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005006aau);
L_005006aa: ;
    s3_instruction(c, 0x005006aau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005006aa LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005006adu, 1u, 0x50ull, 0x0ull);
    {   /* 005006ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006aeu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005006ae MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005006b2u, 5u, 0xfff02266e8ull, 0x0ull);
    {   /* 005006b2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5006b7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005006b7u);
    s3_instruction(c, 0x005006b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 005006b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005006b9u, 1u, 0x59ull, 0x0ull);
    {   /* 005006b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005006bau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005006c2; }  /* 005006ba JGE 0x5006c2 */
    s3_instruction(c, 0x005006bcu, 1u, 0x50ull, 0x0ull);
    {   /* 005006bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006bdu, 5u, 0x55f722e8ull, 0x0ull);
    {   /* 005006bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5006c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005006c2u);
L_005006c2: ;
    s3_instruction(c, 0x005006c2u, 3u, 0xe845ffull, 0x0ull);
    {   /* 005006c2 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x005006c5u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 005006c5 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005006c8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 005006c8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005006cbu, 6u, 0xd4883bull, 0x0ull);
    {   /* 005006cb CMP ECX,dword ptr [EAX + 0xd4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xd4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005006d1u, 6u, 0xffffff7a8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00500651; }  /* 005006d1 JLE 0x500651 */
L_005006d7: ;
    s3_instruction(c, 0x005006d7u, 2u, 0x36aull, 0x0ull);
    {   /* 005006d7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006d9u, 5u, 0xff68ull, 0x0ull);
    {   /* 005006d9 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006deu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005006de LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005006e1u, 5u, 0xfff028c5e8ull, 0x0ull);
    {   /* 005006e1 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5006e6u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005006e6u);
    s3_instruction(c, 0x005006e6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005006e6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005006e9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005006e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005006ebu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 005006eb MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x005006efu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005006fe; }  /* 005006ef JNE 0x5006fe */
    s3_instruction(c, 0x005006f1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005006f1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005006f6u, 5u, 0x55f6e9e8ull, 0x0ull);
    {   /* 005006f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5006fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005006fbu);
    s3_instruction(c, 0x005006fbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005006fb MOV EAX,dword ptr [EBP + -0x14] */
L_005006fe: ;
    s3_instruction(c, 0x005006feu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005006fe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00500700u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00500700 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00500703u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00500703 MOV EDI,ESP */
    s3_instruction(c, 0x00500705u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00500705 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500708u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00500708 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050070bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050070b MOVSD */
    s3_instruction(c, 0x0050070cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050070c MOVSD */
    s3_instruction(c, 0x0050070du, 2u, 0x6aull, 0x0ull);
    {   /* 0050070d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050070fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050070f MOVSD */
    s3_instruction(c, 0x00500710u, 2u, 0x6aull, 0x0ull);
    {   /* 00500710 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500712u, 1u, 0x50ull, 0x0ull);
    {   /* 00500712 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500713u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00500713 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00500716u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00500716 MOVSD */
    s3_instruction(c, 0x00500717u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00500717 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x50071du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050071du);
    s3_instruction(c, 0x0050071du, 2u, 0xc085ull, 0x0ull);
    {   /* 0050071d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050071fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050072f; }  /* 0050071f JGE 0x50072f */
    s3_instruction(c, 0x00500721u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00500721 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500726u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00500726 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500729u, 1u, 0x50ull, 0x0ull);
    {   /* 00500729 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050072au, 5u, 0x55f6c3e8ull, 0x0ull);
    {   /* 0050072a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x50072fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0050072fu);
L_0050072f: ;
    s3_instruction(c, 0x0050072fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050072f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500732u, 1u, 0x50ull, 0x0ull);
    {   /* 00500732 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500733u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500733 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500737u, 5u, 0xfff021e1e8ull, 0x0ull);
    {   /* 00500737 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50073cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050073cu);
    s3_instruction(c, 0x0050073cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050073c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050073eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050073e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050073fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500747; }  /* 0050073f JGE 0x500747 */
    s3_instruction(c, 0x00500741u, 1u, 0x50ull, 0x0ull);
    {   /* 00500741 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500742u, 5u, 0x55f69de8ull, 0x0ull);
    {   /* 00500742 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500747u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500747u);
L_00500747: ;
    s3_instruction(c, 0x00500747u, 2u, 0x36aull, 0x0ull);
    {   /* 00500747 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500749u, 2u, 0xfe6aull, 0x0ull);
    {   /* 00500749 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050074bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0050074b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0050074eu, 5u, 0xfff02858e8ull, 0x0ull);
    {   /* 0050074e CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x500753u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00500753u);
    s3_instruction(c, 0x00500753u, 3u, 0xc4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc4u));  /* 00500753 MOV ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00500756u, 7u, 0xd0be83ull, 0x0ull);
    {   /* 00500756 CMP dword ptr [ESI + 0xd0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xd0u);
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
    s3_instruction(c, 0x0050075du, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0050075d MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00500761u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050076d; }  /* 00500761 JNE 0x50076d */
    s3_instruction(c, 0x00500763u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00500763 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500768u, 5u, 0x55f677e8ull, 0x0ull);
    {   /* 00500768 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50076du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050076du);
L_0050076d: ;
    s3_instruction(c, 0x0050076du, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 0050076d MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00500773u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500773 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500776u, 1u, 0x50ull, 0x0ull);
    {   /* 00500776 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500777u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00500777 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0050077au, 1u, 0x50ull, 0x0ull);
    {   /* 0050077a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050077bu, 5u, 0xfff13c7be8ull, 0x0ull);
    {   /* 0050077b CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x500780u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x00500780u);
    s3_instruction(c, 0x00500780u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00500780 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00500783u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500783 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500785u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050078d; }  /* 00500785 JE 0x50078d */
    s3_instruction(c, 0x00500787u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00500787 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00500789u, 1u, 0x50ull, 0x0ull);
    {   /* 00500789 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050078au, 3u, 0x851ffull, 0x0ull);
    {   /* 0050078a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x50078du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050078du);
L_0050078d: ;
    s3_instruction(c, 0x0050078du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050078d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500790u, 1u, 0x50ull, 0x0ull);
    {   /* 00500790 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500791u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00500791 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00500795u, 5u, 0xfff02183e8ull, 0x0ull);
    {   /* 00500795 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50079au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050079au);
    s3_instruction(c, 0x0050079au, 2u, 0xc085ull, 0x0ull);
    {   /* 0050079a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050079cu, 1u, 0x59ull, 0x0ull);
    {   /* 0050079c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050079du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005007a5; }  /* 0050079d JGE 0x5007a5 */
    s3_instruction(c, 0x0050079fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050079f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007a0u, 5u, 0x55f63fe8ull, 0x0ull);
    {   /* 005007a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005007a5u);
L_005007a5: ;
    s3_instruction(c, 0x005007a5u, 1u, 0x53ull, 0x0ull);
    {   /* 005007a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007a6u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005007a6 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005007a9u, 5u, 0xfff027d7e8ull, 0x0ull);
    {   /* 005007a9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007aeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007aeu);
    s3_instruction(c, 0x005007aeu, 1u, 0x53ull, 0x0ull);
    {   /* 005007ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007afu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 005007af LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005007b2u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 005007b2 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x005007b6u, 5u, 0xfff027cae8ull, 0x0ull);
    {   /* 005007b6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007bbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007bbu);
    s3_instruction(c, 0x005007bbu, 1u, 0x53ull, 0x0ull);
    {   /* 005007bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007bcu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 005007bc LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x005007c2u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 005007c2 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x005007c6u, 5u, 0xfff027bae8ull, 0x0ull);
    {   /* 005007c6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007cbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007cbu);
    s3_instruction(c, 0x005007cbu, 1u, 0x53ull, 0x0ull);
    {   /* 005007cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007ccu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 005007cc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005007cfu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 005007cf MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x005007d3u, 5u, 0xfff027ade8ull, 0x0ull);
    {   /* 005007d3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007d8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007d8u);
    s3_instruction(c, 0x005007d8u, 1u, 0x53ull, 0x0ull);
    {   /* 005007d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007d9u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005007d9 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005007dcu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 005007dc MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x005007e0u, 5u, 0xfff027a0e8ull, 0x0ull);
    {   /* 005007e0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007e5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005007e5u);
    s3_instruction(c, 0x005007e5u, 7u, 0xd0be83ull, 0x0ull);
    {   /* 005007e5 CMP dword ptr [ESI + 0xd0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xd0u);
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
    s3_instruction(c, 0x005007ecu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 005007ec MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x005007f0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005007fc; }  /* 005007f0 JNE 0x5007fc */
    s3_instruction(c, 0x005007f2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005007f2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005007f7u, 5u, 0x55f5e8e8ull, 0x0ull);
    {   /* 005007f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5007fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005007fcu);
L_005007fc: ;
    s3_instruction(c, 0x005007fcu, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 005007fc MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00500802u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00500802 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00500805u, 1u, 0x50ull, 0x0ull);
    {   /* 00500805 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500806u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00500806 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00500809u, 1u, 0x50ull, 0x0ull);
    {   /* 00500809 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050080au, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0050080a LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00500810u, 1u, 0x50ull, 0x0ull);
    {   /* 00500810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500811u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00500811 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00500814u, 1u, 0x50ull, 0x0ull);
    {   /* 00500814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500815u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00500815 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500818u, 1u, 0x50ull, 0x0ull);
    {   /* 00500818 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500819u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00500819 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050081cu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 0050081c LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00500822u, 1u, 0x50ull, 0x0ull);
    {   /* 00500822 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500823u, 5u, 0xfff26383e8ull, 0x0ull);
    {   /* 00500823 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x500828u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00500828u);
    s3_instruction(c, 0x00500828u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00500828 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0050082eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050082e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050082fu, 5u, 0xfff020e9e8ull, 0x0ull);
    {   /* 0050082f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500834u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500834u);
    s3_instruction(c, 0x00500834u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500834 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500836u, 1u, 0x59ull, 0x0ull);
    {   /* 00500836 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500837u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050083f; }  /* 00500837 JGE 0x50083f */
    s3_instruction(c, 0x00500839u, 1u, 0x50ull, 0x0ull);
    {   /* 00500839 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050083au, 5u, 0x55f5a5e8ull, 0x0ull);
    {   /* 0050083a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50083fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050083fu);
L_0050083f: ;
    s3_instruction(c, 0x0050083fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0050083f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00500842u, 1u, 0x50ull, 0x0ull);
    {   /* 00500842 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500843u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00500843 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00500847u, 5u, 0xfff020d1e8ull, 0x0ull);
    {   /* 00500847 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50084cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050084cu);
    s3_instruction(c, 0x0050084cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050084c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050084eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050084e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050084fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00500857; }  /* 0050084f JGE 0x500857 */
    s3_instruction(c, 0x00500851u, 1u, 0x50ull, 0x0ull);
    {   /* 00500851 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500852u, 5u, 0x55f58de8ull, 0x0ull);
    {   /* 00500852 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x500857u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00500857u);
L_00500857: ;
    s3_instruction(c, 0x00500857u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00500857 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0050085au, 1u, 0x50ull, 0x0ull);
    {   /* 0050085a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050085bu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0050085b MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0050085fu, 5u, 0xfff020b9e8ull, 0x0ull);
    {   /* 0050085f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500864u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500864u);
    s3_instruction(c, 0x00500864u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500864 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500866u, 1u, 0x59ull, 0x0ull);
    {   /* 00500866 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500867u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050086f; }  /* 00500867 JGE 0x50086f */
    s3_instruction(c, 0x00500869u, 1u, 0x50ull, 0x0ull);
    {   /* 00500869 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050086au, 5u, 0x55f575e8ull, 0x0ull);
    {   /* 0050086a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50086fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050086fu);
L_0050086f: ;
    s3_instruction(c, 0x0050086fu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0050086f LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00500875u, 1u, 0x50ull, 0x0ull);
    {   /* 00500875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500876u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00500876 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0050087au, 5u, 0xfff0209ee8ull, 0x0ull);
    {   /* 0050087a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50087fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050087fu);
    s3_instruction(c, 0x0050087fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050087f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500881u, 1u, 0x59ull, 0x0ull);
    {   /* 00500881 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00500882u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050088a; }  /* 00500882 JGE 0x50088a */
    s3_instruction(c, 0x00500884u, 1u, 0x50ull, 0x0ull);
    {   /* 00500884 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00500885u, 5u, 0x55f55ae8ull, 0x0ull);
    {   /* 00500885 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50088au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050088au);
L_0050088a: ;
    s3_instruction(c, 0x0050088au, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0050088a LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0050088du, 1u, 0x50ull, 0x0ull);
    {   /* 0050088d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050088eu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0050088e MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00500892u, 5u, 0xfff02086e8ull, 0x0ull);
    {   /* 00500892 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x500897u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00500897u);
    s3_instruction(c, 0x00500897u, 2u, 0xc085ull, 0x0ull);
    {   /* 00500897 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00500899u, 1u, 0x59ull, 0x0ull);
    {   /* 00500899 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050089au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005008a2; }  /* 0050089a JGE 0x5008a2 */
    s3_instruction(c, 0x0050089cu, 1u, 0x50ull, 0x0ull);
    {   /* 0050089c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050089du, 5u, 0x55f542e8ull, 0x0ull);
    {   /* 0050089d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5008a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005008a2u);
L_005008a2: ;
    s3_instruction(c, 0x005008a2u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 005008a2 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005008a5u, 1u, 0x50ull, 0x0ull);
    {   /* 005008a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008a6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005008a6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005008aau, 5u, 0xfff0206ee8ull, 0x0ull);
    {   /* 005008aa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5008afu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005008afu);
    s3_instruction(c, 0x005008afu, 2u, 0xc085ull, 0x0ull);
    {   /* 005008af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008b1u, 1u, 0x59ull, 0x0ull);
    {   /* 005008b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005008b2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005008ba; }  /* 005008b2 JGE 0x5008ba */
    s3_instruction(c, 0x005008b4u, 1u, 0x50ull, 0x0ull);
    {   /* 005008b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008b5u, 5u, 0x55f52ae8ull, 0x0ull);
    {   /* 005008b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5008bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005008bau);
L_005008ba: ;
    s3_instruction(c, 0x005008bau, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 005008ba MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005008bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 005008bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008bfu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005008bf MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005008c3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008cb; }  /* 005008c3 JE 0x5008cb */
    s3_instruction(c, 0x005008c5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008c5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008c7u, 1u, 0x50ull, 0x0ull);
    {   /* 005008c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008c8u, 3u, 0x851ffull, 0x0ull);
    {   /* 005008c8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008cbu);
L_005008cb: ;
    s3_instruction(c, 0x005008cbu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 005008cb MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005008ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 005008ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008d0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005008d0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005008d4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008dc; }  /* 005008d4 JE 0x5008dc */
    s3_instruction(c, 0x005008d6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008d6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008d8u, 1u, 0x50ull, 0x0ull);
    {   /* 005008d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008d9u, 3u, 0x851ffull, 0x0ull);
    {   /* 005008d9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008dcu);
L_005008dc: ;
    s3_instruction(c, 0x005008dcu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 005008dc MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005008dfu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005008df AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 005008e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008e5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008ed; }  /* 005008e5 JE 0x5008ed */
    s3_instruction(c, 0x005008e7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008e7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008e9u, 1u, 0x50ull, 0x0ull);
    {   /* 005008e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008eau, 3u, 0x851ffull, 0x0ull);
    {   /* 005008ea CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008edu);
L_005008ed: ;
    s3_instruction(c, 0x005008edu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005008ed MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005008f0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005008f0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 005008f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005008f6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005008fe; }  /* 005008f6 JE 0x5008fe */
    s3_instruction(c, 0x005008f8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005008f8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005008fau, 1u, 0x50ull, 0x0ull);
    {   /* 005008fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005008fbu, 3u, 0x851ffull, 0x0ull);
    {   /* 005008fb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5008feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005008feu);
L_005008fe: ;
    s3_instruction(c, 0x005008feu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005008fe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00500901u, 1u, 0x5full, 0x0ull);
    {   /* 00500901 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00500902u, 1u, 0x5eull, 0x0ull);
    {   /* 00500902 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00500903u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00500903 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0050090au, 1u, 0x5bull, 0x0ull);
    {   /* 0050090a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0050090bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0050090b LEAVE */
    s3_instruction(c, 0x0050090cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050090c RET */
}
