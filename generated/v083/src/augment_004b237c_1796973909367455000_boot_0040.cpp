#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004037a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004037a6u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004037a6 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004037abu, 1u, 0x56ull, 0x0ull);
    {   /* 004037ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004037acu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004037ac MOV ESI,ECX */
    s3_instruction(c, 0x004037aeu, 6u, 0xaf043806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0438u));  /* 004037ae MOV dword ptr [ESI],0xaf0438 */
    s3_instruction(c, 0x004037b4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004037c2; }  /* 004037b4 JE 0x4037c2 */
    s3_instruction(c, 0x004037b6u, 6u, 0xbf6c700d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c70u);  /* 004037b6 MOV ECX,dword ptr [0xbf6c70] */
    s3_instruction(c, 0x004037bcu, 1u, 0x56ull, 0x0ull);
    {   /* 004037bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004037bdu, 5u, 0x363e8ull, 0x0ull);
    {   /* 004037bd CALL 0x403b25 */
        c->r[4] -= 4; wr32(c->r[4], 0x4037c2u);
        recomp_call(c, 0x403b25u);
    }
    s3_verify_return(c, 0x004037c2u);
L_004037c2: ;
    s3_instruction(c, 0x004037c2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004037c2 MOV EAX,ESI */
    s3_instruction(c, 0x004037c4u, 1u, 0x5eull, 0x0ull);
    {   /* 004037c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004037c5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004037c5 RET 0x4 */
}
void fn_00403c51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00403c51u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00403c51 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403c56u, 1u, 0x56ull, 0x0ull);
    {   /* 00403c56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403c57u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00403c57 MOV ESI,ECX */
    s3_instruction(c, 0x00403c59u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00403c59 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00403c5fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00403c6c; }  /* 00403c5f JE 0x403c6c */
    s3_instruction(c, 0x00403c61u, 1u, 0x56ull, 0x0ull);
    {   /* 00403c61 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403c62u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00403c62 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00403c67u, 5u, 0xfffff581e8ull, 0x0ull);
    {   /* 00403c67 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x403c6cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00403c6cu);
L_00403c6c: ;
    s3_instruction(c, 0x00403c6cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00403c6c MOV EAX,ESI */
    s3_instruction(c, 0x00403c6eu, 1u, 0x5eull, 0x0ull);
    {   /* 00403c6e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00403c6fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00403c6f RET 0x4 */
}
void fn_00403e95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00403e95u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00403e95 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403e9au, 1u, 0x56ull, 0x0ull);
    {   /* 00403e9a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403e9bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00403e9b MOV ESI,ECX */
    s3_instruction(c, 0x00403e9du, 6u, 0xaf044806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0448u));  /* 00403e9d MOV dword ptr [ESI],0xaf0448 */
    s3_instruction(c, 0x00403ea3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00403eb0; }  /* 00403ea3 JE 0x403eb0 */
    s3_instruction(c, 0x00403ea5u, 1u, 0x56ull, 0x0ull);
    {   /* 00403ea5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403ea6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00403ea6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00403eabu, 5u, 0xfffff33de8ull, 0x0ull);
    {   /* 00403eab CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x403eb0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00403eb0u);
L_00403eb0: ;
    s3_instruction(c, 0x00403eb0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00403eb0 MOV EAX,ESI */
    s3_instruction(c, 0x00403eb2u, 1u, 0x5eull, 0x0ull);
    {   /* 00403eb2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00403eb3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00403eb3 RET 0x4 */
}
void fn_004049bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004049bbu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004049bb TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004049c0u, 1u, 0x56ull, 0x0ull);
    {   /* 004049c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004049c1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004049c1 MOV ESI,ECX */
    s3_instruction(c, 0x004049c3u, 6u, 0xaf050406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0504u));  /* 004049c3 MOV dword ptr [ESI],0xaf0504 */
    s3_instruction(c, 0x004049c9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004049d7; }  /* 004049c9 JE 0x4049d7 */
    s3_instruction(c, 0x004049cbu, 6u, 0xbf6c6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c6cu);  /* 004049cb MOV ECX,dword ptr [0xbf6c6c] */
    s3_instruction(c, 0x004049d1u, 1u, 0x56ull, 0x0ull);
    {   /* 004049d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004049d2u, 5u, 0xfffff37ce8ull, 0x0ull);
    {   /* 004049d2 CALL 0x403d53 */
        c->r[4] -= 4; wr32(c->r[4], 0x4049d7u);
        recomp_call(c, 0x403d53u);
    }
    s3_verify_return(c, 0x004049d7u);
L_004049d7: ;
    s3_instruction(c, 0x004049d7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004049d7 MOV EAX,ESI */
    s3_instruction(c, 0x004049d9u, 1u, 0x5eull, 0x0ull);
    {   /* 004049d9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004049dau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004049da RET 0x4 */
}
void fn_00405f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405f54u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00405f54 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405f59u, 1u, 0x56ull, 0x0ull);
    {   /* 00405f59 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405f5au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405f5a MOV ESI,ECX */
    s3_instruction(c, 0x00405f5cu, 6u, 0xaf055806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0558u));  /* 00405f5c MOV dword ptr [ESI],0xaf0558 */
    s3_instruction(c, 0x00405f62u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405f70; }  /* 00405f62 JE 0x405f70 */
    s3_instruction(c, 0x00405f64u, 6u, 0xbf6b840d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b84u);  /* 00405f64 MOV ECX,dword ptr [0xbf6b84] */
    s3_instruction(c, 0x00405f6au, 1u, 0x56ull, 0x0ull);
    {   /* 00405f6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405f6bu, 5u, 0xfffffeb3e8ull, 0x0ull);
    {   /* 00405f6b CALL 0x405e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x405f70u);
        recomp_call(c, 0x405e23u);
    }
    s3_verify_return(c, 0x00405f70u);
L_00405f70: ;
    s3_instruction(c, 0x00405f70u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405f70 MOV EAX,ESI */
    s3_instruction(c, 0x00405f72u, 1u, 0x5eull, 0x0ull);
    {   /* 00405f72 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405f73u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405f73 RET 0x4 */
}
void fn_00405fa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405fa8u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00405fa8 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405fadu, 1u, 0x56ull, 0x0ull);
    {   /* 00405fad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405faeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405fae MOV ESI,ECX */
    s3_instruction(c, 0x00405fb0u, 6u, 0xaf056406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0564u));  /* 00405fb0 MOV dword ptr [ESI],0xaf0564 */
    s3_instruction(c, 0x00405fb6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405fc4; }  /* 00405fb6 JE 0x405fc4 */
    s3_instruction(c, 0x00405fb8u, 6u, 0xbf6b800d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b80u);  /* 00405fb8 MOV ECX,dword ptr [0xbf6b80] */
    s3_instruction(c, 0x00405fbeu, 1u, 0x56ull, 0x0ull);
    {   /* 00405fbe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405fbfu, 5u, 0xfffffecbe8ull, 0x0ull);
    {   /* 00405fbf CALL 0x405e8f */
        c->r[4] -= 4; wr32(c->r[4], 0x405fc4u);
        recomp_call(c, 0x405e8fu);
    }
    s3_verify_return(c, 0x00405fc4u);
L_00405fc4: ;
    s3_instruction(c, 0x00405fc4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405fc4 MOV EAX,ESI */
    s3_instruction(c, 0x00405fc6u, 1u, 0x5eull, 0x0ull);
    {   /* 00405fc6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405fc7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405fc7 RET 0x4 */
}
void fn_00405ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405ffcu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00405ffc TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00406001u, 1u, 0x56ull, 0x0ull);
    {   /* 00406001 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00406002u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00406002 MOV ESI,ECX */
    s3_instruction(c, 0x00406004u, 6u, 0xaf057006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0570u));  /* 00406004 MOV dword ptr [ESI],0xaf0570 */
    s3_instruction(c, 0x0040600au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00406018; }  /* 0040600a JE 0x406018 */
    s3_instruction(c, 0x0040600cu, 6u, 0xbf6b7c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b7cu);  /* 0040600c MOV ECX,dword ptr [0xbf6b7c] */
    s3_instruction(c, 0x00406012u, 1u, 0x56ull, 0x0ull);
    {   /* 00406012 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00406013u, 5u, 0xfffffee3e8ull, 0x0ull);
    {   /* 00406013 CALL 0x405efb */
        c->r[4] -= 4; wr32(c->r[4], 0x406018u);
        recomp_call(c, 0x405efbu);
    }
    s3_verify_return(c, 0x00406018u);
L_00406018: ;
    s3_instruction(c, 0x00406018u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00406018 MOV EAX,ESI */
    s3_instruction(c, 0x0040601au, 1u, 0x5eull, 0x0ull);
    {   /* 0040601a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040601bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040601b RET 0x4 */
}
void fn_00406256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00406256u, 3u, 0xce983ull, 0x0ull);
    {   /* 00406256 SUB ECX,0xc */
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
    s3_instruction(c, 0x00406259u, 5u, 0xffffe79fe9ull, 0x0ull);
    c->eip = 0x406259u; recomp_jump(c, 0x4049fdu); return;  /* 00406259 JMP 0x4049fd */
}
void fn_0040625e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040625eu, 3u, 0xce983ull, 0x0ull);
    {   /* 0040625e SUB ECX,0xc */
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
    s3_instruction(c, 0x00406261u, 5u, 0xfffffdd9e9ull, 0x0ull);
    c->eip = 0x406261u; recomp_jump(c, 0x40603fu); return;  /* 00406261 JMP 0x40603f */
}
void fn_00406266(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00406266u, 3u, 0xce983ull, 0x0ull);
    {   /* 00406266 SUB ECX,0xc */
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
    s3_instruction(c, 0x00406269u, 5u, 0xfffffdf2e9ull, 0x0ull);
    c->eip = 0x406269u; recomp_jump(c, 0x406060u); return;  /* 00406269 JMP 0x406060 */
}
void fn_0040626e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040626eu, 3u, 0xce983ull, 0x0ull);
    {   /* 0040626e SUB ECX,0xc */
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
    s3_instruction(c, 0x00406271u, 5u, 0xfffffda8e9ull, 0x0ull);
    c->eip = 0x406271u; recomp_jump(c, 0x40601eu); return;  /* 00406271 JMP 0x40601e */
}
