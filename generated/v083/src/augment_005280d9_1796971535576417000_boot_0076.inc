#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0076c843(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076c843u, 1u, 0x55ull, 0x0ull);
    {   /* 0076c843 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c844u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0076c844 MOV EBP,ESP */
    s3_instruction(c, 0x0076c846u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0076c846 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076c849u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076c849 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c84bu, 1u, 0x53ull, 0x0ull);
    {   /* 0076c84b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c84cu, 1u, 0x56ull, 0x0ull);
    {   /* 0076c84c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c84du, 1u, 0x57ull, 0x0ull);
    {   /* 0076c84d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c84eu, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c8a3; }  /* 0076c84e JE 0x76c8a3 */
    s3_instruction(c, 0x0076c850u, 4u, 0x107d83ull, 0x0ull);
    {   /* 0076c850 CMP dword ptr [EBP + 0x10],0x0 */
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
    s3_instruction(c, 0x0076c854u, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c8a3; }  /* 0076c854 JE 0x76c8a3 */
    s3_instruction(c, 0x0076c856u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0076c856 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076c859u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0076c859 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0076c85bu, 2u, 0xc12bull, 0x0ull);
    {   /* 0076c85b SUB EAX,ECX */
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
    s3_instruction(c, 0x0076c85du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0076c85d CDQ */
    s3_instruction(c, 0x0076c85eu, 2u, 0xc6aull, 0x0ull);
    {   /* 0076c85e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c860u, 1u, 0x5eull, 0x0ull);
    {   /* 0076c860 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076c861u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x76c861u);  /* 0076c861 IDIV ESI */
    s3_instruction(c, 0x0076c863u, 2u, 0xc6aull, 0x0ull);
    {   /* 0076c863 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c865u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0076c865 MOV ESI,EAX */
    s3_instruction(c, 0x0076c867u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0076c867 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0076c86au, 2u, 0xc12bull, 0x0ull);
    {   /* 0076c86a SUB EAX,ECX */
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
    s3_instruction(c, 0x0076c86cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0076c86c CDQ */
    s3_instruction(c, 0x0076c86du, 1u, 0x59ull, 0x0ull);
    {   /* 0076c86d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076c86eu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x76c86eu);  /* 0076c86e IDIV ECX */
    s3_instruction(c, 0x0076c870u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0076c870 MOV EDI,EAX */
    s3_instruction(c, 0x0076c872u, 2u, 0xf73bull, 0x0ull);
    {   /* 0076c872 CMP ESI,EDI */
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
    s3_instruction(c, 0x0076c874u, 2u, 0x2d7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076c8a3; }  /* 0076c874 JGE 0x76c8a3 */
    s3_instruction(c, 0x0076c876u, 2u, 0xc62bull, 0x0ull);
    {   /* 0076c876 SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x0076c878u, 2u, 0xc933ull, 0x0ull);
    {   /* 0076c878 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076c87a: ;
    s3_instruction(c, 0x0076c87au, 3u, 0x1f883ull, 0x0ull);
    {   /* 0076c87a CMP EAX,0x1 */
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
    s3_instruction(c, 0x0076c87du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c884; }  /* 0076c87d JE 0x76c884 */
    s3_instruction(c, 0x0076c87fu, 1u, 0x41ull, 0x0ull);
    {   /* 0076c87f INC ECX */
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
    s3_instruction(c, 0x0076c880u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0076c880 SAR EAX,0x1 */
    s3_instruction(c, 0x0076c882u, 2u, 0xf6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0076c87a;  /* 0076c882 JMP 0x76c87a */
L_0076c884: ;
    s3_instruction(c, 0x0076c884u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0076c884 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0076c887u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c887 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c888u, 3u, 0x9048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[1]);  /* 0076c888 LEA EAX,dword ptr [ECX + ECX*0x1] */
    s3_instruction(c, 0x0076c88bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076c88b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c88cu, 1u, 0x57ull, 0x0ull);
    {   /* 0076c88c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c88du, 1u, 0x56ull, 0x0ull);
    {   /* 0076c88d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c88eu, 1u, 0x53ull, 0x0ull);
    {   /* 0076c88e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c88fu, 5u, 0x1338e8ull, 0x0ull);
    {   /* 0076c88f CALL 0x76dbcc */
        c->r[4] -= 4; wr32(c->r[4], 0x76c894u);
        CALL_FN(0076dbcc);
    }
    s3_verify_return(c, 0x0076c894u);
    s3_instruction(c, 0x0076c894u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0076c894 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0076c897u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c897 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c898u, 1u, 0x57ull, 0x0ull);
    {   /* 0076c898 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c899u, 1u, 0x56ull, 0x0ull);
    {   /* 0076c899 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c89au, 1u, 0x53ull, 0x0ull);
    {   /* 0076c89a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c89bu, 5u, 0x1407e8ull, 0x0ull);
    {   /* 0076c89b CALL 0x76dca7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c8a0u);
        CALL_FN(0076dca7);
    }
    s3_verify_return(c, 0x0076c8a0u);
    s3_instruction(c, 0x0076c8a0u, 3u, 0x24c483ull, 0x0ull);
    {   /* 0076c8a0 ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
L_0076c8a3: ;
    s3_instruction(c, 0x0076c8a3u, 1u, 0x5full, 0x0ull);
    {   /* 0076c8a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076c8a4u, 1u, 0x5eull, 0x0ull);
    {   /* 0076c8a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076c8a5u, 1u, 0x5bull, 0x0ull);
    {   /* 0076c8a5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076c8a6u, 1u, 0x5dull, 0x0ull);
    {   /* 0076c8a6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0076c8a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076c8a7 RET */
}
static void body_0076dab8(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x76dbb7u: goto L_0076dbb7;
    default: break;
    }
    s3_instruction(c, 0x0076dab8u, 1u, 0x55ull, 0x0ull);
    {   /* 0076dab8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dab9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0076dab9 MOV EBP,ESP */
    s3_instruction(c, 0x0076dabbu, 1u, 0x51ull, 0x0ull);
    {   /* 0076dabb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dabcu, 1u, 0x51ull, 0x0ull);
    {   /* 0076dabc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dabdu, 1u, 0x53ull, 0x0ull);
    {   /* 0076dabd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dabeu, 1u, 0x56ull, 0x0ull);
    {   /* 0076dabe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dabfu, 1u, 0x57ull, 0x0ull);
    {   /* 0076dabf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dac0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0076dac0 MOV EDI,ECX */
    s3_instruction(c, 0x0076dac2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0076dac2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0076dac4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076dac4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076dac6u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0076dac6 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0076dac9u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076dacf; }  /* 0076dac9 JNE 0x76dacf */
    s3_instruction(c, 0x0076dacbu, 2u, 0xf633ull, 0x0ull);
    {   /* 0076dacb XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076dacdu, 2u, 0x3ebull, 0x0ull);
    goto L_0076dad2;  /* 0076dacd JMP 0x76dad2 */
L_0076dacf: ;
    s3_instruction(c, 0x0076dacfu, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 0076dacf MOV ESI,dword ptr [EAX + -0x4] */
L_0076dad2: ;
    s3_instruction(c, 0x0076dad2u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0076dad2 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076dad5u, 2u, 0xde3bull, 0x0ull);
    {   /* 0076dad5 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076dad7u, 2u, 0x2b77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0076db04; }  /* 0076dad7 JA 0x76db04 */
    s3_instruction(c, 0x0076dad9u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 0076dad9 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x0076dadcu, 3u, 0x5b148dull, 0x0ull);
    c->r[2] = (c->r[3] + c->r[3] * 2u);  /* 0076dadc LEA EDX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0076dadfu, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 0076dadf LEA ECX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x0076dae2u, 3u, 0x90348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[2] * 4u);  /* 0076dae2 LEA ESI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x0076dae5u, 2u, 0xf13bull, 0x0ull);
    {   /* 0076dae5 CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076dae7u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 0076dae7 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x0076daeau, 6u, 0xca830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0076dbba; }  /* 0076daea JAE 0x76dbba */
L_0076daf0: ;
    s3_instruction(c, 0x0076daf0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076daf0 MOV ECX,ESI */
    s3_instruction(c, 0x0076daf2u, 5u, 0xffffdba6e8ull, 0x0ull);
    {   /* 0076daf2 CALL 0x76b69d */
        c->r[4] -= 4; wr32(c->r[4], 0x76daf7u);
        recomp_call(c, 0x76b69du);
    }
    s3_verify_return(c, 0x0076daf7u);
    s3_instruction(c, 0x0076daf7u, 3u, 0xcc683ull, 0x0ull);
    {   /* 0076daf7 ADD ESI,0xc */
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
    s3_instruction(c, 0x0076dafau, 3u, 0xc753bull, 0x0ull);
    {   /* 0076dafa CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076dafdu, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0076daf0; }  /* 0076dafd JB 0x76daf0 */
    s3_instruction(c, 0x0076daffu, 5u, 0xb6e9ull, 0x0ull);
    goto L_0076dbba;  /* 0076daff JMP 0x76dbba */
L_0076db04: ;
    s3_instruction(c, 0x0076db04u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0076db04 MOV ECX,EDI */
    s3_instruction(c, 0x0076db06u, 5u, 0x15bde8ull, 0x0ull);
    {   /* 0076db06 CALL 0x76f0c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x76db0bu);
        CALL_FN(0076f0c8);
    }
    s3_verify_return(c, 0x0076db0bu);
    s3_instruction(c, 0x0076db0bu, 2u, 0xd83bull, 0x0ull);
    {   /* 0076db0b CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076db0du, 2u, 0x2e77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0076db3d; }  /* 0076db0d JA 0x76db3d */
    s3_instruction(c, 0x0076db0fu, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0076db0f TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076db13u, 6u, 0xa1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0076dbba; }  /* 0076db13 JNE 0x76dbba */
    s3_instruction(c, 0x0076db19u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0076db19 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0076db1bu, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 0076db1b LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0076db1eu, 3u, 0x883c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 4u);  /* 0076db1e LEA EDI,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x0076db21u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 0076db21 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x0076db24u, 3u, 0x88348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] * 4u);  /* 0076db24 LEA ESI,dword ptr [EAX + ECX*0x4] */
L_0076db27: ;
    s3_instruction(c, 0x0076db27u, 2u, 0xf73bull, 0x0ull);
    {   /* 0076db27 CMP ESI,EDI */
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
    s3_instruction(c, 0x0076db29u, 6u, 0x88830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0076dbb7; }  /* 0076db29 JAE 0x76dbb7 */
    s3_instruction(c, 0x0076db2fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076db2f MOV EAX,ESI */
    s3_instruction(c, 0x0076db31u, 1u, 0x50ull, 0x0ull);
    {   /* 0076db31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076db32u, 3u, 0xcc683ull, 0x0ull);
    {   /* 0076db32 ADD ESI,0xc */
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
    s3_instruction(c, 0x0076db35u, 5u, 0x2f9e8ull, 0x0ull);
    {   /* 0076db35 CALL 0x76de33 */
        c->r[4] -= 4; wr32(c->r[4], 0x76db3au);
        CALL_FN(0076de33);
    }
    s3_verify_return(c, 0x0076db3au);
    s3_instruction(c, 0x0076db3au, 1u, 0x59ull, 0x0ull);
    {   /* 0076db3a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076db3bu, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0076db27;  /* 0076db3b JMP 0x76db27 */
L_0076db3d: ;
    s3_instruction(c, 0x0076db3du, 3u, 0x5b3c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[3] * 2u);  /* 0076db3d LEA EDI,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0076db40u, 3u, 0x2e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x2u);  /* 0076db40 SHL EDI,0x2 */
    s3_instruction(c, 0x0076db43u, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 0076db43 LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0076db46u, 1u, 0x50ull, 0x0ull);
    {   /* 0076db46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076db47u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0076db47 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0076db4cu, 5u, 0xffc95514e8ull, 0x0ull);
    {   /* 0076db4c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x76db51u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0076db51u);
    TAIL_FN2(0076db51); return;
L_0076dbb7: ;
    s3_instruction(c, 0x0076dbb7u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 0076dbb7 MOV EDI,dword ptr [EBP + -0x4] */
L_0076dbba: ;
    s3_instruction(c, 0x0076dbbau, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0076dbba MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0076dbbcu, 2u, 0xc085ull, 0x0ull);
    {   /* 0076dbbc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076dbbeu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076dbc3; }  /* 0076dbbe JE 0x76dbc3 */
    s3_instruction(c, 0x0076dbc0u, 3u, 0xfc5889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0076dbc0 MOV dword ptr [EAX + -0x4],EBX */
L_0076dbc3: ;
    s3_instruction(c, 0x0076dbc3u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0076dbc3 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0076dbc5u, 1u, 0x5full, 0x0ull);
    {   /* 0076dbc5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076dbc6u, 1u, 0x5eull, 0x0ull);
    {   /* 0076dbc6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076dbc7u, 1u, 0x5bull, 0x0ull);
    {   /* 0076dbc7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076dbc8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076dbc8 LEAVE */
    s3_instruction(c, 0x0076dbc9u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0076dbc9 RET 0xc */
}
void fn_0076dab8(X86 *RECOMP_CTX c) { body_0076dab8(c, 0u); }
void fn_0076dbb7(X86 *RECOMP_CTX c) { body_0076dab8(c, 0x76dbb7u); }
void fn_0076db51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076db51u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0076db51 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0076db54u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0076db54 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076db58u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0076db58 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x0076db5bu, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076db82; }  /* 0076db5b JNE 0x76db82 */
    s3_instruction(c, 0x0076db5du, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 0076db5d LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x0076db60u, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 0076db60 LEA ECX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x0076db63u, 2u, 0xf803ull, 0x0ull);
    {   /* 0076db63 ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x0076db65u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0076db65 CMP ECX,EDI */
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
    s3_instruction(c, 0x0076db67u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0076db67 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0076db6au, 2u, 0x1673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0076db82; }  /* 0076db6a JAE 0x76db82 */
L_0076db6c: ;
    s3_instruction(c, 0x0076db6cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0076db6c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076db6fu, 4u, 0xc084583ull, 0x0ull);
    {   /* 0076db6f ADD dword ptr [EBP + 0x8],0xc */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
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
    s3_instruction(c, 0x0076db73u, 1u, 0x50ull, 0x0ull);
    {   /* 0076db73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076db74u, 5u, 0x2bae8ull, 0x0ull);
    {   /* 0076db74 CALL 0x76de33 */
        c->r[4] -= 4; wr32(c->r[4], 0x76db79u);
        CALL_FN(0076de33);
    }
    s3_verify_return(c, 0x0076db79u);
    s3_instruction(c, 0x0076db79u, 3u, 0x87d39ull, 0x0ull);
    {   /* 0076db79 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x0076db7cu, 1u, 0x59ull, 0x0ull);
    {   /* 0076db7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076db7du, 2u, 0xed72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0076db6c; }  /* 0076db7d JB 0x76db6c */
    s3_instruction(c, 0x0076db7fu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0076db7f MOV EAX,dword ptr [EBP + -0x8] */
L_0076db82: ;
    s3_instruction(c, 0x0076db82u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 0076db82 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0076db85u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0076db85 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0076db87u, 2u, 0xc985ull, 0x0ull);
    {   /* 0076db87 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076db89u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076dbb5; }  /* 0076db89 JE 0x76dbb5 */
    s3_instruction(c, 0x0076db8bu, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 0076db8b TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076db8fu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076dba2; }  /* 0076db8f JNE 0x76dba2 */
    s3_instruction(c, 0x0076db91u, 3u, 0x76148dull, 0x0ull);
    c->r[2] = (c->r[6] + c->r[6] * 2u);  /* 0076db91 LEA EDX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x0076db94u, 3u, 0x2e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 0076db94 SHL EDX,0x2 */
    s3_instruction(c, 0x0076db97u, 1u, 0x52ull, 0x0ull);
    {   /* 0076db97 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076db98u, 1u, 0x51ull, 0x0ull);
    {   /* 0076db98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076db99u, 1u, 0x50ull, 0x0ull);
    {   /* 0076db99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076db9au, 5u, 0x2f3061e8ull, 0x0ull);
    {   /* 0076db9a CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x76db9fu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0076db9fu);
    s3_instruction(c, 0x0076db9fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0076db9f ADD ESP,0xc */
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
L_0076dba2: ;
    s3_instruction(c, 0x0076dba2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0076dba2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0076dba4u, 3u, 0x4e883ull, 0x0ull);
    {   /* 0076dba4 SUB EAX,0x4 */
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
    s3_instruction(c, 0x0076dba7u, 1u, 0x50ull, 0x0ull);
    {   /* 0076dba7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dba8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0076dba8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0076dbadu, 5u, 0xffc9563be8ull, 0x0ull);
    {   /* 0076dbad CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x76dbb2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0076dbb2u);
    s3_instruction(c, 0x0076dbb2u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0076dbb2 MOV EAX,dword ptr [EBP + -0x8] */
L_0076dbb5: ;
    s3_instruction(c, 0x0076dbb5u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0076dbb5 MOV dword ptr [EDI],EAX */
    TAIL_FN(0076dbb7); return;
}
void fn_0076dbcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076dbccu, 5u, 0xab58b0b8ull, 0x0ull);
    c->r[0] = 0xab58b0u;  /* 0076dbcc MOV EAX,0xab58b0 */
    s3_instruction(c, 0x0076dbd1u, 5u, 0x2f2fc2e8ull, 0x0ull);
    {   /* 0076dbd1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x76dbd6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0076dbd6u);
    s3_instruction(c, 0x0076dbd6u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0076dbd6 SUB ESP,0xc */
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
    s3_instruction(c, 0x0076dbd9u, 1u, 0x53ull, 0x0ull);
    {   /* 0076dbd9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dbdau, 1u, 0x56ull, 0x0ull);
    {   /* 0076dbda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dbdbu, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0076dbdb MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0076dbdeu, 1u, 0x57ull, 0x0ull);
    {   /* 0076dbde PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dbdfu, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 0076dbdf MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076dbe2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076dbe2 MOV EAX,ESI */
    s3_instruction(c, 0x0076dbe4u, 2u, 0xc72bull, 0x0ull);
    {   /* 0076dbe4 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0076dbe6u, 3u, 0x10f883ull, 0x0ull);
    {   /* 0076dbe6 CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076dbe9u, 6u, 0xa98e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0076dc98; }  /* 0076dbe9 JLE 0x76dc98 */
L_0076dbef: ;
    s3_instruction(c, 0x0076dbefu, 4u, 0x147d83ull, 0x0ull);
    {   /* 0076dbef CMP dword ptr [EBP + 0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x0076dbf3u, 6u, 0x8f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0076dc88; }  /* 0076dbf3 JE 0x76dc88 */
    s3_instruction(c, 0x0076dbf9u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0076dbf9 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076dbfcu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0076dbfc MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0076dbfeu, 3u, 0x1875ffull, 0x0ull);
    {   /* 0076dbfe PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dc01u, 3u, 0x144dffull, 0x0ull);
    {   /* 0076dc01 DEC dword ptr [EBP + 0x14] */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x0076dc04u, 3u, 0x76048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[6] * 2u);  /* 0076dc04 LEA EAX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x0076dc07u, 4u, 0xf481448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u + 0xfffffff4u);  /* 0076dc07 LEA EAX,dword ptr [ECX + EAX*0x4 + -0xc] */
    s3_instruction(c, 0x0076dc0bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076dc0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dc0cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076dc0c MOV EAX,ESI */
    s3_instruction(c, 0x0076dc0eu, 2u, 0xc72bull, 0x0ull);
    {   /* 0076dc0e SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0076dc10u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0076dc10 CDQ */
    s3_instruction(c, 0x0076dc11u, 2u, 0xc22bull, 0x0ull);
    {   /* 0076dc11 SUB EAX,EDX */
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
    s3_instruction(c, 0x0076dc13u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0076dc13 SAR EAX,0x1 */
    s3_instruction(c, 0x0076dc15u, 2u, 0xc703ull, 0x0ull);
    {   /* 0076dc15 ADD EAX,EDI */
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
    s3_instruction(c, 0x0076dc17u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 0076dc17 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x0076dc1au, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 0076dc1a LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x0076dc1du, 1u, 0x50ull, 0x0ull);
    {   /* 0076dc1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dc1eu, 3u, 0x7f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 2u);  /* 0076dc1e LEA EAX,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x0076dc21u, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 0076dc21 LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x0076dc24u, 1u, 0x50ull, 0x0ull);
    {   /* 0076dc24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dc25u, 5u, 0x153ee8ull, 0x0ull);
    {   /* 0076dc25 CALL 0x76f168 */
        c->r[4] -= 4; wr32(c->r[4], 0x76dc2au);
        CALL_FN(0076f168);
    }
    s3_verify_return(c, 0x0076dc2au);
    s3_instruction(c, 0x0076dc2au, 3u, 0x10c483ull, 0x0ull);
    {   /* 0076dc2a ADD ESP,0x10 */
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
    s3_instruction(c, 0x0076dc2du, 1u, 0x50ull, 0x0ull);
    {   /* 0076dc2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dc2eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0076dc2e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0076dc31u, 5u, 0x1448e8ull, 0x0ull);
    {   /* 0076dc31 CALL 0x76f07e */
        c->r[4] -= 4; wr32(c->r[4], 0x76dc36u);
        CALL_FN(0076f07e);
    }
    s3_verify_return(c, 0x0076dc36u);
    s3_instruction(c, 0x0076dc36u, 3u, 0x1875ffull, 0x0ull);
    {   /* 0076dc36 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dc39u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0076dc39 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076dc3du, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0076dc3d LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0076dc40u, 1u, 0x50ull, 0x0ull);
    {   /* 0076dc40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dc41u, 1u, 0x56ull, 0x0ull);
    {   /* 0076dc41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dc42u, 1u, 0x57ull, 0x0ull);
    {   /* 0076dc42 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dc43u, 1u, 0x53ull, 0x0ull);
    {   /* 0076dc43 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dc44u, 5u, 0x1658e8ull, 0x0ull);
    {   /* 0076dc44 CALL 0x76f2a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x76dc49u);
        CALL_FN(0076f2a1);
    }
    s3_verify_return(c, 0x0076dc49u);
    s3_instruction(c, 0x0076dc49u, 3u, 0x1875ffull, 0x0ull);
    {   /* 0076dc49 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dc4cu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0076dc4c MOV EBX,EAX */
    s3_instruction(c, 0x0076dc4eu, 3u, 0x1475ffull, 0x0ull);
    {   /* 0076dc4e PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dc51u, 1u, 0x56ull, 0x0ull);
    {   /* 0076dc51 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dc52u, 1u, 0x53ull, 0x0ull);
    {   /* 0076dc52 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dc53u, 3u, 0x875ffull, 0x0ull);
    {   /* 0076dc53 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dc56u, 5u, 0xffffff71e8ull, 0x0ull);
    {   /* 0076dc56 CALL 0x76dbcc */
        c->r[4] -= 4; wr32(c->r[4], 0x76dc5bu);
        CALL_FN(0076dbcc);
    }
    s3_verify_return(c, 0x0076dc5bu);
    s3_instruction(c, 0x0076dc5bu, 3u, 0x28c483ull, 0x0ull);
    {   /* 0076dc5b ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x0076dc5eu, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 0076dc5e MOV ESI,EBX */
    s3_instruction(c, 0x0076dc60u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0076dc60 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076dc63u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0076dc63 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076dc6au, 5u, 0xffc949efe8ull, 0x0ull);
    {   /* 0076dc6a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76dc6fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076dc6fu);
    s3_instruction(c, 0x0076dc6fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076dc6f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076dc73u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0076dc73 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0076dc76u, 5u, 0xffc949e3e8ull, 0x0ull);
    {   /* 0076dc76 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76dc7bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076dc7bu);
    s3_instruction(c, 0x0076dc7bu, 2u, 0xdf2bull, 0x0ull);
    {   /* 0076dc7b SUB EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076dc7du, 3u, 0x10fb83ull, 0x0ull);
    {   /* 0076dc7d CMP EBX,0x10 */
        uint32_t a_ = c->r[3], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076dc80u, 6u, 0xffffff698f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_0076dbef; }  /* 0076dc80 JG 0x76dbef */
    s3_instruction(c, 0x0076dc86u, 2u, 0x10ebull, 0x0ull);
    goto L_0076dc98;  /* 0076dc86 JMP 0x76dc98 */
L_0076dc88: ;
    s3_instruction(c, 0x0076dc88u, 3u, 0x1875ffull, 0x0ull);
    {   /* 0076dc88 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dc8bu, 1u, 0x56ull, 0x0ull);
    {   /* 0076dc8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dc8cu, 1u, 0x57ull, 0x0ull);
    {   /* 0076dc8c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dc8du, 3u, 0x875ffull, 0x0ull);
    {   /* 0076dc8d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dc90u, 5u, 0x144ee8ull, 0x0ull);
    {   /* 0076dc90 CALL 0x76f0e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x76dc95u);
        CALL_FN(0076f0e3);
    }
    s3_verify_return(c, 0x0076dc95u);
    s3_instruction(c, 0x0076dc95u, 3u, 0x10c483ull, 0x0ull);
    {   /* 0076dc95 ADD ESP,0x10 */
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
L_0076dc98: ;
    s3_instruction(c, 0x0076dc98u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0076dc98 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076dc9bu, 1u, 0x5full, 0x0ull);
    {   /* 0076dc9b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076dc9cu, 1u, 0x5eull, 0x0ull);
    {   /* 0076dc9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076dc9du, 1u, 0x5bull, 0x0ull);
    {   /* 0076dc9d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076dc9eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0076dc9e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076dca5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076dca5 LEAVE */
    s3_instruction(c, 0x0076dca6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076dca6 RET */
}
void fn_0076dca7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076dca7u, 5u, 0xab58d4b8ull, 0x0ull);
    c->r[0] = 0xab58d4u;  /* 0076dca7 MOV EAX,0xab58d4 */
    s3_instruction(c, 0x0076dcacu, 5u, 0x2f2ee7e8ull, 0x0ull);
    {   /* 0076dcac CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x76dcb1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0076dcb1u);
    s3_instruction(c, 0x0076dcb1u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 0076dcb1 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x0076dcb4u, 1u, 0x53ull, 0x0ull);
    {   /* 0076dcb4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dcb5u, 2u, 0xc033ull, 0x0ull);
    {   /* 0076dcb5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076dcb7u, 1u, 0x56ull, 0x0ull);
    {   /* 0076dcb7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dcb8u, 1u, 0x57ull, 0x0ull);
    {   /* 0076dcb8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dcb9u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0076dcb9 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0076dcbcu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0076dcbc MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0076dcbfu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0076dcbf MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076dcc2u, 3u, 0x105d3bull, 0x0ull);
    {   /* 0076dcc2 CMP EBX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076dcc5u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0076dcc5 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0076dcc8u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0076dcc8 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0076dccbu, 6u, 0xa88f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0076dd79; }  /* 0076dccb JG 0x76dd79 */
    s3_instruction(c, 0x0076dcd1u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0076dcd1 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076dcd4u, 3u, 0x5b1c8dull, 0x0ull);
    c->r[3] = (c->r[3] + c->r[3] * 2u);  /* 0076dcd4 LEA EBX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0076dcd7u, 3u, 0x2e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x2u);  /* 0076dcd7 SHL EBX,0x2 */
    s3_instruction(c, 0x0076dcdau, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0076dcda MOV dword ptr [EBP + -0x14],EBX */
L_0076dcdd: ;
    s3_instruction(c, 0x0076dcddu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0076dcdd MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0076dcdfu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0076dcdf MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076dce2u, 2u, 0xc303ull, 0x0ull);
    {   /* 0076dce2 ADD EAX,EBX */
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
    s3_instruction(c, 0x0076dce4u, 1u, 0x50ull, 0x0ull);
    {   /* 0076dce4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dce5u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0076dce5 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076dce8u, 5u, 0xffffea34e8ull, 0x0ull);
    {   /* 0076dce8 CALL 0x76c721 */
        c->r[4] -= 4; wr32(c->r[4], 0x76dcedu);
        recomp_call(c, 0x76c721u);
    }
    s3_verify_return(c, 0x0076dcedu);
    s3_instruction(c, 0x0076dcedu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0076dced MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076dcf0u, 2u, 0xf03bull, 0x0ull);
    {   /* 0076dcf0 CMP ESI,EAX */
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
    s3_instruction(c, 0x0076dcf2u, 2u, 0x5f7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0076dd53; }  /* 0076dcf2 JLE 0x76dd53 */
    s3_instruction(c, 0x0076dcf4u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0076dcf4 MOV dword ptr [EBP + 0x8],EBX */
L_0076dcf7: ;
    s3_instruction(c, 0x0076dcf7u, 3u, 0xff5e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xffffffffu);  /* 0076dcf7 LEA EBX,dword ptr [ESI + -0x1] */
    s3_instruction(c, 0x0076dcfau, 1u, 0x53ull, 0x0ull);
    {   /* 0076dcfa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dcfbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0076dcfb MOV ECX,EDI */
    s3_instruction(c, 0x0076dcfdu, 5u, 0x122e8ull, 0x0ull);
    {   /* 0076dcfd CALL 0x76de24 */
        c->r[4] -= 4; wr32(c->r[4], 0x76dd02u);
        CALL_FN(0076de24);
    }
    s3_verify_return(c, 0x0076dd02u);
    s3_instruction(c, 0x0076dd02u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0076dd02 SUB ESP,0xc */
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
    s3_instruction(c, 0x0076dd05u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076dd05 MOV ECX,ESP */
    s3_instruction(c, 0x0076dd07u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0076dd07 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0076dd0au, 1u, 0x50ull, 0x0ull);
    {   /* 0076dd0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dd0bu, 5u, 0x136ee8ull, 0x0ull);
    {   /* 0076dd0b CALL 0x76f07e */
        c->r[4] -= 4; wr32(c->r[4], 0x76dd10u);
        CALL_FN(0076f07e);
    }
    s3_verify_return(c, 0x0076dd10u);
    s3_instruction(c, 0x0076dd10u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0076dd10 SUB ESP,0xc */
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
    s3_instruction(c, 0x0076dd13u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0076dd13 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076dd16u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076dd16 MOV ECX,ESP */
    s3_instruction(c, 0x0076dd18u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0076dd18 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0076dd1bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076dd1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dd1cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076dd1c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076dd20u, 5u, 0x1359e8ull, 0x0ull);
    {   /* 0076dd20 CALL 0x76f07e */
        c->r[4] -= 4; wr32(c->r[4], 0x76dd25u);
        CALL_FN(0076f07e);
    }
    s3_verify_return(c, 0x0076dd25u);
    s3_instruction(c, 0x0076dd25u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0076dd25 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0076dd28u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0076dd28 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076dd2cu, 5u, 0x72e8ull, 0x0ull);
    {   /* 0076dd2c CALL 0x76dda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x76dd31u);
        CALL_FN(0076dda3);
    }
    s3_verify_return(c, 0x0076dd31u);
    s3_instruction(c, 0x0076dd31u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076dd31 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076dd33u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076dd50; }  /* 0076dd33 JE 0x76dd50 */
    s3_instruction(c, 0x0076dd35u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0076dd35 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0076dd37u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0076dd37 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076dd3au, 2u, 0xc803ull, 0x0ull);
    {   /* 0076dd3a ADD ECX,EAX */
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
    s3_instruction(c, 0x0076dd3cu, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 0076dd3c LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x0076dd3fu, 1u, 0x50ull, 0x0ull);
    {   /* 0076dd3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dd40u, 5u, 0xffffe9dce8ull, 0x0ull);
    {   /* 0076dd40 CALL 0x76c721 */
        c->r[4] -= 4; wr32(c->r[4], 0x76dd45u);
        recomp_call(c, 0x76c721u);
    }
    s3_verify_return(c, 0x0076dd45u);
    s3_instruction(c, 0x0076dd45u, 4u, 0xc086d83ull, 0x0ull);
    {   /* 0076dd45 SUB dword ptr [EBP + 0x8],0xc */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076dd49u, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 0076dd49 MOV ESI,EBX */
    s3_instruction(c, 0x0076dd4bu, 3u, 0xc753bull, 0x0ull);
    {   /* 0076dd4b CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076dd4eu, 2u, 0xa77full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_0076dcf7; }  /* 0076dd4e JG 0x76dcf7 */
L_0076dd50: ;
    s3_instruction(c, 0x0076dd50u, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 0076dd50 MOV EBX,dword ptr [EBP + -0x14] */
L_0076dd53: ;
    s3_instruction(c, 0x0076dd53u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0076dd53 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0076dd55u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0076dd55 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076dd58u, 1u, 0x50ull, 0x0ull);
    {   /* 0076dd58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076dd59u, 3u, 0x76048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[6] * 2u);  /* 0076dd59 LEA EAX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x0076dd5cu, 3u, 0x810c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 4u);  /* 0076dd5c LEA ECX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x0076dd5fu, 5u, 0xffffe9bde8ull, 0x0ull);
    {   /* 0076dd5f CALL 0x76c721 */
        c->r[4] -= 4; wr32(c->r[4], 0x76dd64u);
        recomp_call(c, 0x76c721u);
    }
    s3_verify_return(c, 0x0076dd64u);
    s3_instruction(c, 0x0076dd64u, 3u, 0xf045ffull, 0x0ull);
    {   /* 0076dd64 INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x0076dd67u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0076dd67 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076dd6au, 3u, 0xcc383ull, 0x0ull);
    {   /* 0076dd6a ADD EBX,0xc */
        uint32_t a_ = c->r[3], b_ = 0xcu;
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
    s3_instruction(c, 0x0076dd6du, 3u, 0x10453bull, 0x0ull);
    {   /* 0076dd6d CMP EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076dd70u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0076dd70 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0076dd73u, 6u, 0xffffff648e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_0076dcdd; }  /* 0076dd73 JLE 0x76dcdd */
L_0076dd79: ;
    s3_instruction(c, 0x0076dd79u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0076dd79 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076dd7cu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0076dd7c MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0076dd83u, 5u, 0xffc948d6e8ull, 0x0ull);
    {   /* 0076dd83 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76dd88u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076dd88u);
    s3_instruction(c, 0x0076dd88u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076dd88 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076dd8cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0076dd8c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076dd8fu, 5u, 0xffc948cae8ull, 0x0ull);
    {   /* 0076dd8f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76dd94u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076dd94u);
    s3_instruction(c, 0x0076dd94u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0076dd94 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076dd97u, 1u, 0x5full, 0x0ull);
    {   /* 0076dd97 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076dd98u, 1u, 0x5eull, 0x0ull);
    {   /* 0076dd98 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076dd99u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0076dd99 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076dda0u, 1u, 0x5bull, 0x0ull);
    {   /* 0076dda0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076dda1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076dda1 LEAVE */
    s3_instruction(c, 0x0076dda2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076dda2 RET */
}
void fn_0076dda3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076dda3u, 5u, 0xab5910b8ull, 0x0ull);
    c->r[0] = 0xab5910u;  /* 0076dda3 MOV EAX,0xab5910 */
    s3_instruction(c, 0x0076dda8u, 5u, 0x2f2debe8ull, 0x0ull);
    {   /* 0076dda8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x76ddadu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0076ddadu);
    s3_instruction(c, 0x0076ddadu, 1u, 0x56ull, 0x0ull);
    {   /* 0076ddad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ddaeu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0076ddae AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076ddb2u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0076ddb2 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0076ddb5u, 3u, 0x1c453bull, 0x0ull);
    {   /* 0076ddb5 CMP EAX,dword ptr [EBP + 0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x1cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076ddb8u, 2u, 0x247dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076ddde; }  /* 0076ddb8 JGE 0x76ddde */
    s3_instruction(c, 0x0076ddbau, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076ddba LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076ddbdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0076ddbd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0076ddc1u, 5u, 0xffc94898e8ull, 0x0ull);
    {   /* 0076ddc1 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76ddc6u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076ddc6u);
    s3_instruction(c, 0x0076ddc6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0076ddc6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076ddcau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0076ddca LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076ddcdu, 5u, 0xffc9488ce8ull, 0x0ull);
    {   /* 0076ddcd CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76ddd2u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076ddd2u);
    s3_instruction(c, 0x0076ddd2u, 2u, 0x16aull, 0x0ull);
    {   /* 0076ddd2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ddd4u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0076ddd4 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0076dddbu, 1u, 0x5eull, 0x0ull);
    {   /* 0076dddb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076dddcu, 2u, 0x21ebull, 0x0ull);
    goto L_0076ddff;  /* 0076dddc JMP 0x76ddff */
L_0076ddde: ;
    s3_instruction(c, 0x0076dddeu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076ddde LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076dde1u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0076dde1 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0076dde5u, 5u, 0xffc94874e8ull, 0x0ull);
    {   /* 0076dde5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76ddeau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076ddeau);
    s3_instruction(c, 0x0076ddeau, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0076ddea AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076ddeeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0076ddee LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076ddf1u, 5u, 0xffc94868e8ull, 0x0ull);
    {   /* 0076ddf1 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76ddf6u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076ddf6u);
    s3_instruction(c, 0x0076ddf6u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 0076ddf6 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0076ddfdu, 2u, 0xf633ull, 0x0ull);
    {   /* 0076ddfd XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076ddff: ;
    s3_instruction(c, 0x0076ddffu, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 0076ddff LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0076de02u, 5u, 0xffc94857e8ull, 0x0ull);
    {   /* 0076de02 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76de07u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076de07u);
    s3_instruction(c, 0x0076de07u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076de07 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076de0bu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 0076de0b LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0076de0eu, 5u, 0xffc9484be8ull, 0x0ull);
    {   /* 0076de0e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76de13u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076de13u);
    s3_instruction(c, 0x0076de13u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0076de13 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076de16u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076de16 MOV EAX,ESI */
    s3_instruction(c, 0x0076de18u, 1u, 0x5eull, 0x0ull);
    {   /* 0076de18 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076de19u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0076de19 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076de20u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076de20 LEAVE */
    s3_instruction(c, 0x0076de21u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 0076de21 RET 0x18 */
}
void fn_0076de24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076de24u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0076de24 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0076de28u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 0076de28 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x0076de2au, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 0076de2a LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x0076de2du, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 0076de2d LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x0076de30u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076de30 RET 0x4 */
}
void fn_0076de33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076de33u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0076de33 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0076de37u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076de37 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076de39u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076de43; }  /* 0076de39 JE 0x76de43 */
    s3_instruction(c, 0x0076de3bu, 3u, 0x2083ull, 0x0ull);
    {   /* 0076de3b AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076de3eu, 4u, 0x46083ull, 0x0ull);
    {   /* 0076de3e AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076de42u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076de42 RET */
L_0076de43: ;
    s3_instruction(c, 0x0076de43u, 2u, 0xc033ull, 0x0ull);
    {   /* 0076de43 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076de45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076de45 RET */
}
void fn_0076f07e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076f07eu, 5u, 0xab5924b8ull, 0x0ull);
    c->r[0] = 0xab5924u;  /* 0076f07e MOV EAX,0xab5924 */
    s3_instruction(c, 0x0076f083u, 5u, 0x2f1b10e8ull, 0x0ull);
    {   /* 0076f083 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f088u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0076f088u);
    s3_instruction(c, 0x0076f088u, 1u, 0x51ull, 0x0ull);
    {   /* 0076f088 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f089u, 1u, 0x56ull, 0x0ull);
    {   /* 0076f089 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f08au, 1u, 0x57ull, 0x0ull);
    {   /* 0076f08a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f08bu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0076f08b MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076f08eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076f08e MOV ESI,ECX */
    s3_instruction(c, 0x0076f090u, 3u, 0x2683ull, 0x0ull);
    {   /* 0076f090 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f093u, 1u, 0x57ull, 0x0ull);
    {   /* 0076f093 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f094u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0076f094 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0076f097u, 5u, 0xffcadef7e8ull, 0x0ull);
    {   /* 0076f097 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f09cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076f09cu);
    s3_instruction(c, 0x0076f09cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0076f09c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f0a0u, 4u, 0x46683ull, 0x0ull);
    {   /* 0076f0a0 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f0a4u, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 0076f0a4 LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0076f0a7u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0076f0a7 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0076f0aau, 1u, 0x50ull, 0x0ull);
    {   /* 0076f0aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f0abu, 5u, 0xffcadee3e8ull, 0x0ull);
    {   /* 0076f0ab CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f0b0u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076f0b0u);
    s3_instruction(c, 0x0076f0b0u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0076f0b0 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0076f0b3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0076f0b3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076f0b6u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0076f0b6 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x0076f0b9u, 1u, 0x5full, 0x0ull);
    {   /* 0076f0b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076f0bau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076f0ba MOV EAX,ESI */
    s3_instruction(c, 0x0076f0bcu, 1u, 0x5eull, 0x0ull);
    {   /* 0076f0bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076f0bdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0076f0bd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076f0c4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076f0c4 LEAVE */
    s3_instruction(c, 0x0076f0c5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076f0c5 RET 0x4 */
}
void fn_0076f0c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076f0c8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0076f0c8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0076f0cau, 2u, 0xc085ull, 0x0ull);
    {   /* 0076f0ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f0ccu, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076f0cf; }  /* 0076f0cc JNE 0x76f0cf */
    s3_instruction(c, 0x0076f0ceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076f0ce RET */
L_0076f0cf: ;
    s3_instruction(c, 0x0076f0cfu, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 0076f0cf MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x0076f0d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076f0d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f0d4u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076f0d8; }  /* 0076f0d4 JGE 0x76f0d8 */
    s3_instruction(c, 0x0076f0d6u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 0076f0d6 NOT EAX */
L_0076f0d8: ;
    s3_instruction(c, 0x0076f0d8u, 2u, 0xc6aull, 0x0ull);
    {   /* 0076f0d8 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f0dau, 3u, 0xfcc083ull, 0x0ull);
    {   /* 0076f0da ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x0076f0ddu, 2u, 0xd233ull, 0x0ull);
    {   /* 0076f0dd XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f0dfu, 1u, 0x59ull, 0x0ull);
    {   /* 0076f0df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076f0e0u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x76f0e0u);  /* 0076f0e0 DIV ECX */
    s3_instruction(c, 0x0076f0e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076f0e2 RET */
}
void fn_0076f0e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076f0e3u, 1u, 0x55ull, 0x0ull);
    {   /* 0076f0e3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f0e4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0076f0e4 MOV EBP,ESP */
    s3_instruction(c, 0x0076f0e6u, 1u, 0x53ull, 0x0ull);
    {   /* 0076f0e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f0e7u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0076f0e7 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076f0eau, 1u, 0x56ull, 0x0ull);
    {   /* 0076f0ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f0ebu, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0076f0eb MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0076f0eeu, 2u, 0xf32bull, 0x0ull);
    {   /* 0076f0ee SUB ESI,EBX */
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
    s3_instruction(c, 0x0076f0f0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076f0f0 MOV EAX,ESI */
    s3_instruction(c, 0x0076f0f2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0076f0f2 CDQ */
    s3_instruction(c, 0x0076f0f3u, 2u, 0xc22bull, 0x0ull);
    {   /* 0076f0f3 SUB EAX,EDX */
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
    s3_instruction(c, 0x0076f0f5u, 1u, 0x57ull, 0x0ull);
    {   /* 0076f0f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f0f6u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0076f0f6 MOV EDI,EAX */
    s3_instruction(c, 0x0076f0f8u, 2u, 0xffd1ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], 0x1u);  /* 0076f0f8 SAR EDI,0x1 */
L_0076f0fa: ;
    s3_instruction(c, 0x0076f0fau, 3u, 0x1ff83ull, 0x0ull);
    {   /* 0076f0fa CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f0fdu, 2u, 0x147cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0076f113; }  /* 0076f0fd JL 0x76f113 */
    s3_instruction(c, 0x0076f0ffu, 3u, 0x1475ffull, 0x0ull);
    {   /* 0076f0ff PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f102u, 1u, 0x53ull, 0x0ull);
    {   /* 0076f102 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f103u, 1u, 0x56ull, 0x0ull);
    {   /* 0076f103 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f104u, 1u, 0x57ull, 0x0ull);
    {   /* 0076f104 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f105u, 3u, 0x875ffull, 0x0ull);
    {   /* 0076f105 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f108u, 5u, 0x25fe8ull, 0x0ull);
    {   /* 0076f108 CALL 0x76f36c */
        c->r[4] -= 4; wr32(c->r[4], 0x76f10du);
        recomp_call(c, 0x76f36cu);
    }
    s3_verify_return(c, 0x0076f10du);
    s3_instruction(c, 0x0076f10du, 3u, 0x14c483ull, 0x0ull);
    {   /* 0076f10d ADD ESP,0x14 */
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
    s3_instruction(c, 0x0076f110u, 1u, 0x4full, 0x0ull);
    {   /* 0076f110 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f111u, 2u, 0xe7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0076f0fa;  /* 0076f111 JMP 0x76f0fa */
L_0076f113: ;
    s3_instruction(c, 0x0076f113u, 3u, 0x1fe83ull, 0x0ull);
    {   /* 0076f113 CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f116u, 3u, 0x107589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[6]));  /* 0076f116 MOV dword ptr [EBP + 0x10],ESI */
    s3_instruction(c, 0x0076f119u, 2u, 0x487eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0076f163; }  /* 0076f119 JLE 0x76f163 */
    s3_instruction(c, 0x0076f11bu, 3u, 0x1e048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[3]);  /* 0076f11b LEA EAX,dword ptr [ESI + EBX*0x1] */
    s3_instruction(c, 0x0076f11eu, 3u, 0x5b3c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[3] * 2u);  /* 0076f11e LEA EDI,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0076f121u, 3u, 0x40348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[0] * 2u);  /* 0076f121 LEA ESI,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x0076f124u, 3u, 0x2e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x2u);  /* 0076f124 SHL EDI,0x2 */
    s3_instruction(c, 0x0076f127u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 0076f127 SHL ESI,0x2 */
L_0076f12a: ;
    s3_instruction(c, 0x0076f12au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0076f12a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076f12du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076f12d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0076f12fu, 4u, 0xf4064c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0] + 0xfffffff4u);  /* 0076f12f LEA ECX,dword ptr [ESI + EAX*0x1 + -0xc] */
    s3_instruction(c, 0x0076f133u, 1u, 0x51ull, 0x0ull);
    {   /* 0076f133 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f134u, 2u, 0xc703ull, 0x0ull);
    {   /* 0076f134 ADD EAX,EDI */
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
    s3_instruction(c, 0x0076f136u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f136 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f137u, 5u, 0x373e8ull, 0x0ull);
    {   /* 0076f137 CALL 0x76f4af */
        c->r[4] -= 4; wr32(c->r[4], 0x76f13cu);
        recomp_call(c, 0x76f4afu);
    }
    s3_verify_return(c, 0x0076f13cu);
    s3_instruction(c, 0x0076f13cu, 3u, 0x1475ffull, 0x0ull);
    {   /* 0076f13c PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f13fu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0076f13f MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0076f142u, 1u, 0x48ull, 0x0ull);
    {   /* 0076f142 DEC EAX */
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
    s3_instruction(c, 0x0076f143u, 1u, 0x53ull, 0x0ull);
    {   /* 0076f143 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f144u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f144 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f145u, 2u, 0x16aull, 0x0ull);
    {   /* 0076f145 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f147u, 3u, 0x875ffull, 0x0ull);
    {   /* 0076f147 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f14au, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0076f14a MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x0076f14du, 5u, 0x21ae8ull, 0x0ull);
    {   /* 0076f14d CALL 0x76f36c */
        c->r[4] -= 4; wr32(c->r[4], 0x76f152u);
        recomp_call(c, 0x76f36cu);
    }
    s3_verify_return(c, 0x0076f152u);
    s3_instruction(c, 0x0076f152u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0076f152 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0076f155u, 3u, 0x1cc483ull, 0x0ull);
    {   /* 0076f155 ADD ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x0076f158u, 3u, 0xcee83ull, 0x0ull);
    {   /* 0076f158 SUB ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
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
    s3_instruction(c, 0x0076f15bu, 3u, 0x1f883ull, 0x0ull);
    {   /* 0076f15b CMP EAX,0x1 */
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
    s3_instruction(c, 0x0076f15eu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0076f15e MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x0076f161u, 2u, 0xc77full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_0076f12a; }  /* 0076f161 JG 0x76f12a */
L_0076f163: ;
    s3_instruction(c, 0x0076f163u, 1u, 0x5full, 0x0ull);
    {   /* 0076f163 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076f164u, 1u, 0x5eull, 0x0ull);
    {   /* 0076f164 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076f165u, 1u, 0x5bull, 0x0ull);
    {   /* 0076f165 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076f166u, 1u, 0x5dull, 0x0ull);
    {   /* 0076f166 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0076f167u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076f167 RET */
}
void fn_0076f168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076f168u, 5u, 0xab5958b8ull, 0x0ull);
    c->r[0] = 0xab5958u;  /* 0076f168 MOV EAX,0xab5958 */
    s3_instruction(c, 0x0076f16du, 5u, 0x2f1a26e8ull, 0x0ull);
    {   /* 0076f16d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f172u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0076f172u);
    s3_instruction(c, 0x0076f172u, 1u, 0x51ull, 0x0ull);
    {   /* 0076f172 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f173u, 1u, 0x53ull, 0x0ull);
    {   /* 0076f173 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f174u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0076f174 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076f177u, 1u, 0x56ull, 0x0ull);
    {   /* 0076f177 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f178u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0076f178 SUB ESP,0xc */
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
    s3_instruction(c, 0x0076f17bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076f17b MOV ECX,ESP */
    s3_instruction(c, 0x0076f17du, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076f17d MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0076f180u, 1u, 0x53ull, 0x0ull);
    {   /* 0076f180 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f181u, 5u, 0xfffffef8e8ull, 0x0ull);
    {   /* 0076f181 CALL 0x76f07e */
        c->r[4] -= 4; wr32(c->r[4], 0x76f186u);
        CALL_FN(0076f07e);
    }
    s3_verify_return(c, 0x0076f186u);
    s3_instruction(c, 0x0076f186u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0076f186 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f18au, 3u, 0xcec83ull, 0x0ull);
    {   /* 0076f18a SUB ESP,0xc */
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
    s3_instruction(c, 0x0076f18du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076f18d MOV ECX,ESP */
    s3_instruction(c, 0x0076f18fu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0076f18f MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0076f192u, 3u, 0x875ffull, 0x0ull);
    {   /* 0076f192 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f195u, 5u, 0xfffffee4e8ull, 0x0ull);
    {   /* 0076f195 CALL 0x76f07e */
        c->r[4] -= 4; wr32(c->r[4], 0x76f19au);
        CALL_FN(0076f07e);
    }
    s3_verify_return(c, 0x0076f19au);
    s3_instruction(c, 0x0076f19au, 3u, 0x14758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 0076f19a MOV ESI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0076f19du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076f19d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f1a1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076f1a1 MOV ECX,ESI */
    s3_instruction(c, 0x0076f1a3u, 5u, 0xffffebfbe8ull, 0x0ull);
    {   /* 0076f1a3 CALL 0x76dda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f1a8u);
        CALL_FN(0076dda3);
    }
    s3_verify_return(c, 0x0076f1a8u);
    s3_instruction(c, 0x0076f1a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076f1a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f1aau, 2u, 0x7874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076f224; }  /* 0076f1aa JE 0x76f224 */
    s3_instruction(c, 0x0076f1acu, 3u, 0xcec83ull, 0x0ull);
    {   /* 0076f1ac SUB ESP,0xc */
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
    s3_instruction(c, 0x0076f1afu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076f1af MOV ECX,ESP */
    s3_instruction(c, 0x0076f1b1u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0076f1b1 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0076f1b4u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0076f1b4 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f1b7u, 5u, 0xfffffec2e8ull, 0x0ull);
    {   /* 0076f1b7 CALL 0x76f07e */
        c->r[4] -= 4; wr32(c->r[4], 0x76f1bcu);
        CALL_FN(0076f07e);
    }
    s3_verify_return(c, 0x0076f1bcu);
    s3_instruction(c, 0x0076f1bcu, 3u, 0xcec83ull, 0x0ull);
    {   /* 0076f1bc SUB ESP,0xc */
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
    s3_instruction(c, 0x0076f1bfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076f1bf MOV ECX,ESP */
    s3_instruction(c, 0x0076f1c1u, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 0076f1c1 MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x0076f1c4u, 1u, 0x53ull, 0x0ull);
    {   /* 0076f1c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f1c5u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0076f1c5 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076f1ccu, 5u, 0xfffffeade8ull, 0x0ull);
    {   /* 0076f1cc CALL 0x76f07e */
        c->r[4] -= 4; wr32(c->r[4], 0x76f1d1u);
        CALL_FN(0076f07e);
    }
    s3_verify_return(c, 0x0076f1d1u);
    s3_instruction(c, 0x0076f1d1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076f1d1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f1d5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076f1d5 MOV ECX,ESI */
    s3_instruction(c, 0x0076f1d7u, 5u, 0xffffebc7e8ull, 0x0ull);
    {   /* 0076f1d7 CALL 0x76dda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f1dcu);
        CALL_FN(0076dda3);
    }
    s3_verify_return(c, 0x0076f1dcu);
    s3_instruction(c, 0x0076f1dcu, 2u, 0xc085ull, 0x0ull);
    {   /* 0076f1dc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f1deu, 6u, 0xad850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0076f291; }  /* 0076f1de JNE 0x76f291 */
    s3_instruction(c, 0x0076f1e4u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0076f1e4 SUB ESP,0xc */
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
    s3_instruction(c, 0x0076f1e7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076f1e7 MOV ECX,ESP */
    s3_instruction(c, 0x0076f1e9u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0076f1e9 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0076f1ecu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0076f1ec PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f1efu, 5u, 0xfffffe8ae8ull, 0x0ull);
    {   /* 0076f1ef CALL 0x76f07e */
        c->r[4] -= 4; wr32(c->r[4], 0x76f1f4u);
        CALL_FN(0076f07e);
    }
    s3_verify_return(c, 0x0076f1f4u);
    s3_instruction(c, 0x0076f1f4u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0076f1f4 SUB ESP,0xc */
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
    s3_instruction(c, 0x0076f1f7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076f1f7 MOV ECX,ESP */
    s3_instruction(c, 0x0076f1f9u, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 0076f1f9 MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x0076f1fcu, 3u, 0x875ffull, 0x0ull);
    {   /* 0076f1fc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f1ffu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0076f1ff MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0076f206u, 5u, 0xfffffe73e8ull, 0x0ull);
    {   /* 0076f206 CALL 0x76f07e */
        c->r[4] -= 4; wr32(c->r[4], 0x76f20bu);
        CALL_FN(0076f07e);
    }
    s3_verify_return(c, 0x0076f20bu);
    s3_instruction(c, 0x0076f20bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076f20b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f20fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076f20f MOV ECX,ESI */
    s3_instruction(c, 0x0076f211u, 5u, 0xffffeb8de8ull, 0x0ull);
    {   /* 0076f211 CALL 0x76dda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f216u);
        CALL_FN(0076dda3);
    }
    s3_verify_return(c, 0x0076f216u);
    s3_instruction(c, 0x0076f216u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076f216 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f218u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076f21f; }  /* 0076f218 JE 0x76f21f */
    s3_instruction(c, 0x0076f21au, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0076f21a MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0076f21du, 2u, 0x74ebull, 0x0ull);
    goto L_0076f293;  /* 0076f21d JMP 0x76f293 */
L_0076f21f: ;
    s3_instruction(c, 0x0076f21fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0076f21f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076f222u, 2u, 0x6febull, 0x0ull);
    goto L_0076f293;  /* 0076f222 JMP 0x76f293 */
L_0076f224: ;
    s3_instruction(c, 0x0076f224u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0076f224 SUB ESP,0xc */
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
    s3_instruction(c, 0x0076f227u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076f227 MOV ECX,ESP */
    s3_instruction(c, 0x0076f229u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0076f229 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0076f22cu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0076f22c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f22fu, 5u, 0xfffffe4ae8ull, 0x0ull);
    {   /* 0076f22f CALL 0x76f07e */
        c->r[4] -= 4; wr32(c->r[4], 0x76f234u);
        CALL_FN(0076f07e);
    }
    s3_verify_return(c, 0x0076f234u);
    s3_instruction(c, 0x0076f234u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0076f234 SUB ESP,0xc */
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
    s3_instruction(c, 0x0076f237u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076f237 MOV ECX,ESP */
    s3_instruction(c, 0x0076f239u, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 0076f239 MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x0076f23cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0076f23c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f23fu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0076f23f MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0076f246u, 5u, 0xfffffe33e8ull, 0x0ull);
    {   /* 0076f246 CALL 0x76f07e */
        c->r[4] -= 4; wr32(c->r[4], 0x76f24bu);
        CALL_FN(0076f07e);
    }
    s3_verify_return(c, 0x0076f24bu);
    s3_instruction(c, 0x0076f24bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076f24b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f24fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076f24f MOV ECX,ESI */
    s3_instruction(c, 0x0076f251u, 5u, 0xffffeb4de8ull, 0x0ull);
    {   /* 0076f251 CALL 0x76dda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f256u);
        CALL_FN(0076dda3);
    }
    s3_verify_return(c, 0x0076f256u);
    s3_instruction(c, 0x0076f256u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076f256 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f258u, 2u, 0xc575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0076f21f; }  /* 0076f258 JNE 0x76f21f */
    s3_instruction(c, 0x0076f25au, 3u, 0xcec83ull, 0x0ull);
    {   /* 0076f25a SUB ESP,0xc */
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
    s3_instruction(c, 0x0076f25du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076f25d MOV ECX,ESP */
    s3_instruction(c, 0x0076f25fu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0076f25f MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0076f262u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0076f262 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f265u, 5u, 0xfffffe14e8ull, 0x0ull);
    {   /* 0076f265 CALL 0x76f07e */
        c->r[4] -= 4; wr32(c->r[4], 0x76f26au);
        CALL_FN(0076f07e);
    }
    s3_verify_return(c, 0x0076f26au);
    s3_instruction(c, 0x0076f26au, 3u, 0xcec83ull, 0x0ull);
    {   /* 0076f26a SUB ESP,0xc */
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
    s3_instruction(c, 0x0076f26du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076f26d MOV ECX,ESP */
    s3_instruction(c, 0x0076f26fu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0076f26f MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0076f272u, 1u, 0x53ull, 0x0ull);
    {   /* 0076f272 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f273u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0076f273 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0076f27au, 5u, 0xfffffdffe8ull, 0x0ull);
    {   /* 0076f27a CALL 0x76f07e */
        c->r[4] -= 4; wr32(c->r[4], 0x76f27fu);
        CALL_FN(0076f07e);
    }
    s3_verify_return(c, 0x0076f27fu);
    s3_instruction(c, 0x0076f27fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076f27f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f283u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076f283 MOV ECX,ESI */
    s3_instruction(c, 0x0076f285u, 5u, 0xffffeb19e8ull, 0x0ull);
    {   /* 0076f285 CALL 0x76dda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f28au);
        CALL_FN(0076dda3);
    }
    s3_verify_return(c, 0x0076f28au);
    s3_instruction(c, 0x0076f28au, 2u, 0xc085ull, 0x0ull);
    {   /* 0076f28a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f28cu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0076f28c MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0076f28fu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076f293; }  /* 0076f28f JNE 0x76f293 */
L_0076f291: ;
    s3_instruction(c, 0x0076f291u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0076f291 MOV EAX,EBX */
L_0076f293: ;
    s3_instruction(c, 0x0076f293u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0076f293 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076f296u, 1u, 0x5eull, 0x0ull);
    {   /* 0076f296 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076f297u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0076f297 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076f29eu, 1u, 0x5bull, 0x0ull);
    {   /* 0076f29e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076f29fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076f29f LEAVE */
    s3_instruction(c, 0x0076f2a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076f2a0 RET */
}
void fn_0076f2a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076f2a1u, 5u, 0xab5974b8ull, 0x0ull);
    c->r[0] = 0xab5974u;  /* 0076f2a1 MOV EAX,0xab5974 */
    s3_instruction(c, 0x0076f2a6u, 5u, 0x2f18ede8ull, 0x0ull);
    {   /* 0076f2a6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f2abu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0076f2abu);
    s3_instruction(c, 0x0076f2abu, 1u, 0x51ull, 0x0ull);
    {   /* 0076f2ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f2acu, 1u, 0x53ull, 0x0ull);
    {   /* 0076f2ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f2adu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0076f2ad MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076f2b0u, 1u, 0x56ull, 0x0ull);
    {   /* 0076f2b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f2b1u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0076f2b1 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076f2b4u, 1u, 0x57ull, 0x0ull);
    {   /* 0076f2b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f2b5u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0076f2b5 MOV EDI,dword ptr [EBP + 0x10] */
L_0076f2b8: ;
    s3_instruction(c, 0x0076f2b8u, 3u, 0x10753bull, 0x0ull);
    {   /* 0076f2b8 CMP ESI,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f2bbu, 2u, 0x3a7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076f2f7; }  /* 0076f2bb JGE 0x76f2f7 */
    s3_instruction(c, 0x0076f2bdu, 3u, 0xcec83ull, 0x0ull);
    {   /* 0076f2bd SUB ESP,0xc */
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
    s3_instruction(c, 0x0076f2c0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076f2c0 MOV ECX,ESP */
    s3_instruction(c, 0x0076f2c2u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0076f2c2 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0076f2c5u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0076f2c5 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f2c8u, 5u, 0xfffffdb1e8ull, 0x0ull);
    {   /* 0076f2c8 CALL 0x76f07e */
        c->r[4] -= 4; wr32(c->r[4], 0x76f2cdu);
        CALL_FN(0076f07e);
    }
    s3_verify_return(c, 0x0076f2cdu);
    s3_instruction(c, 0x0076f2cdu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0076f2cd AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f2d1u, 1u, 0x56ull, 0x0ull);
    {   /* 0076f2d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f2d2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0076f2d2 MOV ECX,EBX */
    s3_instruction(c, 0x0076f2d4u, 5u, 0xffffeb4be8ull, 0x0ull);
    {   /* 0076f2d4 CALL 0x76de24 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f2d9u);
        CALL_FN(0076de24);
    }
    s3_verify_return(c, 0x0076f2d9u);
    s3_instruction(c, 0x0076f2d9u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0076f2d9 SUB ESP,0xc */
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
    s3_instruction(c, 0x0076f2dcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076f2dc MOV ECX,ESP */
    s3_instruction(c, 0x0076f2deu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076f2de MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0076f2e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f2e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f2e2u, 5u, 0xfffffd97e8ull, 0x0ull);
    {   /* 0076f2e2 CALL 0x76f07e */
        c->r[4] -= 4; wr32(c->r[4], 0x76f2e7u);
        CALL_FN(0076f07e);
    }
    s3_verify_return(c, 0x0076f2e7u);
    s3_instruction(c, 0x0076f2e7u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0076f2e7 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0076f2eau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076f2ea OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f2eeu, 5u, 0xffffeab0e8ull, 0x0ull);
    {   /* 0076f2ee CALL 0x76dda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f2f3u);
        CALL_FN(0076dda3);
    }
    s3_verify_return(c, 0x0076f2f3u);
    s3_instruction(c, 0x0076f2f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076f2f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f2f5u, 2u, 0x5e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076f355; }  /* 0076f2f5 JNE 0x76f355 */
L_0076f2f7: ;
    s3_instruction(c, 0x0076f2f7u, 1u, 0x4full, 0x0ull);
    {   /* 0076f2f7 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f2f8u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 0076f2f8 CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0076f2fbu, 2u, 0x3d7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076f33a; }  /* 0076f2fb JGE 0x76f33a */
    s3_instruction(c, 0x0076f2fdu, 1u, 0x57ull, 0x0ull);
    {   /* 0076f2fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f2feu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0076f2fe MOV ECX,EBX */
    s3_instruction(c, 0x0076f300u, 5u, 0xffffeb1fe8ull, 0x0ull);
    {   /* 0076f300 CALL 0x76de24 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f305u);
        CALL_FN(0076de24);
    }
    s3_verify_return(c, 0x0076f305u);
    s3_instruction(c, 0x0076f305u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0076f305 SUB ESP,0xc */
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
    s3_instruction(c, 0x0076f308u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076f308 MOV ECX,ESP */
    s3_instruction(c, 0x0076f30au, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0076f30a MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0076f30du, 1u, 0x50ull, 0x0ull);
    {   /* 0076f30d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f30eu, 5u, 0xfffffd6be8ull, 0x0ull);
    {   /* 0076f30e CALL 0x76f07e */
        c->r[4] -= 4; wr32(c->r[4], 0x76f313u);
        CALL_FN(0076f07e);
    }
    s3_verify_return(c, 0x0076f313u);
    s3_instruction(c, 0x0076f313u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0076f313 SUB ESP,0xc */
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
    s3_instruction(c, 0x0076f316u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076f316 MOV ECX,ESP */
    s3_instruction(c, 0x0076f318u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076f318 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0076f31bu, 3u, 0x1475ffull, 0x0ull);
    {   /* 0076f31b PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f31eu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0076f31e MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076f325u, 5u, 0xfffffd54e8ull, 0x0ull);
    {   /* 0076f325 CALL 0x76f07e */
        c->r[4] -= 4; wr32(c->r[4], 0x76f32au);
        CALL_FN(0076f07e);
    }
    s3_verify_return(c, 0x0076f32au);
    s3_instruction(c, 0x0076f32au, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0076f32a MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0076f32du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076f32d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f331u, 5u, 0xffffea6de8ull, 0x0ull);
    {   /* 0076f331 CALL 0x76dda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f336u);
        CALL_FN(0076dda3);
    }
    s3_verify_return(c, 0x0076f336u);
    s3_instruction(c, 0x0076f336u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076f336 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f338u, 2u, 0xbd75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0076f2f7; }  /* 0076f338 JNE 0x76f2f7 */
L_0076f33a: ;
    s3_instruction(c, 0x0076f33au, 2u, 0xf73bull, 0x0ull);
    {   /* 0076f33a CMP ESI,EDI */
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
    s3_instruction(c, 0x0076f33cu, 2u, 0x1d7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076f35b; }  /* 0076f33c JGE 0x76f35b */
    s3_instruction(c, 0x0076f33eu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0076f33e MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0076f340u, 3u, 0x7f0c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[7] * 2u);  /* 0076f340 LEA ECX,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x0076f343u, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 0076f343 LEA ECX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x0076f346u, 1u, 0x51ull, 0x0ull);
    {   /* 0076f346 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f347u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 0076f347 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x0076f34au, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 0076f34a LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x0076f34du, 1u, 0x50ull, 0x0ull);
    {   /* 0076f34d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f34eu, 5u, 0x15ce8ull, 0x0ull);
    {   /* 0076f34e CALL 0x76f4af */
        c->r[4] -= 4; wr32(c->r[4], 0x76f353u);
        recomp_call(c, 0x76f4afu);
    }
    s3_verify_return(c, 0x0076f353u);
    s3_instruction(c, 0x0076f353u, 1u, 0x59ull, 0x0ull);
    {   /* 0076f353 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076f354u, 1u, 0x59ull, 0x0ull);
    {   /* 0076f354 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0076f355: ;
    s3_instruction(c, 0x0076f355u, 1u, 0x46ull, 0x0ull);
    {   /* 0076f355 INC ESI */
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
    s3_instruction(c, 0x0076f356u, 5u, 0xffffff5de9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0076f2b8;  /* 0076f356 JMP 0x76f2b8 */
L_0076f35b: ;
    s3_instruction(c, 0x0076f35bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0076f35b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076f35eu, 1u, 0x5full, 0x0ull);
    {   /* 0076f35e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076f35fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076f35f MOV EAX,ESI */
    s3_instruction(c, 0x0076f361u, 1u, 0x5eull, 0x0ull);
    {   /* 0076f361 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076f362u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0076f362 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076f369u, 1u, 0x5bull, 0x0ull);
    {   /* 0076f369 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076f36au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076f36a LEAVE */
    s3_instruction(c, 0x0076f36bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076f36b RET */
}
