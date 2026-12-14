#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00541118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00541118u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00541118 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x0054111au, 2u, 0xc985ull, 0x0ull);
    {   /* 0054111a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054111cu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00541125; }  /* 0054111c JE 0x541125 */
    s3_instruction(c, 0x0054111eu, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 0054111e MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00541121u, 2u, 0xc085ull, 0x0ull);
    {   /* 00541121 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00541123u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00541128; }  /* 00541123 JNE 0x541128 */
L_00541125: ;
    s3_instruction(c, 0x00541125u, 2u, 0xc033ull, 0x0ull);
    {   /* 00541125 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00541127u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00541127 RET */
L_00541128: ;
    s3_instruction(c, 0x00541128u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 00541128 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x0054112bu, 4u, 0xf481448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u + 0xfffffff4u);  /* 0054112b LEA EAX,dword ptr [ECX + EAX*0x4 + -0xc] */
    s3_instruction(c, 0x0054112fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054112f RET */
}
static void body_00541130(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x54122fu: goto L_0054122f;
    default: break;
    }
    s3_instruction(c, 0x00541130u, 1u, 0x55ull, 0x0ull);
    {   /* 00541130 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00541131u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00541131 MOV EBP,ESP */
    s3_instruction(c, 0x00541133u, 1u, 0x51ull, 0x0ull);
    {   /* 00541133 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00541134u, 1u, 0x51ull, 0x0ull);
    {   /* 00541134 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00541135u, 1u, 0x53ull, 0x0ull);
    {   /* 00541135 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00541136u, 1u, 0x56ull, 0x0ull);
    {   /* 00541136 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00541137u, 1u, 0x57ull, 0x0ull);
    {   /* 00541137 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00541138u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00541138 MOV EDI,ECX */
    s3_instruction(c, 0x0054113au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0054113a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0054113cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0054113c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054113eu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0054113e MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00541141u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00541147; }  /* 00541141 JNE 0x541147 */
    s3_instruction(c, 0x00541143u, 2u, 0xf633ull, 0x0ull);
    {   /* 00541143 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00541145u, 2u, 0x3ebull, 0x0ull);
    goto L_0054114a;  /* 00541145 JMP 0x54114a */
L_00541147: ;
    s3_instruction(c, 0x00541147u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 00541147 MOV ESI,dword ptr [EAX + -0x4] */
L_0054114a: ;
    s3_instruction(c, 0x0054114au, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0054114a MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0054114du, 2u, 0xde3bull, 0x0ull);
    {   /* 0054114d CMP EBX,ESI */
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
    s3_instruction(c, 0x0054114fu, 2u, 0x2b77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0054117c; }  /* 0054114f JA 0x54117c */
    s3_instruction(c, 0x00541151u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 00541151 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x00541154u, 3u, 0x5b148dull, 0x0ull);
    c->r[2] = (c->r[3] + c->r[3] * 2u);  /* 00541154 LEA EDX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x00541157u, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 00541157 LEA ECX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x0054115au, 3u, 0x90348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[2] * 4u);  /* 0054115a LEA ESI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x0054115du, 2u, 0xf13bull, 0x0ull);
    {   /* 0054115d CMP ESI,ECX */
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
    s3_instruction(c, 0x0054115fu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 0054115f MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00541162u, 6u, 0xca830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00541232; }  /* 00541162 JAE 0x541232 */
L_00541168: ;
    s3_instruction(c, 0x00541168u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00541168 MOV ECX,ESI */
    s3_instruction(c, 0x0054116au, 5u, 0xffffaad0e8ull, 0x0ull);
    {   /* 0054116a CALL 0x53bc3f */
        c->r[4] -= 4; wr32(c->r[4], 0x54116fu);
        CALL_FN(0053bc3f);
    }
    s3_verify_return(c, 0x0054116fu);
    s3_instruction(c, 0x0054116fu, 3u, 0xcc683ull, 0x0ull);
    {   /* 0054116f ADD ESI,0xc */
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
    s3_instruction(c, 0x00541172u, 3u, 0xc753bull, 0x0ull);
    {   /* 00541172 CMP ESI,dword ptr [EBP + 0xc] */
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
    s3_instruction(c, 0x00541175u, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00541168; }  /* 00541175 JB 0x541168 */
    s3_instruction(c, 0x00541177u, 5u, 0xb6e9ull, 0x0ull);
    goto L_00541232;  /* 00541177 JMP 0x541232 */
L_0054117c: ;
    s3_instruction(c, 0x0054117cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0054117c MOV ECX,EDI */
    s3_instruction(c, 0x0054117eu, 5u, 0x1941e8ull, 0x0ull);
    {   /* 0054117e CALL 0x542ac4 */
        c->r[4] -= 4; wr32(c->r[4], 0x541183u);
        CALL_FN(00542ac4);
    }
    s3_verify_return(c, 0x00541183u);
    s3_instruction(c, 0x00541183u, 2u, 0xd83bull, 0x0ull);
    {   /* 00541183 CMP EBX,EAX */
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
    s3_instruction(c, 0x00541185u, 2u, 0x2e77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_005411b5; }  /* 00541185 JA 0x5411b5 */
    s3_instruction(c, 0x00541187u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 00541187 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054118bu, 6u, 0xa1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00541232; }  /* 0054118b JNE 0x541232 */
    s3_instruction(c, 0x00541191u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00541191 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00541193u, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 00541193 LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x00541196u, 3u, 0x883c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 4u);  /* 00541196 LEA EDI,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00541199u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 00541199 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x0054119cu, 3u, 0x88348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] * 4u);  /* 0054119c LEA ESI,dword ptr [EAX + ECX*0x4] */
L_0054119f: ;
    s3_instruction(c, 0x0054119fu, 2u, 0xf73bull, 0x0ull);
    {   /* 0054119f CMP ESI,EDI */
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
    s3_instruction(c, 0x005411a1u, 6u, 0x88830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0054122f; }  /* 005411a1 JAE 0x54122f */
    s3_instruction(c, 0x005411a7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005411a7 MOV EAX,ESI */
    s3_instruction(c, 0x005411a9u, 1u, 0x50ull, 0x0ull);
    {   /* 005411a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005411aau, 3u, 0xcc683ull, 0x0ull);
    {   /* 005411aa ADD ESI,0xc */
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
    s3_instruction(c, 0x005411adu, 5u, 0xefe8ull, 0x0ull);
    {   /* 005411ad CALL 0x5412a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5411b2u);
        CALL_FN(005412a1);
    }
    s3_verify_return(c, 0x005411b2u);
    s3_instruction(c, 0x005411b2u, 1u, 0x59ull, 0x0ull);
    {   /* 005411b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005411b3u, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0054119f;  /* 005411b3 JMP 0x54119f */
L_005411b5: ;
    s3_instruction(c, 0x005411b5u, 3u, 0x5b3c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[3] * 2u);  /* 005411b5 LEA EDI,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x005411b8u, 3u, 0x2e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x2u);  /* 005411b8 SHL EDI,0x2 */
    s3_instruction(c, 0x005411bbu, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 005411bb LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005411beu, 1u, 0x50ull, 0x0ull);
    {   /* 005411be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005411bfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005411bf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005411c4u, 5u, 0xffec1e9ce8ull, 0x0ull);
    {   /* 005411c4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5411c9u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005411c9u);
    TAIL_FN2(005411c9); return;
L_0054122f: ;
    s3_instruction(c, 0x0054122fu, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 0054122f MOV EDI,dword ptr [EBP + -0x4] */
L_00541232: ;
    s3_instruction(c, 0x00541232u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00541232 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00541234u, 2u, 0xc085ull, 0x0ull);
    {   /* 00541234 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00541236u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054123b; }  /* 00541236 JE 0x54123b */
    s3_instruction(c, 0x00541238u, 3u, 0xfc5889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00541238 MOV dword ptr [EAX + -0x4],EBX */
L_0054123b: ;
    s3_instruction(c, 0x0054123bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0054123b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0054123du, 1u, 0x5full, 0x0ull);
    {   /* 0054123d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0054123eu, 1u, 0x5eull, 0x0ull);
    {   /* 0054123e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054123fu, 1u, 0x5bull, 0x0ull);
    {   /* 0054123f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00541240u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00541240 LEAVE */
    s3_instruction(c, 0x00541241u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00541241 RET 0xc */
}
void fn_00541130(X86 *RECOMP_CTX c) { body_00541130(c, 0u); }
void fn_0054122f(X86 *RECOMP_CTX c) { body_00541130(c, 0x54122fu); }
void fn_005411c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005411c9u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005411c9 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005411ccu, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 005411cc TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005411d0u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 005411d0 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x005411d3u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005411fa; }  /* 005411d3 JNE 0x5411fa */
    s3_instruction(c, 0x005411d5u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 005411d5 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x005411d8u, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 005411d8 LEA ECX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x005411dbu, 2u, 0xf803ull, 0x0ull);
    {   /* 005411db ADD EDI,EAX */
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
    s3_instruction(c, 0x005411ddu, 2u, 0xcf3bull, 0x0ull);
    {   /* 005411dd CMP ECX,EDI */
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
    s3_instruction(c, 0x005411dfu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 005411df MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x005411e2u, 2u, 0x1673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005411fa; }  /* 005411e2 JAE 0x5411fa */
L_005411e4: ;
    s3_instruction(c, 0x005411e4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005411e4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005411e7u, 4u, 0xc084583ull, 0x0ull);
    {   /* 005411e7 ADD dword ptr [EBP + 0x8],0xc */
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
    s3_instruction(c, 0x005411ebu, 1u, 0x50ull, 0x0ull);
    {   /* 005411eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005411ecu, 5u, 0xb0e8ull, 0x0ull);
    {   /* 005411ec CALL 0x5412a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5411f1u);
        CALL_FN(005412a1);
    }
    s3_verify_return(c, 0x005411f1u);
    s3_instruction(c, 0x005411f1u, 3u, 0x87d39ull, 0x0ull);
    {   /* 005411f1 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x005411f4u, 1u, 0x59ull, 0x0ull);
    {   /* 005411f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005411f5u, 2u, 0xed72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_005411e4; }  /* 005411f5 JB 0x5411e4 */
    s3_instruction(c, 0x005411f7u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 005411f7 MOV EAX,dword ptr [EBP + -0x8] */
L_005411fa: ;
    s3_instruction(c, 0x005411fau, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 005411fa MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x005411fdu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 005411fd MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x005411ffu, 2u, 0xc985ull, 0x0ull);
    {   /* 005411ff TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00541201u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054122d; }  /* 00541201 JE 0x54122d */
    s3_instruction(c, 0x00541203u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 00541203 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00541207u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054121a; }  /* 00541207 JNE 0x54121a */
    s3_instruction(c, 0x00541209u, 3u, 0x76148dull, 0x0ull);
    c->r[2] = (c->r[6] + c->r[6] * 2u);  /* 00541209 LEA EDX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x0054120cu, 3u, 0x2e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 0054120c SHL EDX,0x2 */
    s3_instruction(c, 0x0054120fu, 1u, 0x52ull, 0x0ull);
    {   /* 0054120f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00541210u, 1u, 0x51ull, 0x0ull);
    {   /* 00541210 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00541211u, 1u, 0x50ull, 0x0ull);
    {   /* 00541211 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00541212u, 5u, 0x51f9e9e8ull, 0x0ull);
    {   /* 00541212 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x541217u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00541217u);
    s3_instruction(c, 0x00541217u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00541217 ADD ESP,0xc */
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
L_0054121a: ;
    s3_instruction(c, 0x0054121au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0054121a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0054121cu, 3u, 0x4e883ull, 0x0ull);
    {   /* 0054121c SUB EAX,0x4 */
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
    s3_instruction(c, 0x0054121fu, 1u, 0x50ull, 0x0ull);
    {   /* 0054121f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00541220u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00541220 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00541225u, 5u, 0xffec1fc3e8ull, 0x0ull);
    {   /* 00541225 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x54122au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0054122au);
    s3_instruction(c, 0x0054122au, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0054122a MOV EAX,dword ptr [EBP + -0x8] */
L_0054122d: ;
    s3_instruction(c, 0x0054122du, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0054122d MOV dword ptr [EDI],EAX */
    TAIL_FN(0054122f); return;
}
void fn_00541244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00541244u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00541244 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00541248u, 2u, 0xc085ull, 0x0ull);
    {   /* 00541248 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054124au, 1u, 0x53ull, 0x0ull);
    {   /* 0054124a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054124bu, 1u, 0x56ull, 0x0ull);
    {   /* 0054124b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054124cu, 1u, 0x57ull, 0x0ull);
    {   /* 0054124c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054124du, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054129d; }  /* 0054124d JE 0x54129d */
    s3_instruction(c, 0x0054124fu, 5u, 0x18247c83ull, 0x0ull);
    {   /* 0054124f CMP dword ptr [ESP + 0x18],0x0 */
        uint32_t ad_ = (c->r[4] + 0x18u);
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
    s3_instruction(c, 0x00541254u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054129d; }  /* 00541254 JE 0x54129d */
    s3_instruction(c, 0x00541256u, 4u, 0x10245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x10u));  /* 00541256 MOV EBX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0054125au, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0054125a MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0054125cu, 2u, 0xc12bull, 0x0ull);
    {   /* 0054125c SUB EAX,ECX */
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
    s3_instruction(c, 0x0054125eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0054125e CDQ */
    s3_instruction(c, 0x0054125fu, 2u, 0xc6aull, 0x0ull);
    {   /* 0054125f PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00541261u, 1u, 0x5eull, 0x0ull);
    {   /* 00541261 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00541262u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x541262u);  /* 00541262 IDIV ESI */
    s3_instruction(c, 0x00541264u, 2u, 0xc6aull, 0x0ull);
    {   /* 00541264 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00541266u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00541266 MOV ESI,EAX */
    s3_instruction(c, 0x00541268u, 4u, 0x1c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x1cu));  /* 00541268 MOV EAX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x0054126cu, 2u, 0xc12bull, 0x0ull);
    {   /* 0054126c SUB EAX,ECX */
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
    s3_instruction(c, 0x0054126eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0054126e CDQ */
    s3_instruction(c, 0x0054126fu, 1u, 0x59ull, 0x0ull);
    {   /* 0054126f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00541270u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x541270u);  /* 00541270 IDIV ECX */
    s3_instruction(c, 0x00541272u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00541272 MOV EDI,EAX */
    s3_instruction(c, 0x00541274u, 2u, 0xf73bull, 0x0ull);
    {   /* 00541274 CMP ESI,EDI */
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
    s3_instruction(c, 0x00541276u, 2u, 0x257dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054129d; }  /* 00541276 JGE 0x54129d */
    s3_instruction(c, 0x00541278u, 2u, 0xc62bull, 0x0ull);
    {   /* 00541278 SUB EAX,ESI */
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
    s3_instruction(c, 0x0054127au, 2u, 0xc933ull, 0x0ull);
    {   /* 0054127a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0054127c: ;
    s3_instruction(c, 0x0054127cu, 3u, 0x1f883ull, 0x0ull);
    {   /* 0054127c CMP EAX,0x1 */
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
    s3_instruction(c, 0x0054127fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00541286; }  /* 0054127f JE 0x541286 */
    s3_instruction(c, 0x00541281u, 1u, 0x41ull, 0x0ull);
    {   /* 00541281 INC ECX */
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
    s3_instruction(c, 0x00541282u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00541282 SAR EAX,0x1 */
    s3_instruction(c, 0x00541284u, 2u, 0xf6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0054127c;  /* 00541284 JMP 0x54127c */
L_00541286: ;
    s3_instruction(c, 0x00541286u, 3u, 0x9048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[1]);  /* 00541286 LEA EAX,dword ptr [ECX + ECX*0x1] */
    s3_instruction(c, 0x00541289u, 1u, 0x50ull, 0x0ull);
    {   /* 00541289 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054128au, 1u, 0x57ull, 0x0ull);
    {   /* 0054128a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054128bu, 1u, 0x56ull, 0x0ull);
    {   /* 0054128b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054128cu, 1u, 0x53ull, 0x0ull);
    {   /* 0054128c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054128du, 5u, 0x184de8ull, 0x0ull);
    {   /* 0054128d CALL 0x542adf */
        c->r[4] -= 4; wr32(c->r[4], 0x541292u);
        CALL_FN(00542adf);
    }
    s3_verify_return(c, 0x00541292u);
    s3_instruction(c, 0x00541292u, 1u, 0x57ull, 0x0ull);
    {   /* 00541292 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00541293u, 1u, 0x56ull, 0x0ull);
    {   /* 00541293 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00541294u, 1u, 0x53ull, 0x0ull);
    {   /* 00541294 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00541295u, 5u, 0x18fde8ull, 0x0ull);
    {   /* 00541295 CALL 0x542b97 */
        c->r[4] -= 4; wr32(c->r[4], 0x54129au);
        CALL_FN(00542b97);
    }
    s3_verify_return(c, 0x0054129au);
    s3_instruction(c, 0x0054129au, 3u, 0x1cc483ull, 0x0ull);
    {   /* 0054129a ADD ESP,0x1c */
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
L_0054129d: ;
    s3_instruction(c, 0x0054129du, 1u, 0x5full, 0x0ull);
    {   /* 0054129d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0054129eu, 1u, 0x5eull, 0x0ull);
    {   /* 0054129e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054129fu, 1u, 0x5bull, 0x0ull);
    {   /* 0054129f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005412a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005412a0 RET */
}
void fn_005412a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005412a1u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005412a1 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005412a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 005412a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005412a7u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_005412b1; }  /* 005412a7 JE 0x5412b1 */
    s3_instruction(c, 0x005412a9u, 3u, 0x2083ull, 0x0ull);
    {   /* 005412a9 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005412acu, 4u, 0x86083ull, 0x0ull);
    {   /* 005412ac AND dword ptr [EAX + 0x8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005412b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005412b0 RET */
L_005412b1: ;
    s3_instruction(c, 0x005412b1u, 2u, 0xc033ull, 0x0ull);
    {   /* 005412b1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005412b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005412b3 RET */
}
void fn_00542ac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00542ac4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00542ac4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00542ac6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00542ac6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542ac8u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00542acb; }  /* 00542ac8 JNE 0x542acb */
    s3_instruction(c, 0x00542acau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00542aca RET */
L_00542acb: ;
    s3_instruction(c, 0x00542acbu, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 00542acb MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00542aceu, 2u, 0xc085ull, 0x0ull);
    {   /* 00542ace TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542ad0u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00542ad4; }  /* 00542ad0 JGE 0x542ad4 */
    s3_instruction(c, 0x00542ad2u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 00542ad2 NOT EAX */
L_00542ad4: ;
    s3_instruction(c, 0x00542ad4u, 2u, 0xc6aull, 0x0ull);
    {   /* 00542ad4 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542ad6u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00542ad6 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x00542ad9u, 2u, 0xd233ull, 0x0ull);
    {   /* 00542ad9 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542adbu, 1u, 0x59ull, 0x0ull);
    {   /* 00542adb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00542adcu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x542adcu);  /* 00542adc DIV ECX */
    s3_instruction(c, 0x00542adeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00542ade RET */
}
void fn_00542adf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00542adfu, 5u, 0xa8c894b8ull, 0x0ull);
    c->r[0] = 0xa8c894u;  /* 00542adf MOV EAX,0xa8c894 */
    s3_instruction(c, 0x00542ae4u, 5u, 0x51e0afe8ull, 0x0ull);
    {   /* 00542ae4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x542ae9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00542ae9u);
    s3_instruction(c, 0x00542ae9u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00542ae9 SUB ESP,0xc */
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
    s3_instruction(c, 0x00542aecu, 1u, 0x53ull, 0x0ull);
    {   /* 00542aec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542aedu, 1u, 0x56ull, 0x0ull);
    {   /* 00542aed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542aeeu, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 00542aee MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00542af1u, 1u, 0x57ull, 0x0ull);
    {   /* 00542af1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542af2u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00542af2 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00542af5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00542af5 MOV EAX,ESI */
    s3_instruction(c, 0x00542af7u, 2u, 0xc72bull, 0x0ull);
    {   /* 00542af7 SUB EAX,EDI */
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
    s3_instruction(c, 0x00542af9u, 3u, 0x10f883ull, 0x0ull);
    {   /* 00542af9 CMP EAX,0x10 */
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
    s3_instruction(c, 0x00542afcu, 6u, 0x868e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00542b88; }  /* 00542afc JLE 0x542b88 */
L_00542b02: ;
    s3_instruction(c, 0x00542b02u, 4u, 0x147d83ull, 0x0ull);
    {   /* 00542b02 CMP dword ptr [EBP + 0x14],0x0 */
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
    s3_instruction(c, 0x00542b06u, 2u, 0x7374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00542b7b; }  /* 00542b06 JE 0x542b7b */
    s3_instruction(c, 0x00542b08u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00542b08 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00542b0bu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00542b0b MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00542b0du, 3u, 0x144dffull, 0x0ull);
    {   /* 00542b0d DEC dword ptr [EBP + 0x14] */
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
    s3_instruction(c, 0x00542b10u, 3u, 0x76048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[6] * 2u);  /* 00542b10 LEA EAX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x00542b13u, 4u, 0xf481448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u + 0xfffffff4u);  /* 00542b13 LEA EAX,dword ptr [ECX + EAX*0x4 + -0xc] */
    s3_instruction(c, 0x00542b17u, 1u, 0x50ull, 0x0ull);
    {   /* 00542b17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542b18u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00542b18 MOV EAX,ESI */
    s3_instruction(c, 0x00542b1au, 2u, 0xc72bull, 0x0ull);
    {   /* 00542b1a SUB EAX,EDI */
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
    s3_instruction(c, 0x00542b1cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00542b1c CDQ */
    s3_instruction(c, 0x00542b1du, 2u, 0xc22bull, 0x0ull);
    {   /* 00542b1d SUB EAX,EDX */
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
    s3_instruction(c, 0x00542b1fu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00542b1f SAR EAX,0x1 */
    s3_instruction(c, 0x00542b21u, 2u, 0xc703ull, 0x0ull);
    {   /* 00542b21 ADD EAX,EDI */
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
    s3_instruction(c, 0x00542b23u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 00542b23 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x00542b26u, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 00542b26 LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x00542b29u, 1u, 0x50ull, 0x0ull);
    {   /* 00542b29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542b2au, 3u, 0x7f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 2u);  /* 00542b2a LEA EAX,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x00542b2du, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 00542b2d LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x00542b30u, 1u, 0x50ull, 0x0ull);
    {   /* 00542b30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542b31u, 5u, 0x1f5e8ull, 0x0ull);
    {   /* 00542b31 CALL 0x542d2b */
        c->r[4] -= 4; wr32(c->r[4], 0x542b36u);
        CALL_FN(00542d2b);
    }
    s3_verify_return(c, 0x00542b36u);
    s3_instruction(c, 0x00542b36u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00542b36 ADD ESP,0xc */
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
    s3_instruction(c, 0x00542b39u, 1u, 0x50ull, 0x0ull);
    {   /* 00542b39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542b3au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00542b3a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00542b3du, 5u, 0xfae8ull, 0x0ull);
    {   /* 00542b3d CALL 0x542c3c */
        c->r[4] -= 4; wr32(c->r[4], 0x542b42u);
        CALL_FN(00542c3c);
    }
    s3_verify_return(c, 0x00542b42u);
    s3_instruction(c, 0x00542b42u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00542b42 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542b46u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00542b46 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00542b49u, 1u, 0x50ull, 0x0ull);
    {   /* 00542b49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542b4au, 1u, 0x56ull, 0x0ull);
    {   /* 00542b4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542b4bu, 1u, 0x57ull, 0x0ull);
    {   /* 00542b4b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542b4cu, 1u, 0x53ull, 0x0ull);
    {   /* 00542b4c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542b4du, 5u, 0x211e8ull, 0x0ull);
    {   /* 00542b4d CALL 0x542d63 */
        c->r[4] -= 4; wr32(c->r[4], 0x542b52u);
        CALL_FN(00542d63);
    }
    s3_verify_return(c, 0x00542b52u);
    s3_instruction(c, 0x00542b52u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00542b52 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542b55u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00542b55 MOV EBX,EAX */
    s3_instruction(c, 0x00542b57u, 1u, 0x56ull, 0x0ull);
    {   /* 00542b57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542b58u, 1u, 0x53ull, 0x0ull);
    {   /* 00542b58 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542b59u, 3u, 0x875ffull, 0x0ull);
    {   /* 00542b59 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542b5cu, 5u, 0xffffff7ee8ull, 0x0ull);
    {   /* 00542b5c CALL 0x542adf */
        c->r[4] -= 4; wr32(c->r[4], 0x542b61u);
        CALL_FN(00542adf);
    }
    s3_verify_return(c, 0x00542b61u);
    s3_instruction(c, 0x00542b61u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00542b61 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542b65u, 3u, 0x20c483ull, 0x0ull);
    {   /* 00542b65 ADD ESP,0x20 */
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
    s3_instruction(c, 0x00542b68u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00542b68 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00542b6bu, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 00542b6b MOV ESI,EBX */
    s3_instruction(c, 0x00542b6du, 5u, 0xffff90cde8ull, 0x0ull);
    {   /* 00542b6d CALL 0x53bc3f */
        c->r[4] -= 4; wr32(c->r[4], 0x542b72u);
        CALL_FN(0053bc3f);
    }
    s3_verify_return(c, 0x00542b72u);
    s3_instruction(c, 0x00542b72u, 2u, 0xdf2bull, 0x0ull);
    {   /* 00542b72 SUB EBX,EDI */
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
    s3_instruction(c, 0x00542b74u, 3u, 0x10fb83ull, 0x0ull);
    {   /* 00542b74 CMP EBX,0x10 */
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
    s3_instruction(c, 0x00542b77u, 2u, 0x897full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00542b02; }  /* 00542b77 JG 0x542b02 */
    s3_instruction(c, 0x00542b79u, 2u, 0xdebull, 0x0ull);
    goto L_00542b88;  /* 00542b79 JMP 0x542b88 */
L_00542b7b: ;
    s3_instruction(c, 0x00542b7bu, 1u, 0x56ull, 0x0ull);
    {   /* 00542b7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542b7cu, 1u, 0x57ull, 0x0ull);
    {   /* 00542b7c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542b7du, 3u, 0x875ffull, 0x0ull);
    {   /* 00542b7d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542b80u, 5u, 0x127e8ull, 0x0ull);
    {   /* 00542b80 CALL 0x542cac */
        c->r[4] -= 4; wr32(c->r[4], 0x542b85u);
        CALL_FN(00542cac);
    }
    s3_verify_return(c, 0x00542b85u);
    s3_instruction(c, 0x00542b85u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00542b85 ADD ESP,0xc */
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
L_00542b88: ;
    s3_instruction(c, 0x00542b88u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00542b88 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00542b8bu, 1u, 0x5full, 0x0ull);
    {   /* 00542b8b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00542b8cu, 1u, 0x5eull, 0x0ull);
    {   /* 00542b8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00542b8du, 1u, 0x5bull, 0x0ull);
    {   /* 00542b8d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00542b8eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00542b8e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00542b95u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00542b95 LEAVE */
    s3_instruction(c, 0x00542b96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00542b96 RET */
}
void fn_00542b97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00542b97u, 5u, 0xa8c8a8b8ull, 0x0ull);
    c->r[0] = 0xa8c8a8u;  /* 00542b97 MOV EAX,0xa8c8a8 */
    s3_instruction(c, 0x00542b9cu, 5u, 0x51dff7e8ull, 0x0ull);
    {   /* 00542b9c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x542ba1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00542ba1u);
    s3_instruction(c, 0x00542ba1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00542ba1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00542ba4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00542ba4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542ba6u, 1u, 0x53ull, 0x0ull);
    {   /* 00542ba6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542ba7u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00542ba7 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00542baau, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00542baa MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00542badu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00542bad MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00542bb0u, 3u, 0x105d3bull, 0x0ull);
    {   /* 00542bb0 CMP EBX,dword ptr [EBP + 0x10] */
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
    s3_instruction(c, 0x00542bb3u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00542bb3 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00542bb6u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00542bb6 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00542bb9u, 2u, 0x687full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00542c23; }  /* 00542bb9 JG 0x542c23 */
    s3_instruction(c, 0x00542bbbu, 1u, 0x56ull, 0x0ull);
    {   /* 00542bbb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542bbcu, 3u, 0x5b1c8dull, 0x0ull);
    c->r[3] = (c->r[3] + c->r[3] * 2u);  /* 00542bbc LEA EBX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x00542bbfu, 1u, 0x57ull, 0x0ull);
    {   /* 00542bbf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542bc0u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00542bc0 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00542bc3u, 3u, 0x2e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x2u);  /* 00542bc3 SHL EBX,0x2 */
L_00542bc6: ;
    s3_instruction(c, 0x00542bc6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00542bc6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00542bc8u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00542bc8 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00542bcbu, 2u, 0xc303ull, 0x0ull);
    {   /* 00542bcb ADD EAX,EBX */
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
    s3_instruction(c, 0x00542bcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00542bcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542bceu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00542bce LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00542bd1u, 5u, 0xb0e8ull, 0x0ull);
    {   /* 00542bd1 CALL 0x542c86 */
        c->r[4] -= 4; wr32(c->r[4], 0x542bd6u);
        CALL_FN(00542c86);
    }
    s3_verify_return(c, 0x00542bd6u);
    s3_instruction(c, 0x00542bd6u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00542bd6 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00542bd9u, 2u, 0xf03bull, 0x0ull);
    {   /* 00542bd9 CMP ESI,EAX */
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
    s3_instruction(c, 0x00542bdbu, 2u, 0x257eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00542c02; }  /* 00542bdb JLE 0x542c02 */
    s3_instruction(c, 0x00542bddu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00542bdd MOV dword ptr [EBP + 0x8],EBX */
L_00542be0: ;
    s3_instruction(c, 0x00542be0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00542be0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00542be2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00542be2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00542be5u, 2u, 0xc803ull, 0x0ull);
    {   /* 00542be5 ADD ECX,EAX */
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
    s3_instruction(c, 0x00542be7u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00542be7 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00542beau, 3u, 0xf8413bull, 0x0ull);
    {   /* 00542bea CMP EAX,dword ptr [ECX + -0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xfffffff8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542bedu, 2u, 0x137eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00542c02; }  /* 00542bed JLE 0x542c02 */
    s3_instruction(c, 0x00542befu, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 00542bef LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x00542bf2u, 1u, 0x50ull, 0x0ull);
    {   /* 00542bf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542bf3u, 5u, 0x8ee8ull, 0x0ull);
    {   /* 00542bf3 CALL 0x542c86 */
        c->r[4] -= 4; wr32(c->r[4], 0x542bf8u);
        CALL_FN(00542c86);
    }
    s3_verify_return(c, 0x00542bf8u);
    s3_instruction(c, 0x00542bf8u, 4u, 0xc086d83ull, 0x0ull);
    {   /* 00542bf8 SUB dword ptr [EBP + 0x8],0xc */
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
    s3_instruction(c, 0x00542bfcu, 1u, 0x4eull, 0x0ull);
    {   /* 00542bfc DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542bfdu, 3u, 0xc753bull, 0x0ull);
    {   /* 00542bfd CMP ESI,dword ptr [EBP + 0xc] */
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
    s3_instruction(c, 0x00542c00u, 2u, 0xde7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00542be0; }  /* 00542c00 JG 0x542be0 */
L_00542c02: ;
    s3_instruction(c, 0x00542c02u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00542c02 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00542c04u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00542c04 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00542c07u, 1u, 0x50ull, 0x0ull);
    {   /* 00542c07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542c08u, 3u, 0x76048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[6] * 2u);  /* 00542c08 LEA EAX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x00542c0bu, 3u, 0x810c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 4u);  /* 00542c0b LEA ECX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x00542c0eu, 5u, 0x73e8ull, 0x0ull);
    {   /* 00542c0e CALL 0x542c86 */
        c->r[4] -= 4; wr32(c->r[4], 0x542c13u);
        CALL_FN(00542c86);
    }
    s3_verify_return(c, 0x00542c13u);
    s3_instruction(c, 0x00542c13u, 3u, 0xf045ffull, 0x0ull);
    {   /* 00542c13 INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x00542c16u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00542c16 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00542c19u, 3u, 0xcc383ull, 0x0ull);
    {   /* 00542c19 ADD EBX,0xc */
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
    s3_instruction(c, 0x00542c1cu, 3u, 0x10453bull, 0x0ull);
    {   /* 00542c1c CMP EAX,dword ptr [EBP + 0x10] */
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
    s3_instruction(c, 0x00542c1fu, 2u, 0xa57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00542bc6; }  /* 00542c1f JLE 0x542bc6 */
    s3_instruction(c, 0x00542c21u, 1u, 0x5full, 0x0ull);
    {   /* 00542c21 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00542c22u, 1u, 0x5eull, 0x0ull);
    {   /* 00542c22 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00542c23: ;
    s3_instruction(c, 0x00542c23u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00542c23 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542c27u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00542c27 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00542c2au, 5u, 0xffff9010e8ull, 0x0ull);
    {   /* 00542c2a CALL 0x53bc3f */
        c->r[4] -= 4; wr32(c->r[4], 0x542c2fu);
        CALL_FN(0053bc3f);
    }
    s3_verify_return(c, 0x00542c2fu);
    s3_instruction(c, 0x00542c2fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00542c2f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00542c32u, 1u, 0x5bull, 0x0ull);
    {   /* 00542c32 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00542c33u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00542c33 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00542c3au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00542c3a LEAVE */
    s3_instruction(c, 0x00542c3bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00542c3b RET */
}
void fn_00542c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00542c3cu, 5u, 0xa8c8bcb8ull, 0x0ull);
    c->r[0] = 0xa8c8bcu;  /* 00542c3c MOV EAX,0xa8c8bc */
    s3_instruction(c, 0x00542c41u, 5u, 0x51df52e8ull, 0x0ull);
    {   /* 00542c41 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x542c46u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00542c46u);
    s3_instruction(c, 0x00542c46u, 1u, 0x51ull, 0x0ull);
    {   /* 00542c46 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542c47u, 1u, 0x56ull, 0x0ull);
    {   /* 00542c47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542c48u, 1u, 0x57ull, 0x0ull);
    {   /* 00542c48 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542c49u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00542c49 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00542c4cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00542c4c MOV ESI,ECX */
    s3_instruction(c, 0x00542c4eu, 3u, 0x2683ull, 0x0ull);
    {   /* 00542c4e AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542c51u, 1u, 0x57ull, 0x0ull);
    {   /* 00542c51 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542c52u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00542c52 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00542c55u, 5u, 0xffed556fe8ull, 0x0ull);
    {   /* 00542c55 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x542c5au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00542c5au);
    s3_instruction(c, 0x00542c5au, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00542c5a MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00542c5du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00542c5d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542c61u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00542c61 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00542c64u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00542c64 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00542c67u, 2u, 0xc085ull, 0x0ull);
    {   /* 00542c67 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542c69u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00542c69 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x00542c6cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00542c74; }  /* 00542c6c JE 0x542c74 */
    s3_instruction(c, 0x00542c6eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00542c6e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00542c70u, 1u, 0x50ull, 0x0ull);
    {   /* 00542c70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542c71u, 3u, 0x451ffull, 0x0ull);
    {   /* 00542c71 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x542c74u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00542c74u);
L_00542c74: ;
    s3_instruction(c, 0x00542c74u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00542c74 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00542c77u, 1u, 0x5full, 0x0ull);
    {   /* 00542c77 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00542c78u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00542c78 MOV EAX,ESI */
    s3_instruction(c, 0x00542c7au, 1u, 0x5eull, 0x0ull);
    {   /* 00542c7a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00542c7bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00542c7b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00542c82u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00542c82 LEAVE */
    s3_instruction(c, 0x00542c83u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00542c83 RET 0x4 */
}
void fn_00542c86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00542c86u, 1u, 0x56ull, 0x0ull);
    {   /* 00542c86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542c87u, 1u, 0x57ull, 0x0ull);
    {   /* 00542c87 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542c88u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00542c88 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00542c8cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00542c8c MOV ESI,ECX */
    s3_instruction(c, 0x00542c8eu, 1u, 0x57ull, 0x0ull);
    {   /* 00542c8e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542c8fu, 5u, 0xffed5535e8ull, 0x0ull);
    {   /* 00542c8f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x542c94u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00542c94u);
    s3_instruction(c, 0x00542c94u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00542c94 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00542c97u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00542c97 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00542c9au, 3u, 0x877ffull, 0x0ull);
    {   /* 00542c9a PUSH dword ptr [EDI + 0x8] */
        uint32_t v_ = rd32((c->r[7] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542c9du, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 00542c9d LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00542ca0u, 5u, 0xffec2540e8ull, 0x0ull);
    {   /* 00542ca0 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x542ca5u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x00542ca5u);
    s3_instruction(c, 0x00542ca5u, 1u, 0x5full, 0x0ull);
    {   /* 00542ca5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00542ca6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00542ca6 MOV EAX,ESI */
    s3_instruction(c, 0x00542ca8u, 1u, 0x5eull, 0x0ull);
    {   /* 00542ca8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00542ca9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00542ca9 RET 0x4 */
}
void fn_00542cac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00542cacu, 1u, 0x55ull, 0x0ull);
    {   /* 00542cac PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542cadu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00542cad MOV EBP,ESP */
    s3_instruction(c, 0x00542cafu, 1u, 0x53ull, 0x0ull);
    {   /* 00542caf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542cb0u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00542cb0 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00542cb3u, 1u, 0x56ull, 0x0ull);
    {   /* 00542cb3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542cb4u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 00542cb4 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00542cb7u, 2u, 0xf32bull, 0x0ull);
    {   /* 00542cb7 SUB ESI,EBX */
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
    s3_instruction(c, 0x00542cb9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00542cb9 MOV EAX,ESI */
    s3_instruction(c, 0x00542cbbu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00542cbb CDQ */
    s3_instruction(c, 0x00542cbcu, 2u, 0xc22bull, 0x0ull);
    {   /* 00542cbc SUB EAX,EDX */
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
    s3_instruction(c, 0x00542cbeu, 1u, 0x57ull, 0x0ull);
    {   /* 00542cbe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542cbfu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00542cbf MOV EDI,EAX */
    s3_instruction(c, 0x00542cc1u, 2u, 0xffd1ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], 0x1u);  /* 00542cc1 SAR EDI,0x1 */
L_00542cc3: ;
    s3_instruction(c, 0x00542cc3u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 00542cc3 CMP EDI,0x1 */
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
    s3_instruction(c, 0x00542cc6u, 2u, 0x117cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00542cd9; }  /* 00542cc6 JL 0x542cd9 */
    s3_instruction(c, 0x00542cc8u, 1u, 0x53ull, 0x0ull);
    {   /* 00542cc8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542cc9u, 1u, 0x56ull, 0x0ull);
    {   /* 00542cc9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542ccau, 1u, 0x57ull, 0x0ull);
    {   /* 00542cca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542ccbu, 3u, 0x875ffull, 0x0ull);
    {   /* 00542ccb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542cceu, 5u, 0x107e8ull, 0x0ull);
    {   /* 00542cce CALL 0x542dda */
        c->r[4] -= 4; wr32(c->r[4], 0x542cd3u);
        recomp_call(c, 0x542ddau);
    }
    s3_verify_return(c, 0x00542cd3u);
    s3_instruction(c, 0x00542cd3u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00542cd3 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00542cd6u, 1u, 0x4full, 0x0ull);
    {   /* 00542cd6 DEC EDI */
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
    s3_instruction(c, 0x00542cd7u, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00542cc3;  /* 00542cd7 JMP 0x542cc3 */
L_00542cd9: ;
    s3_instruction(c, 0x00542cd9u, 3u, 0x1fe83ull, 0x0ull);
    {   /* 00542cd9 CMP ESI,0x1 */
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
    s3_instruction(c, 0x00542cdcu, 3u, 0x107589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[6]));  /* 00542cdc MOV dword ptr [EBP + 0x10],ESI */
    s3_instruction(c, 0x00542cdfu, 2u, 0x457eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00542d26; }  /* 00542cdf JLE 0x542d26 */
    s3_instruction(c, 0x00542ce1u, 3u, 0x1e048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[3]);  /* 00542ce1 LEA EAX,dword ptr [ESI + EBX*0x1] */
    s3_instruction(c, 0x00542ce4u, 3u, 0x5b3c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[3] * 2u);  /* 00542ce4 LEA EDI,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x00542ce7u, 3u, 0x40348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[0] * 2u);  /* 00542ce7 LEA ESI,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x00542ceau, 3u, 0x2e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x2u);  /* 00542cea SHL EDI,0x2 */
    s3_instruction(c, 0x00542cedu, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 00542ced SHL ESI,0x2 */
L_00542cf0: ;
    s3_instruction(c, 0x00542cf0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00542cf0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00542cf3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00542cf3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00542cf5u, 4u, 0xf4064c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0] + 0xfffffff4u);  /* 00542cf5 LEA ECX,dword ptr [ESI + EAX*0x1 + -0xc] */
    s3_instruction(c, 0x00542cf9u, 1u, 0x51ull, 0x0ull);
    {   /* 00542cf9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542cfau, 2u, 0xc703ull, 0x0ull);
    {   /* 00542cfa ADD EAX,EDI */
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
    s3_instruction(c, 0x00542cfcu, 1u, 0x50ull, 0x0ull);
    {   /* 00542cfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542cfdu, 5u, 0x19be8ull, 0x0ull);
    {   /* 00542cfd CALL 0x542e9d */
        c->r[4] -= 4; wr32(c->r[4], 0x542d02u);
        recomp_call(c, 0x542e9du);
    }
    s3_verify_return(c, 0x00542d02u);
    s3_instruction(c, 0x00542d02u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00542d02 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00542d05u, 1u, 0x48ull, 0x0ull);
    {   /* 00542d05 DEC EAX */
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
    s3_instruction(c, 0x00542d06u, 1u, 0x53ull, 0x0ull);
    {   /* 00542d06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542d07u, 1u, 0x50ull, 0x0ull);
    {   /* 00542d07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542d08u, 2u, 0x16aull, 0x0ull);
    {   /* 00542d08 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542d0au, 3u, 0x875ffull, 0x0ull);
    {   /* 00542d0a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542d0du, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00542d0d MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00542d10u, 5u, 0xc5e8ull, 0x0ull);
    {   /* 00542d10 CALL 0x542dda */
        c->r[4] -= 4; wr32(c->r[4], 0x542d15u);
        recomp_call(c, 0x542ddau);
    }
    s3_verify_return(c, 0x00542d15u);
    s3_instruction(c, 0x00542d15u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00542d15 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00542d18u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00542d18 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00542d1bu, 3u, 0xcee83ull, 0x0ull);
    {   /* 00542d1b SUB ESI,0xc */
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
    s3_instruction(c, 0x00542d1eu, 3u, 0x1f883ull, 0x0ull);
    {   /* 00542d1e CMP EAX,0x1 */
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
    s3_instruction(c, 0x00542d21u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00542d21 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00542d24u, 2u, 0xca7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00542cf0; }  /* 00542d24 JG 0x542cf0 */
L_00542d26: ;
    s3_instruction(c, 0x00542d26u, 1u, 0x5full, 0x0ull);
    {   /* 00542d26 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00542d27u, 1u, 0x5eull, 0x0ull);
    {   /* 00542d27 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00542d28u, 1u, 0x5bull, 0x0ull);
    {   /* 00542d28 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00542d29u, 1u, 0x5dull, 0x0ull);
    {   /* 00542d29 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00542d2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00542d2a RET */
}
void fn_00542d2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00542d2bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00542d2b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00542d2fu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 00542d2f MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00542d32u, 1u, 0x53ull, 0x0ull);
    {   /* 00542d32 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542d33u, 4u, 0xc245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0xcu));  /* 00542d33 MOV EBX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00542d37u, 3u, 0x4538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x4u));  /* 00542d37 MOV EDX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00542d3au, 2u, 0xca3bull, 0x0ull);
    {   /* 00542d3a CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542d3cu, 1u, 0x56ull, 0x0ull);
    {   /* 00542d3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542d3du, 1u, 0x57ull, 0x0ull);
    {   /* 00542d3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542d3eu, 4u, 0x18247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x18u));  /* 00542d3e MOV EDI,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00542d42u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00542d42 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00542d45u, 2u, 0xc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00542d53; }  /* 00542d45 JLE 0x542d53 */
    s3_instruction(c, 0x00542d47u, 2u, 0xd63bull, 0x0ull);
    {   /* 00542d47 CMP EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542d49u, 2u, 0x127full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00542d5d; }  /* 00542d49 JG 0x542d5d */
    s3_instruction(c, 0x00542d4bu, 2u, 0xce3bull, 0x0ull);
    {   /* 00542d4b CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542d4du, 2u, 0x107eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00542d5f; }  /* 00542d4d JLE 0x542d5f */
    s3_instruction(c, 0x00542d4fu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00542d4f MOV EAX,EDI */
    s3_instruction(c, 0x00542d51u, 2u, 0xcebull, 0x0ull);
    goto L_00542d5f;  /* 00542d51 JMP 0x542d5f */
L_00542d53: ;
    s3_instruction(c, 0x00542d53u, 2u, 0xce3bull, 0x0ull);
    {   /* 00542d53 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542d55u, 2u, 0x87full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00542d5f; }  /* 00542d55 JG 0x542d5f */
    s3_instruction(c, 0x00542d57u, 2u, 0xd63bull, 0x0ull);
    {   /* 00542d57 CMP EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542d59u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00542d59 MOV EAX,EDI */
    s3_instruction(c, 0x00542d5bu, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00542d5f; }  /* 00542d5b JG 0x542d5f */
L_00542d5d: ;
    s3_instruction(c, 0x00542d5du, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00542d5d MOV EAX,EBX */
L_00542d5f: ;
    s3_instruction(c, 0x00542d5fu, 1u, 0x5full, 0x0ull);
    {   /* 00542d5f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00542d60u, 1u, 0x5eull, 0x0ull);
    {   /* 00542d60 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00542d61u, 1u, 0x5bull, 0x0ull);
    {   /* 00542d61 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00542d62u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00542d62 RET */
}
void fn_00542d63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00542d63u, 1u, 0x55ull, 0x0ull);
    {   /* 00542d63 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542d64u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00542d64 MOV EBP,ESP */
    s3_instruction(c, 0x00542d66u, 1u, 0x53ull, 0x0ull);
    {   /* 00542d66 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542d67u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00542d67 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00542d6au, 1u, 0x56ull, 0x0ull);
    {   /* 00542d6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542d6bu, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00542d6b MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00542d6eu, 1u, 0x57ull, 0x0ull);
    {   /* 00542d6e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542d6fu, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 00542d6f MOV EDI,dword ptr [EBP + 0x10] */
L_00542d72: ;
    s3_instruction(c, 0x00542d72u, 3u, 0x10753bull, 0x0ull);
    {   /* 00542d72 CMP ESI,dword ptr [EBP + 0x10] */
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
    s3_instruction(c, 0x00542d75u, 2u, 0x1c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00542d93; }  /* 00542d75 JGE 0x542d93 */
    s3_instruction(c, 0x00542d77u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00542d77 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00542d7au, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 00542d7a MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00542d7du, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 00542d7d MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x00542d7fu, 3u, 0x76048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[6] * 2u);  /* 00542d7f LEA EAX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x00542d82u, 4u, 0x482448dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[0] * 4u + 0x4u);  /* 00542d82 LEA EAX,dword ptr [EDX + EAX*0x4 + 0x4] */
L_00542d86: ;
    s3_instruction(c, 0x00542d86u, 2u, 0x839ull, 0x0ull);
    {   /* 00542d86 CMP dword ptr [EAX],ECX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542d88u, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00542d93; }  /* 00542d88 JLE 0x542d93 */
    s3_instruction(c, 0x00542d8au, 1u, 0x46ull, 0x0ull);
    {   /* 00542d8a INC ESI */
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
    s3_instruction(c, 0x00542d8bu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00542d8b ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00542d8eu, 3u, 0x10753bull, 0x0ull);
    {   /* 00542d8e CMP ESI,dword ptr [EBP + 0x10] */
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
    s3_instruction(c, 0x00542d91u, 2u, 0xf37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00542d86; }  /* 00542d91 JL 0x542d86 */
L_00542d93: ;
    s3_instruction(c, 0x00542d93u, 1u, 0x4full, 0x0ull);
    {   /* 00542d93 DEC EDI */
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
    s3_instruction(c, 0x00542d94u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 00542d94 CMP dword ptr [EBP + 0xc],EDI */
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
    s3_instruction(c, 0x00542d97u, 2u, 0x1c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00542db5; }  /* 00542d97 JGE 0x542db5 */
    s3_instruction(c, 0x00542d99u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00542d99 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00542d9cu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 00542d9c MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00542d9fu, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 00542d9f MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x00542da1u, 3u, 0x7f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 2u);  /* 00542da1 LEA EAX,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x00542da4u, 4u, 0x482448dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[0] * 4u + 0x4u);  /* 00542da4 LEA EAX,dword ptr [EDX + EAX*0x4 + 0x4] */
L_00542da8: ;
    s3_instruction(c, 0x00542da8u, 2u, 0x83bull, 0x0ull);
    {   /* 00542da8 CMP ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542daau, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00542db5; }  /* 00542daa JLE 0x542db5 */
    s3_instruction(c, 0x00542dacu, 1u, 0x4full, 0x0ull);
    {   /* 00542dac DEC EDI */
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
    s3_instruction(c, 0x00542dadu, 3u, 0xce883ull, 0x0ull);
    {   /* 00542dad SUB EAX,0xc */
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
    s3_instruction(c, 0x00542db0u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 00542db0 CMP dword ptr [EBP + 0xc],EDI */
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
    s3_instruction(c, 0x00542db3u, 2u, 0xf37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00542da8; }  /* 00542db3 JL 0x542da8 */
L_00542db5: ;
    s3_instruction(c, 0x00542db5u, 2u, 0xf73bull, 0x0ull);
    {   /* 00542db5 CMP ESI,EDI */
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
    s3_instruction(c, 0x00542db7u, 2u, 0x1a7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00542dd3; }  /* 00542db7 JGE 0x542dd3 */
    s3_instruction(c, 0x00542db9u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00542db9 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00542dbbu, 3u, 0x7f0c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[7] * 2u);  /* 00542dbb LEA ECX,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x00542dbeu, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 00542dbe LEA ECX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00542dc1u, 1u, 0x51ull, 0x0ull);
    {   /* 00542dc1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542dc2u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 00542dc2 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x00542dc5u, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 00542dc5 LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00542dc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00542dc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542dc9u, 5u, 0xcfe8ull, 0x0ull);
    {   /* 00542dc9 CALL 0x542e9d */
        c->r[4] -= 4; wr32(c->r[4], 0x542dceu);
        recomp_call(c, 0x542e9du);
    }
    s3_verify_return(c, 0x00542dceu);
    s3_instruction(c, 0x00542dceu, 1u, 0x59ull, 0x0ull);
    {   /* 00542dce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00542dcfu, 1u, 0x59ull, 0x0ull);
    {   /* 00542dcf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00542dd0u, 1u, 0x46ull, 0x0ull);
    {   /* 00542dd0 INC ESI */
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
    s3_instruction(c, 0x00542dd1u, 2u, 0x9febull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00542d72;  /* 00542dd1 JMP 0x542d72 */
L_00542dd3: ;
    s3_instruction(c, 0x00542dd3u, 1u, 0x5full, 0x0ull);
    {   /* 00542dd3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00542dd4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00542dd4 MOV EAX,ESI */
    s3_instruction(c, 0x00542dd6u, 1u, 0x5eull, 0x0ull);
    {   /* 00542dd6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00542dd7u, 1u, 0x5bull, 0x0ull);
    {   /* 00542dd7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00542dd8u, 1u, 0x5dull, 0x0ull);
    {   /* 00542dd8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00542dd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00542dd9 RET */
}
void fn_00542f5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00542f5du, 1u, 0x56ull, 0x0ull);
    {   /* 00542f5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542f5eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00542f5e MOV ESI,ECX */
    s3_instruction(c, 0x00542f60u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00542f60 CALL 0x542f81 */
        c->r[4] -= 4; wr32(c->r[4], 0x542f65u);
        CALL_FN(00542f81);
    }
    s3_verify_return(c, 0x00542f65u);
    s3_instruction(c, 0x00542f65u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00542f65 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00542f6au, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00542f7a; }  /* 00542f6a JE 0x542f7a */
    s3_instruction(c, 0x00542f6cu, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 00542f6c LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00542f6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00542f6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542f70u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00542f70 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00542f75u, 5u, 0xffec0273e8ull, 0x0ull);
    {   /* 00542f75 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x542f7au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00542f7au);
L_00542f7a: ;
    s3_instruction(c, 0x00542f7au, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 00542f7a LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00542f7du, 1u, 0x5eull, 0x0ull);
    {   /* 00542f7d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00542f7eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00542f7e RET 0x4 */
}
void fn_00542f81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00542f81u, 7u, 0xaf47fcf441c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffff4u), (uint32_t)(0xaf47fcu));  /* 00542f81 MOV dword ptr [ECX + -0xc],0xaf47fc */
    s3_instruction(c, 0x00542f88u, 7u, 0xaf47b0f841c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffff8u), (uint32_t)(0xaf47b0u));  /* 00542f88 MOV dword ptr [ECX + -0x8],0xaf47b0 */
    s3_instruction(c, 0x00542f8fu, 7u, 0xaf47acfc41c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffffcu), (uint32_t)(0xaf47acu));  /* 00542f8f MOV dword ptr [ECX + -0x4],0xaf47ac */
    s3_instruction(c, 0x00542f96u, 6u, 0xaf47a801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf47a8u));  /* 00542f96 MOV dword ptr [ECX],0xaf47a8 */
    s3_instruction(c, 0x00542f9cu, 5u, 0xfffe6094e9ull, 0x0ull);
    c->eip = 0x542f9cu; recomp_jump(c, 0x529035u); return;  /* 00542f9c JMP 0x529035 */
}
void fn_00545a7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545a7bu, 1u, 0x56ull, 0x0ull);
    {   /* 00545a7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545a7cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00545a7c MOV ESI,ECX */
    s3_instruction(c, 0x00545a7eu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00545a7e CALL 0x545a9f */
        c->r[4] -= 4; wr32(c->r[4], 0x545a83u);
        CALL_FN(00545a9f);
    }
    s3_verify_return(c, 0x00545a83u);
    s3_instruction(c, 0x00545a83u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00545a83 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545a88u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00545a98; }  /* 00545a88 JE 0x545a98 */
    s3_instruction(c, 0x00545a8au, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 00545a8a LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00545a8du, 1u, 0x50ull, 0x0ull);
    {   /* 00545a8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545a8eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00545a8e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00545a93u, 5u, 0xffebd755e8ull, 0x0ull);
    {   /* 00545a93 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x545a98u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00545a98u);
L_00545a98: ;
    s3_instruction(c, 0x00545a98u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 00545a98 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00545a9bu, 1u, 0x5eull, 0x0ull);
    {   /* 00545a9b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00545a9cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00545a9c RET 0x4 */
}
void fn_00545a9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545a9fu, 5u, 0xa8c970b8ull, 0x0ull);
    c->r[0] = 0xa8c970u;  /* 00545a9f MOV EAX,0xa8c970 */
    s3_instruction(c, 0x00545aa4u, 5u, 0x51b0efe8ull, 0x0ull);
    {   /* 00545aa4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x545aa9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00545aa9u);
    s3_instruction(c, 0x00545aa9u, 1u, 0x51ull, 0x0ull);
    {   /* 00545aa9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545aaau, 1u, 0x56ull, 0x0ull);
    {   /* 00545aaa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545aabu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00545aab MOV ESI,ECX */
    s3_instruction(c, 0x00545aadu, 7u, 0xaf4894f446c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff4u), (uint32_t)(0xaf4894u));  /* 00545aad MOV dword ptr [ESI + -0xc],0xaf4894 */
    s3_instruction(c, 0x00545ab4u, 7u, 0xaf4848f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf4848u));  /* 00545ab4 MOV dword ptr [ESI + -0x8],0xaf4848 */
    s3_instruction(c, 0x00545abbu, 7u, 0xaf4844fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf4844u));  /* 00545abb MOV dword ptr [ESI + -0x4],0xaf4844 */
    s3_instruction(c, 0x00545ac2u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00545ac2 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00545ac5u, 6u, 0xaf484006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4840u));  /* 00545ac5 MOV dword ptr [ESI],0xaf4840 */
    s3_instruction(c, 0x00545acbu, 6u, 0x7f08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7f0u);  /* 00545acb LEA ECX,dword ptr [ESI + 0x7f0] */
    s3_instruction(c, 0x00545ad1u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00545ad1 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00545ad8u, 5u, 0xfff2ec6fe8ull, 0x0ull);
    {   /* 00545ad8 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x545addu);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00545addu);
    s3_instruction(c, 0x00545addu, 6u, 0x7ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7ecu);  /* 00545add LEA ECX,dword ptr [ESI + 0x7ec] */
    s3_instruction(c, 0x00545ae3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00545ae3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00545ae7u, 5u, 0xfff2ec60e8ull, 0x0ull);
    {   /* 00545ae7 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x545aecu);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00545aecu);
    s3_instruction(c, 0x00545aecu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00545aec AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545af0u, 6u, 0x7e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7e4u);  /* 00545af0 LEA ECX,dword ptr [ESI + 0x7e4] */
    s3_instruction(c, 0x00545af6u, 5u, 0x358e8ull, 0x0ull);
    {   /* 00545af6 CALL 0x545e53 */
        c->r[4] -= 4; wr32(c->r[4], 0x545afbu);
        CALL_FN(00545e53);
    }
    s3_verify_return(c, 0x00545afbu);
    s3_instruction(c, 0x00545afbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00545afb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545affu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00545aff MOV ECX,ESI */
    s3_instruction(c, 0x00545b01u, 5u, 0xfffe352fe8ull, 0x0ull);
    {   /* 00545b01 CALL 0x529035 */
        c->r[4] -= 4; wr32(c->r[4], 0x545b06u);
        recomp_call(c, 0x529035u);
    }
    s3_verify_return(c, 0x00545b06u);
    s3_instruction(c, 0x00545b06u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00545b06 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00545b09u, 1u, 0x5eull, 0x0ull);
    {   /* 00545b09 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00545b0au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00545b0a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00545b11u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00545b11 LEAVE */
    s3_instruction(c, 0x00545b12u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00545b12 RET */
}
void fn_00545b2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545b2au, 1u, 0x56ull, 0x0ull);
    {   /* 00545b2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545b2bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00545b2b MOV ESI,ECX */
    s3_instruction(c, 0x00545b2du, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00545b2d MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00545b31u, 5u, 0xffec0abde8ull, 0x0ull);
    {   /* 00545b31 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x545b36u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00545b36u);
    s3_instruction(c, 0x00545b36u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00545b36 MOVZX EAX,AL */
    s3_instruction(c, 0x00545b39u, 1u, 0x50ull, 0x0ull);
    {   /* 00545b39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545b3au, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00545b3a PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545b3eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00545b3e MOV ECX,ESI */
    s3_instruction(c, 0x00545b40u, 5u, 0x217e8ull, 0x0ull);
    {   /* 00545b40 CALL 0x545d5c */
        c->r[4] -= 4; wr32(c->r[4], 0x545b45u);
        CALL_FN(00545d5c);
    }
    s3_verify_return(c, 0x00545b45u);
    s3_instruction(c, 0x00545b45u, 1u, 0x5eull, 0x0ull);
    {   /* 00545b45 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00545b46u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00545b46 RET 0x8 */
}
void fn_00545b49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545b49u, 1u, 0x55ull, 0x0ull);
    {   /* 00545b49 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545b4au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00545b4a MOV EBP,ESP */
    s3_instruction(c, 0x00545b4cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00545b4c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00545b4fu, 5u, 0x12b2dull, 0x0ull);
    {   /* 00545b4f SUB EAX,0x12b */
        uint32_t a_ = c->r[0], b_ = 0x12bu;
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
    s3_instruction(c, 0x00545b54u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00545b70; }  /* 00545b54 JE 0x545b70 */
    s3_instruction(c, 0x00545b56u, 1u, 0x48ull, 0x0ull);
    {   /* 00545b56 DEC EAX */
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
    s3_instruction(c, 0x00545b57u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00545b57 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545b5au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00545b66; }  /* 00545b5a JE 0x545b66 */
    s3_instruction(c, 0x00545b5cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00545b5c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545b5fu, 5u, 0xfffeb7c1e8ull, 0x0ull);
    {   /* 00545b5f CALL 0x531325 */
        c->r[4] -= 4; wr32(c->r[4], 0x545b64u);
        recomp_call(c, 0x531325u);
    }
    s3_verify_return(c, 0x00545b64u);
    s3_instruction(c, 0x00545b64u, 2u, 0x15ebull, 0x0ull);
    goto L_00545b7b;  /* 00545b64 JMP 0x545b7b */
L_00545b66: ;
    s3_instruction(c, 0x00545b66u, 3u, 0xf8c183ull, 0x0ull);
    {   /* 00545b66 ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00545b69u, 5u, 0xe4e8ull, 0x0ull);
    {   /* 00545b69 CALL 0x545c52 */
        c->r[4] -= 4; wr32(c->r[4], 0x545b6eu);
        CALL_FN(00545c52);
    }
    s3_verify_return(c, 0x00545b6eu);
    s3_instruction(c, 0x00545b6eu, 2u, 0xbebull, 0x0ull);
    goto L_00545b7b;  /* 00545b6e JMP 0x545b7b */
L_00545b70: ;
    s3_instruction(c, 0x00545b70u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00545b70 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545b73u, 3u, 0xf8c183ull, 0x0ull);
    {   /* 00545b73 ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00545b76u, 5u, 0xa3e8ull, 0x0ull);
    {   /* 00545b76 CALL 0x545c1e */
        c->r[4] -= 4; wr32(c->r[4], 0x545b7bu);
        CALL_FN(00545c1e);
    }
    s3_verify_return(c, 0x00545b7bu);
L_00545b7b: ;
    s3_instruction(c, 0x00545b7bu, 1u, 0x5dull, 0x0ull);
    {   /* 00545b7b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00545b7cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00545b7c RET 0x8 */
}
void fn_00545c1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545c1eu, 1u, 0x56ull, 0x0ull);
    {   /* 00545c1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545c1fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00545c1f MOV ESI,ECX */
    s3_instruction(c, 0x00545c21u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00545c21 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00545c25u, 1u, 0x57ull, 0x0ull);
    {   /* 00545c25 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545c26u, 5u, 0xffec09c8e8ull, 0x0ull);
    {   /* 00545c26 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x545c2bu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00545c2bu);
    s3_instruction(c, 0x00545c2bu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00545c2b MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00545c2fu, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 00545c2f MOVZX EDI,AL */
    s3_instruction(c, 0x00545c32u, 5u, 0xffec09bce8ull, 0x0ull);
    {   /* 00545c32 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x545c37u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00545c37u);
    s3_instruction(c, 0x00545c37u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00545c37 MOVZX EAX,AL */
    s3_instruction(c, 0x00545c3au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00545c3a MOV ECX,ESI */
    s3_instruction(c, 0x00545c3cu, 6u, 0x7e8be89ull, 0x0ull);
    wr32((c->r[6] + 0x7e8u), (uint32_t)(c->r[7]));  /* 00545c3c MOV dword ptr [ESI + 0x7e8],EDI */
    s3_instruction(c, 0x00545c42u, 6u, 0x7ec8689ull, 0x0ull);
    wr32((c->r[6] + 0x7ecu), (uint32_t)(c->r[0]));  /* 00545c42 MOV dword ptr [ESI + 0x7ec],EAX */
    s3_instruction(c, 0x00545c48u, 5u, 0x160e8ull, 0x0ull);
    {   /* 00545c48 CALL 0x545dad */
        c->r[4] -= 4; wr32(c->r[4], 0x545c4du);
        CALL_FN(00545dad);
    }
    s3_verify_return(c, 0x00545c4du);
    s3_instruction(c, 0x00545c4du, 1u, 0x5full, 0x0ull);
    {   /* 00545c4d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00545c4eu, 1u, 0x5eull, 0x0ull);
    {   /* 00545c4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00545c4fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00545c4f RET 0x4 */
}
void fn_00545c52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545c52u, 1u, 0x56ull, 0x0ull);
    {   /* 00545c52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545c53u, 1u, 0x57ull, 0x0ull);
    {   /* 00545c53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545c54u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00545c54 MOV EDI,ECX */
    s3_instruction(c, 0x00545c56u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00545c56 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00545c5au, 5u, 0xffec09cae8ull, 0x0ull);
    {   /* 00545c5a CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x545c5fu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00545c5fu);
    s3_instruction(c, 0x00545c5fu, 6u, 0xbebfa80d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa8u);  /* 00545c5f MOV ECX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x00545c65u, 1u, 0x50ull, 0x0ull);
    {   /* 00545c65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545c66u, 5u, 0x42ba82e8ull, 0x0ull);
    {   /* 00545c66 CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x545c6bu);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x00545c6bu);
    s3_instruction(c, 0x00545c6bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00545c6b MOV ESI,EAX */
    s3_instruction(c, 0x00545c6du, 2u, 0xf685ull, 0x0ull);
    {   /* 00545c6d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545c6fu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00545c86; }  /* 00545c6f JE 0x545c86 */
    s3_instruction(c, 0x00545c71u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00545c71 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00545c75u, 5u, 0xffec0979e8ull, 0x0ull);
    {   /* 00545c75 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x545c7au);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00545c7au);
    s3_instruction(c, 0x00545c7au, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00545c7a MOVZX EAX,AL */
    s3_instruction(c, 0x00545c7du, 1u, 0x50ull, 0x0ull);
    {   /* 00545c7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545c7eu, 1u, 0x56ull, 0x0ull);
    {   /* 00545c7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545c7fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00545c7f MOV ECX,EDI */
    s3_instruction(c, 0x00545c81u, 5u, 0xd6e8ull, 0x0ull);
    {   /* 00545c81 CALL 0x545d5c */
        c->r[4] -= 4; wr32(c->r[4], 0x545c86u);
        CALL_FN(00545d5c);
    }
    s3_verify_return(c, 0x00545c86u);
L_00545c86: ;
    s3_instruction(c, 0x00545c86u, 1u, 0x5full, 0x0ull);
    {   /* 00545c86 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00545c87u, 1u, 0x5eull, 0x0ull);
    {   /* 00545c87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00545c88u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00545c88 RET 0x4 */
}
static void body_00545c8b(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x545d4du: goto L_00545d4d;
    default: break;
    }
    s3_instruction(c, 0x00545c8bu, 5u, 0xa8c9b2b8ull, 0x0ull);
    c->r[0] = 0xa8c9b2u;  /* 00545c8b MOV EAX,0xa8c9b2 */
    s3_instruction(c, 0x00545c90u, 5u, 0x51af03e8ull, 0x0ull);
    {   /* 00545c90 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x545c95u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00545c95u);
    s3_instruction(c, 0x00545c95u, 1u, 0x51ull, 0x0ull);
    {   /* 00545c95 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545c96u, 1u, 0x56ull, 0x0ull);
    {   /* 00545c96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545c97u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00545c97 MOV ESI,ECX */
    s3_instruction(c, 0x00545c99u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00545c99 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00545c9cu, 5u, 0xffec0952e8ull, 0x0ull);
    {   /* 00545c9c CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x545ca1u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00545ca1u);
    s3_instruction(c, 0x00545ca1u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00545ca1 MOVZX EAX,AL */
    s3_instruction(c, 0x00545ca4u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00545ca4 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545ca7u, 6u, 0xa0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00545d4d; }  /* 00545ca7 JNE 0x545d4d */
    s3_instruction(c, 0x00545cadu, 6u, 0x1cc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1ccu));  /* 00545cad MOV ECX,dword ptr [ESI + 0x1cc] */
    s3_instruction(c, 0x00545cb3u, 2u, 0xc985ull, 0x0ull);
    {   /* 00545cb3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545cb5u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00545cbc; }  /* 00545cb5 JE 0x545cbc */
    s3_instruction(c, 0x00545cb7u, 5u, 0x49a3f3e8ull, 0x0ull);
    {   /* 00545cb7 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x545cbcu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00545cbcu);
L_00545cbc: ;
    s3_instruction(c, 0x00545cbcu, 5u, 0xe068ull, 0x0ull);
    {   /* 00545cbc PUSH 0xe0 */
        uint32_t v_ = 0xe0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545cc1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00545cc1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00545cc6u, 5u, 0xffebd39ae8ull, 0x0ull);
    {   /* 00545cc6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x545ccbu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00545ccbu);
    TAIL_FN2(00545ccb); return;
L_00545d4d: ;
    s3_instruction(c, 0x00545d4du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00545d4d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00545d50u, 1u, 0x5eull, 0x0ull);
    {   /* 00545d50 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00545d51u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00545d51 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00545d58u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00545d58 LEAVE */
    s3_instruction(c, 0x00545d59u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00545d59 RET 0x4 */
}
void fn_00545c8b(X86 *RECOMP_CTX c) { body_00545c8b(c, 0u); }
void fn_00545d4d(X86 *RECOMP_CTX c) { body_00545c8b(c, 0x545d4du); }
void fn_00545ccb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545ccbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00545ccb MOV ECX,EAX */
    s3_instruction(c, 0x00545ccdu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00545ccd MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00545cd0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00545cd0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545cd4u, 2u, 0xc985ull, 0x0ull);
    {   /* 00545cd4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545cd6u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00545cdf; }  /* 00545cd6 JE 0x545cdf */
    s3_instruction(c, 0x00545cd8u, 5u, 0x1fd5c7e8ull, 0x0ull);
    {   /* 00545cd8 CALL 0x7432a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x545cddu);
        CALL_FN(007432a4);
    }
    s3_verify_return(c, 0x00545cddu);
    s3_instruction(c, 0x00545cddu, 2u, 0x2ebull, 0x0ull);
    goto L_00545ce1;  /* 00545cdd JMP 0x545ce1 */
L_00545cdf: ;
    s3_instruction(c, 0x00545cdfu, 2u, 0xc033ull, 0x0ull);
    {   /* 00545cdf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00545ce1: ;
    s3_instruction(c, 0x00545ce1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00545ce1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545ce5u, 1u, 0x57ull, 0x0ull);
    {   /* 00545ce5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545ce6u, 1u, 0x50ull, 0x0ull);
    {   /* 00545ce6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545ce7u, 6u, 0x7f08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7f0u);  /* 00545ce7 LEA ECX,dword ptr [ESI + 0x7f0] */
    s3_instruction(c, 0x00545cedu, 5u, 0x11ce8ull, 0x0ull);
    {   /* 00545ced CALL 0x545e0e */
        c->r[4] -= 4; wr32(c->r[4], 0x545cf2u);
        CALL_FN(00545e0e);
    }
    s3_verify_return(c, 0x00545cf2u);
    s3_instruction(c, 0x00545cf2u, 3u, 0x470ffull, 0x0ull);
    {   /* 00545cf2 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545cf5u, 6u, 0x1c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1c8u);  /* 00545cf5 LEA ECX,dword ptr [ESI + 0x1c8] */
    s3_instruction(c, 0x00545cfbu, 5u, 0xffff2e7ce8ull, 0x0ull);
    {   /* 00545cfb CALL 0x538b7c */
        c->r[4] -= 4; wr32(c->r[4], 0x545d00u);
        recomp_call(c, 0x538b7cu);
    }
    s3_verify_return(c, 0x00545d00u);
    s3_instruction(c, 0x00545d00u, 6u, 0x7f48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7f4u));  /* 00545d00 MOV ECX,dword ptr [ESI + 0x7f4] */
    s3_instruction(c, 0x00545d06u, 2u, 0x16aull, 0x0ull);
    {   /* 00545d06 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545d08u, 2u, 0x6aull, 0x0ull);
    {   /* 00545d08 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545d0au, 2u, 0x16aull, 0x0ull);
    {   /* 00545d0a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545d0cu, 5u, 0xc00616fc68ull, 0x0ull);
    {   /* 00545d0c PUSH 0xc00616fc */
        uint32_t v_ = 0xc00616fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545d11u, 2u, 0x496aull, 0x0ull);
    {   /* 00545d11 PUSH 0x49 */
        uint32_t v_ = 0x49u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545d13u, 5u, 0x10268ull, 0x0ull);
    {   /* 00545d13 PUSH 0x102 */
        uint32_t v_ = 0x102u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545d18u, 2u, 0x1e6aull, 0x0ull);
    {   /* 00545d18 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545d1au, 5u, 0x12468ull, 0x0ull);
    {   /* 00545d1a PUSH 0x124 */
        uint32_t v_ = 0x124u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545d1fu, 5u, 0x4987aee8ull, 0x0ull);
    {   /* 00545d1f CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x545d24u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00545d24u);
    s3_instruction(c, 0x00545d24u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00545d24 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00545d27u, 6u, 0x7f4be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x7f4u));  /* 00545d27 MOV EDI,dword ptr [ESI + 0x7f4] */
    s3_instruction(c, 0x00545d2du, 5u, 0xffec08f7e8ull, 0x0ull);
    {   /* 00545d2d CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x545d32u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00545d32u);
    s3_instruction(c, 0x00545d32u, 1u, 0x50ull, 0x0ull);
    {   /* 00545d32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545d33u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00545d33 MOV ECX,EDI */
    s3_instruction(c, 0x00545d35u, 5u, 0xfff55130e8ull, 0x0ull);
    {   /* 00545d35 CALL 0x49ae6a */
        c->r[4] -= 4; wr32(c->r[4], 0x545d3au);
        recomp_call(c, 0x49ae6au);
    }
    s3_verify_return(c, 0x00545d3au);
    s3_instruction(c, 0x00545d3au, 6u, 0x7f48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7f4u));  /* 00545d3a MOV ECX,dword ptr [ESI + 0x7f4] */
    s3_instruction(c, 0x00545d40u, 5u, 0xfff551a9e8ull, 0x0ull);
    {   /* 00545d40 CALL 0x49aeee */
        c->r[4] -= 4; wr32(c->r[4], 0x545d45u);
        recomp_call(c, 0x49aeeeu);
    }
    s3_verify_return(c, 0x00545d45u);
    s3_instruction(c, 0x00545d45u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00545d45 MOV ECX,ESI */
    s3_instruction(c, 0x00545d47u, 5u, 0x61e8ull, 0x0ull);
    {   /* 00545d47 CALL 0x545dad */
        c->r[4] -= 4; wr32(c->r[4], 0x545d4cu);
        CALL_FN(00545dad);
    }
    s3_verify_return(c, 0x00545d4cu);
    s3_instruction(c, 0x00545d4cu, 1u, 0x5full, 0x0ull);
    {   /* 00545d4c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    TAIL_FN(00545d4d); return;
}
void fn_00545d5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545d5cu, 1u, 0x53ull, 0x0ull);
    {   /* 00545d5c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545d5du, 1u, 0x56ull, 0x0ull);
    {   /* 00545d5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545d5eu, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00545d5e MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00545d62u, 2u, 0xf685ull, 0x0ull);
    {   /* 00545d62 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545d64u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00545d64 MOV EBX,ECX */
    s3_instruction(c, 0x00545d66u, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00545da8; }  /* 00545d66 JE 0x545da8 */
    s3_instruction(c, 0x00545d68u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00545d68 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00545d6au, 1u, 0x57ull, 0x0ull);
    {   /* 00545d6a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545d6bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00545d6b MOV ECX,ESI */
    s3_instruction(c, 0x00545d6du, 3u, 0xc50ffull, 0x0ull);
    {   /* 00545d6d CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x545d70u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00545d70u);
    s3_instruction(c, 0x00545d70u, 2u, 0xc085ull, 0x0ull);
    {   /* 00545d70 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545d72u, 4u, 0x14247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x14u));  /* 00545d72 MOV EDI,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00545d76u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00545d99; }  /* 00545d76 JE 0x545d99 */
    s3_instruction(c, 0x00545d78u, 2u, 0xff85ull, 0x0ull);
    {   /* 00545d78 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545d7au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00545d81; }  /* 00545d7a JE 0x545d81 */
    s3_instruction(c, 0x00545d7cu, 3u, 0x2ff83ull, 0x0ull);
    {   /* 00545d7c CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545d7fu, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00545d99; }  /* 00545d7f JNE 0x545d99 */
L_00545d81: ;
    s3_instruction(c, 0x00545d81u, 6u, 0xbed7880d8bull, 0x0ull);
    c->r[1] = rd32(0xbed788u);  /* 00545d81 MOV ECX,dword ptr [0xbed788] */
    s3_instruction(c, 0x00545d87u, 2u, 0x6aull, 0x0ull);
    {   /* 00545d87 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545d89u, 5u, 0x315ec3e8ull, 0x0ull);
    {   /* 00545d89 CALL 0x85bc51 */
        c->r[4] -= 4; wr32(c->r[4], 0x545d8eu);
        recomp_call(c, 0x85bc51u);
    }
    s3_verify_return(c, 0x00545d8eu);
    s3_instruction(c, 0x00545d8eu, 6u, 0xbed7880d8bull, 0x0ull);
    c->r[1] = rd32(0xbed788u);  /* 00545d8e MOV ECX,dword ptr [0xbed788] */
    s3_instruction(c, 0x00545d94u, 5u, 0x313346e8ull, 0x0ull);
    {   /* 00545d94 CALL 0x8590df */
        c->r[4] -= 4; wr32(c->r[4], 0x545d99u);
        recomp_call(c, 0x8590dfu);
    }
    s3_verify_return(c, 0x00545d99u);
L_00545d99: ;
    s3_instruction(c, 0x00545d99u, 1u, 0x56ull, 0x0ull);
    {   /* 00545d99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545d9au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00545d9a MOV ECX,EBX */
    s3_instruction(c, 0x00545d9cu, 6u, 0x2ad8be89ull, 0x0ull);
    wr32((c->r[6] + 0x2ad8u), (uint32_t)(c->r[7]));  /* 00545d9c MOV dword ptr [ESI + 0x2ad8],EDI */
    s3_instruction(c, 0x00545da2u, 5u, 0xffff1e28e8ull, 0x0ull);
    {   /* 00545da2 CALL 0x537bcf */
        c->r[4] -= 4; wr32(c->r[4], 0x545da7u);
        CALL_FN(00537bcf);
    }
    s3_verify_return(c, 0x00545da7u);
    s3_instruction(c, 0x00545da7u, 1u, 0x5full, 0x0ull);
    {   /* 00545da7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00545da8: ;
    s3_instruction(c, 0x00545da8u, 1u, 0x5eull, 0x0ull);
    {   /* 00545da8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00545da9u, 1u, 0x5bull, 0x0ull);
    {   /* 00545da9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00545daau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00545daa RET 0x8 */
}
void fn_00545dad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545dadu, 6u, 0x7f4818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x7f4u));  /* 00545dad MOV EAX,dword ptr [ECX + 0x7f4] */
    s3_instruction(c, 0x00545db3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00545db3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545db5u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00545dcf; }  /* 00545db5 JE 0x545dcf */
    s3_instruction(c, 0x00545db7u, 6u, 0x7e8918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x7e8u));  /* 00545db7 MOV EDX,dword ptr [ECX + 0x7e8] */
    s3_instruction(c, 0x00545dbdu, 6u, 0x7ec898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x7ecu));  /* 00545dbd MOV ECX,dword ptr [ECX + 0x7ec] */
    s3_instruction(c, 0x00545dc3u, 6u, 0xd88889ull, 0x0ull);
    wr32((c->r[0] + 0xd8u), (uint32_t)(c->r[1]));  /* 00545dc3 MOV dword ptr [EAX + 0xd8],ECX */
    s3_instruction(c, 0x00545dc9u, 6u, 0xdc9089ull, 0x0ull);
    wr32((c->r[0] + 0xdcu), (uint32_t)(c->r[2]));  /* 00545dc9 MOV dword ptr [EAX + 0xdc],EDX */
L_00545dcf: ;
    s3_instruction(c, 0x00545dcfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00545dcf RET */
}
void fn_00545e0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545e0eu, 1u, 0x55ull, 0x0ull);
    {   /* 00545e0e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545e0fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00545e0f MOV EBP,ESP */
    s3_instruction(c, 0x00545e11u, 1u, 0x51ull, 0x0ull);
    {   /* 00545e11 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545e12u, 1u, 0x51ull, 0x0ull);
    {   /* 00545e12 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545e13u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00545e13 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00545e16u, 1u, 0x56ull, 0x0ull);
    {   /* 00545e16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545e17u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00545e17 MOV ESI,ECX */
    s3_instruction(c, 0x00545e19u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00545e19 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00545e1cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00545e1c NEG EAX */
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
    s3_instruction(c, 0x00545e1eu, 2u, 0xc01bull, 0x0ull);
    {   /* 00545e1e SBB EAX,EAX */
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
    s3_instruction(c, 0x00545e20u, 2u, 0xc123ull, 0x0ull);
    {   /* 00545e20 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545e22u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00545e22 MOV ECX,EAX */
    s3_instruction(c, 0x00545e24u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00545e24 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00545e27u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00545e27 NEG ECX */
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
    s3_instruction(c, 0x00545e29u, 2u, 0xc91bull, 0x0ull);
    {   /* 00545e29 SBB ECX,ECX */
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
    s3_instruction(c, 0x00545e2bu, 2u, 0xc823ull, 0x0ull);
    {   /* 00545e2b AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545e2du, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00545e2d MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00545e30u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00545e30 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00545e33u, 5u, 0x31e8ull, 0x0ull);
    {   /* 00545e33 CALL 0x545e69 */
        c->r[4] -= 4; wr32(c->r[4], 0x545e38u);
        CALL_FN(00545e69);
    }
    s3_verify_return(c, 0x00545e38u);
    s3_instruction(c, 0x00545e38u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00545e38 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00545e3bu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00545e3b MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00545e3eu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00545e3e MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00545e41u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00545e41 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00545e44u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00545e44 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00545e47u, 5u, 0x7e8ull, 0x0ull);
    {   /* 00545e47 CALL 0x545e53 */
        c->r[4] -= 4; wr32(c->r[4], 0x545e4cu);
        CALL_FN(00545e53);
    }
    s3_verify_return(c, 0x00545e4cu);
    s3_instruction(c, 0x00545e4cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00545e4c MOV EAX,ESI */
    s3_instruction(c, 0x00545e4eu, 1u, 0x5eull, 0x0ull);
    {   /* 00545e4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00545e4fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00545e4f LEAVE */
    s3_instruction(c, 0x00545e50u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00545e50 RET 0x4 */
}
void fn_00545e53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545e53u, 1u, 0x56ull, 0x0ull);
    {   /* 00545e53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545e54u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00545e54 MOV ESI,ECX */
    s3_instruction(c, 0x00545e56u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00545e56 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00545e5au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00545e67; }  /* 00545e5a JE 0x545e67 */
    s3_instruction(c, 0x00545e5cu, 2u, 0x6aull, 0x0ull);
    {   /* 00545e5c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545e5eu, 5u, 0x23e8ull, 0x0ull);
    {   /* 00545e5e CALL 0x545e86 */
        c->r[4] -= 4; wr32(c->r[4], 0x545e63u);
        CALL_FN(00545e86);
    }
    s3_verify_return(c, 0x00545e63u);
    s3_instruction(c, 0x00545e63u, 4u, 0x46683ull, 0x0ull);
    {   /* 00545e63 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00545e67: ;
    s3_instruction(c, 0x00545e67u, 1u, 0x5eull, 0x0ull);
    {   /* 00545e67 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00545e68u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00545e68 RET */
}
void fn_00545e69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545e69u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00545e69 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00545e6cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00545e6c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545e6eu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00545e85; }  /* 00545e6e JE 0x545e85 */
    s3_instruction(c, 0x00545e70u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00545e70 MOV ECX,EAX */
    s3_instruction(c, 0x00545e72u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00545e72 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x00545e75u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00545e75 NEG ECX */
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
    s3_instruction(c, 0x00545e77u, 2u, 0xc91bull, 0x0ull);
    {   /* 00545e77 SBB ECX,ECX */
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
    s3_instruction(c, 0x00545e79u, 2u, 0xc823ull, 0x0ull);
    {   /* 00545e79 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545e7bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00545e7b ADD ECX,0x4 */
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
    s3_instruction(c, 0x00545e7eu, 1u, 0x51ull, 0x0ull);
    {   /* 00545e7e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545e7fu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00545e7f CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x545e85u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00545e85u);
L_00545e85: ;
    s3_instruction(c, 0x00545e85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00545e85 RET */
}
void fn_00545e86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545e86u, 1u, 0x56ull, 0x0ull);
    {   /* 00545e86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545e87u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00545e87 MOV ESI,ECX */
    s3_instruction(c, 0x00545e89u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00545e89 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00545e8cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00545e8c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545e8eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00545e95; }  /* 00545e8e JE 0x545e95 */
    s3_instruction(c, 0x00545e90u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00545e90 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x00545e93u, 2u, 0x2ebull, 0x0ull);
    goto L_00545e97;  /* 00545e93 JMP 0x545e97 */
L_00545e95: ;
    s3_instruction(c, 0x00545e95u, 2u, 0xc033ull, 0x0ull);
    {   /* 00545e95 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00545e97: ;
    s3_instruction(c, 0x00545e97u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00545e97 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00545e9au, 1u, 0x50ull, 0x0ull);
    {   /* 00545e9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545e9bu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00545e9b CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x545ea1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00545ea1u);
    s3_instruction(c, 0x00545ea1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00545ea1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545ea3u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00545ed2; }  /* 00545ea3 JNE 0x545ed2 */
    s3_instruction(c, 0x00545ea5u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00545ea5 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00545ea8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00545ea8 MOV ECX,EAX */
    s3_instruction(c, 0x00545eaau, 3u, 0x8c083ull, 0x0ull);
    {   /* 00545eaa ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x00545eadu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00545ead NEG ECX */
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
    s3_instruction(c, 0x00545eafu, 2u, 0xc91bull, 0x0ull);
    {   /* 00545eaf SBB ECX,ECX */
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
    s3_instruction(c, 0x00545eb1u, 2u, 0xc823ull, 0x0ull);
    {   /* 00545eb1 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545eb3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00545eb3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00545eb6u, 1u, 0x51ull, 0x0ull);
    {   /* 00545eb6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545eb7u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00545eb7 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x545ebdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00545ebdu);
    s3_instruction(c, 0x00545ebdu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00545ebd MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00545ec0u, 2u, 0xf685ull, 0x0ull);
    {   /* 00545ec0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545ec2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00545ec9; }  /* 00545ec2 JE 0x545ec9 */
    s3_instruction(c, 0x00545ec4u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00545ec4 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00545ec7u, 2u, 0x2ebull, 0x0ull);
    goto L_00545ecb;  /* 00545ec7 JMP 0x545ecb */
L_00545ec9: ;
    s3_instruction(c, 0x00545ec9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00545ec9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00545ecb: ;
    s3_instruction(c, 0x00545ecbu, 1u, 0x50ull, 0x0ull);
    {   /* 00545ecb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545eccu, 5u, 0xffebce5de8ull, 0x0ull);
    {   /* 00545ecc CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x545ed1u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00545ed1u);
    s3_instruction(c, 0x00545ed1u, 1u, 0x59ull, 0x0ull);
    {   /* 00545ed1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00545ed2: ;
    s3_instruction(c, 0x00545ed2u, 1u, 0x5eull, 0x0ull);
    {   /* 00545ed2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00545ed3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00545ed3 RET 0x4 */
}
void fn_00548b77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00548b77u, 5u, 0xa8cb1ab8ull, 0x0ull);
    c->r[0] = 0xa8cb1au;  /* 00548b77 MOV EAX,0xa8cb1a */
    s3_instruction(c, 0x00548b7cu, 5u, 0x518017e8ull, 0x0ull);
    {   /* 00548b7c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x548b81u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00548b81u);
    s3_instruction(c, 0x00548b81u, 6u, 0xb0ec81ull, 0x0ull);
    {   /* 00548b81 SUB ESP,0xb0 */
        uint32_t a_ = c->r[4], b_ = 0xb0u;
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
    s3_instruction(c, 0x00548b87u, 1u, 0x53ull, 0x0ull);
    {   /* 00548b87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548b88u, 1u, 0x56ull, 0x0ull);
    {   /* 00548b88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548b89u, 1u, 0x57ull, 0x0ull);
    {   /* 00548b89 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548b8au, 3u, 0x875ffull, 0x0ull);
    {   /* 00548b8a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548b8du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00548b8d MOV EDI,ECX */
    s3_instruction(c, 0x00548b8fu, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00548b8f MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x00548b92u, 5u, 0xfffe06d2e8ull, 0x0ull);
    {   /* 00548b92 CALL 0x529269 */
        c->r[4] -= 4; wr32(c->r[4], 0x548b97u);
        CALL_FN(00529269);
    }
    s3_verify_return(c, 0x00548b97u);
    s3_instruction(c, 0x00548b97u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00548b97 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00548b99u, 1u, 0x53ull, 0x0ull);
    {   /* 00548b99 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548b9au, 1u, 0x53ull, 0x0ull);
    {   /* 00548b9a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548b9bu, 1u, 0x51ull, 0x0ull);
    {   /* 00548b9b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548b9cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00548b9c MOV EAX,ESP */
    s3_instruction(c, 0x00548b9eu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00548b9e MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00548ba1u, 5u, 0xad868ull, 0x0ull);
    {   /* 00548ba1 PUSH 0xad8 */
        uint32_t v_ = 0xad8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548ba6u, 1u, 0x50ull, 0x0ull);
    {   /* 00548ba6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548ba7u, 5u, 0x255c59e8ull, 0x0ull);
    {   /* 00548ba7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x548bacu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00548bacu);
    s3_instruction(c, 0x00548bacu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00548bac MOV ECX,EAX */
    s3_instruction(c, 0x00548baeu, 5u, 0xffebd6dfe8ull, 0x0ull);
    {   /* 00548bae CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x548bb3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00548bb3u);
    s3_instruction(c, 0x00548bb3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00548bb3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00548bb7u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00548bb7 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00548bbdu, 1u, 0x50ull, 0x0ull);
    {   /* 00548bbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548bbeu, 3u, 0x304f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x30u);  /* 00548bbe LEA ECX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x00548bc1u, 5u, 0xffeb9a75e8ull, 0x0ull);
    {   /* 00548bc1 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x548bc6u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00548bc6u);
    s3_instruction(c, 0x00548bc6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00548bc6 MOV ECX,EAX */
    s3_instruction(c, 0x00548bc8u, 5u, 0xffebad68e8ull, 0x0ull);
    {   /* 00548bc8 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x548bcdu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00548bcdu);
    s3_instruction(c, 0x00548bcdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00548bcd MOV ECX,EAX */
    s3_instruction(c, 0x00548bcfu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00548bcf MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00548bd6u, 5u, 0xffeba6d7e8ull, 0x0ull);
    {   /* 00548bd6 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x548bdbu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00548bdbu);
    s3_instruction(c, 0x00548bdbu, 2u, 0xc33bull, 0x0ull);
    {   /* 00548bdb CMP EAX,EBX */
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
    s3_instruction(c, 0x00548bddu, 6u, 0xffffff788589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[0]));  /* 00548bdd MOV dword ptr [EBP + -0x88],EAX */
    s3_instruction(c, 0x00548be3u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00548be3 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00548be6u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00548c08; }  /* 00548be6 JE 0x548c08 */
    s3_instruction(c, 0x00548be8u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00548be8 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00548beeu, 1u, 0x50ull, 0x0ull);
    {   /* 00548bee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548befu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00548bef LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00548bf2u, 5u, 0xffebc6b6e8ull, 0x0ull);
    {   /* 00548bf2 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x548bf7u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00548bf7u);
    s3_instruction(c, 0x00548bf7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00548bf7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00548bf9u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00548c08; }  /* 00548bf9 JGE 0x548c08 */
    s3_instruction(c, 0x00548bfbu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00548bfb CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00548c00u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00548c08; }  /* 00548c00 JE 0x548c08 */
    s3_instruction(c, 0x00548c02u, 1u, 0x50ull, 0x0ull);
    {   /* 00548c02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548c03u, 5u, 0x5171dce8ull, 0x0ull);
    {   /* 00548c03 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x548c08u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00548c08u);
L_00548c08: ;
    s3_instruction(c, 0x00548c08u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00548c08 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00548c0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00548c0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548c0fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00548c0f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00548c13u, 5u, 0xffeb9d05e8ull, 0x0ull);
    {   /* 00548c13 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x548c18u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00548c18u);
    s3_instruction(c, 0x00548c18u, 2u, 0xc33bull, 0x0ull);
    {   /* 00548c18 CMP EAX,EBX */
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
    s3_instruction(c, 0x00548c1au, 1u, 0x59ull, 0x0ull);
    {   /* 00548c1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00548c1bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00548c23; }  /* 00548c1b JGE 0x548c23 */
    s3_instruction(c, 0x00548c1du, 1u, 0x50ull, 0x0ull);
    {   /* 00548c1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548c1eu, 5u, 0x5171c1e8ull, 0x0ull);
    {   /* 00548c1e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x548c23u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00548c23u);
L_00548c23: ;
    s3_instruction(c, 0x00548c23u, 1u, 0x53ull, 0x0ull);
    {   /* 00548c23 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548c24u, 1u, 0x51ull, 0x0ull);
    {   /* 00548c24 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548c25u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00548c25 MOV EAX,ESP */
    s3_instruction(c, 0x00548c27u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00548c27 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00548c2au, 5u, 0xad968ull, 0x0ull);
    {   /* 00548c2a PUSH 0xad9 */
        uint32_t v_ = 0xad9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548c2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00548c2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548c30u, 5u, 0x255bd0e8ull, 0x0ull);
    {   /* 00548c30 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x548c35u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00548c35u);
    s3_instruction(c, 0x00548c35u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00548c35 MOV ECX,EAX */
    s3_instruction(c, 0x00548c37u, 5u, 0xffebd656e8ull, 0x0ull);
    {   /* 00548c37 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x548c3cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00548c3cu);
    s3_instruction(c, 0x00548c3cu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00548c3c LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00548c3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00548c3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548c40u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00548c40 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00548c43u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00548c43 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00548c47u, 5u, 0xffeb99efe8ull, 0x0ull);
    {   /* 00548c47 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x548c4cu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00548c4cu);
    s3_instruction(c, 0x00548c4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00548c4c MOV ECX,EAX */
    s3_instruction(c, 0x00548c4eu, 5u, 0xffebace2e8ull, 0x0ull);
    {   /* 00548c4e CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x548c53u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00548c53u);
    s3_instruction(c, 0x00548c53u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00548c53 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00548c56u, 1u, 0x53ull, 0x0ull);
    {   /* 00548c56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548c57u, 1u, 0x51ull, 0x0ull);
    {   /* 00548c57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548c58u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00548c58 MOV EAX,ESP */
    s3_instruction(c, 0x00548c5au, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00548c5a MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00548c5du, 5u, 0xada68ull, 0x0ull);
    {   /* 00548c5d PUSH 0xada */
        uint32_t v_ = 0xadau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548c62u, 1u, 0x50ull, 0x0ull);
    {   /* 00548c62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548c63u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00548c63 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00548c67u, 5u, 0x255b99e8ull, 0x0ull);
    {   /* 00548c67 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x548c6cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00548c6cu);
    s3_instruction(c, 0x00548c6cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00548c6c MOV ECX,EAX */
    s3_instruction(c, 0x00548c6eu, 5u, 0xffebd61fe8ull, 0x0ull);
    {   /* 00548c6e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x548c73u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00548c73u);
    s3_instruction(c, 0x00548c73u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00548c73 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00548c76u, 1u, 0x50ull, 0x0ull);
    {   /* 00548c76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548c77u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00548c77 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00548c7au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00548c7a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00548c7eu, 5u, 0xffeb99b8e8ull, 0x0ull);
    {   /* 00548c7e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x548c83u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00548c83u);
    s3_instruction(c, 0x00548c83u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00548c83 MOV ECX,EAX */
    s3_instruction(c, 0x00548c85u, 5u, 0xffebacabe8ull, 0x0ull);
    {   /* 00548c85 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x548c8au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00548c8au);
    s3_instruction(c, 0x00548c8au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00548c8a MOV ESI,EAX */
    s3_instruction(c, 0x00548c8cu, 1u, 0x53ull, 0x0ull);
    {   /* 00548c8c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548c8du, 1u, 0x51ull, 0x0ull);
    {   /* 00548c8d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548c8eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00548c8e MOV EAX,ESP */
    s3_instruction(c, 0x00548c90u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00548c90 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00548c93u, 5u, 0xadb68ull, 0x0ull);
    {   /* 00548c93 PUSH 0xadb */
        uint32_t v_ = 0xadbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548c98u, 1u, 0x50ull, 0x0ull);
    {   /* 00548c98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548c99u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00548c99 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00548c9du, 5u, 0x255b63e8ull, 0x0ull);
    {   /* 00548c9d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x548ca2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00548ca2u);
    s3_instruction(c, 0x00548ca2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00548ca2 MOV ECX,EAX */
    s3_instruction(c, 0x00548ca4u, 5u, 0xffebd5e9e8ull, 0x0ull);
    {   /* 00548ca4 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x548ca9u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00548ca9u);
    s3_instruction(c, 0x00548ca9u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00548ca9 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00548cacu, 1u, 0x50ull, 0x0ull);
    {   /* 00548cac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548cadu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00548cad LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00548cb0u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00548cb0 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00548cb4u, 5u, 0xffeb9982e8ull, 0x0ull);
    {   /* 00548cb4 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x548cb9u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00548cb9u);
    s3_instruction(c, 0x00548cb9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00548cb9 MOV ECX,EAX */
    s3_instruction(c, 0x00548cbbu, 5u, 0xffebac75e8ull, 0x0ull);
    {   /* 00548cbb CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x548cc0u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00548cc0u);
    s3_instruction(c, 0x00548cc0u, 1u, 0x50ull, 0x0ull);
    {   /* 00548cc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548cc1u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00548cc1 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00548cc5u, 5u, 0xffecc076e8ull, 0x0ull);
    {   /* 00548cc5 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x548ccau);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00548ccau);
    s3_instruction(c, 0x00548ccau, 1u, 0x59ull, 0x0ull);
    {   /* 00548cca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00548ccbu, 1u, 0x59ull, 0x0ull);
    {   /* 00548ccb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00548cccu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00548ccc MOV EDX,EAX */
    s3_instruction(c, 0x00548cceu, 1u, 0x56ull, 0x0ull);
    {   /* 00548cce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548ccfu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00548ccf MOV ESI,EDX */
    s3_instruction(c, 0x00548cd1u, 5u, 0xffecc06ae8ull, 0x0ull);
    {   /* 00548cd1 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x548cd6u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00548cd6u);
    s3_instruction(c, 0x00548cd6u, 1u, 0x59ull, 0x0ull);
    {   /* 00548cd6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00548cd7u, 1u, 0x59ull, 0x0ull);
    {   /* 00548cd7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00548cd8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00548cd8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548cdbu, 2u, 0xf003ull, 0x0ull);
    {   /* 00548cdb ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00548cddu, 5u, 0xffecc05ee8ull, 0x0ull);
    {   /* 00548cdd CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x548ce2u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00548ce2u);
    s3_instruction(c, 0x00548ce2u, 2u, 0xf003ull, 0x0ull);
    {   /* 00548ce2 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00548ce4u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00548ce4 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00548ce7u, 1u, 0x50ull, 0x0ull);
    {   /* 00548ce7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548ce8u, 6u, 0x7fcb789ull, 0x0ull);
    wr32((c->r[7] + 0x7fcu), (uint32_t)(c->r[6]));  /* 00548ce8 MOV dword ptr [EDI + 0x7fc],ESI */
    s3_instruction(c, 0x00548ceeu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00548cee MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00548cf2u, 5u, 0xffeb9c26e8ull, 0x0ull);
    {   /* 00548cf2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x548cf7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00548cf7u);
    s3_instruction(c, 0x00548cf7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00548cf7 ADD ESP,0xc */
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
    s3_instruction(c, 0x00548cfau, 2u, 0xc33bull, 0x0ull);
    {   /* 00548cfa CMP EAX,EBX */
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
    s3_instruction(c, 0x00548cfcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00548d04; }  /* 00548cfc JGE 0x548d04 */
    s3_instruction(c, 0x00548cfeu, 1u, 0x50ull, 0x0ull);
    {   /* 00548cfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548cffu, 5u, 0x5170e0e8ull, 0x0ull);
    {   /* 00548cff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x548d04u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00548d04u);
L_00548d04: ;
    s3_instruction(c, 0x00548d04u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00548d04 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00548d07u, 1u, 0x50ull, 0x0ull);
    {   /* 00548d07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548d08u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00548d08 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00548d0cu, 5u, 0xffeb9c0ce8ull, 0x0ull);
    {   /* 00548d0c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x548d11u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00548d11u);
    s3_instruction(c, 0x00548d11u, 2u, 0xc33bull, 0x0ull);
    {   /* 00548d11 CMP EAX,EBX */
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
    s3_instruction(c, 0x00548d13u, 1u, 0x59ull, 0x0ull);
    {   /* 00548d13 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00548d14u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00548d1c; }  /* 00548d14 JGE 0x548d1c */
    s3_instruction(c, 0x00548d16u, 1u, 0x50ull, 0x0ull);
    {   /* 00548d16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548d17u, 5u, 0x5170c8e8ull, 0x0ull);
    {   /* 00548d17 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x548d1cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00548d1cu);
L_00548d1c: ;
    s3_instruction(c, 0x00548d1cu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00548d1c LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00548d1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00548d1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548d20u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00548d20 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00548d24u, 5u, 0xffeb9bf4e8ull, 0x0ull);
    {   /* 00548d24 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x548d29u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00548d29u);
    s3_instruction(c, 0x00548d29u, 2u, 0xc33bull, 0x0ull);
    {   /* 00548d29 CMP EAX,EBX */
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
    s3_instruction(c, 0x00548d2bu, 1u, 0x59ull, 0x0ull);
    {   /* 00548d2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00548d2cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00548d34; }  /* 00548d2c JGE 0x548d34 */
    s3_instruction(c, 0x00548d2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00548d2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548d2fu, 5u, 0x5170b0e8ull, 0x0ull);
    {   /* 00548d2f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x548d34u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00548d34u);
L_00548d34: ;
    s3_instruction(c, 0x00548d34u, 5u, 0x43e51ee8ull, 0x0ull);
    {   /* 00548d34 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x548d39u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00548d39u);
    s3_instruction(c, 0x00548d39u, 1u, 0x53ull, 0x0ull);
    {   /* 00548d39 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548d3au, 1u, 0x53ull, 0x0ull);
    {   /* 00548d3a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548d3bu, 1u, 0x51ull, 0x0ull);
    {   /* 00548d3b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548d3cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00548d3c MOV ECX,ESP */
    s3_instruction(c, 0x00548d3eu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00548d3e MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00548d41u, 5u, 0xaf48fc68ull, 0x0ull);
    {   /* 00548d41 PUSH 0xaf48fc */
        uint32_t v_ = 0xaf48fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548d46u, 6u, 0x80c8789ull, 0x0ull);
    wr32((c->r[7] + 0x80cu), (uint32_t)(c->r[0]));  /* 00548d46 MOV dword ptr [EDI + 0x80c],EAX */
    s3_instruction(c, 0x00548d4cu, 6u, 0x8089f89ull, 0x0ull);
    wr32((c->r[7] + 0x808u), (uint32_t)(c->r[3]));  /* 00548d4c MOV dword ptr [EDI + 0x808],EBX */
    s3_instruction(c, 0x00548d52u, 5u, 0xffeba62be8ull, 0x0ull);
    {   /* 00548d52 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x548d57u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00548d57u);
    s3_instruction(c, 0x00548d57u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00548d57 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00548d5du, 1u, 0x50ull, 0x0ull);
    {   /* 00548d5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548d5eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00548d5e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00548d61u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00548d61 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00548d65u, 5u, 0xffeb98d1e8ull, 0x0ull);
    {   /* 00548d65 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x548d6au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00548d6au);
    s3_instruction(c, 0x00548d6au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00548d6a MOV ECX,EAX */
    s3_instruction(c, 0x00548d6cu, 5u, 0xffebabc4e8ull, 0x0ull);
    {   /* 00548d6c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x548d71u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00548d71u);
    s3_instruction(c, 0x00548d71u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00548d71 MOV ECX,EAX */
    s3_instruction(c, 0x00548d73u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00548d73 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00548d77u, 5u, 0xffeba536e8ull, 0x0ull);
    {   /* 00548d77 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x548d7cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00548d7cu);
    s3_instruction(c, 0x00548d7cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00548d7c CMP EAX,EBX */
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
    s3_instruction(c, 0x00548d7eu, 6u, 0xffffff748589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(c->r[0]));  /* 00548d7e MOV dword ptr [EBP + -0x8c],EAX */
    s3_instruction(c, 0x00548d84u, 3u, 0xc05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 00548d84 MOV dword ptr [EBP + -0x40],EBX */
    s3_instruction(c, 0x00548d87u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00548da9; }  /* 00548d87 JE 0x548da9 */
    s3_instruction(c, 0x00548d89u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00548d89 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00548d8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00548d8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548d90u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00548d90 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00548d93u, 5u, 0xffebc515e8ull, 0x0ull);
    {   /* 00548d93 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x548d98u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00548d98u);
    s3_instruction(c, 0x00548d98u, 2u, 0xc33bull, 0x0ull);
    {   /* 00548d98 CMP EAX,EBX */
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
    s3_instruction(c, 0x00548d9au, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00548da9; }  /* 00548d9a JGE 0x548da9 */
    s3_instruction(c, 0x00548d9cu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00548d9c CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00548da1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00548da9; }  /* 00548da1 JE 0x548da9 */
    s3_instruction(c, 0x00548da3u, 1u, 0x50ull, 0x0ull);
    {   /* 00548da3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548da4u, 5u, 0x51703be8ull, 0x0ull);
    {   /* 00548da4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x548da9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00548da9u);
L_00548da9: ;
    s3_instruction(c, 0x00548da9u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00548da9 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00548dafu, 1u, 0x50ull, 0x0ull);
    {   /* 00548daf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548db0u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00548db0 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00548db4u, 5u, 0xffeb9b64e8ull, 0x0ull);
    {   /* 00548db4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x548db9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00548db9u);
    s3_instruction(c, 0x00548db9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00548db9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00548dbbu, 1u, 0x59ull, 0x0ull);
    {   /* 00548dbb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00548dbcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00548dc4; }  /* 00548dbc JGE 0x548dc4 */
    s3_instruction(c, 0x00548dbeu, 1u, 0x50ull, 0x0ull);
    {   /* 00548dbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548dbfu, 5u, 0x517020e8ull, 0x0ull);
    {   /* 00548dbf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x548dc4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00548dc4u);
L_00548dc4: ;
    s3_instruction(c, 0x00548dc4u, 5u, 0x34068ull, 0x0ull);
    {   /* 00548dc4 PUSH 0x340 */
        uint32_t v_ = 0x340u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548dc9u, 6u, 0x810878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x810u);  /* 00548dc9 LEA EAX,dword ptr [EDI + 0x810] */
    s3_instruction(c, 0x00548dcfu, 1u, 0x53ull, 0x0ull);
    {   /* 00548dcf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548dd0u, 1u, 0x50ull, 0x0ull);
    {   /* 00548dd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548dd1u, 5u, 0x51826ae8ull, 0x0ull);
    {   /* 00548dd1 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x548dd6u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00548dd6u);
    s3_instruction(c, 0x00548dd6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00548dd6 ADD ESP,0xc */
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
    s3_instruction(c, 0x00548dd9u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00548dd9 MOV dword ptr [EBP + -0x14],EBX */
L_00548ddc: ;
    s3_instruction(c, 0x00548ddcu, 2u, 0x206aull, 0x0ull);
    {   /* 00548ddc PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548ddeu, 1u, 0x58ull, 0x0ull);
    {   /* 00548dde POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00548ddfu, 5u, 0x5183ace8ull, 0x0ull);
    {   /* 00548ddf CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x548de4u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00548de4u);
    s3_instruction(c, 0x00548de4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00548de4 MOV EAX,ESP */
    s3_instruction(c, 0x00548de6u, 1u, 0x53ull, 0x0ull);
    {   /* 00548de6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548de7u, 1u, 0x53ull, 0x0ull);
    {   /* 00548de7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548de8u, 1u, 0x50ull, 0x0ull);
    {   /* 00548de8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548de9u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00548de9 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548decu, 5u, 0xffecbccbe8ull, 0x0ull);
    {   /* 00548dec CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x548df1u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00548df1u);
    s3_instruction(c, 0x00548df1u, 1u, 0x59ull, 0x0ull);
    {   /* 00548df1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00548df2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00548df2 MOV ECX,ESP */
    s3_instruction(c, 0x00548df4u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00548df4 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00548df7u, 1u, 0x50ull, 0x0ull);
    {   /* 00548df7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548df8u, 5u, 0xffeba585e8ull, 0x0ull);
    {   /* 00548df8 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x548dfdu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00548dfdu);
    s3_instruction(c, 0x00548dfdu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00548dfd LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00548e00u, 1u, 0x50ull, 0x0ull);
    {   /* 00548e00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548e01u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00548e01 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00548e04u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00548e04 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00548e08u, 5u, 0xffeb982ee8ull, 0x0ull);
    {   /* 00548e08 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x548e0du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00548e0du);
    s3_instruction(c, 0x00548e0du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00548e0d MOV ECX,EAX */
    s3_instruction(c, 0x00548e0fu, 5u, 0xffebab21e8ull, 0x0ull);
    {   /* 00548e0f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x548e14u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00548e14u);
    s3_instruction(c, 0x00548e14u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00548e14 MOV ECX,EAX */
    s3_instruction(c, 0x00548e16u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00548e16 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00548e1au, 5u, 0xffeba493e8ull, 0x0ull);
    {   /* 00548e1a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x548e1fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00548e1fu);
    s3_instruction(c, 0x00548e1fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00548e1f CMP EAX,EBX */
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
    s3_instruction(c, 0x00548e21u, 6u, 0xffffff7c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[0]));  /* 00548e21 MOV dword ptr [EBP + -0x84],EAX */
    s3_instruction(c, 0x00548e27u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 00548e27 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x00548e2au, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00548e4c; }  /* 00548e2a JE 0x548e4c */
    s3_instruction(c, 0x00548e2cu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00548e2c LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00548e32u, 1u, 0x50ull, 0x0ull);
    {   /* 00548e32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548e33u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00548e33 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00548e36u, 5u, 0xffebc472e8ull, 0x0ull);
    {   /* 00548e36 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x548e3bu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00548e3bu);
    s3_instruction(c, 0x00548e3bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00548e3b CMP EAX,EBX */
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
    s3_instruction(c, 0x00548e3du, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00548e4c; }  /* 00548e3d JGE 0x548e4c */
    s3_instruction(c, 0x00548e3fu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00548e3f CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00548e44u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00548e4c; }  /* 00548e44 JE 0x548e4c */
    s3_instruction(c, 0x00548e46u, 1u, 0x50ull, 0x0ull);
    {   /* 00548e46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548e47u, 5u, 0x516f98e8ull, 0x0ull);
    {   /* 00548e47 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x548e4cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00548e4cu);
L_00548e4c: ;
    s3_instruction(c, 0x00548e4cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00548e4c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00548e4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00548e4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548e50u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00548e50 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00548e54u, 5u, 0xffeb9ac4e8ull, 0x0ull);
    {   /* 00548e54 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x548e59u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00548e59u);
    s3_instruction(c, 0x00548e59u, 2u, 0xc33bull, 0x0ull);
    {   /* 00548e59 CMP EAX,EBX */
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
    s3_instruction(c, 0x00548e5bu, 1u, 0x59ull, 0x0ull);
    {   /* 00548e5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00548e5cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00548e64; }  /* 00548e5c JGE 0x548e64 */
    s3_instruction(c, 0x00548e5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00548e5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548e5fu, 5u, 0x516f80e8ull, 0x0ull);
    {   /* 00548e5f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x548e64u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00548e64u);
L_00548e64: ;
    s3_instruction(c, 0x00548e64u, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 00548e64 CMP dword ptr [EBP + -0x24],EBX */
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
    s3_instruction(c, 0x00548e67u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00548e7a; }  /* 00548e67 JNE 0x548e7a */
    s3_instruction(c, 0x00548e69u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00548e69 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00548e6cu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00548e6c MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00548e70u, 5u, 0xffeb9974e8ull, 0x0ull);
    {   /* 00548e70 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x548e75u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00548e75u);
    s3_instruction(c, 0x00548e75u, 5u, 0x22be9ull, 0x0ull);
    goto L_005490a5;  /* 00548e75 JMP 0x5490a5 */
L_00548e7a: ;
    s3_instruction(c, 0x00548e7au, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00548e7a MOV dword ptr [EBP + -0x18],EBX */
L_00548e7d: ;
    s3_instruction(c, 0x00548e7du, 2u, 0x206aull, 0x0ull);
    {   /* 00548e7d PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548e7fu, 1u, 0x58ull, 0x0ull);
    {   /* 00548e7f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00548e80u, 5u, 0x51830be8ull, 0x0ull);
    {   /* 00548e80 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x548e85u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00548e85u);
    s3_instruction(c, 0x00548e85u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00548e85 MOV EAX,ESP */
    s3_instruction(c, 0x00548e87u, 1u, 0x53ull, 0x0ull);
    {   /* 00548e87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548e88u, 1u, 0x53ull, 0x0ull);
    {   /* 00548e88 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548e89u, 1u, 0x50ull, 0x0ull);
    {   /* 00548e89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548e8au, 3u, 0xe875ffull, 0x0ull);
    {   /* 00548e8a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548e8du, 5u, 0xffecbc2ae8ull, 0x0ull);
    {   /* 00548e8d CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x548e92u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00548e92u);
    s3_instruction(c, 0x00548e92u, 1u, 0x59ull, 0x0ull);
    {   /* 00548e92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00548e93u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00548e93 MOV ECX,ESP */
    s3_instruction(c, 0x00548e95u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 00548e95 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x00548e98u, 1u, 0x50ull, 0x0ull);
    {   /* 00548e98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548e99u, 5u, 0xffeba4e4e8ull, 0x0ull);
    {   /* 00548e99 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x548e9eu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00548e9eu);
    s3_instruction(c, 0x00548e9eu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00548e9e LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00548ea1u, 1u, 0x50ull, 0x0ull);
    {   /* 00548ea1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548ea2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00548ea2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00548ea5u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00548ea5 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00548ea9u, 5u, 0xffeb978de8ull, 0x0ull);
    {   /* 00548ea9 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x548eaeu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00548eaeu);
    s3_instruction(c, 0x00548eaeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00548eae MOV ECX,EAX */
    s3_instruction(c, 0x00548eb0u, 5u, 0xffebaa80e8ull, 0x0ull);
    {   /* 00548eb0 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x548eb5u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00548eb5u);
    s3_instruction(c, 0x00548eb5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00548eb5 MOV ECX,EAX */
    s3_instruction(c, 0x00548eb7u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00548eb7 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00548ebbu, 5u, 0xffeba3f2e8ull, 0x0ull);
    {   /* 00548ebb CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x548ec0u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00548ec0u);
    s3_instruction(c, 0x00548ec0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00548ec0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00548ec2u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00548ec2 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00548ec5u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00548ec5 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00548ec8u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00548ee7; }  /* 00548ec8 JE 0x548ee7 */
    s3_instruction(c, 0x00548ecau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00548eca LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00548ecdu, 1u, 0x50ull, 0x0ull);
    {   /* 00548ecd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548eceu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00548ece LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00548ed1u, 5u, 0xffebc3d7e8ull, 0x0ull);
    {   /* 00548ed1 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x548ed6u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00548ed6u);
    s3_instruction(c, 0x00548ed6u, 2u, 0xc33bull, 0x0ull);
    {   /* 00548ed6 CMP EAX,EBX */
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
    s3_instruction(c, 0x00548ed8u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00548ee7; }  /* 00548ed8 JGE 0x548ee7 */
    s3_instruction(c, 0x00548edau, 5u, 0x800040023dull, 0x0ull);
    {   /* 00548eda CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00548edfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00548ee7; }  /* 00548edf JE 0x548ee7 */
    s3_instruction(c, 0x00548ee1u, 1u, 0x50ull, 0x0ull);
    {   /* 00548ee1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548ee2u, 5u, 0x516efde8ull, 0x0ull);
    {   /* 00548ee2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x548ee7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00548ee7u);
L_00548ee7: ;
    s3_instruction(c, 0x00548ee7u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00548ee7 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00548eeau, 1u, 0x50ull, 0x0ull);
    {   /* 00548eea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548eebu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00548eeb MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00548eefu, 5u, 0xffeb9a29e8ull, 0x0ull);
    {   /* 00548eef CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x548ef4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00548ef4u);
    s3_instruction(c, 0x00548ef4u, 2u, 0xc33bull, 0x0ull);
    {   /* 00548ef4 CMP EAX,EBX */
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
    s3_instruction(c, 0x00548ef6u, 1u, 0x59ull, 0x0ull);
    {   /* 00548ef6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00548ef7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00548eff; }  /* 00548ef7 JGE 0x548eff */
    s3_instruction(c, 0x00548ef9u, 1u, 0x50ull, 0x0ull);
    {   /* 00548ef9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548efau, 5u, 0x516ee5e8ull, 0x0ull);
    {   /* 00548efa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x548effu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00548effu);
L_00548eff: ;
    s3_instruction(c, 0x00548effu, 3u, 0x85d39ull, 0x0ull);
    {   /* 00548eff CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x00548f02u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00548f0d; }  /* 00548f02 JNE 0x548f0d */
    s3_instruction(c, 0x00548f04u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00548f04 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00548f08u, 5u, 0x17ae9ull, 0x0ull);
    goto L_00549087;  /* 00548f08 JMP 0x549087 */
L_00548f0d: ;
    s3_instruction(c, 0x00548f0du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00548f0d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00548f10u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00548f10 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00548f13u, 3u, 0x148dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[0]);  /* 00548f13 LEA EDX,dword ptr [EAX + EAX*0x1] */
    s3_instruction(c, 0x00548f16u, 3u, 0xa048dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[1]);  /* 00548f16 LEA EAX,dword ptr [EDX + ECX*0x1] */
    s3_instruction(c, 0x00548f19u, 6u, 0xd0c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xd0u);  /* 00548f19 IMUL EAX,EAX,0xd0 */
    s3_instruction(c, 0x00548f1fu, 3u, 0x38348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[7]);  /* 00548f1f LEA ESI,dword ptr [EAX + EDI*0x1] */
    s3_instruction(c, 0x00548f22u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00548f22 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00548f25u, 6u, 0x8108689ull, 0x0ull);
    wr32((c->r[6] + 0x810u), (uint32_t)(c->r[0]));  /* 00548f25 MOV dword ptr [ESI + 0x810],EAX */
    s3_instruction(c, 0x00548f2bu, 4u, 0xa0a4c8dull, 0x0ull);
    c->r[1] = (c->r[2] + c->r[1] + 0xau);  /* 00548f2b LEA ECX,dword ptr [EDX + ECX*0x1 + 0xa] */
    s3_instruction(c, 0x00548f2fu, 6u, 0x8188689ull, 0x0ull);
    wr32((c->r[6] + 0x818u), (uint32_t)(c->r[0]));  /* 00548f2f MOV dword ptr [ESI + 0x818],EAX */
    s3_instruction(c, 0x00548f35u, 6u, 0xd0c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0xd0u);  /* 00548f35 IMUL ECX,ECX,0xd0 */
    s3_instruction(c, 0x00548f3bu, 6u, 0x81c8689ull, 0x0ull);
    wr32((c->r[6] + 0x81cu), (uint32_t)(c->r[0]));  /* 00548f3b MOV dword ptr [ESI + 0x81c],EAX */
    s3_instruction(c, 0x00548f41u, 3u, 0x390489ull, 0x0ull);
    wr32((c->r[1] + c->r[7]), (uint32_t)(c->r[0]));  /* 00548f41 MOV dword ptr [ECX + EDI*0x1],EAX */
    s3_instruction(c, 0x00548f44u, 6u, 0x83c8689ull, 0x0ull);
    wr32((c->r[6] + 0x83cu), (uint32_t)(c->r[0]));  /* 00548f44 MOV dword ptr [ESI + 0x83c],EAX */
    s3_instruction(c, 0x00548f4au, 6u, 0x8408689ull, 0x0ull);
    wr32((c->r[6] + 0x840u), (uint32_t)(c->r[0]));  /* 00548f4a MOV dword ptr [ESI + 0x840],EAX */
    s3_instruction(c, 0x00548f50u, 6u, 0x8448689ull, 0x0ull);
    wr32((c->r[6] + 0x844u), (uint32_t)(c->r[0]));  /* 00548f50 MOV dword ptr [ESI + 0x844],EAX */
    s3_instruction(c, 0x00548f56u, 6u, 0x8488689ull, 0x0ull);
    wr32((c->r[6] + 0x848u), (uint32_t)(c->r[0]));  /* 00548f56 MOV dword ptr [ESI + 0x848],EAX */
    s3_instruction(c, 0x00548f5cu, 6u, 0x84c8689ull, 0x0ull);
    wr32((c->r[6] + 0x84cu), (uint32_t)(c->r[0]));  /* 00548f5c MOV dword ptr [ESI + 0x84c],EAX */
    s3_instruction(c, 0x00548f62u, 6u, 0x8508689ull, 0x0ull);
    wr32((c->r[6] + 0x850u), (uint32_t)(c->r[0]));  /* 00548f62 MOV dword ptr [ESI + 0x850],EAX */
    s3_instruction(c, 0x00548f68u, 1u, 0x53ull, 0x0ull);
    {   /* 00548f68 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548f69u, 1u, 0x51ull, 0x0ull);
    {   /* 00548f69 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548f6au, 6u, 0x8548689ull, 0x0ull);
    wr32((c->r[6] + 0x854u), (uint32_t)(c->r[0]));  /* 00548f6a MOV dword ptr [ESI + 0x854],EAX */
    s3_instruction(c, 0x00548f70u, 6u, 0x8d48689ull, 0x0ull);
    wr32((c->r[6] + 0x8d4u), (uint32_t)(c->r[0]));  /* 00548f70 MOV dword ptr [ESI + 0x8d4],EAX */
    s3_instruction(c, 0x00548f76u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00548f76 MOV ECX,ESP */
    s3_instruction(c, 0x00548f78u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 00548f78 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x00548f7bu, 6u, 0x8d88689ull, 0x0ull);
    wr32((c->r[6] + 0x8d8u), (uint32_t)(c->r[0]));  /* 00548f7b MOV dword ptr [ESI + 0x8d8],EAX */
    s3_instruction(c, 0x00548f81u, 5u, 0xaf48f468ull, 0x0ull);
    {   /* 00548f81 PUSH 0xaf48f4 */
        uint32_t v_ = 0xaf48f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548f86u, 6u, 0x8dc8689ull, 0x0ull);
    wr32((c->r[6] + 0x8dcu), (uint32_t)(c->r[0]));  /* 00548f86 MOV dword ptr [ESI + 0x8dc],EAX */
    s3_instruction(c, 0x00548f8cu, 5u, 0xffeba3f1e8ull, 0x0ull);
    {   /* 00548f8c CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x548f91u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00548f91u);
    s3_instruction(c, 0x00548f91u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00548f91 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00548f94u, 1u, 0x50ull, 0x0ull);
    {   /* 00548f94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548f95u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00548f95 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00548f98u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00548f98 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00548f9cu, 5u, 0xffeb969ae8ull, 0x0ull);
    {   /* 00548f9c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x548fa1u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00548fa1u);
    s3_instruction(c, 0x00548fa1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00548fa1 MOV ECX,EAX */
    s3_instruction(c, 0x00548fa3u, 5u, 0xffeba98de8ull, 0x0ull);
    {   /* 00548fa3 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x548fa8u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00548fa8u);
    s3_instruction(c, 0x00548fa8u, 1u, 0x50ull, 0x0ull);
    {   /* 00548fa8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548fa9u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00548fa9 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00548fadu, 5u, 0xffecbd8ee8ull, 0x0ull);
    {   /* 00548fad CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x548fb2u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00548fb2u);
    s3_instruction(c, 0x00548fb2u, 6u, 0x8148689ull, 0x0ull);
    wr32((c->r[6] + 0x814u), (uint32_t)(c->r[0]));  /* 00548fb2 MOV dword ptr [ESI + 0x814],EAX */
    s3_instruction(c, 0x00548fb8u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00548fb8 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00548fbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00548fbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548fbcu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00548fbc MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00548fc0u, 5u, 0xffeb9958e8ull, 0x0ull);
    {   /* 00548fc0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x548fc5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00548fc5u);
    s3_instruction(c, 0x00548fc5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00548fc5 ADD ESP,0xc */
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
    s3_instruction(c, 0x00548fc8u, 2u, 0xc33bull, 0x0ull);
    {   /* 00548fc8 CMP EAX,EBX */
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
    s3_instruction(c, 0x00548fcau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00548fd2; }  /* 00548fca JGE 0x548fd2 */
    s3_instruction(c, 0x00548fccu, 1u, 0x50ull, 0x0ull);
    {   /* 00548fcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548fcdu, 5u, 0x516e12e8ull, 0x0ull);
    {   /* 00548fcd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x548fd2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00548fd2u);
L_00548fd2: ;
    s3_instruction(c, 0x00548fd2u, 1u, 0x53ull, 0x0ull);
    {   /* 00548fd2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548fd3u, 1u, 0x51ull, 0x0ull);
    {   /* 00548fd3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548fd4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00548fd4 MOV ECX,ESP */
    s3_instruction(c, 0x00548fd6u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 00548fd6 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x00548fd9u, 5u, 0xaf48e468ull, 0x0ull);
    {   /* 00548fd9 PUSH 0xaf48e4 */
        uint32_t v_ = 0xaf48e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548fdeu, 5u, 0xffeba39fe8ull, 0x0ull);
    {   /* 00548fde CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x548fe3u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00548fe3u);
    s3_instruction(c, 0x00548fe3u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00548fe3 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00548fe6u, 1u, 0x50ull, 0x0ull);
    {   /* 00548fe6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548fe7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00548fe7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00548feau, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00548fea MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00548feeu, 5u, 0xffeb9648e8ull, 0x0ull);
    {   /* 00548fee CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x548ff3u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00548ff3u);
    s3_instruction(c, 0x00548ff3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00548ff3 MOV ECX,EAX */
    s3_instruction(c, 0x00548ff5u, 5u, 0xffeba93be8ull, 0x0ull);
    {   /* 00548ff5 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x548ffau);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00548ffau);
    s3_instruction(c, 0x00548ffau, 1u, 0x50ull, 0x0ull);
    {   /* 00548ffa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00548ffbu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00548ffb MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00548fffu, 5u, 0xffecbd3ce8ull, 0x0ull);
    {   /* 00548fff CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x549004u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00549004u);
    s3_instruction(c, 0x00549004u, 6u, 0x8248689ull, 0x0ull);
    wr32((c->r[6] + 0x824u), (uint32_t)(c->r[0]));  /* 00549004 MOV dword ptr [ESI + 0x824],EAX */
    s3_instruction(c, 0x0054900au, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0054900a LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0054900du, 1u, 0x50ull, 0x0ull);
    {   /* 0054900d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054900eu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0054900e MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00549012u, 5u, 0xffeb9906e8ull, 0x0ull);
    {   /* 00549012 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x549017u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00549017u);
    s3_instruction(c, 0x00549017u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00549017 ADD ESP,0xc */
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
    s3_instruction(c, 0x0054901au, 2u, 0xc33bull, 0x0ull);
    {   /* 0054901a CMP EAX,EBX */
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
    s3_instruction(c, 0x0054901cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549024; }  /* 0054901c JGE 0x549024 */
    s3_instruction(c, 0x0054901eu, 1u, 0x50ull, 0x0ull);
    {   /* 0054901e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054901fu, 5u, 0x516dc0e8ull, 0x0ull);
    {   /* 0054901f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549024u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549024u);
L_00549024: ;
    s3_instruction(c, 0x00549024u, 1u, 0x53ull, 0x0ull);
    {   /* 00549024 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549025u, 1u, 0x51ull, 0x0ull);
    {   /* 00549025 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549026u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00549026 MOV ECX,ESP */
    s3_instruction(c, 0x00549028u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 00549028 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x0054902bu, 5u, 0xaf48d868ull, 0x0ull);
    {   /* 0054902b PUSH 0xaf48d8 */
        uint32_t v_ = 0xaf48d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549030u, 5u, 0xffeba34de8ull, 0x0ull);
    {   /* 00549030 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x549035u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00549035u);
    s3_instruction(c, 0x00549035u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00549035 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00549038u, 1u, 0x50ull, 0x0ull);
    {   /* 00549038 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549039u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00549039 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0054903cu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0054903c MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00549040u, 5u, 0xffeb95f6e8ull, 0x0ull);
    {   /* 00549040 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x549045u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00549045u);
    s3_instruction(c, 0x00549045u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00549045 MOV ECX,EAX */
    s3_instruction(c, 0x00549047u, 5u, 0xffeba8e9e8ull, 0x0ull);
    {   /* 00549047 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x54904cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0054904cu);
    s3_instruction(c, 0x0054904cu, 1u, 0x50ull, 0x0ull);
    {   /* 0054904c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054904du, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0054904d MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00549051u, 5u, 0xffecbceae8ull, 0x0ull);
    {   /* 00549051 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x549056u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00549056u);
    s3_instruction(c, 0x00549056u, 6u, 0x82c8689ull, 0x0ull);
    wr32((c->r[6] + 0x82cu), (uint32_t)(c->r[0]));  /* 00549056 MOV dword ptr [ESI + 0x82c],EAX */
    s3_instruction(c, 0x0054905cu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0054905c LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0054905fu, 1u, 0x50ull, 0x0ull);
    {   /* 0054905f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549060u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00549060 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00549064u, 5u, 0xffeb98b4e8ull, 0x0ull);
    {   /* 00549064 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x549069u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00549069u);
    s3_instruction(c, 0x00549069u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00549069 ADD ESP,0xc */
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
    s3_instruction(c, 0x0054906cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0054906c CMP EAX,EBX */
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
    s3_instruction(c, 0x0054906eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549076; }  /* 0054906e JGE 0x549076 */
    s3_instruction(c, 0x00549070u, 1u, 0x50ull, 0x0ull);
    {   /* 00549070 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549071u, 5u, 0x516d6ee8ull, 0x0ull);
    {   /* 00549071 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549076u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549076u);
L_00549076: ;
    s3_instruction(c, 0x00549076u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00549076 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00549079u, 2u, 0xc33bull, 0x0ull);
    {   /* 00549079 CMP EAX,EBX */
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
    s3_instruction(c, 0x0054907bu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0054907b MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0054907fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00549087; }  /* 0054907f JE 0x549087 */
    s3_instruction(c, 0x00549081u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00549081 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00549083u, 1u, 0x50ull, 0x0ull);
    {   /* 00549083 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549084u, 3u, 0x851ffull, 0x0ull);
    {   /* 00549084 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x549087u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00549087u);
L_00549087: ;
    s3_instruction(c, 0x00549087u, 3u, 0xe845ffull, 0x0ull);
    {   /* 00549087 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x0054908au, 4u, 0x2e87d83ull, 0x0ull);
    {   /* 0054908a CMP dword ptr [EBP + -0x18],0x2 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0054908eu, 6u, 0xfffffde98c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00548e7d; }  /* 0054908e JL 0x548e7d */
    s3_instruction(c, 0x00549094u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00549094 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00549097u, 2u, 0xc33bull, 0x0ull);
    {   /* 00549097 CMP EAX,EBX */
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
    s3_instruction(c, 0x00549099u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00549099 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0054909du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005490a5; }  /* 0054909d JE 0x5490a5 */
    s3_instruction(c, 0x0054909fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0054909f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005490a1u, 1u, 0x50ull, 0x0ull);
    {   /* 005490a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005490a2u, 3u, 0x851ffull, 0x0ull);
    {   /* 005490a2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5490a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005490a5u);
L_005490a5: ;
    s3_instruction(c, 0x005490a5u, 3u, 0xec45ffull, 0x0ull);
    {   /* 005490a5 INC dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x005490a8u, 4u, 0x2ec7d83ull, 0x0ull);
    {   /* 005490a8 CMP dword ptr [EBP + -0x14],0x2 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x005490acu, 6u, 0xfffffd2a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00548ddc; }  /* 005490ac JL 0x548ddc */
    s3_instruction(c, 0x005490b2u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 005490b2 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x005490b7u, 1u, 0x56ull, 0x0ull);
    {   /* 005490b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005490b8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 005490b8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x005490bbu, 5u, 0xffeb9ec5e8ull, 0x0ull);
    {   /* 005490bb CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5490c0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005490c0u);
    s3_instruction(c, 0x005490c0u, 1u, 0x56ull, 0x0ull);
    {   /* 005490c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005490c1u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005490c1 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005490c4u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 005490c4 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x005490c8u, 5u, 0xffeb9eb8e8ull, 0x0ull);
    {   /* 005490c8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5490cdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005490cdu);
    s3_instruction(c, 0x005490cdu, 1u, 0x53ull, 0x0ull);
    {   /* 005490cd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005490ceu, 1u, 0x53ull, 0x0ull);
    {   /* 005490ce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005490cfu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 005490cf LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x005490d2u, 1u, 0x50ull, 0x0ull);
    {   /* 005490d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005490d3u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 005490d3 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005490d6u, 1u, 0x50ull, 0x0ull);
    {   /* 005490d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005490d7u, 1u, 0x51ull, 0x0ull);
    {   /* 005490d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005490d8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005490d8 MOV EAX,ESP */
    s3_instruction(c, 0x005490dau, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 005490da MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x005490ddu, 5u, 0xadc68ull, 0x0ull);
    {   /* 005490dd PUSH 0xadc */
        uint32_t v_ = 0xadcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005490e2u, 1u, 0x50ull, 0x0ull);
    {   /* 005490e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005490e3u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 005490e3 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x005490e7u, 5u, 0x255719e8ull, 0x0ull);
    {   /* 005490e7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5490ecu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005490ecu);
    s3_instruction(c, 0x005490ecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005490ec MOV ECX,EAX */
    s3_instruction(c, 0x005490eeu, 5u, 0xffebd19fe8ull, 0x0ull);
    {   /* 005490ee CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5490f3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005490f3u);
    s3_instruction(c, 0x005490f3u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 005490f3 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x005490f6u, 1u, 0x50ull, 0x0ull);
    {   /* 005490f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005490f7u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 005490f7 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x005490fbu, 5u, 0xffebd372e8ull, 0x0ull);
    {   /* 005490fb CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x549100u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00549100u);
    s3_instruction(c, 0x00549100u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00549100 MOV ECX,EAX */
    s3_instruction(c, 0x00549102u, 5u, 0xffeb9579e8ull, 0x0ull);
    {   /* 00549102 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x549107u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00549107u);
    s3_instruction(c, 0x00549107u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00549107 MOV ECX,EAX */
    s3_instruction(c, 0x00549109u, 5u, 0xffeba985e8ull, 0x0ull);
    {   /* 00549109 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x54910eu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0054910eu);
    s3_instruction(c, 0x0054910eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054910e MOV ECX,EAX */
    s3_instruction(c, 0x00549110u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00549110 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00549114u, 5u, 0xffeba199e8ull, 0x0ull);
    {   /* 00549114 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x549119u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00549119u);
    s3_instruction(c, 0x00549119u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00549119 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0054911cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0054911c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0054911fu, 6u, 0xb50c781ull, 0x0ull);
    {   /* 0054911f ADD EDI,0xb50 */
        uint32_t a_ = c->r[7], b_ = 0xb50u;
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
    s3_instruction(c, 0x00549125u, 1u, 0x50ull, 0x0ull);
    {   /* 00549125 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549126u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00549126 MOV ECX,EDI */
    s3_instruction(c, 0x00549128u, 5u, 0xffed53fae8ull, 0x0ull);
    {   /* 00549128 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x54912du);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0054912du);
    s3_instruction(c, 0x0054912du, 2u, 0xc33bull, 0x0ull);
    {   /* 0054912d CMP EAX,EBX */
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
    s3_instruction(c, 0x0054912fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054913e; }  /* 0054912f JGE 0x54913e */
    s3_instruction(c, 0x00549131u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00549131 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00549136u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054913e; }  /* 00549136 JE 0x54913e */
    s3_instruction(c, 0x00549138u, 1u, 0x50ull, 0x0ull);
    {   /* 00549138 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549139u, 5u, 0x516ca6e8ull, 0x0ull);
    {   /* 00549139 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54913eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054913eu);
L_0054913e: ;
    s3_instruction(c, 0x0054913eu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0054913e LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00549141u, 1u, 0x50ull, 0x0ull);
    {   /* 00549141 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549142u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00549142 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00549146u, 5u, 0xffeb97d2e8ull, 0x0ull);
    {   /* 00549146 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54914bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054914bu);
    s3_instruction(c, 0x0054914bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0054914b CMP EAX,EBX */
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
    s3_instruction(c, 0x0054914du, 1u, 0x59ull, 0x0ull);
    {   /* 0054914d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054914eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549156; }  /* 0054914e JGE 0x549156 */
    s3_instruction(c, 0x00549150u, 1u, 0x50ull, 0x0ull);
    {   /* 00549150 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549151u, 5u, 0x516c8ee8ull, 0x0ull);
    {   /* 00549151 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549156u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549156u);
L_00549156: ;
    s3_instruction(c, 0x00549156u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00549156 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00549159u, 1u, 0x50ull, 0x0ull);
    {   /* 00549159 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054915au, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0054915a MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0054915eu, 5u, 0xffeb97bae8ull, 0x0ull);
    {   /* 0054915e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x549163u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00549163u);
    s3_instruction(c, 0x00549163u, 2u, 0xc33bull, 0x0ull);
    {   /* 00549163 CMP EAX,EBX */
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
    s3_instruction(c, 0x00549165u, 1u, 0x59ull, 0x0ull);
    {   /* 00549165 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549166u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054916e; }  /* 00549166 JGE 0x54916e */
    s3_instruction(c, 0x00549168u, 1u, 0x50ull, 0x0ull);
    {   /* 00549168 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549169u, 5u, 0x516c76e8ull, 0x0ull);
    {   /* 00549169 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54916eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054916eu);
L_0054916e: ;
    s3_instruction(c, 0x0054916eu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0054916e LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00549171u, 1u, 0x50ull, 0x0ull);
    {   /* 00549171 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549172u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00549172 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00549176u, 5u, 0xffeb97a2e8ull, 0x0ull);
    {   /* 00549176 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54917bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054917bu);
    s3_instruction(c, 0x0054917bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0054917b CMP EAX,EBX */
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
    s3_instruction(c, 0x0054917du, 1u, 0x59ull, 0x0ull);
    {   /* 0054917d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054917eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549186; }  /* 0054917e JGE 0x549186 */
    s3_instruction(c, 0x00549180u, 1u, 0x50ull, 0x0ull);
    {   /* 00549180 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549181u, 5u, 0x516c5ee8ull, 0x0ull);
    {   /* 00549181 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549186u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549186u);
L_00549186: ;
    s3_instruction(c, 0x00549186u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00549186 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x00549189u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00549189 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0054918cu, 5u, 0x3bc68ull, 0x0ull);
    {   /* 0054918c PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549191u, 1u, 0x50ull, 0x0ull);
    {   /* 00549191 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549192u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00549192 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00549196u, 5u, 0x25566ae8ull, 0x0ull);
    {   /* 00549196 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x54919bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0054919bu);
    s3_instruction(c, 0x0054919bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054919b MOV ECX,EAX */
    s3_instruction(c, 0x0054919du, 5u, 0xffebd0d4e8ull, 0x0ull);
    {   /* 0054919d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5491a2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x005491a2u);
    s3_instruction(c, 0x005491a2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005491a2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005491a4u, 1u, 0x53ull, 0x0ull);
    {   /* 005491a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005491a5u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005491a5 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005491a8u, 1u, 0x51ull, 0x0ull);
    {   /* 005491a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005491a9u, 1u, 0x50ull, 0x0ull);
    {   /* 005491a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005491aau, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 005491aa MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x005491aeu, 5u, 0xffeba666e8ull, 0x0ull);
    {   /* 005491ae CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x5491b3u);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x005491b3u);
    s3_instruction(c, 0x005491b3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005491b3 ADD ESP,0xc */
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
    s3_instruction(c, 0x005491b6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005491b6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005491b9u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 005491b9 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x005491bdu, 5u, 0xffeb949ce8ull, 0x0ull);
    {   /* 005491bd CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5491c2u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005491c2u);
    s3_instruction(c, 0x005491c2u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 005491c2 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x005491c5u, 1u, 0x50ull, 0x0ull);
    {   /* 005491c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005491c6u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 005491c6 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x5491ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005491ccu);
    s3_instruction(c, 0x005491ccu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 005491cc LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x005491cfu, 1u, 0x56ull, 0x0ull);
    {   /* 005491cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005491d0u, 1u, 0x50ull, 0x0ull);
    {   /* 005491d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005491d1u, 5u, 0xffeb99b6e8ull, 0x0ull);
    {   /* 005491d1 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5491d6u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x005491d6u);
    s3_instruction(c, 0x005491d6u, 2u, 0xc33bull, 0x0ull);
    {   /* 005491d6 CMP EAX,EBX */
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
    s3_instruction(c, 0x005491d8u, 1u, 0x59ull, 0x0ull);
    {   /* 005491d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005491d9u, 1u, 0x59ull, 0x0ull);
    {   /* 005491d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005491dau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005491e2; }  /* 005491da JGE 0x5491e2 */
    s3_instruction(c, 0x005491dcu, 1u, 0x50ull, 0x0ull);
    {   /* 005491dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005491ddu, 5u, 0x516c02e8ull, 0x0ull);
    {   /* 005491dd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5491e2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005491e2u);
L_005491e2: ;
    s3_instruction(c, 0x005491e2u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 005491e2 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x005491e5u, 1u, 0x50ull, 0x0ull);
    {   /* 005491e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005491e6u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 005491e6 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x005491eau, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 005491ea CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x5491f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005491f0u);
    s3_instruction(c, 0x005491f0u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 005491f0 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x005491f3u, 1u, 0x56ull, 0x0ull);
    {   /* 005491f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005491f4u, 1u, 0x50ull, 0x0ull);
    {   /* 005491f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005491f5u, 5u, 0xffeb9992e8ull, 0x0ull);
    {   /* 005491f5 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5491fau);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x005491fau);
    s3_instruction(c, 0x005491fau, 2u, 0xc33bull, 0x0ull);
    {   /* 005491fa CMP EAX,EBX */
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
    s3_instruction(c, 0x005491fcu, 1u, 0x59ull, 0x0ull);
    {   /* 005491fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005491fdu, 1u, 0x59ull, 0x0ull);
    {   /* 005491fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005491feu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549206; }  /* 005491fe JGE 0x549206 */
    s3_instruction(c, 0x00549200u, 1u, 0x50ull, 0x0ull);
    {   /* 00549200 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549201u, 5u, 0x516bdee8ull, 0x0ull);
    {   /* 00549201 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549206u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549206u);
L_00549206: ;
    s3_instruction(c, 0x00549206u, 2u, 0x1f39ull, 0x0ull);
    {   /* 00549206 CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00549208u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00549208 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0054920cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00549218; }  /* 0054920c JNE 0x549218 */
    s3_instruction(c, 0x0054920eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054920e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549213u, 5u, 0x516bcce8ull, 0x0ull);
    {   /* 00549213 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549218u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549218u);
L_00549218: ;
    s3_instruction(c, 0x00549218u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00549218 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0054921au, 2u, 0xc33bull, 0x0ull);
    {   /* 0054921a CMP EAX,EBX */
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
    s3_instruction(c, 0x0054921cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0054921c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0054921fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054922b; }  /* 0054921f JNE 0x54922b */
    s3_instruction(c, 0x00549221u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00549221 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549226u, 5u, 0x516bb9e8ull, 0x0ull);
    {   /* 00549226 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54922bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054922bu);
L_0054922b: ;
    s3_instruction(c, 0x0054922bu, 3u, 0xd85d39ull, 0x0ull);
    {   /* 0054922b CMP dword ptr [EBP + -0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x0054922eu, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 0054922e MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x00549230u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054923c; }  /* 00549230 JNE 0x54923c */
    s3_instruction(c, 0x00549232u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00549232 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549237u, 5u, 0x516ba8e8ull, 0x0ull);
    {   /* 00549237 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54923cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054923cu);
L_0054923c: ;
    s3_instruction(c, 0x0054923cu, 3u, 0xd87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd8u));  /* 0054923c MOV EDI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0054923fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0054923f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00549242u, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 00549242 MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x00549245u, 5u, 0xffec26fde8ull, 0x0ull);
    {   /* 00549245 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x54924au);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0054924au);
    s3_instruction(c, 0x0054924au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0054924a MOV ECX,ESI */
    s3_instruction(c, 0x0054924cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0054924c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0054924fu, 5u, 0xffec26cce8ull, 0x0ull);
    {   /* 0054924f CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x549254u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00549254u);
    s3_instruction(c, 0x00549254u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00549254 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00549256u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00549256 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00549259u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00549259 MOV EDI,ESP */
    s3_instruction(c, 0x0054925bu, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 0054925b LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0054925eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054925e MOVSD */
    s3_instruction(c, 0x0054925fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054925f MOVSD */
    s3_instruction(c, 0x00549260u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00549260 MOVSD */
    s3_instruction(c, 0x00549261u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00549261 MOVSD */
    s3_instruction(c, 0x00549262u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00549262 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00549265u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00549265 MOV EDI,ESP */
    s3_instruction(c, 0x00549267u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00549267 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054926au, 3u, 0x80758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff80u);  /* 0054926a LEA ESI,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0054926du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054926d MOVSD */
    s3_instruction(c, 0x0054926eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054926e MOVSD */
    s3_instruction(c, 0x0054926fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054926f MOVSD */
    s3_instruction(c, 0x00549270u, 1u, 0x50ull, 0x0ull);
    {   /* 00549270 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549271u, 3u, 0x875ffull, 0x0ull);
    {   /* 00549271 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549274u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00549274 MOVSD */
    s3_instruction(c, 0x00549275u, 3u, 0x2c51ffull, 0x0ull);
    {   /* 00549275 CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x549278u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00549278u);
    s3_instruction(c, 0x00549278u, 2u, 0xc33bull, 0x0ull);
    {   /* 00549278 CMP EAX,EBX */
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
    s3_instruction(c, 0x0054927au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054928a; }  /* 0054927a JGE 0x54928a */
    s3_instruction(c, 0x0054927cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0054927c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549281u, 3u, 0x875ffull, 0x0ull);
    {   /* 00549281 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549284u, 1u, 0x50ull, 0x0ull);
    {   /* 00549284 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549285u, 5u, 0x516b68e8ull, 0x0ull);
    {   /* 00549285 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x54928au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0054928au);
L_0054928a: ;
    s3_instruction(c, 0x0054928au, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0054928a LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0054928du, 1u, 0x50ull, 0x0ull);
    {   /* 0054928d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054928eu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0054928e MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00549292u, 5u, 0xffeb9686e8ull, 0x0ull);
    {   /* 00549292 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x549297u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00549297u);
    s3_instruction(c, 0x00549297u, 2u, 0xc33bull, 0x0ull);
    {   /* 00549297 CMP EAX,EBX */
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
    s3_instruction(c, 0x00549299u, 1u, 0x59ull, 0x0ull);
    {   /* 00549299 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054929au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005492a2; }  /* 0054929a JGE 0x5492a2 */
    s3_instruction(c, 0x0054929cu, 1u, 0x50ull, 0x0ull);
    {   /* 0054929c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054929du, 5u, 0x516b42e8ull, 0x0ull);
    {   /* 0054929d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5492a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005492a2u);
L_005492a2: ;
    s3_instruction(c, 0x005492a2u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 005492a2 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x005492a5u, 1u, 0x50ull, 0x0ull);
    {   /* 005492a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005492a6u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 005492a6 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x005492aau, 5u, 0xffeb966ee8ull, 0x0ull);
    {   /* 005492aa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5492afu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005492afu);
    s3_instruction(c, 0x005492afu, 2u, 0xc33bull, 0x0ull);
    {   /* 005492af CMP EAX,EBX */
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
    s3_instruction(c, 0x005492b1u, 1u, 0x59ull, 0x0ull);
    {   /* 005492b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005492b2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005492ba; }  /* 005492b2 JGE 0x5492ba */
    s3_instruction(c, 0x005492b4u, 1u, 0x50ull, 0x0ull);
    {   /* 005492b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005492b5u, 5u, 0x516b2ae8ull, 0x0ull);
    {   /* 005492b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5492bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005492bau);
L_005492ba: ;
    s3_instruction(c, 0x005492bau, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 005492ba MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x005492c0u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 005492c0 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x005492c3u, 1u, 0x50ull, 0x0ull);
    {   /* 005492c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005492c4u, 2u, 0xd6ffull, 0x0ull);
    {   /* 005492c4 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x5492c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005492c6u);
    s3_instruction(c, 0x005492c6u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 005492c6 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x005492cbu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 005492cb LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x005492ceu, 1u, 0x57ull, 0x0ull);
    {   /* 005492ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005492cfu, 1u, 0x50ull, 0x0ull);
    {   /* 005492cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005492d0u, 5u, 0xffeb98b7e8ull, 0x0ull);
    {   /* 005492d0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5492d5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x005492d5u);
    s3_instruction(c, 0x005492d5u, 2u, 0xc33bull, 0x0ull);
    {   /* 005492d5 CMP EAX,EBX */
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
    s3_instruction(c, 0x005492d7u, 1u, 0x59ull, 0x0ull);
    {   /* 005492d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005492d8u, 1u, 0x59ull, 0x0ull);
    {   /* 005492d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005492d9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005492e1; }  /* 005492d9 JGE 0x5492e1 */
    s3_instruction(c, 0x005492dbu, 1u, 0x50ull, 0x0ull);
    {   /* 005492db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005492dcu, 5u, 0x516b03e8ull, 0x0ull);
    {   /* 005492dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5492e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005492e1u);
L_005492e1: ;
    s3_instruction(c, 0x005492e1u, 2u, 0x36aull, 0x0ull);
    {   /* 005492e1 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005492e3u, 1u, 0x53ull, 0x0ull);
    {   /* 005492e3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005492e4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005492e4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005492e7u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 005492e7 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x005492ebu, 5u, 0xffeb9cbbe8ull, 0x0ull);
    {   /* 005492eb CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5492f0u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005492f0u);
    s3_instruction(c, 0x005492f0u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 005492f0 CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x005492f6u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 005492f6 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x005492fau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00549306; }  /* 005492fa JNE 0x549306 */
    s3_instruction(c, 0x005492fcu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005492fc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549301u, 5u, 0x516adee8ull, 0x0ull);
    {   /* 00549301 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549306u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549306u);
L_00549306: ;
    s3_instruction(c, 0x00549306u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00549306 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0054930cu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0054930c LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0054930fu, 1u, 0x50ull, 0x0ull);
    {   /* 0054930f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549310u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00549310 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00549313u, 1u, 0x50ull, 0x0ull);
    {   /* 00549313 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549314u, 1u, 0x53ull, 0x0ull);
    {   /* 00549314 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549315u, 1u, 0x53ull, 0x0ull);
    {   /* 00549315 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549316u, 1u, 0x53ull, 0x0ull);
    {   /* 00549316 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549317u, 1u, 0x53ull, 0x0ull);
    {   /* 00549317 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549318u, 1u, 0x53ull, 0x0ull);
    {   /* 00549318 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549319u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00549319 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054931cu, 1u, 0x50ull, 0x0ull);
    {   /* 0054931c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054931du, 5u, 0xffedd95ce8ull, 0x0ull);
    {   /* 0054931d CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x549322u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x00549322u);
    s3_instruction(c, 0x00549322u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00549322 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00549325u, 2u, 0x30ffull, 0x0ull);
    {   /* 00549325 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549327u, 6u, 0xb54c181ull, 0x0ull);
    {   /* 00549327 ADD ECX,0xb54 */
        uint32_t a_ = c->r[1], b_ = 0xb54u;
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
    s3_instruction(c, 0x0054932du, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0054932d MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x00549330u, 5u, 0xffedf3dde8ull, 0x0ull);
    {   /* 00549330 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x549335u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00549335u);
    s3_instruction(c, 0x00549335u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00549335 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00549338u, 2u, 0xc33bull, 0x0ull);
    {   /* 00549338 CMP EAX,EBX */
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
    s3_instruction(c, 0x0054933au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00549342; }  /* 0054933a JE 0x549342 */
    s3_instruction(c, 0x0054933cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0054933c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0054933eu, 1u, 0x50ull, 0x0ull);
    {   /* 0054933e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054933fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0054933f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x549342u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00549342u);
L_00549342: ;
    s3_instruction(c, 0x00549342u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00549342 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00549345u, 1u, 0x50ull, 0x0ull);
    {   /* 00549345 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549346u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00549346 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0054934au, 5u, 0xffeb95cee8ull, 0x0ull);
    {   /* 0054934a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54934fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054934fu);
    s3_instruction(c, 0x0054934fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0054934f CMP EAX,EBX */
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
    s3_instruction(c, 0x00549351u, 1u, 0x59ull, 0x0ull);
    {   /* 00549351 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549352u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054935a; }  /* 00549352 JGE 0x54935a */
    s3_instruction(c, 0x00549354u, 1u, 0x50ull, 0x0ull);
    {   /* 00549354 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549355u, 5u, 0x516a8ae8ull, 0x0ull);
    {   /* 00549355 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54935au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054935au);
L_0054935a: ;
    s3_instruction(c, 0x0054935au, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0054935a LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0054935du, 1u, 0x50ull, 0x0ull);
    {   /* 0054935d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054935eu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0054935e MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00549362u, 5u, 0xffeb95b6e8ull, 0x0ull);
    {   /* 00549362 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x549367u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00549367u);
    s3_instruction(c, 0x00549367u, 2u, 0xc33bull, 0x0ull);
    {   /* 00549367 CMP EAX,EBX */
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
    s3_instruction(c, 0x00549369u, 1u, 0x59ull, 0x0ull);
    {   /* 00549369 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054936au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549372; }  /* 0054936a JGE 0x549372 */
    s3_instruction(c, 0x0054936cu, 1u, 0x50ull, 0x0ull);
    {   /* 0054936c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054936du, 5u, 0x516a72e8ull, 0x0ull);
    {   /* 0054936d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549372u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549372u);
L_00549372: ;
    s3_instruction(c, 0x00549372u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00549372 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00549375u, 1u, 0x50ull, 0x0ull);
    {   /* 00549375 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549376u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00549376 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x549378u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00549378u);
    s3_instruction(c, 0x00549378u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00549378 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0054937bu, 1u, 0x57ull, 0x0ull);
    {   /* 0054937b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054937cu, 1u, 0x50ull, 0x0ull);
    {   /* 0054937c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054937du, 5u, 0xffeb980ae8ull, 0x0ull);
    {   /* 0054937d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x549382u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00549382u);
    s3_instruction(c, 0x00549382u, 2u, 0xc33bull, 0x0ull);
    {   /* 00549382 CMP EAX,EBX */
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
    s3_instruction(c, 0x00549384u, 1u, 0x59ull, 0x0ull);
    {   /* 00549384 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549385u, 1u, 0x59ull, 0x0ull);
    {   /* 00549385 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549386u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054938e; }  /* 00549386 JGE 0x54938e */
    s3_instruction(c, 0x00549388u, 1u, 0x50ull, 0x0ull);
    {   /* 00549388 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549389u, 5u, 0x516a56e8ull, 0x0ull);
    {   /* 00549389 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54938eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054938eu);
L_0054938e: ;
    s3_instruction(c, 0x0054938eu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0054938e LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00549391u, 1u, 0x50ull, 0x0ull);
    {   /* 00549391 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549392u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00549392 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00549396u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00549396 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x549398u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00549398u);
    s3_instruction(c, 0x00549398u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00549398 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0054939bu, 1u, 0x57ull, 0x0ull);
    {   /* 0054939b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054939cu, 1u, 0x50ull, 0x0ull);
    {   /* 0054939c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054939du, 5u, 0xffeb97eae8ull, 0x0ull);
    {   /* 0054939d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5493a2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x005493a2u);
    s3_instruction(c, 0x005493a2u, 2u, 0xc33bull, 0x0ull);
    {   /* 005493a2 CMP EAX,EBX */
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
    s3_instruction(c, 0x005493a4u, 1u, 0x59ull, 0x0ull);
    {   /* 005493a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005493a5u, 1u, 0x59ull, 0x0ull);
    {   /* 005493a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005493a6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005493ae; }  /* 005493a6 JGE 0x5493ae */
    s3_instruction(c, 0x005493a8u, 1u, 0x50ull, 0x0ull);
    {   /* 005493a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005493a9u, 5u, 0x516a36e8ull, 0x0ull);
    {   /* 005493a9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5493aeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005493aeu);
L_005493ae: ;
    s3_instruction(c, 0x005493aeu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 005493ae LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x005493b1u, 1u, 0x50ull, 0x0ull);
    {   /* 005493b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005493b2u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 005493b2 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x005493b6u, 2u, 0xd6ffull, 0x0ull);
    {   /* 005493b6 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x5493b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005493b8u);
    s3_instruction(c, 0x005493b8u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 005493b8 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x005493bbu, 1u, 0x57ull, 0x0ull);
    {   /* 005493bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005493bcu, 1u, 0x50ull, 0x0ull);
    {   /* 005493bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005493bdu, 5u, 0xffeb97cae8ull, 0x0ull);
    {   /* 005493bd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5493c2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x005493c2u);
    s3_instruction(c, 0x005493c2u, 2u, 0xc33bull, 0x0ull);
    {   /* 005493c2 CMP EAX,EBX */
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
    s3_instruction(c, 0x005493c4u, 1u, 0x59ull, 0x0ull);
    {   /* 005493c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005493c5u, 1u, 0x59ull, 0x0ull);
    {   /* 005493c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005493c6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005493ce; }  /* 005493c6 JGE 0x5493ce */
    s3_instruction(c, 0x005493c8u, 1u, 0x50ull, 0x0ull);
    {   /* 005493c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005493c9u, 5u, 0x516a16e8ull, 0x0ull);
    {   /* 005493c9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5493ceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005493ceu);
L_005493ce: ;
    s3_instruction(c, 0x005493ceu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 005493ce LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x005493d1u, 1u, 0x50ull, 0x0ull);
    {   /* 005493d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005493d2u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 005493d2 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x005493d6u, 2u, 0xd6ffull, 0x0ull);
    {   /* 005493d6 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x5493d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005493d8u);
    s3_instruction(c, 0x005493d8u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 005493d8 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x005493dbu, 1u, 0x57ull, 0x0ull);
    {   /* 005493db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005493dcu, 1u, 0x50ull, 0x0ull);
    {   /* 005493dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005493ddu, 5u, 0xffeb97aae8ull, 0x0ull);
    {   /* 005493dd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5493e2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x005493e2u);
    s3_instruction(c, 0x005493e2u, 2u, 0xc33bull, 0x0ull);
    {   /* 005493e2 CMP EAX,EBX */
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
    s3_instruction(c, 0x005493e4u, 1u, 0x59ull, 0x0ull);
    {   /* 005493e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005493e5u, 1u, 0x59ull, 0x0ull);
    {   /* 005493e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005493e6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005493ee; }  /* 005493e6 JGE 0x5493ee */
    s3_instruction(c, 0x005493e8u, 1u, 0x50ull, 0x0ull);
    {   /* 005493e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005493e9u, 5u, 0x5169f6e8ull, 0x0ull);
    {   /* 005493e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5493eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005493eeu);
L_005493ee: ;
    s3_instruction(c, 0x005493eeu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 005493ee LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x005493f1u, 1u, 0x50ull, 0x0ull);
    {   /* 005493f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005493f2u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 005493f2 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x005493f6u, 2u, 0xd6ffull, 0x0ull);
    {   /* 005493f6 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x5493f8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005493f8u);
    s3_instruction(c, 0x005493f8u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 005493f8 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x005493fbu, 1u, 0x57ull, 0x0ull);
    {   /* 005493fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005493fcu, 1u, 0x50ull, 0x0ull);
    {   /* 005493fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005493fdu, 5u, 0xffeb978ae8ull, 0x0ull);
    {   /* 005493fd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x549402u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00549402u);
    s3_instruction(c, 0x00549402u, 2u, 0xc33bull, 0x0ull);
    {   /* 00549402 CMP EAX,EBX */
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
    s3_instruction(c, 0x00549404u, 1u, 0x59ull, 0x0ull);
    {   /* 00549404 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549405u, 1u, 0x59ull, 0x0ull);
    {   /* 00549405 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549406u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054940e; }  /* 00549406 JGE 0x54940e */
    s3_instruction(c, 0x00549408u, 1u, 0x50ull, 0x0ull);
    {   /* 00549408 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549409u, 5u, 0x5169d6e8ull, 0x0ull);
    {   /* 00549409 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54940eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054940eu);
L_0054940e: ;
    s3_instruction(c, 0x0054940eu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0054940e MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00549411u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00549411 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00549413u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00549413 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00549417u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00549423; }  /* 00549417 JNE 0x549423 */
    s3_instruction(c, 0x00549419u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00549419 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054941eu, 5u, 0x5169c1e8ull, 0x0ull);
    {   /* 0054941e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549423u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549423u);
L_00549423: ;
    s3_instruction(c, 0x00549423u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00549423 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00549425u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00549425 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00549428u, 1u, 0x50ull, 0x0ull);
    {   /* 00549428 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549429u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00549429 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0054942cu, 1u, 0x50ull, 0x0ull);
    {   /* 0054942c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054942du, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0054942d LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00549430u, 1u, 0x50ull, 0x0ull);
    {   /* 00549430 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549431u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00549431 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00549434u, 1u, 0x50ull, 0x0ull);
    {   /* 00549434 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549435u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00549435 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00549438u, 1u, 0x50ull, 0x0ull);
    {   /* 00549438 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549439u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00549439 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054943cu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 0054943c LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00549442u, 1u, 0x50ull, 0x0ull);
    {   /* 00549442 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549443u, 5u, 0xffedd763e8ull, 0x0ull);
    {   /* 00549443 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x549448u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00549448u);
    s3_instruction(c, 0x00549448u, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 00549448 LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x0054944eu, 1u, 0x50ull, 0x0ull);
    {   /* 0054944e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054944fu, 5u, 0xffeb94c9e8ull, 0x0ull);
    {   /* 0054944f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x549454u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00549454u);
    s3_instruction(c, 0x00549454u, 2u, 0xc33bull, 0x0ull);
    {   /* 00549454 CMP EAX,EBX */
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
    s3_instruction(c, 0x00549456u, 1u, 0x59ull, 0x0ull);
    {   /* 00549456 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549457u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054945f; }  /* 00549457 JGE 0x54945f */
    s3_instruction(c, 0x00549459u, 1u, 0x50ull, 0x0ull);
    {   /* 00549459 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054945au, 5u, 0x516985e8ull, 0x0ull);
    {   /* 0054945a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54945fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054945fu);
L_0054945f: ;
    s3_instruction(c, 0x0054945fu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0054945f LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00549462u, 1u, 0x50ull, 0x0ull);
    {   /* 00549462 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549463u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00549463 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00549467u, 5u, 0xffeb94b1e8ull, 0x0ull);
    {   /* 00549467 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54946cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054946cu);
    s3_instruction(c, 0x0054946cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0054946c CMP EAX,EBX */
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
    s3_instruction(c, 0x0054946eu, 1u, 0x59ull, 0x0ull);
    {   /* 0054946e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054946fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549477; }  /* 0054946f JGE 0x549477 */
    s3_instruction(c, 0x00549471u, 1u, 0x50ull, 0x0ull);
    {   /* 00549471 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549472u, 5u, 0x51696de8ull, 0x0ull);
    {   /* 00549472 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549477u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549477u);
L_00549477: ;
    s3_instruction(c, 0x00549477u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00549477 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0054947au, 1u, 0x50ull, 0x0ull);
    {   /* 0054947a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054947bu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0054947b MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0054947fu, 5u, 0xffeb9499e8ull, 0x0ull);
    {   /* 0054947f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x549484u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00549484u);
    s3_instruction(c, 0x00549484u, 2u, 0xc33bull, 0x0ull);
    {   /* 00549484 CMP EAX,EBX */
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
    s3_instruction(c, 0x00549486u, 1u, 0x59ull, 0x0ull);
    {   /* 00549486 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549487u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054948f; }  /* 00549487 JGE 0x54948f */
    s3_instruction(c, 0x00549489u, 1u, 0x50ull, 0x0ull);
    {   /* 00549489 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054948au, 5u, 0x516955e8ull, 0x0ull);
    {   /* 0054948a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54948fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054948fu);
L_0054948f: ;
    s3_instruction(c, 0x0054948fu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0054948f LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00549492u, 1u, 0x50ull, 0x0ull);
    {   /* 00549492 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549493u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00549493 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x00549497u, 5u, 0xffeb9481e8ull, 0x0ull);
    {   /* 00549497 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54949cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054949cu);
    s3_instruction(c, 0x0054949cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0054949c CMP EAX,EBX */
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
    s3_instruction(c, 0x0054949eu, 1u, 0x59ull, 0x0ull);
    {   /* 0054949e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054949fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005494a7; }  /* 0054949f JGE 0x5494a7 */
    s3_instruction(c, 0x005494a1u, 1u, 0x50ull, 0x0ull);
    {   /* 005494a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005494a2u, 5u, 0x51693de8ull, 0x0ull);
    {   /* 005494a2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5494a7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005494a7u);
L_005494a7: ;
    s3_instruction(c, 0x005494a7u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 005494a7 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x005494aau, 1u, 0x50ull, 0x0ull);
    {   /* 005494aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005494abu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 005494ab MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x005494afu, 5u, 0xffeb9469e8ull, 0x0ull);
    {   /* 005494af CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5494b4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005494b4u);
    s3_instruction(c, 0x005494b4u, 2u, 0xc33bull, 0x0ull);
    {   /* 005494b4 CMP EAX,EBX */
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
    s3_instruction(c, 0x005494b6u, 1u, 0x59ull, 0x0ull);
    {   /* 005494b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005494b7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005494bf; }  /* 005494b7 JGE 0x5494bf */
    s3_instruction(c, 0x005494b9u, 1u, 0x50ull, 0x0ull);
    {   /* 005494b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005494bau, 5u, 0x516925e8ull, 0x0ull);
    {   /* 005494ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5494bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005494bfu);
L_005494bf: ;
    s3_instruction(c, 0x005494bfu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 005494bf LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005494c2u, 1u, 0x50ull, 0x0ull);
    {   /* 005494c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005494c3u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 005494c3 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x005494c7u, 5u, 0xffeb9451e8ull, 0x0ull);
    {   /* 005494c7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5494ccu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005494ccu);
    s3_instruction(c, 0x005494ccu, 2u, 0xc33bull, 0x0ull);
    {   /* 005494cc CMP EAX,EBX */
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
    s3_instruction(c, 0x005494ceu, 1u, 0x59ull, 0x0ull);
    {   /* 005494ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005494cfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005494d7; }  /* 005494cf JGE 0x5494d7 */
    s3_instruction(c, 0x005494d1u, 1u, 0x50ull, 0x0ull);
    {   /* 005494d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005494d2u, 5u, 0x51690de8ull, 0x0ull);
    {   /* 005494d2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5494d7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005494d7u);
L_005494d7: ;
    s3_instruction(c, 0x005494d7u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 005494d7 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x005494ddu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005494dd LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005494e0u, 1u, 0x50ull, 0x0ull);
    {   /* 005494e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005494e1u, 5u, 0xfff426bfe8ull, 0x0ull);
    {   /* 005494e1 CALL 0x48bba5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5494e6u);
        recomp_call(c, 0x48bba5u);
    }
    s3_verify_return(c, 0x005494e6u);
    s3_instruction(c, 0x005494e6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005494e6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005494e8u, 6u, 0xdc845c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffc8u), (uint16_t)(0xdu));  /* 005494e8 MOV word ptr [EBP + -0x38],0xd */
    s3_instruction(c, 0x005494eeu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 005494ee MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x005494f1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005494f1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005494f3u, 1u, 0x50ull, 0x0ull);
    {   /* 005494f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005494f4u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 005494f4 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x005494f8u, 3u, 0x451ffull, 0x0ull);
    {   /* 005494f8 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5494fbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005494fbu);
    s3_instruction(c, 0x005494fbu, 2u, 0x1e39ull, 0x0ull);
    {   /* 005494fb CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x005494fdu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 005494fd MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00549501u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054950d; }  /* 00549501 JNE 0x54950d */
    s3_instruction(c, 0x00549503u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00549503 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549508u, 5u, 0x5168d7e8ull, 0x0ull);
    {   /* 00549508 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54950du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054950du);
L_0054950d: ;
    s3_instruction(c, 0x0054950du, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0054950d MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00549510u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00549510 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00549513u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00549513 MOV EDI,ESP */
    s3_instruction(c, 0x00549515u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00549515 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00549518u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00549518 MOVSD */
    s3_instruction(c, 0x00549519u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00549519 MOVSD */
    s3_instruction(c, 0x0054951au, 5u, 0xb5405ull, 0x0ull);
    {   /* 0054951a ADD EAX,0xb54 */
        uint32_t a_ = c->r[0], b_ = 0xb54u;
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
    s3_instruction(c, 0x0054951fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0054951f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00549521u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00549521 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00549523u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00549523 MOVSD */
    s3_instruction(c, 0x00549524u, 1u, 0x50ull, 0x0ull);
    {   /* 00549524 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549525u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00549525 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00549528u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00549528 MOVSD */
    s3_instruction(c, 0x00549529u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00549529 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x54952cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054952cu);
    s3_instruction(c, 0x0054952cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0054952c CMP EAX,EBX */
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
    s3_instruction(c, 0x0054952eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054953e; }  /* 0054952e JGE 0x54953e */
    s3_instruction(c, 0x00549530u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00549530 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549535u, 3u, 0x875ffull, 0x0ull);
    {   /* 00549535 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549538u, 1u, 0x50ull, 0x0ull);
    {   /* 00549538 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549539u, 5u, 0x5168b4e8ull, 0x0ull);
    {   /* 00549539 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x54953eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0054953eu);
L_0054953e: ;
    s3_instruction(c, 0x0054953eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0054953e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00549541u, 1u, 0x50ull, 0x0ull);
    {   /* 00549541 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549542u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00549542 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00549546u, 5u, 0xffeb93d2e8ull, 0x0ull);
    {   /* 00549546 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54954bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054954bu);
    s3_instruction(c, 0x0054954bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0054954b CMP EAX,EBX */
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
    s3_instruction(c, 0x0054954du, 1u, 0x59ull, 0x0ull);
    {   /* 0054954d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054954eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549556; }  /* 0054954e JGE 0x549556 */
    s3_instruction(c, 0x00549550u, 1u, 0x50ull, 0x0ull);
    {   /* 00549550 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549551u, 5u, 0x51688ee8ull, 0x0ull);
    {   /* 00549551 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549556u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549556u);
L_00549556: ;
    s3_instruction(c, 0x00549556u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00549556 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00549559u, 2u, 0xc33bull, 0x0ull);
    {   /* 00549559 CMP EAX,EBX */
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
    s3_instruction(c, 0x0054955bu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0054955b MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0054955fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00549567; }  /* 0054955f JE 0x549567 */
    s3_instruction(c, 0x00549561u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00549561 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00549563u, 1u, 0x50ull, 0x0ull);
    {   /* 00549563 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549564u, 3u, 0x851ffull, 0x0ull);
    {   /* 00549564 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x549567u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00549567u);
L_00549567: ;
    s3_instruction(c, 0x00549567u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00549567 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0054956au, 6u, 0xb549839ull, 0x0ull);
    {   /* 0054956a CMP dword ptr [EAX + 0xb54],EBX */
        uint32_t ad_ = (c->r[0] + 0xb54u);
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
    s3_instruction(c, 0x00549570u, 6u, 0xb54b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xb54u);  /* 00549570 LEA ESI,dword ptr [EAX + 0xb54] */
    s3_instruction(c, 0x00549576u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 00549576 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x00549579u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00549585; }  /* 00549579 JNE 0x549585 */
    s3_instruction(c, 0x0054957bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054957b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549580u, 5u, 0x51685fe8ull, 0x0ull);
    {   /* 00549580 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549585u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549585u);
L_00549585: ;
    s3_instruction(c, 0x00549585u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00549585 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00549587u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00549587 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00549589u, 2u, 0xff6aull, 0x0ull);
    {   /* 00549589 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054958bu, 1u, 0x56ull, 0x0ull);
    {   /* 0054958b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054958cu, 6u, 0xe090ffull, 0x0ull);
    {   /* 0054958c CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x549592u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00549592u);
    s3_instruction(c, 0x00549592u, 2u, 0xc33bull, 0x0ull);
    {   /* 00549592 CMP EAX,EBX */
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
    s3_instruction(c, 0x00549594u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005495a2; }  /* 00549594 JGE 0x5495a2 */
    s3_instruction(c, 0x00549596u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00549596 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054959bu, 1u, 0x56ull, 0x0ull);
    {   /* 0054959b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054959cu, 1u, 0x50ull, 0x0ull);
    {   /* 0054959c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054959du, 5u, 0x516850e8ull, 0x0ull);
    {   /* 0054959d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5495a2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005495a2u);
L_005495a2: ;
    s3_instruction(c, 0x005495a2u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 005495a2 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x005495a8u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 005495a8 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x005495abu, 1u, 0x50ull, 0x0ull);
    {   /* 005495ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005495acu, 2u, 0xd6ffull, 0x0ull);
    {   /* 005495ac CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x5495aeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005495aeu);
    s3_instruction(c, 0x005495aeu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 005495ae MOV EDI,0xbf6300 */
    s3_instruction(c, 0x005495b3u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 005495b3 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x005495b6u, 1u, 0x57ull, 0x0ull);
    {   /* 005495b6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005495b7u, 1u, 0x50ull, 0x0ull);
    {   /* 005495b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005495b8u, 5u, 0xffeb95cfe8ull, 0x0ull);
    {   /* 005495b8 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5495bdu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x005495bdu);
    s3_instruction(c, 0x005495bdu, 2u, 0xc33bull, 0x0ull);
    {   /* 005495bd CMP EAX,EBX */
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
    s3_instruction(c, 0x005495bfu, 1u, 0x59ull, 0x0ull);
    {   /* 005495bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005495c0u, 1u, 0x59ull, 0x0ull);
    {   /* 005495c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005495c1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005495c9; }  /* 005495c1 JGE 0x5495c9 */
    s3_instruction(c, 0x005495c3u, 1u, 0x50ull, 0x0ull);
    {   /* 005495c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005495c4u, 5u, 0x51681be8ull, 0x0ull);
    {   /* 005495c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5495c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005495c9u);
L_005495c9: ;
    s3_instruction(c, 0x005495c9u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 005495c9 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005495ccu, 1u, 0x50ull, 0x0ull);
    {   /* 005495cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005495cdu, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 005495cd MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x005495d1u, 2u, 0xd6ffull, 0x0ull);
    {   /* 005495d1 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x5495d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005495d3u);
    s3_instruction(c, 0x005495d3u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 005495d3 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005495d6u, 1u, 0x57ull, 0x0ull);
    {   /* 005495d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005495d7u, 1u, 0x50ull, 0x0ull);
    {   /* 005495d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005495d8u, 5u, 0xffeb95afe8ull, 0x0ull);
    {   /* 005495d8 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5495ddu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x005495ddu);
    s3_instruction(c, 0x005495ddu, 2u, 0xc33bull, 0x0ull);
    {   /* 005495dd CMP EAX,EBX */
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
    s3_instruction(c, 0x005495dfu, 1u, 0x59ull, 0x0ull);
    {   /* 005495df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005495e0u, 1u, 0x59ull, 0x0ull);
    {   /* 005495e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005495e1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005495e9; }  /* 005495e1 JGE 0x5495e9 */
    s3_instruction(c, 0x005495e3u, 1u, 0x50ull, 0x0ull);
    {   /* 005495e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005495e4u, 5u, 0x5167fbe8ull, 0x0ull);
    {   /* 005495e4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5495e9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005495e9u);
L_005495e9: ;
    s3_instruction(c, 0x005495e9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005495e9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005495ecu, 2u, 0x1839ull, 0x0ull);
    {   /* 005495ec CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x005495eeu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 005495ee MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x005495f2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005495fe; }  /* 005495f2 JNE 0x5495fe */
    s3_instruction(c, 0x005495f4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005495f4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005495f9u, 5u, 0x5167e6e8ull, 0x0ull);
    {   /* 005495f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5495feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005495feu);
L_005495fe: ;
    s3_instruction(c, 0x005495feu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005495fe SUB ESP,0x10 */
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
    s3_instruction(c, 0x00549601u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00549601 MOV EDI,ESP */
    s3_instruction(c, 0x00549603u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00549603 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00549606u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 00549606 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00549609u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00549609 MOVSD */
    s3_instruction(c, 0x0054960au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054960a MOVSD */
    s3_instruction(c, 0x0054960bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054960b MOVSD */
    s3_instruction(c, 0x0054960cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054960c MOVSD */
    s3_instruction(c, 0x0054960du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0054960d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00549610u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00549610 MOV EDI,ESP */
    s3_instruction(c, 0x00549612u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00549612 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00549615u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00549615 MOVSD */
    s3_instruction(c, 0x00549616u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00549616 MOVSD */
    s3_instruction(c, 0x00549617u, 2u, 0x86aull, 0x0ull);
    {   /* 00549617 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549619u, 5u, 0xb5405ull, 0x0ull);
    {   /* 00549619 ADD EAX,0xb54 */
        uint32_t a_ = c->r[0], b_ = 0xb54u;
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
    s3_instruction(c, 0x0054961eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0054961e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00549620u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00549620 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00549622u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00549622 MOVSD */
    s3_instruction(c, 0x00549623u, 5u, 0x21768ull, 0x0ull);
    {   /* 00549623 PUSH 0x217 */
        uint32_t v_ = 0x217u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549628u, 1u, 0x50ull, 0x0ull);
    {   /* 00549628 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549629u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00549629 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0054962cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054962c MOVSD */
    s3_instruction(c, 0x0054962du, 6u, 0x9091ffull, 0x0ull);
    {   /* 0054962d CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x549633u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00549633u);
    s3_instruction(c, 0x00549633u, 2u, 0xc33bull, 0x0ull);
    {   /* 00549633 CMP EAX,EBX */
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
    s3_instruction(c, 0x00549635u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549645; }  /* 00549635 JGE 0x549645 */
    s3_instruction(c, 0x00549637u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00549637 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054963cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0054963c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054963fu, 1u, 0x50ull, 0x0ull);
    {   /* 0054963f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549640u, 5u, 0x5167ade8ull, 0x0ull);
    {   /* 00549640 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x549645u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00549645u);
L_00549645: ;
    s3_instruction(c, 0x00549645u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00549645 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00549648u, 1u, 0x50ull, 0x0ull);
    {   /* 00549648 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549649u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00549649 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x0054964du, 5u, 0xffeb92cbe8ull, 0x0ull);
    {   /* 0054964d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x549652u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00549652u);
    s3_instruction(c, 0x00549652u, 2u, 0xc33bull, 0x0ull);
    {   /* 00549652 CMP EAX,EBX */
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
    s3_instruction(c, 0x00549654u, 1u, 0x59ull, 0x0ull);
    {   /* 00549654 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549655u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054965d; }  /* 00549655 JGE 0x54965d */
    s3_instruction(c, 0x00549657u, 1u, 0x50ull, 0x0ull);
    {   /* 00549657 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549658u, 5u, 0x516787e8ull, 0x0ull);
    {   /* 00549658 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54965du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054965du);
L_0054965d: ;
    s3_instruction(c, 0x0054965du, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0054965d LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00549660u, 1u, 0x50ull, 0x0ull);
    {   /* 00549660 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549661u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00549661 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00549665u, 5u, 0xffeb92b3e8ull, 0x0ull);
    {   /* 00549665 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54966au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054966au);
    s3_instruction(c, 0x0054966au, 2u, 0xc33bull, 0x0ull);
    {   /* 0054966a CMP EAX,EBX */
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
    s3_instruction(c, 0x0054966cu, 1u, 0x59ull, 0x0ull);
    {   /* 0054966c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054966du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549675; }  /* 0054966d JGE 0x549675 */
    s3_instruction(c, 0x0054966fu, 1u, 0x50ull, 0x0ull);
    {   /* 0054966f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549670u, 5u, 0x51676fe8ull, 0x0ull);
    {   /* 00549670 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549675u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549675u);
L_00549675: ;
    s3_instruction(c, 0x00549675u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00549675 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00549678u, 5u, 0x396e8ull, 0x0ull);
    {   /* 00549678 CALL 0x549a13 */
        c->r[4] -= 4; wr32(c->r[4], 0x54967du);
        CALL_FN(00549a13);
    }
    s3_verify_return(c, 0x0054967du);
    s3_instruction(c, 0x0054967du, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0054967d MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00549680u, 2u, 0xc33bull, 0x0ull);
    {   /* 00549680 CMP EAX,EBX */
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
    s3_instruction(c, 0x00549682u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00549682 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00549686u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054968e; }  /* 00549686 JE 0x54968e */
    s3_instruction(c, 0x00549688u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00549688 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0054968au, 1u, 0x50ull, 0x0ull);
    {   /* 0054968a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054968bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0054968b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54968eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054968eu);
L_0054968e: ;
    s3_instruction(c, 0x0054968eu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 0054968e MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00549691u, 2u, 0xc33bull, 0x0ull);
    {   /* 00549691 CMP EAX,EBX */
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
    s3_instruction(c, 0x00549693u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00549693 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00549697u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054969f; }  /* 00549697 JE 0x54969f */
    s3_instruction(c, 0x00549699u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00549699 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0054969bu, 1u, 0x50ull, 0x0ull);
    {   /* 0054969b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054969cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0054969c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54969fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054969fu);
L_0054969f: ;
    s3_instruction(c, 0x0054969fu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0054969f MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005496a2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005496a2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005496a6u, 2u, 0xc33bull, 0x0ull);
    {   /* 005496a6 CMP EAX,EBX */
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
    s3_instruction(c, 0x005496a8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005496b0; }  /* 005496a8 JE 0x5496b0 */
    s3_instruction(c, 0x005496aau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005496aa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005496acu, 1u, 0x50ull, 0x0ull);
    {   /* 005496ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005496adu, 3u, 0x851ffull, 0x0ull);
    {   /* 005496ad CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5496b0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005496b0u);
L_005496b0: ;
    s3_instruction(c, 0x005496b0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005496b0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005496b3u, 6u, 0xffffff38a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff38u);  /* 005496b3 LEA ESP,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x005496b9u, 1u, 0x5full, 0x0ull);
    {   /* 005496b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005496bau, 1u, 0x5eull, 0x0ull);
    {   /* 005496ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005496bbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005496bb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005496c2u, 1u, 0x5bull, 0x0ull);
    {   /* 005496c2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005496c3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005496c3 LEAVE */
    s3_instruction(c, 0x005496c4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005496c4 RET 0x4 */
}
void fn_005496c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005496c7u, 5u, 0xa8cb2cb8ull, 0x0ull);
    c->r[0] = 0xa8cb2cu;  /* 005496c7 MOV EAX,0xa8cb2c */
    s3_instruction(c, 0x005496ccu, 5u, 0x5174c7e8ull, 0x0ull);
    {   /* 005496cc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5496d1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005496d1u);
    s3_instruction(c, 0x005496d1u, 3u, 0xcec83ull, 0x0ull);
    {   /* 005496d1 SUB ESP,0xc */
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
    s3_instruction(c, 0x005496d4u, 1u, 0x53ull, 0x0ull);
    {   /* 005496d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005496d5u, 1u, 0x57ull, 0x0ull);
    {   /* 005496d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005496d6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005496d6 MOV EDI,ECX */
    s3_instruction(c, 0x005496d8u, 5u, 0xfffe84b0e8ull, 0x0ull);
    {   /* 005496d8 CALL 0x531b8d */
        c->r[4] -= 4; wr32(c->r[4], 0x5496ddu);
        CALL_FN(00531b8d);
    }
    s3_verify_return(c, 0x005496ddu);
    s3_instruction(c, 0x005496ddu, 5u, 0x43db75e8ull, 0x0ull);
    {   /* 005496dd CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x5496e2u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x005496e2u);
    s3_instruction(c, 0x005496e2u, 6u, 0x80c8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x80cu);  /* 005496e2 LEA ECX,dword ptr [EDI + 0x80c] */
    s3_instruction(c, 0x005496e8u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 005496e8 MOV EDX,EAX */
    s3_instruction(c, 0x005496eau, 2u, 0x112bull, 0x0ull);
    {   /* 005496ea SUB EDX,dword ptr [ECX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x005496ecu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005496ec MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005496efu, 6u, 0x96fa81ull, 0x0ull);
    {   /* 005496ef CMP EDX,0x96 */
        uint32_t a_ = c->r[2], b_ = 0x96u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005496f5u, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00549700; }  /* 005496f5 JLE 0x549700 */
    s3_instruction(c, 0x005496f7u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 005496f7 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x005496f9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005496f9 MOV ECX,EDI */
    s3_instruction(c, 0x005496fbu, 5u, 0x313e8ull, 0x0ull);
    {   /* 005496fb CALL 0x549a13 */
        c->r[4] -= 4; wr32(c->r[4], 0x549700u);
        CALL_FN(00549a13);
    }
    s3_verify_return(c, 0x00549700u);
L_00549700: ;
    s3_instruction(c, 0x00549700u, 6u, 0x7f49f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x7f4u));  /* 00549700 MOV EBX,dword ptr [EDI + 0x7f4] */
    s3_instruction(c, 0x00549706u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00549706 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549708u, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00549770; }  /* 00549708 JE 0x549770 */
    s3_instruction(c, 0x0054970au, 1u, 0x56ull, 0x0ull);
    {   /* 0054970a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0054970b: ;
    s3_instruction(c, 0x0054970bu, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 0054970b MOV ESI,EBX */
    s3_instruction(c, 0x0054970du, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0054970d MOV EAX,EBX */
    s3_instruction(c, 0x0054970fu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0054970f MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00549712u, 3u, 0xf0c383ull, 0x0ull);
    {   /* 00549712 ADD EBX,-0x10 */
        uint32_t a_ = c->r[3], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00549715u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00549715 NEG EAX */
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
    s3_instruction(c, 0x00549717u, 2u, 0xc01bull, 0x0ull);
    {   /* 00549717 SBB EAX,EAX */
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
    s3_instruction(c, 0x00549719u, 2u, 0xc323ull, 0x0ull);
    {   /* 00549719 AND EAX,EBX */
        uint32_t r_ = (c->r[0] & c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054971bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0054971b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0054971eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054971e MOV ECX,EAX */
    s3_instruction(c, 0x00549720u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00549720 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00549723u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00549723 NEG ECX */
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
    s3_instruction(c, 0x00549725u, 2u, 0xc91bull, 0x0ull);
    {   /* 00549725 SBB ECX,ECX */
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
    s3_instruction(c, 0x00549727u, 2u, 0xc823ull, 0x0ull);
    {   /* 00549727 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549729u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00549729 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0054972cu, 3u, 0xf0452bull, 0x0ull);
    {   /* 0054972c SUB EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x0054972fu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0054972f MOV EBX,ECX */
    s3_instruction(c, 0x00549731u, 2u, 0xc085ull, 0x0ull);
    {   /* 00549731 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549733u, 2u, 0x367full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0054976b; }  /* 00549733 JG 0x54976b */
    s3_instruction(c, 0x00549735u, 2u, 0x36ffull, 0x0ull);
    {   /* 00549735 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549737u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00549737 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0054973au, 1u, 0x50ull, 0x0ull);
    {   /* 0054973a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054973bu, 5u, 0x777e8ull, 0x0ull);
    {   /* 0054973b CALL 0x549eb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x549740u);
        CALL_FN(00549eb7);
    }
    s3_verify_return(c, 0x00549740u);
    s3_instruction(c, 0x00549740u, 1u, 0x59ull, 0x0ull);
    {   /* 00549740 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549741u, 1u, 0x59ull, 0x0ull);
    {   /* 00549741 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549742u, 3u, 0x476ffull, 0x0ull);
    {   /* 00549742 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549745u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00549745 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00549747u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00549747 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054974bu, 1u, 0x50ull, 0x0ull);
    {   /* 0054974b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054974cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0054974c MOV ECX,EDI */
    s3_instruction(c, 0x0054974eu, 5u, 0xf9377e8ull, 0x0ull);
    {   /* 0054974e CALL 0x642aca */
        c->r[4] -= 4; wr32(c->r[4], 0x549753u);
        recomp_call(c, 0x642acau);
    }
    s3_verify_return(c, 0x00549753u);
    s3_instruction(c, 0x00549753u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00549753 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549757u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00549757 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0054975au, 5u, 0xffebcb80e8ull, 0x0ull);
    {   /* 0054975a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x54975fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0054975fu);
    s3_instruction(c, 0x0054975fu, 1u, 0x56ull, 0x0ull);
    {   /* 0054975f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549760u, 6u, 0x7e88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x7e8u);  /* 00549760 LEA ECX,dword ptr [EDI + 0x7e8] */
    s3_instruction(c, 0x00549766u, 5u, 0x880e8ull, 0x0ull);
    {   /* 00549766 CALL 0x549feb */
        c->r[4] -= 4; wr32(c->r[4], 0x54976bu);
        CALL_FN(00549feb);
    }
    s3_verify_return(c, 0x0054976bu);
L_0054976b: ;
    s3_instruction(c, 0x0054976bu, 2u, 0xdb85ull, 0x0ull);
    {   /* 0054976b TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054976du, 2u, 0x9c75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0054970b; }  /* 0054976d JNE 0x54970b */
    s3_instruction(c, 0x0054976fu, 1u, 0x5eull, 0x0ull);
    {   /* 0054976f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00549770: ;
    s3_instruction(c, 0x00549770u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00549770 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00549773u, 1u, 0x5full, 0x0ull);
    {   /* 00549773 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00549774u, 1u, 0x5bull, 0x0ull);
    {   /* 00549774 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00549775u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00549775 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0054977cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0054977c LEAVE */
    s3_instruction(c, 0x0054977du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054977d RET */
}
void fn_0054977e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054977eu, 1u, 0x55ull, 0x0ull);
    {   /* 0054977e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054977fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0054977f MOV EBP,ESP */
    s3_instruction(c, 0x00549781u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00549781 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00549784u, 5u, 0x11d2dull, 0x0ull);
    {   /* 00549784 SUB EAX,0x11d */
        uint32_t a_ = c->r[0], b_ = 0x11du;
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
    s3_instruction(c, 0x00549789u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005497a5; }  /* 00549789 JE 0x5497a5 */
    s3_instruction(c, 0x0054978bu, 1u, 0x48ull, 0x0ull);
    {   /* 0054978b DEC EAX */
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
    s3_instruction(c, 0x0054978cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0054978c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054978fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054979b; }  /* 0054978f JE 0x54979b */
    s3_instruction(c, 0x00549791u, 3u, 0x875ffull, 0x0ull);
    {   /* 00549791 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549794u, 5u, 0xfffe7b8ce8ull, 0x0ull);
    {   /* 00549794 CALL 0x531325 */
        c->r[4] -= 4; wr32(c->r[4], 0x549799u);
        recomp_call(c, 0x531325u);
    }
    s3_verify_return(c, 0x00549799u);
    s3_instruction(c, 0x00549799u, 2u, 0x15ebull, 0x0ull);
    goto L_005497b0;  /* 00549799 JMP 0x5497b0 */
L_0054979b: ;
    s3_instruction(c, 0x0054979bu, 3u, 0xf8c183ull, 0x0ull);
    {   /* 0054979b ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x0054979eu, 5u, 0x5fe8ull, 0x0ull);
    {   /* 0054979e CALL 0x549802 */
        c->r[4] -= 4; wr32(c->r[4], 0x5497a3u);
        CALL_FN(00549802);
    }
    s3_verify_return(c, 0x005497a3u);
    s3_instruction(c, 0x005497a3u, 2u, 0xbebull, 0x0ull);
    goto L_005497b0;  /* 005497a3 JMP 0x5497b0 */
L_005497a5: ;
    s3_instruction(c, 0x005497a5u, 3u, 0xc75ffull, 0x0ull);
    {   /* 005497a5 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005497a8u, 3u, 0xf8c183ull, 0x0ull);
    {   /* 005497a8 ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x005497abu, 5u, 0x84e8ull, 0x0ull);
    {   /* 005497ab CALL 0x549834 */
        c->r[4] -= 4; wr32(c->r[4], 0x5497b0u);
        CALL_FN(00549834);
    }
    s3_verify_return(c, 0x005497b0u);
L_005497b0: ;
    s3_instruction(c, 0x005497b0u, 1u, 0x5dull, 0x0ull);
    {   /* 005497b0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005497b1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005497b1 RET 0x8 */
}
void fn_005497b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005497b4u, 1u, 0x56ull, 0x0ull);
    {   /* 005497b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005497b5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005497b5 MOV ESI,ECX */
    s3_instruction(c, 0x005497b7u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 005497b7 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005497bbu, 1u, 0x57ull, 0x0ull);
    {   /* 005497bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005497bcu, 5u, 0xffebce32e8ull, 0x0ull);
    {   /* 005497bc CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5497c1u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005497c1u);
    s3_instruction(c, 0x005497c1u, 3u, 0xf8be0full, 0x0ull);
    c->r[7] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 005497c1 MOVSX EDI,AL */
    s3_instruction(c, 0x005497c4u, 3u, 0xffff83ull, 0x0ull);
    {   /* 005497c4 CMP EDI,-0x1 */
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
    s3_instruction(c, 0x005497c7u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005497fd; }  /* 005497c7 JE 0x5497fd */
    s3_instruction(c, 0x005497c9u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005497c9 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005497cdu, 2u, 0xc933ull, 0x0ull);
    {   /* 005497cd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005497cfu, 6u, 0x988838ull, 0x0ull);
    {   /* 005497cf CMP byte ptr [EAX + 0x98],CL */
        uint32_t ad_ = (c->r[0] + 0x98u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005497d5u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 005497d5 SETNE CL */
    s3_instruction(c, 0x005497d8u, 2u, 0xd233ull, 0x0ull);
    {   /* 005497d8 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005497dau, 2u, 0xff85ull, 0x0ull);
    {   /* 005497da TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005497dcu, 3u, 0xc2950full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 005497dc SETNE DL */
    s3_instruction(c, 0x005497dfu, 3u, 0x510c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[2] * 2u);  /* 005497df LEA ECX,dword ptr [ECX + EDX*0x2] */
    s3_instruction(c, 0x005497e2u, 6u, 0xd0c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0xd0u);  /* 005497e2 IMUL ECX,ECX,0xd0 */
    s3_instruction(c, 0x005497e8u, 7u, 0x810318c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[6] + 0x810u);  /* 005497e8 LEA ECX,dword ptr [ECX + ESI*0x1 + 0x810] */
    s3_instruction(c, 0x005497efu, 1u, 0x51ull, 0x0ull);
    {   /* 005497ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005497f0u, 2u, 0x16aull, 0x0ull);
    {   /* 005497f0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005497f2u, 6u, 0x88888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x88u);  /* 005497f2 LEA ECX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x005497f8u, 5u, 0xfff0830ee8ull, 0x0ull);
    {   /* 005497f8 CALL 0x451b0b */
        c->r[4] -= 4; wr32(c->r[4], 0x5497fdu);
        CALL_FN(00451b0b);
    }
    s3_verify_return(c, 0x005497fdu);
L_005497fd: ;
    s3_instruction(c, 0x005497fdu, 1u, 0x5full, 0x0ull);
    {   /* 005497fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005497feu, 1u, 0x5eull, 0x0ull);
    {   /* 005497fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005497ffu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005497ff RET 0x8 */
}
void fn_00549802(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00549802u, 1u, 0x56ull, 0x0ull);
    {   /* 00549802 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549803u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00549803 MOV ESI,ECX */
    s3_instruction(c, 0x00549805u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00549805 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00549809u, 5u, 0xffedaefee8ull, 0x0ull);
    {   /* 00549809 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x54980eu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0054980eu);
    s3_instruction(c, 0x0054980eu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0054980e MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00549812u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 00549812 MOVZX EAX,AX */
    s3_instruction(c, 0x00549815u, 6u, 0x8008689ull, 0x0ull);
    wr32((c->r[6] + 0x800u), (uint32_t)(c->r[0]));  /* 00549815 MOV dword ptr [ESI + 0x800],EAX */
    s3_instruction(c, 0x0054981bu, 5u, 0xffedaeece8ull, 0x0ull);
    {   /* 0054981b CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x549820u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00549820u);
    s3_instruction(c, 0x00549820u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 00549820 MOVZX EAX,AX */
    s3_instruction(c, 0x00549823u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00549823 MOV ECX,ESI */
    s3_instruction(c, 0x00549825u, 6u, 0x8048689ull, 0x0ull);
    wr32((c->r[6] + 0x804u), (uint32_t)(c->r[0]));  /* 00549825 MOV dword ptr [ESI + 0x804],EAX */
    s3_instruction(c, 0x0054982bu, 5u, 0x1e3e8ull, 0x0ull);
    {   /* 0054982b CALL 0x549a13 */
        c->r[4] -= 4; wr32(c->r[4], 0x549830u);
        CALL_FN(00549a13);
    }
    s3_verify_return(c, 0x00549830u);
    s3_instruction(c, 0x00549830u, 1u, 0x5eull, 0x0ull);
    {   /* 00549830 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00549831u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00549831 RET 0x4 */
}
void fn_00549834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00549834u, 1u, 0x55ull, 0x0ull);
    {   /* 00549834 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549835u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00549835 MOV EBP,ESP */
    s3_instruction(c, 0x00549837u, 1u, 0x51ull, 0x0ull);
    {   /* 00549837 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549838u, 1u, 0x53ull, 0x0ull);
    {   /* 00549838 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549839u, 1u, 0x56ull, 0x0ull);
    {   /* 00549839 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054983au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0054983a MOV ESI,ECX */
    s3_instruction(c, 0x0054983cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0054983c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0054983fu, 1u, 0x57ull, 0x0ull);
    {   /* 0054983f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549840u, 5u, 0xffedaec7e8ull, 0x0ull);
    {   /* 00549840 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x549845u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00549845u);
    s3_instruction(c, 0x00549845u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00549845 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00549848u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00549848 MOVSX EAX,AX */
    s3_instruction(c, 0x0054984bu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0054984b MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0054984eu, 5u, 0xffedaeb9e8ull, 0x0ull);
    {   /* 0054984e CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x549853u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00549853u);
    s3_instruction(c, 0x00549853u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00549853 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00549856u, 2u, 0xff33ull, 0x0ull);
    {   /* 00549856 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549858u, 3u, 0xf88b66ull, 0x0ull);
    c->r[7] = (c->r[7] & 0xffff0000u) | (((uint16_t)c->r[0]) & 0xffffu);  /* 00549858 MOV DI,AX */
    s3_instruction(c, 0x0054985bu, 5u, 0xffebcd93e8ull, 0x0ull);
    {   /* 0054985b CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x549860u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00549860u);
    s3_instruction(c, 0x00549860u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00549860 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549862u, 2u, 0xd88aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 00549862 MOV BL,AL */
    s3_instruction(c, 0x00549864u, 5u, 0x43d9eee8ull, 0x0ull);
    {   /* 00549864 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x549869u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00549869u);
    s3_instruction(c, 0x00549869u, 2u, 0xc933ull, 0x0ull);
    {   /* 00549869 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054986bu, 3u, 0xfc4d39ull, 0x0ull);
    {   /* 0054986b CMP dword ptr [EBP + -0x4],ECX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054986eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0054986e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00549871u, 2u, 0x1d7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00549890; }  /* 00549871 JL 0x549890 */
    s3_instruction(c, 0x00549873u, 6u, 0x7e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7e8u);  /* 00549873 LEA ECX,dword ptr [ESI + 0x7e8] */
    s3_instruction(c, 0x00549879u, 5u, 0x72fe8ull, 0x0ull);
    {   /* 00549879 CALL 0x549fad */
        c->r[4] -= 4; wr32(c->r[4], 0x54987eu);
        CALL_FN(00549fad);
    }
    s3_verify_return(c, 0x0054987eu);
    s3_instruction(c, 0x0054987eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0054987e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00549881u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00549881 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00549883u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00549883 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00549886u, 2u, 0xcf03ull, 0x0ull);
    {   /* 00549886 ADD ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x00549888u, 3u, 0x45889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 00549888 MOV dword ptr [EAX + 0x4],EBX */
    s3_instruction(c, 0x0054988bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0054988b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0054988eu, 2u, 0x2febull, 0x0ull);
    goto L_005498bf;  /* 0054988e JMP 0x5498bf */
L_00549890: ;
    s3_instruction(c, 0x00549890u, 6u, 0x7fc8e39ull, 0x0ull);
    {   /* 00549890 CMP dword ptr [ESI + 0x7fc],ECX */
        uint32_t ad_ = (c->r[6] + 0x7fcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549896u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 00549896 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x00549899u, 2u, 0x247eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005498bf; }  /* 00549899 JLE 0x5498bf */
    s3_instruction(c, 0x0054989bu, 2u, 0xf803ull, 0x0ull);
    {   /* 0054989b ADD EDI,EAX */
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
L_0054989d: ;
    s3_instruction(c, 0x0054989du, 6u, 0x7e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7e8u);  /* 0054989d LEA ECX,dword ptr [ESI + 0x7e8] */
    s3_instruction(c, 0x005498a3u, 5u, 0x705e8ull, 0x0ull);
    {   /* 005498a3 CALL 0x549fad */
        c->r[4] -= 4; wr32(c->r[4], 0x5498a8u);
        CALL_FN(00549fad);
    }
    s3_verify_return(c, 0x005498a8u);
    s3_instruction(c, 0x005498a8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005498a8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005498abu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005498ab MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005498adu, 1u, 0x41ull, 0x0ull);
    {   /* 005498ad INC ECX */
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
    s3_instruction(c, 0x005498aeu, 3u, 0x45889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 005498ae MOV dword ptr [EAX + 0x4],EBX */
    s3_instruction(c, 0x005498b1u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 005498b1 MOV dword ptr [EAX + 0x8],EDI */
    s3_instruction(c, 0x005498b4u, 6u, 0x7fc8e3bull, 0x0ull);
    {   /* 005498b4 CMP ECX,dword ptr [ESI + 0x7fc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x7fcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005498bau, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 005498ba MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x005498bdu, 2u, 0xde7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0054989d; }  /* 005498bd JL 0x54989d */
L_005498bf: ;
    s3_instruction(c, 0x005498bfu, 1u, 0x5full, 0x0ull);
    {   /* 005498bf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005498c0u, 1u, 0x5eull, 0x0ull);
    {   /* 005498c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005498c1u, 1u, 0x5bull, 0x0ull);
    {   /* 005498c1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005498c2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005498c2 LEAVE */
    s3_instruction(c, 0x005498c3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005498c3 RET 0x4 */
}
void fn_005498c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005498c6u, 1u, 0x56ull, 0x0ull);
    {   /* 005498c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005498c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005498c7 MOV ESI,ECX */
    s3_instruction(c, 0x005498c9u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 005498c9 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x005498cdu, 1u, 0x57ull, 0x0ull);
    {   /* 005498cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005498ceu, 5u, 0xffebcd20e8ull, 0x0ull);
    {   /* 005498ce CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5498d3u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005498d3u);
    s3_instruction(c, 0x005498d3u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 005498d3 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005498d7u, 5u, 0xffebcd4de8ull, 0x0ull);
    {   /* 005498d7 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5498dcu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005498dcu);
    s3_instruction(c, 0x005498dcu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005498dc MOV EDI,EAX */
    s3_instruction(c, 0x005498deu, 6u, 0x3e8ff69ull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0x3e8u);  /* 005498de IMUL EDI,EDI,0x3e8 */
    s3_instruction(c, 0x005498e4u, 5u, 0x43d96ee8ull, 0x0ull);
    {   /* 005498e4 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x5498e9u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x005498e9u);
    s3_instruction(c, 0x005498e9u, 2u, 0xc703ull, 0x0ull);
    {   /* 005498e9 ADD EAX,EDI */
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
    s3_instruction(c, 0x005498ebu, 2u, 0xc085ull, 0x0ull);
    {   /* 005498eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005498edu, 6u, 0x8088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x808u);  /* 005498ed LEA ECX,dword ptr [ESI + 0x808] */
    s3_instruction(c, 0x005498f3u, 1u, 0x5full, 0x0ull);
    {   /* 005498f3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005498f4u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 005498f4 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x005498f6u, 1u, 0x5eull, 0x0ull);
    {   /* 005498f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005498f7u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005498ff; }  /* 005498f7 JNE 0x5498ff */
    s3_instruction(c, 0x005498f9u, 6u, 0x101c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1u));  /* 005498f9 MOV dword ptr [ECX],0x1 */
L_005498ff: ;
    s3_instruction(c, 0x005498ffu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005498ff RET 0x4 */
}
void fn_00549902(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00549902u, 5u, 0xa8cb50b8ull, 0x0ull);
    c->r[0] = 0xa8cb50u;  /* 00549902 MOV EAX,0xa8cb50 */
    s3_instruction(c, 0x00549907u, 5u, 0x51728ce8ull, 0x0ull);
    {   /* 00549907 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x54990cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0054990cu);
    s3_instruction(c, 0x0054990cu, 3u, 0x38ec83ull, 0x0ull);
    {   /* 0054990c SUB ESP,0x38 */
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
    s3_instruction(c, 0x0054990fu, 1u, 0x53ull, 0x0ull);
    {   /* 0054990f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549910u, 1u, 0x56ull, 0x0ull);
    {   /* 00549910 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549911u, 2u, 0xf633ull, 0x0ull);
    {   /* 00549911 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549913u, 6u, 0xbebf983539ull, 0x0ull);
    {   /* 00549913 CMP dword ptr [0xbebf98],ESI */
        uint32_t ad_ = 0xbebf98u;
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
    s3_instruction(c, 0x00549919u, 1u, 0x57ull, 0x0ull);
    {   /* 00549919 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054991au, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0054991a MOV EBX,ECX */
    s3_instruction(c, 0x0054991cu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00549925; }  /* 0054991c JNE 0x549925 */
    s3_instruction(c, 0x0054991eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0054991e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549920u, 5u, 0xdfe9ull, 0x0ull);
    goto L_00549a04;  /* 00549920 JMP 0x549a04 */
L_00549925: ;
    s3_instruction(c, 0x00549925u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00549925 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00549928u, 6u, 0x7fc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x7fcu));  /* 00549928 MOV EAX,dword ptr [EBX + 0x7fc] */
    s3_instruction(c, 0x0054992eu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 0054992e LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x00549931u, 1u, 0x51ull, 0x0ull);
    {   /* 00549931 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549932u, 1u, 0x50ull, 0x0ull);
    {   /* 00549932 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549933u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00549933 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00549936u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00549936 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00549939u, 5u, 0x632e8ull, 0x0ull);
    {   /* 00549939 CALL 0x549f70 */
        c->r[4] -= 4; wr32(c->r[4], 0x54993eu);
        recomp_call(c, 0x549f70u);
    }
    s3_verify_return(c, 0x0054993eu);
    s3_instruction(c, 0x0054993eu, 6u, 0x7fcb339ull, 0x0ull);
    {   /* 0054993e CMP dword ptr [EBX + 0x7fc],ESI */
        uint32_t ad_ = (c->r[3] + 0x7fcu);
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
    s3_instruction(c, 0x00549944u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00549944 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00549947u, 2u, 0x527eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0054999b; }  /* 00549947 JLE 0x54999b */
    s3_instruction(c, 0x00549949u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 00549949 MOV dword ptr [EBP + -0x1c],ESI */
L_0054994c: ;
    s3_instruction(c, 0x0054994cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0054994c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054994fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0054994f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00549952u, 1u, 0x50ull, 0x0ull);
    {   /* 00549952 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549953u, 5u, 0x55fe8ull, 0x0ull);
    {   /* 00549953 CALL 0x549eb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x549958u);
        CALL_FN(00549eb7);
    }
    s3_verify_return(c, 0x00549958u);
    s3_instruction(c, 0x00549958u, 1u, 0x59ull, 0x0ull);
    {   /* 00549958 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549959u, 1u, 0x59ull, 0x0ull);
    {   /* 00549959 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054995au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0054995a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0054995cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0054995c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0054995fu, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 0054995f MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00549962u, 1u, 0x50ull, 0x0ull);
    {   /* 00549962 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549963u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00549963 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00549966u, 3u, 0xa3c8dull, 0x0ull);
    c->r[7] = (c->r[2] + c->r[1]);  /* 00549966 LEA EDI,dword ptr [EDX + ECX*0x1] */
    s3_instruction(c, 0x00549969u, 1u, 0x50ull, 0x0ull);
    {   /* 00549969 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054996au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0054996a MOV ECX,EBX */
    s3_instruction(c, 0x0054996cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0054996c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00549970u, 5u, 0xf9512e8ull, 0x0ull);
    {   /* 00549970 CALL 0x642e87 */
        c->r[4] -= 4; wr32(c->r[4], 0x549975u);
        CALL_FN(00642e87);
    }
    s3_verify_return(c, 0x00549975u);
    s3_instruction(c, 0x00549975u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00549975 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549979u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00549979 MOV ESI,EAX */
    s3_instruction(c, 0x0054997bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054997b MOVSD */
    s3_instruction(c, 0x0054997cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054997c MOVSD */
    s3_instruction(c, 0x0054997du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054997d MOVSD */
    s3_instruction(c, 0x0054997eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0054997e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00549981u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00549981 MOVSD */
    s3_instruction(c, 0x00549982u, 5u, 0xffebc958e8ull, 0x0ull);
    {   /* 00549982 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x549987u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00549987u);
    s3_instruction(c, 0x00549987u, 3u, 0xe845ffull, 0x0ull);
    {   /* 00549987 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x0054998au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0054998a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0054998du, 4u, 0x10e44583ull, 0x0ull);
    {   /* 0054998d ADD dword ptr [EBP + -0x1c],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    s3_instruction(c, 0x00549991u, 6u, 0x7fc833bull, 0x0ull);
    {   /* 00549991 CMP EAX,dword ptr [EBX + 0x7fc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x7fcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549997u, 2u, 0xb37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0054994c; }  /* 00549997 JL 0x54994c */
    s3_instruction(c, 0x00549999u, 2u, 0xf633ull, 0x0ull);
    {   /* 00549999 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0054999b: ;
    s3_instruction(c, 0x0054999bu, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 0054999b MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x005499a1u, 1u, 0x56ull, 0x0ull);
    {   /* 005499a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005499a2u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005499a2 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005499a5u, 1u, 0x50ull, 0x0ull);
    {   /* 005499a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005499a6u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005499a6 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005499a9u, 1u, 0x50ull, 0x0ull);
    {   /* 005499a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005499aau, 5u, 0x40d7ece8ull, 0x0ull);
    {   /* 005499aa CALL 0x95719b */
        c->r[4] -= 4; wr32(c->r[4], 0x5499afu);
        recomp_call(c, 0x95719bu);
    }
    s3_verify_return(c, 0x005499afu);
    s3_instruction(c, 0x005499afu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005499af MOV EDI,EAX */
    s3_instruction(c, 0x005499b1u, 2u, 0xfe3bull, 0x0ull);
    {   /* 005499b1 CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005499b3u, 2u, 0x407cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005499f5; }  /* 005499b3 JL 0x5499f5 */
    s3_instruction(c, 0x005499b5u, 5u, 0xd568ull, 0x0ull);
    {   /* 005499b5 PUSH 0xd5 */
        uint32_t v_ = 0xd5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005499bau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 005499ba LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005499bdu, 5u, 0x1a300ce8ull, 0x0ull);
    {   /* 005499bd CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5499c2u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005499c2u);
    s3_instruction(c, 0x005499c2u, 1u, 0x57ull, 0x0ull);
    {   /* 005499c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005499c3u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 005499c3 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005499c6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005499c6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005499cau, 5u, 0xffede5a5e8ull, 0x0ull);
    {   /* 005499ca CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x5499cfu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x005499cfu);
    s3_instruction(c, 0x005499cfu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 005499cf PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005499d2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 005499d2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005499d5u, 5u, 0xffede59ae8ull, 0x0ull);
    {   /* 005499d5 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x5499dau);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x005499dau);
    s3_instruction(c, 0x005499dau, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005499da MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005499e0u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005499e0 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005499e3u, 1u, 0x50ull, 0x0ull);
    {   /* 005499e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005499e4u, 5u, 0xfff4c992e8ull, 0x0ull);
    {   /* 005499e4 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5499e9u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005499e9u);
    s3_instruction(c, 0x005499e9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005499e9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005499edu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005499ed LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005499f0u, 5u, 0xffedf2fce8ull, 0x0ull);
    {   /* 005499f0 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5499f5u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005499f5u);
L_005499f5: ;
    s3_instruction(c, 0x005499f5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005499f5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005499f9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005499f9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005499fcu, 5u, 0xfffefa2ce8ull, 0x0ull);
    {   /* 005499fc CALL 0x53942d */
        c->r[4] -= 4; wr32(c->r[4], 0x549a01u);
        recomp_call(c, 0x53942du);
    }
    s3_verify_return(c, 0x00549a01u);
    s3_instruction(c, 0x00549a01u, 2u, 0x16aull, 0x0ull);
    {   /* 00549a01 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549a03u, 1u, 0x58ull, 0x0ull);
    {   /* 00549a03 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00549a04: ;
    s3_instruction(c, 0x00549a04u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00549a04 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00549a07u, 1u, 0x5full, 0x0ull);
    {   /* 00549a07 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00549a08u, 1u, 0x5eull, 0x0ull);
    {   /* 00549a08 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00549a09u, 1u, 0x5bull, 0x0ull);
    {   /* 00549a09 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00549a0au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00549a0a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00549a11u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00549a11 LEAVE */
    s3_instruction(c, 0x00549a12u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00549a12 RET */
}
void fn_00549a13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00549a13u, 5u, 0xa8cc12b8ull, 0x0ull);
    c->r[0] = 0xa8cc12u;  /* 00549a13 MOV EAX,0xa8cc12 */
    s3_instruction(c, 0x00549a18u, 5u, 0x51717be8ull, 0x0ull);
    {   /* 00549a18 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x549a1du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00549a1du);
    s3_instruction(c, 0x00549a1du, 6u, 0x94ec81ull, 0x0ull);
    {   /* 00549a1d SUB ESP,0x94 */
        uint32_t a_ = c->r[4], b_ = 0x94u;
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
    s3_instruction(c, 0x00549a23u, 1u, 0x53ull, 0x0ull);
    {   /* 00549a23 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549a24u, 1u, 0x56ull, 0x0ull);
    {   /* 00549a24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549a25u, 1u, 0x57ull, 0x0ull);
    {   /* 00549a25 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549a26u, 2u, 0x36aull, 0x0ull);
    {   /* 00549a26 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549a28u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00549a28 MOV EBX,ECX */
    s3_instruction(c, 0x00549a2au, 2u, 0xff33ull, 0x0ull);
    {   /* 00549a2a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549a2cu, 1u, 0x57ull, 0x0ull);
    {   /* 00549a2c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549a2du, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00549a2d LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00549a30u, 5u, 0xffeb9576e8ull, 0x0ull);
    {   /* 00549a30 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x549a35u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00549a35u);
    s3_instruction(c, 0x00549a35u, 6u, 0xb54bb39ull, 0x0ull);
    {   /* 00549a35 CMP dword ptr [EBX + 0xb54],EDI */
        uint32_t ad_ = (c->r[3] + 0xb54u);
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
    s3_instruction(c, 0x00549a3bu, 6u, 0xb54b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xb54u);  /* 00549a3b LEA ESI,dword ptr [EBX + 0xb54] */
    s3_instruction(c, 0x00549a41u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00549a41 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00549a44u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00549a50; }  /* 00549a44 JNE 0x549a50 */
    s3_instruction(c, 0x00549a46u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00549a46 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549a4bu, 5u, 0x516394e8ull, 0x0ull);
    {   /* 00549a4b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549a50u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549a50u);
L_00549a50: ;
    s3_instruction(c, 0x00549a50u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00549a50 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00549a52u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00549a52 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00549a55u, 1u, 0x50ull, 0x0ull);
    {   /* 00549a55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549a56u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00549a56 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00549a59u, 1u, 0x50ull, 0x0ull);
    {   /* 00549a59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549a5au, 5u, 0xffedc2cfe8ull, 0x0ull);
    {   /* 00549a5a CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x549a5fu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00549a5fu);
    s3_instruction(c, 0x00549a5fu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00549a5f LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00549a62u, 1u, 0x50ull, 0x0ull);
    {   /* 00549a62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549a63u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00549a63 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00549a67u, 5u, 0xffeb8eb1e8ull, 0x0ull);
    {   /* 00549a67 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x549a6cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00549a6cu);
    s3_instruction(c, 0x00549a6cu, 2u, 0xc73bull, 0x0ull);
    {   /* 00549a6c CMP EAX,EDI */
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
    s3_instruction(c, 0x00549a6eu, 1u, 0x59ull, 0x0ull);
    {   /* 00549a6e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549a6fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549a77; }  /* 00549a6f JGE 0x549a77 */
    s3_instruction(c, 0x00549a71u, 1u, 0x50ull, 0x0ull);
    {   /* 00549a71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549a72u, 5u, 0x51636de8ull, 0x0ull);
    {   /* 00549a72 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549a77u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549a77u);
L_00549a77: ;
    s3_instruction(c, 0x00549a77u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00549a77 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549a7cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00549a7c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00549a7fu, 5u, 0xffeb9501e8ull, 0x0ull);
    {   /* 00549a7f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x549a84u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00549a84u);
    s3_instruction(c, 0x00549a84u, 6u, 0xb50838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb50u));  /* 00549a84 MOV EAX,dword ptr [EBX + 0xb50] */
    s3_instruction(c, 0x00549a8au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00549a8a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00549a8du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00549a8d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00549a90u, 2u, 0xc73bull, 0x0ull);
    {   /* 00549a90 CMP EAX,EDI */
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
    s3_instruction(c, 0x00549a92u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00549a92 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00549a96u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00549aa5; }  /* 00549a96 JNE 0x549aa5 */
    s3_instruction(c, 0x00549a98u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00549a98 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549a9du, 5u, 0x516342e8ull, 0x0ull);
    {   /* 00549a9d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549aa2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549aa2u);
    s3_instruction(c, 0x00549aa2u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00549aa2 MOV EAX,dword ptr [EBP + -0x18] */
L_00549aa5: ;
    s3_instruction(c, 0x00549aa5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00549aa5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00549aa7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00549aa7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00549aaau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00549aaa MOV EDI,ESP */
    s3_instruction(c, 0x00549aacu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00549aac PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549aafu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 00549aaf LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00549ab2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00549ab2 MOVSD */
    s3_instruction(c, 0x00549ab3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00549ab3 MOVSD */
    s3_instruction(c, 0x00549ab4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00549ab4 MOVSD */
    s3_instruction(c, 0x00549ab5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00549ab5 MOVSD */
    s3_instruction(c, 0x00549ab6u, 2u, 0xf633ull, 0x0ull);
    {   /* 00549ab6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549ab8u, 1u, 0x56ull, 0x0ull);
    {   /* 00549ab8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549ab9u, 1u, 0x56ull, 0x0ull);
    {   /* 00549ab9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549abau, 1u, 0x50ull, 0x0ull);
    {   /* 00549aba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549abbu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00549abb MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00549abeu, 6u, 0x8091ffull, 0x0ull);
    {   /* 00549abe CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x549ac4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00549ac4u);
    s3_instruction(c, 0x00549ac4u, 2u, 0xc63bull, 0x0ull);
    {   /* 00549ac4 CMP EAX,ESI */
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
    s3_instruction(c, 0x00549ac6u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549ad6; }  /* 00549ac6 JGE 0x549ad6 */
    s3_instruction(c, 0x00549ac8u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00549ac8 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549acdu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00549acd PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549ad0u, 1u, 0x50ull, 0x0ull);
    {   /* 00549ad0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549ad1u, 5u, 0x51631ce8ull, 0x0ull);
    {   /* 00549ad1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x549ad6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00549ad6u);
L_00549ad6: ;
    s3_instruction(c, 0x00549ad6u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00549ad6 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00549ad9u, 1u, 0x50ull, 0x0ull);
    {   /* 00549ad9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549adau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00549ada MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00549adeu, 5u, 0xffeb8e3ae8ull, 0x0ull);
    {   /* 00549ade CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x549ae3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00549ae3u);
    s3_instruction(c, 0x00549ae3u, 2u, 0xc63bull, 0x0ull);
    {   /* 00549ae3 CMP EAX,ESI */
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
    s3_instruction(c, 0x00549ae5u, 1u, 0x59ull, 0x0ull);
    {   /* 00549ae5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549ae6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549aee; }  /* 00549ae6 JGE 0x549aee */
    s3_instruction(c, 0x00549ae8u, 1u, 0x50ull, 0x0ull);
    {   /* 00549ae8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549ae9u, 5u, 0x5162f6e8ull, 0x0ull);
    {   /* 00549ae9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549aeeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549aeeu);
L_00549aee: ;
    s3_instruction(c, 0x00549aeeu, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 00549aee MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x00549af1u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00549af1 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00549af6u, 1u, 0x57ull, 0x0ull);
    {   /* 00549af6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549af7u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00549af7 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00549afau, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00549afa MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00549afeu, 5u, 0xffeb9482e8ull, 0x0ull);
    {   /* 00549afe CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x549b03u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00549b03u);
    s3_instruction(c, 0x00549b03u, 1u, 0x57ull, 0x0ull);
    {   /* 00549b03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549b04u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00549b04 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00549b07u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00549b07 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00549b0bu, 5u, 0xffeb9475e8ull, 0x0ull);
    {   /* 00549b0b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x549b10u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00549b10u);
    s3_instruction(c, 0x00549b10u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00549b10 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00549b13u, 1u, 0x50ull, 0x0ull);
    {   /* 00549b13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549b14u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00549b14 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00549b17u, 1u, 0x50ull, 0x0ull);
    {   /* 00549b17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549b18u, 1u, 0x51ull, 0x0ull);
    {   /* 00549b18 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549b19u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00549b19 MOV EAX,ESP */
    s3_instruction(c, 0x00549b1bu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00549b1b MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00549b1eu, 5u, 0xadd68ull, 0x0ull);
    {   /* 00549b1e PUSH 0xadd */
        uint32_t v_ = 0xaddu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549b23u, 1u, 0x50ull, 0x0ull);
    {   /* 00549b23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549b24u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00549b24 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00549b28u, 5u, 0x254cd8e8ull, 0x0ull);
    {   /* 00549b28 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x549b2du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00549b2du);
    s3_instruction(c, 0x00549b2du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00549b2d MOV ECX,EAX */
    s3_instruction(c, 0x00549b2fu, 5u, 0xffebc75ee8ull, 0x0ull);
    {   /* 00549b2f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x549b34u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00549b34u);
    s3_instruction(c, 0x00549b34u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00549b34 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00549b3au, 1u, 0x50ull, 0x0ull);
    {   /* 00549b3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549b3bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00549b3b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00549b3fu, 5u, 0xffebc92ee8ull, 0x0ull);
    {   /* 00549b3f CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x549b44u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00549b44u);
    s3_instruction(c, 0x00549b44u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00549b44 MOV ECX,EAX */
    s3_instruction(c, 0x00549b46u, 5u, 0xffeb8b35e8ull, 0x0ull);
    {   /* 00549b46 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x549b4bu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00549b4bu);
    s3_instruction(c, 0x00549b4bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00549b4b MOV ECX,EAX */
    s3_instruction(c, 0x00549b4du, 5u, 0xffeb9f41e8ull, 0x0ull);
    {   /* 00549b4d CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x549b52u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00549b52u);
    s3_instruction(c, 0x00549b52u, 1u, 0x50ull, 0x0ull);
    {   /* 00549b52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549b53u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00549b53 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00549b56u, 1u, 0x50ull, 0x0ull);
    {   /* 00549b56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549b57u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00549b57 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00549b5bu, 5u, 0xffecaf7ae8ull, 0x0ull);
    {   /* 00549b5b CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x549b60u);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x00549b60u);
    s3_instruction(c, 0x00549b60u, 1u, 0x59ull, 0x0ull);
    {   /* 00549b60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549b61u, 1u, 0x59ull, 0x0ull);
    {   /* 00549b61 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549b62u, 1u, 0x50ull, 0x0ull);
    {   /* 00549b62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549b63u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00549b63 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00549b66u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00549b66 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00549b6au, 5u, 0xffed0c5ee8ull, 0x0ull);
    {   /* 00549b6a CALL 0x41a7cd */
        c->r[4] -= 4; wr32(c->r[4], 0x549b6fu);
        recomp_call(c, 0x41a7cdu);
    }
    s3_verify_return(c, 0x00549b6fu);
    s3_instruction(c, 0x00549b6fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00549b6f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00549b72u, 5u, 0xffeb8c3ae8ull, 0x0ull);
    {   /* 00549b72 CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x549b77u);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x00549b77u);
    s3_instruction(c, 0x00549b77u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00549b77 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00549b7du, 1u, 0x50ull, 0x0ull);
    {   /* 00549b7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549b7eu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00549b7e MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00549b82u, 5u, 0xffeb8d96e8ull, 0x0ull);
    {   /* 00549b82 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x549b87u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00549b87u);
    s3_instruction(c, 0x00549b87u, 2u, 0xc63bull, 0x0ull);
    {   /* 00549b87 CMP EAX,ESI */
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
    s3_instruction(c, 0x00549b89u, 1u, 0x59ull, 0x0ull);
    {   /* 00549b89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549b8au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549b92; }  /* 00549b8a JGE 0x549b92 */
    s3_instruction(c, 0x00549b8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00549b8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549b8du, 5u, 0x516252e8ull, 0x0ull);
    {   /* 00549b8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549b92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549b92u);
L_00549b92: ;
    s3_instruction(c, 0x00549b92u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00549b92 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00549b95u, 1u, 0x50ull, 0x0ull);
    {   /* 00549b95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549b96u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00549b96 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00549b9au, 5u, 0xffeb8d7ee8ull, 0x0ull);
    {   /* 00549b9a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x549b9fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00549b9fu);
    s3_instruction(c, 0x00549b9fu, 2u, 0xc63bull, 0x0ull);
    {   /* 00549b9f CMP EAX,ESI */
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
    s3_instruction(c, 0x00549ba1u, 1u, 0x59ull, 0x0ull);
    {   /* 00549ba1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549ba2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549baa; }  /* 00549ba2 JGE 0x549baa */
    s3_instruction(c, 0x00549ba4u, 1u, 0x50ull, 0x0ull);
    {   /* 00549ba4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549ba5u, 5u, 0x51623ae8ull, 0x0ull);
    {   /* 00549ba5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549baau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549baau);
L_00549baa: ;
    s3_instruction(c, 0x00549baau, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00549baa LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00549badu, 1u, 0x50ull, 0x0ull);
    {   /* 00549bad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549baeu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00549bae MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00549bb2u, 5u, 0xffeb8d66e8ull, 0x0ull);
    {   /* 00549bb2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x549bb7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00549bb7u);
    s3_instruction(c, 0x00549bb7u, 2u, 0xc63bull, 0x0ull);
    {   /* 00549bb7 CMP EAX,ESI */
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
    s3_instruction(c, 0x00549bb9u, 1u, 0x59ull, 0x0ull);
    {   /* 00549bb9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549bbau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549bc2; }  /* 00549bba JGE 0x549bc2 */
    s3_instruction(c, 0x00549bbcu, 1u, 0x50ull, 0x0ull);
    {   /* 00549bbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549bbdu, 5u, 0x516222e8ull, 0x0ull);
    {   /* 00549bbd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549bc2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549bc2u);
L_00549bc2: ;
    s3_instruction(c, 0x00549bc2u, 2u, 0x46aull, 0x0ull);
    {   /* 00549bc2 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549bc4u, 1u, 0x51ull, 0x0ull);
    {   /* 00549bc4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549bc5u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00549bc5 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00549bc8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00549bc8 MOV ECX,ESP */
    s3_instruction(c, 0x00549bcau, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00549bca MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00549bcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00549bcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549bceu, 5u, 0xffede5efe8ull, 0x0ull);
    {   /* 00549bce CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x549bd3u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00549bd3u);
    s3_instruction(c, 0x00549bd3u, 5u, 0xad6beull, 0x0ull);
    c->r[6] = 0xad6u;  /* 00549bd3 MOV ESI,0xad6 */
    s3_instruction(c, 0x00549bd8u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00549bd8 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00549bdbu, 1u, 0x56ull, 0x0ull);
    {   /* 00549bdb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549bdcu, 1u, 0x50ull, 0x0ull);
    {   /* 00549bdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549bddu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00549bdd MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00549be1u, 5u, 0x254c1fe8ull, 0x0ull);
    {   /* 00549be1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x549be6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00549be6u);
    s3_instruction(c, 0x00549be6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00549be6 MOV ECX,EAX */
    s3_instruction(c, 0x00549be8u, 5u, 0xffebc868e8ull, 0x0ull);
    {   /* 00549be8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x549bedu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00549bedu);
    s3_instruction(c, 0x00549bedu, 6u, 0x800b3ffull, 0x0ull);
    {   /* 00549bed PUSH dword ptr [EBX + 0x800] */
        uint32_t v_ = rd32((c->r[3] + 0x800u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549bf3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00549bf3 MOV ECX,EAX */
    s3_instruction(c, 0x00549bf5u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00549bf5 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00549bf9u, 5u, 0xffede628e8ull, 0x0ull);
    {   /* 00549bf9 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x549bfeu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00549bfeu);
    s3_instruction(c, 0x00549bfeu, 1u, 0x50ull, 0x0ull);
    {   /* 00549bfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549bffu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00549bff LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00549c02u, 1u, 0x50ull, 0x0ull);
    {   /* 00549c02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549c03u, 5u, 0xffefbf43e8ull, 0x0ull);
    {   /* 00549c03 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x549c08u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00549c08u);
    s3_instruction(c, 0x00549c08u, 1u, 0x59ull, 0x0ull);
    {   /* 00549c08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549c09u, 1u, 0x59ull, 0x0ull);
    {   /* 00549c09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549c0au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00549c0a MOV ECX,ESP */
    s3_instruction(c, 0x00549c0cu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00549c0c MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00549c0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00549c0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549c10u, 5u, 0xffede5fce8ull, 0x0ull);
    {   /* 00549c10 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x549c15u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00549c15u);
    s3_instruction(c, 0x00549c15u, 2u, 0x256aull, 0x0ull);
    {   /* 00549c15 PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549c17u, 2u, 0x196aull, 0x0ull);
    {   /* 00549c17 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549c19u, 1u, 0x51ull, 0x0ull);
    {   /* 00549c19 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549c1au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00549c1a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00549c1du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00549c1d MOV ECX,ESP */
    s3_instruction(c, 0x00549c1fu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00549c1f MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00549c22u, 1u, 0x50ull, 0x0ull);
    {   /* 00549c22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549c23u, 5u, 0xffede5b5e8ull, 0x0ull);
    {   /* 00549c23 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x549c28u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00549c28u);
    s3_instruction(c, 0x00549c28u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00549c28 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00549c2cu, 5u, 0x43e4fbe8ull, 0x0ull);
    {   /* 00549c2c CALL 0x98812c */
        c->r[4] -= 4; wr32(c->r[4], 0x549c31u);
        recomp_call(c, 0x98812cu);
    }
    s3_verify_return(c, 0x00549c31u);
    s3_instruction(c, 0x00549c31u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00549c31 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00549c34u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00549c34 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00549c37u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00549c37 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00549c3bu, 5u, 0xffebc69fe8ull, 0x0ull);
    {   /* 00549c3b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x549c40u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00549c40u);
    s3_instruction(c, 0x00549c40u, 2u, 0x46aull, 0x0ull);
    {   /* 00549c40 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549c42u, 1u, 0x51ull, 0x0ull);
    {   /* 00549c42 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549c43u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00549c43 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00549c46u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00549c46 MOV ECX,ESP */
    s3_instruction(c, 0x00549c48u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00549c48 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00549c4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00549c4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549c4cu, 5u, 0xffede571e8ull, 0x0ull);
    {   /* 00549c4c CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x549c51u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00549c51u);
    s3_instruction(c, 0x00549c51u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00549c51 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00549c54u, 1u, 0x56ull, 0x0ull);
    {   /* 00549c54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549c55u, 1u, 0x50ull, 0x0ull);
    {   /* 00549c55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549c56u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00549c56 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00549c5au, 5u, 0x254ba6e8ull, 0x0ull);
    {   /* 00549c5a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x549c5fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00549c5fu);
    s3_instruction(c, 0x00549c5fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00549c5f MOV ECX,EAX */
    s3_instruction(c, 0x00549c61u, 5u, 0xffebc7efe8ull, 0x0ull);
    {   /* 00549c61 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x549c66u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00549c66u);
    s3_instruction(c, 0x00549c66u, 6u, 0x804b3ffull, 0x0ull);
    {   /* 00549c66 PUSH dword ptr [EBX + 0x804] */
        uint32_t v_ = rd32((c->r[3] + 0x804u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549c6cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00549c6c MOV ECX,EAX */
    s3_instruction(c, 0x00549c6eu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00549c6e MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00549c72u, 5u, 0xffede5afe8ull, 0x0ull);
    {   /* 00549c72 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x549c77u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00549c77u);
    s3_instruction(c, 0x00549c77u, 1u, 0x50ull, 0x0ull);
    {   /* 00549c77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549c78u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00549c78 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00549c7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00549c7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549c7cu, 5u, 0xffefbecae8ull, 0x0ull);
    {   /* 00549c7c CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x549c81u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00549c81u);
    s3_instruction(c, 0x00549c81u, 1u, 0x59ull, 0x0ull);
    {   /* 00549c81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549c82u, 1u, 0x59ull, 0x0ull);
    {   /* 00549c82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549c83u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00549c83 MOV ECX,ESP */
    s3_instruction(c, 0x00549c85u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00549c85 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00549c88u, 1u, 0x50ull, 0x0ull);
    {   /* 00549c88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549c89u, 5u, 0xffede583e8ull, 0x0ull);
    {   /* 00549c89 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x549c8eu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00549c8eu);
    s3_instruction(c, 0x00549c8eu, 2u, 0x256aull, 0x0ull);
    {   /* 00549c8e PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549c90u, 5u, 0x9668ull, 0x0ull);
    {   /* 00549c90 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549c95u, 1u, 0x51ull, 0x0ull);
    {   /* 00549c95 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549c96u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00549c96 MOV ECX,ESP */
    s3_instruction(c, 0x00549c98u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00549c98 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00549c9bu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00549c9b LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00549c9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00549c9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549c9fu, 5u, 0xffede539e8ull, 0x0ull);
    {   /* 00549c9f CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x549ca4u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00549ca4u);
    s3_instruction(c, 0x00549ca4u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00549ca4 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00549ca8u, 5u, 0x43e47fe8ull, 0x0ull);
    {   /* 00549ca8 CALL 0x98812c */
        c->r[4] -= 4; wr32(c->r[4], 0x549cadu);
        recomp_call(c, 0x98812cu);
    }
    s3_verify_return(c, 0x00549cadu);
    s3_instruction(c, 0x00549cadu, 3u, 0x18c483ull, 0x0ull);
    {   /* 00549cad ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00549cb0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00549cb0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00549cb3u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00549cb3 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00549cb7u, 5u, 0xffebc623e8ull, 0x0ull);
    {   /* 00549cb7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x549cbcu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00549cbcu);
    s3_instruction(c, 0x00549cbcu, 6u, 0x808c381ull, 0x0ull);
    {   /* 00549cbc ADD EBX,0x808 */
        uint32_t a_ = c->r[3], b_ = 0x808u;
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
    s3_instruction(c, 0x00549cc2u, 3u, 0x3b83ull, 0x0ull);
    {   /* 00549cc2 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00549cc5u, 6u, 0x1af840full, 0x0ull);
    if (c->eflags_zf) { goto L_00549e7a; }  /* 00549cc5 JE 0x549e7a */
    s3_instruction(c, 0x00549ccbu, 5u, 0x43d587e8ull, 0x0ull);
    {   /* 00549ccb CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x549cd0u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00549cd0u);
    s3_instruction(c, 0x00549cd0u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00549cd0 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00549cd2u, 2u, 0xc82bull, 0x0ull);
    {   /* 00549cd2 SUB ECX,EAX */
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
    s3_instruction(c, 0x00549cd4u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00549cd4 MOV EAX,ECX */
    s3_instruction(c, 0x00549cd6u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00549cd6 CDQ */
    s3_instruction(c, 0x00549cd7u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00549cd7 MOV ECX,0x3e8 */
    s3_instruction(c, 0x00549cdcu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x549cdcu);  /* 00549cdc IDIV ECX */
    s3_instruction(c, 0x00549cdeu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00549cde MOV EBX,EAX */
    s3_instruction(c, 0x00549ce0u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00549ce0 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549ce2u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549ce6; }  /* 00549ce2 JGE 0x549ce6 */
    s3_instruction(c, 0x00549ce4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00549ce4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00549ce6: ;
    s3_instruction(c, 0x00549ce6u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00549ce6 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00549cecu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00549cec LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00549cefu, 1u, 0x50ull, 0x0ull);
    {   /* 00549cef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549cf0u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00549cf0 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x549cf2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00549cf2u);
    s3_instruction(c, 0x00549cf2u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00549cf2 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00549cf5u, 1u, 0x57ull, 0x0ull);
    {   /* 00549cf5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549cf6u, 1u, 0x50ull, 0x0ull);
    {   /* 00549cf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549cf7u, 5u, 0xffeb8e90e8ull, 0x0ull);
    {   /* 00549cf7 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x549cfcu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00549cfcu);
    s3_instruction(c, 0x00549cfcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00549cfc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549cfeu, 1u, 0x59ull, 0x0ull);
    {   /* 00549cfe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549cffu, 1u, 0x59ull, 0x0ull);
    {   /* 00549cff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549d00u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549d08; }  /* 00549d00 JGE 0x549d08 */
    s3_instruction(c, 0x00549d02u, 1u, 0x50ull, 0x0ull);
    {   /* 00549d02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549d03u, 5u, 0x5160dce8ull, 0x0ull);
    {   /* 00549d03 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549d08u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549d08u);
L_00549d08: ;
    s3_instruction(c, 0x00549d08u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00549d08 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00549d0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00549d0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549d0cu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00549d0c MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00549d10u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00549d10 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x549d12u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00549d12u);
    s3_instruction(c, 0x00549d12u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00549d12 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00549d15u, 1u, 0x57ull, 0x0ull);
    {   /* 00549d15 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549d16u, 1u, 0x50ull, 0x0ull);
    {   /* 00549d16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549d17u, 5u, 0xffeb8e70e8ull, 0x0ull);
    {   /* 00549d17 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x549d1cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00549d1cu);
    s3_instruction(c, 0x00549d1cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00549d1c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549d1eu, 1u, 0x59ull, 0x0ull);
    {   /* 00549d1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549d1fu, 1u, 0x59ull, 0x0ull);
    {   /* 00549d1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549d20u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549d28; }  /* 00549d20 JGE 0x549d28 */
    s3_instruction(c, 0x00549d22u, 1u, 0x50ull, 0x0ull);
    {   /* 00549d22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549d23u, 5u, 0x5160bce8ull, 0x0ull);
    {   /* 00549d23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549d28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549d28u);
L_00549d28: ;
    s3_instruction(c, 0x00549d28u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00549d28 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00549d2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00549d2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549d2cu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00549d2c LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00549d2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00549d2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549d30u, 1u, 0x51ull, 0x0ull);
    {   /* 00549d30 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549d31u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00549d31 MOV EAX,ESP */
    s3_instruction(c, 0x00549d33u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00549d33 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00549d36u, 5u, 0xade68ull, 0x0ull);
    {   /* 00549d36 PUSH 0xade */
        uint32_t v_ = 0xadeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549d3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00549d3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549d3cu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00549d3c MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00549d40u, 5u, 0x254ac0e8ull, 0x0ull);
    {   /* 00549d40 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x549d45u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00549d45u);
    s3_instruction(c, 0x00549d45u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00549d45 MOV ECX,EAX */
    s3_instruction(c, 0x00549d47u, 5u, 0xffebc546e8ull, 0x0ull);
    {   /* 00549d47 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x549d4cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00549d4cu);
    s3_instruction(c, 0x00549d4cu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00549d4c LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00549d52u, 1u, 0x50ull, 0x0ull);
    {   /* 00549d52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549d53u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00549d53 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00549d57u, 5u, 0xffebc716e8ull, 0x0ull);
    {   /* 00549d57 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x549d5cu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00549d5cu);
    s3_instruction(c, 0x00549d5cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00549d5c MOV ECX,EAX */
    s3_instruction(c, 0x00549d5eu, 5u, 0xffeb891de8ull, 0x0ull);
    {   /* 00549d5e CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x549d63u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00549d63u);
    s3_instruction(c, 0x00549d63u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00549d63 MOV ECX,EAX */
    s3_instruction(c, 0x00549d65u, 5u, 0xffeb9d29e8ull, 0x0ull);
    {   /* 00549d65 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x549d6au);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00549d6au);
    s3_instruction(c, 0x00549d6au, 1u, 0x50ull, 0x0ull);
    {   /* 00549d6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549d6bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00549d6b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00549d6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00549d6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549d6fu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00549d6f MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00549d73u, 5u, 0xffecad62e8ull, 0x0ull);
    {   /* 00549d73 CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x549d78u);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x00549d78u);
    s3_instruction(c, 0x00549d78u, 1u, 0x59ull, 0x0ull);
    {   /* 00549d78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549d79u, 1u, 0x59ull, 0x0ull);
    {   /* 00549d79 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549d7au, 1u, 0x50ull, 0x0ull);
    {   /* 00549d7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549d7bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00549d7b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00549d7eu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00549d7e MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00549d82u, 5u, 0xffed0a46e8ull, 0x0ull);
    {   /* 00549d82 CALL 0x41a7cd */
        c->r[4] -= 4; wr32(c->r[4], 0x549d87u);
        recomp_call(c, 0x41a7cdu);
    }
    s3_verify_return(c, 0x00549d87u);
    s3_instruction(c, 0x00549d87u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00549d87 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00549d8au, 2u, 0xc085ull, 0x0ull);
    {   /* 00549d8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549d8cu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00549d8c MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00549d90u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00549d98; }  /* 00549d90 JE 0x549d98 */
    s3_instruction(c, 0x00549d92u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00549d92 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00549d94u, 1u, 0x50ull, 0x0ull);
    {   /* 00549d94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549d95u, 3u, 0x851ffull, 0x0ull);
    {   /* 00549d95 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x549d98u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00549d98u);
L_00549d98: ;
    s3_instruction(c, 0x00549d98u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00549d98 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00549d9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00549d9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549d9fu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00549d9f MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00549da3u, 5u, 0xffeb8b75e8ull, 0x0ull);
    {   /* 00549da3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x549da8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00549da8u);
    s3_instruction(c, 0x00549da8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00549da8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549daau, 1u, 0x59ull, 0x0ull);
    {   /* 00549daa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549dabu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549db3; }  /* 00549dab JGE 0x549db3 */
    s3_instruction(c, 0x00549dadu, 1u, 0x50ull, 0x0ull);
    {   /* 00549dad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549daeu, 5u, 0x516031e8ull, 0x0ull);
    {   /* 00549dae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549db3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549db3u);
L_00549db3: ;
    s3_instruction(c, 0x00549db3u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00549db3 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00549db6u, 1u, 0x50ull, 0x0ull);
    {   /* 00549db6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549db7u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00549db7 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00549dbbu, 5u, 0xffeb8b5de8ull, 0x0ull);
    {   /* 00549dbb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x549dc0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00549dc0u);
    s3_instruction(c, 0x00549dc0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00549dc0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549dc2u, 1u, 0x59ull, 0x0ull);
    {   /* 00549dc2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549dc3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549dcb; }  /* 00549dc3 JGE 0x549dcb */
    s3_instruction(c, 0x00549dc5u, 1u, 0x50ull, 0x0ull);
    {   /* 00549dc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549dc6u, 5u, 0x516019e8ull, 0x0ull);
    {   /* 00549dc6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549dcbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549dcbu);
L_00549dcb: ;
    s3_instruction(c, 0x00549dcbu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00549dcb LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00549dceu, 1u, 0x50ull, 0x0ull);
    {   /* 00549dce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549dcfu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00549dcf MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00549dd3u, 5u, 0xffeb8b45e8ull, 0x0ull);
    {   /* 00549dd3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x549dd8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00549dd8u);
    s3_instruction(c, 0x00549dd8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00549dd8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549ddau, 1u, 0x59ull, 0x0ull);
    {   /* 00549dda POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00549ddbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00549de3; }  /* 00549ddb JGE 0x549de3 */
    s3_instruction(c, 0x00549dddu, 1u, 0x50ull, 0x0ull);
    {   /* 00549ddd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549ddeu, 5u, 0x516001e8ull, 0x0ull);
    {   /* 00549dde CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x549de3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00549de3u);
L_00549de3: ;
    s3_instruction(c, 0x00549de3u, 2u, 0x16aull, 0x0ull);
    {   /* 00549de3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549de5u, 1u, 0x51ull, 0x0ull);
    {   /* 00549de5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549de6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00549de6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00549de9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00549de9 MOV ECX,ESP */
    s3_instruction(c, 0x00549debu, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 00549deb MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x00549deeu, 1u, 0x50ull, 0x0ull);
    {   /* 00549dee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549defu, 5u, 0xffede3cee8ull, 0x0ull);
    {   /* 00549def CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x549df4u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00549df4u);
    s3_instruction(c, 0x00549df4u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00549df4 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00549df7u, 5u, 0xae068ull, 0x0ull);
    {   /* 00549df7 PUSH 0xae0 */
        uint32_t v_ = 0xae0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549dfcu, 1u, 0x50ull, 0x0ull);
    {   /* 00549dfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549dfdu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00549dfd MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00549e01u, 5u, 0x2549ffe8ull, 0x0ull);
    {   /* 00549e01 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x549e06u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00549e06u);
    s3_instruction(c, 0x00549e06u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00549e06 MOV ECX,EAX */
    s3_instruction(c, 0x00549e08u, 5u, 0xffebc648e8ull, 0x0ull);
    {   /* 00549e08 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x549e0du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00549e0du);
    s3_instruction(c, 0x00549e0du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00549e0d MOV ECX,EAX */
    s3_instruction(c, 0x00549e0fu, 2u, 0x3c6aull, 0x0ull);
    {   /* 00549e0f PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549e11u, 1u, 0x5eull, 0x0ull);
    {   /* 00549e11 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00549e12u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00549e12 MOV EAX,EBX */
    s3_instruction(c, 0x00549e14u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00549e14 CDQ */
    s3_instruction(c, 0x00549e15u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x549e15u);  /* 00549e15 IDIV ESI */
    s3_instruction(c, 0x00549e17u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00549e17 MOV EAX,EBX */
    s3_instruction(c, 0x00549e19u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00549e19 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00549e1du, 1u, 0x52ull, 0x0ull);
    {   /* 00549e1d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549e1eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00549e1e CDQ */
    s3_instruction(c, 0x00549e1fu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x549e1fu);  /* 00549e1f IDIV ESI */
    s3_instruction(c, 0x00549e21u, 1u, 0x50ull, 0x0ull);
    {   /* 00549e21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549e22u, 5u, 0xffede3ffe8ull, 0x0ull);
    {   /* 00549e22 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x549e27u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00549e27u);
    s3_instruction(c, 0x00549e27u, 1u, 0x50ull, 0x0ull);
    {   /* 00549e27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549e28u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00549e28 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00549e2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00549e2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549e2cu, 5u, 0xffefbd1ae8ull, 0x0ull);
    {   /* 00549e2c CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x549e31u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00549e31u);
    s3_instruction(c, 0x00549e31u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00549e31 ADD ESP,0xc */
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
    s3_instruction(c, 0x00549e34u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00549e34 MOV ECX,ESP */
    s3_instruction(c, 0x00549e36u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00549e36 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00549e39u, 1u, 0x50ull, 0x0ull);
    {   /* 00549e39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549e3au, 5u, 0xffede3d2e8ull, 0x0ull);
    {   /* 00549e3a CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x549e3fu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00549e3fu);
    s3_instruction(c, 0x00549e3fu, 2u, 0x536aull, 0x0ull);
    {   /* 00549e3f PUSH 0x53 */
        uint32_t v_ = 0x53u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549e41u, 1u, 0x56ull, 0x0ull);
    {   /* 00549e41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549e42u, 1u, 0x51ull, 0x0ull);
    {   /* 00549e42 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549e43u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00549e43 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00549e46u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00549e46 MOV ECX,ESP */
    s3_instruction(c, 0x00549e48u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00549e48 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00549e4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00549e4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549e4cu, 5u, 0xffede38ce8ull, 0x0ull);
    {   /* 00549e4c CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x549e51u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00549e51u);
    s3_instruction(c, 0x00549e51u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00549e51 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00549e55u, 5u, 0x43e2d2e8ull, 0x0ull);
    {   /* 00549e55 CALL 0x98812c */
        c->r[4] -= 4; wr32(c->r[4], 0x549e5au);
        recomp_call(c, 0x98812cu);
    }
    s3_verify_return(c, 0x00549e5au);
    s3_instruction(c, 0x00549e5au, 3u, 0x18c483ull, 0x0ull);
    {   /* 00549e5a ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00549e5du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00549e5d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00549e60u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00549e60 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00549e64u, 5u, 0xffebc476e8ull, 0x0ull);
    {   /* 00549e64 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x549e69u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00549e69u);
    s3_instruction(c, 0x00549e69u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00549e69 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00549e6cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00549e6c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549e6eu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00549e6e MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00549e72u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00549e7a; }  /* 00549e72 JE 0x549e7a */
    s3_instruction(c, 0x00549e74u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00549e74 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00549e76u, 1u, 0x50ull, 0x0ull);
    {   /* 00549e76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549e77u, 3u, 0x851ffull, 0x0ull);
    {   /* 00549e77 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x549e7au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00549e7au);
L_00549e7a: ;
    s3_instruction(c, 0x00549e7au, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00549e7a MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00549e7du, 2u, 0xc085ull, 0x0ull);
    {   /* 00549e7d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549e7fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00549e7f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00549e83u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00549e8b; }  /* 00549e83 JE 0x549e8b */
    s3_instruction(c, 0x00549e85u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00549e85 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00549e87u, 1u, 0x50ull, 0x0ull);
    {   /* 00549e87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549e88u, 3u, 0x851ffull, 0x0ull);
    {   /* 00549e88 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x549e8bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00549e8bu);
L_00549e8b: ;
    s3_instruction(c, 0x00549e8bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00549e8b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00549e8eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00549e8e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00549e92u, 5u, 0xffebc448e8ull, 0x0ull);
    {   /* 00549e92 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x549e97u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00549e97u);
    s3_instruction(c, 0x00549e97u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00549e97 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00549e9au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00549e9a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549e9eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00549e9e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549ea0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00549ea8; }  /* 00549ea0 JE 0x549ea8 */
    s3_instruction(c, 0x00549ea2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00549ea2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00549ea4u, 1u, 0x50ull, 0x0ull);
    {   /* 00549ea4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549ea5u, 3u, 0x851ffull, 0x0ull);
    {   /* 00549ea5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x549ea8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00549ea8u);
L_00549ea8: ;
    s3_instruction(c, 0x00549ea8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00549ea8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00549eabu, 1u, 0x5full, 0x0ull);
    {   /* 00549eab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00549eacu, 1u, 0x5eull, 0x0ull);
    {   /* 00549eac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00549eadu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00549ead MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00549eb4u, 1u, 0x5bull, 0x0ull);
    {   /* 00549eb4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00549eb5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00549eb5 LEAVE */
    s3_instruction(c, 0x00549eb6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00549eb6 RET */
}
void fn_00549eb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00549eb7u, 5u, 0xa8cc43b8ull, 0x0ull);
    c->r[0] = 0xa8cc43u;  /* 00549eb7 MOV EAX,0xa8cc43 */
    s3_instruction(c, 0x00549ebcu, 5u, 0x516cd7e8ull, 0x0ull);
    {   /* 00549ebc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x549ec1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00549ec1u);
    s3_instruction(c, 0x00549ec1u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00549ec1 SUB ESP,0xc */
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
    s3_instruction(c, 0x00549ec4u, 4u, 0xec6583ull, 0x0ull);
    {   /* 00549ec4 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549ec8u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00549ec8 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549eccu, 1u, 0x53ull, 0x0ull);
    {   /* 00549ecc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549ecdu, 1u, 0x56ull, 0x0ull);
    {   /* 00549ecd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549eceu, 2u, 0x16aull, 0x0ull);
    {   /* 00549ece PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549ed0u, 1u, 0x5bull, 0x0ull);
    {   /* 00549ed0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00549ed1u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00549ed1 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00549ed4u, 5u, 0xad668ull, 0x0ull);
    {   /* 00549ed4 PUSH 0xad6 */
        uint32_t v_ = 0xad6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549ed9u, 1u, 0x50ull, 0x0ull);
    {   /* 00549ed9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549edau, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00549eda MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00549eddu, 5u, 0x254923e8ull, 0x0ull);
    {   /* 00549edd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x549ee2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00549ee2u);
    s3_instruction(c, 0x00549ee2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00549ee2 MOV ECX,EAX */
    s3_instruction(c, 0x00549ee4u, 5u, 0xffebc56ce8ull, 0x0ull);
    {   /* 00549ee4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x549ee9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00549ee9u);
    s3_instruction(c, 0x00549ee9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00549ee9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00549eebu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00549eeb PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549eeeu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00549eee MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00549ef2u, 1u, 0x50ull, 0x0ull);
    {   /* 00549ef2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549ef3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00549ef3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00549ef6u, 1u, 0x50ull, 0x0ull);
    {   /* 00549ef6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549ef7u, 5u, 0xffefbc4fe8ull, 0x0ull);
    {   /* 00549ef7 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x549efcu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00549efcu);
    s3_instruction(c, 0x00549efcu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00549efc MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00549effu, 3u, 0x2683ull, 0x0ull);
    {   /* 00549eff AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549f02u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00549f02 ADD ESP,0xc */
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
    s3_instruction(c, 0x00549f05u, 1u, 0x50ull, 0x0ull);
    {   /* 00549f05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549f06u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00549f06 MOV ECX,ESI */
    s3_instruction(c, 0x00549f08u, 5u, 0xffece2bce8ull, 0x0ull);
    {   /* 00549f08 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x549f0du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00549f0du);
    s3_instruction(c, 0x00549f0du, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00549f0d MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00549f10u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00549f10 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00549f13u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00549f13 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00549f16u, 5u, 0xffebc3c4e8ull, 0x0ull);
    {   /* 00549f16 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x549f1bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00549f1bu);
    s3_instruction(c, 0x00549f1bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00549f1b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549f1fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00549f1f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00549f22u, 5u, 0xffebc3b8e8ull, 0x0ull);
    {   /* 00549f22 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x549f27u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00549f27u);
    s3_instruction(c, 0x00549f27u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00549f27 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00549f2au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00549f2a MOV EAX,ESI */
    s3_instruction(c, 0x00549f2cu, 1u, 0x5eull, 0x0ull);
    {   /* 00549f2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00549f2du, 1u, 0x5bull, 0x0ull);
    {   /* 00549f2d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00549f2eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00549f2e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00549f35u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00549f35 LEAVE */
    s3_instruction(c, 0x00549f36u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00549f36 RET */
}
void fn_00549fad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00549fadu, 1u, 0x56ull, 0x0ull);
    {   /* 00549fad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549faeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00549fae MOV ESI,ECX */
    s3_instruction(c, 0x00549fb0u, 2u, 0x6aull, 0x0ull);
    {   /* 00549fb0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549fb2u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00549fb2 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549fb5u, 5u, 0x152fe8ull, 0x0ull);
    {   /* 00549fb5 CALL 0x54b4e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x549fbau);
        CALL_FN(0054b4e9);
    }
    s3_verify_return(c, 0x00549fbau);
    s3_instruction(c, 0x00549fbau, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00549fba MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00549fbdu, 2u, 0xc985ull, 0x0ull);
    {   /* 00549fbd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549fbfu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00549fc6; }  /* 00549fbf JNE 0x549fc6 */
    s3_instruction(c, 0x00549fc1u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00549fc1 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00549fc4u, 2u, 0x20ebull, 0x0ull);
    goto L_00549fe6;  /* 00549fc4 JMP 0x549fe6 */
L_00549fc6: ;
    s3_instruction(c, 0x00549fc6u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 00549fc6 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00549fc9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00549fc9 NEG EAX */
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
    s3_instruction(c, 0x00549fcbu, 2u, 0xc01bull, 0x0ull);
    {   /* 00549fcb SBB EAX,EAX */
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
    s3_instruction(c, 0x00549fcdu, 2u, 0xc223ull, 0x0ull);
    {   /* 00549fcd AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549fcfu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00549fcf MOV EDX,ECX */
    s3_instruction(c, 0x00549fd1u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00549fd1 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00549fd4u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00549fd4 NEG EDX */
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
    s3_instruction(c, 0x00549fd6u, 2u, 0xd21bull, 0x0ull);
    {   /* 00549fd6 SBB EDX,EDX */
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
    s3_instruction(c, 0x00549fd8u, 2u, 0xd123ull, 0x0ull);
    {   /* 00549fd8 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549fdau, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 00549fda MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x00549fddu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00549fdd LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00549fe0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00549fe0 NEG EAX */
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
    s3_instruction(c, 0x00549fe2u, 2u, 0xc01bull, 0x0ull);
    {   /* 00549fe2 SBB EAX,EAX */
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
    s3_instruction(c, 0x00549fe4u, 2u, 0xc123ull, 0x0ull);
    {   /* 00549fe4 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00549fe6: ;
    s3_instruction(c, 0x00549fe6u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00549fe6 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00549fe9u, 1u, 0x5eull, 0x0ull);
    {   /* 00549fe9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00549feau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00549fea RET */
}
void fn_00549feb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00549febu, 1u, 0x56ull, 0x0ull);
    {   /* 00549feb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549fecu, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00549fec MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00549ff0u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 00549ff0 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00549ff3u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00549ff3 NEG ESI */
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
    s3_instruction(c, 0x00549ff5u, 2u, 0xf61bull, 0x0ull);
    {   /* 00549ff5 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549ff7u, 2u, 0xf023ull, 0x0ull);
    {   /* 00549ff7 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549ff9u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00549ff9 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00549ffcu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00549ffc MOV EAX,EDX */
    s3_instruction(c, 0x00549ffeu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00549ffe NEG EAX */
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
    s3_instruction(c, 0x0054a000u, 1u, 0x57ull, 0x0ull);
    {   /* 0054a000 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054a001u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0054a001 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0054a004u, 2u, 0xc01bull, 0x0ull);
    {   /* 0054a004 SBB EAX,EAX */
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
    s3_instruction(c, 0x0054a006u, 2u, 0xc785ull, 0x0ull);
    {   /* 0054a006 TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a008u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054a055; }  /* 0054a008 JNE 0x54a055 */
    s3_instruction(c, 0x0054a00au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0054a00a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0054a00du, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0054a00d MOV EDX,EAX */
    s3_instruction(c, 0x0054a00fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0054a00f NEG EDX */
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
    s3_instruction(c, 0x0054a011u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0054a011 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0054a014u, 2u, 0xd21bull, 0x0ull);
    {   /* 0054a014 SBB EDX,EDX */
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
    s3_instruction(c, 0x0054a016u, 2u, 0xd785ull, 0x0ull);
    {   /* 0054a016 TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a018u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054a027; }  /* 0054a018 JNE 0x54a027 */
    s3_instruction(c, 0x0054a01au, 4u, 0x106183ull, 0x0ull);
    {   /* 0054a01a AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a01eu, 4u, 0xc6183ull, 0x0ull);
    {   /* 0054a01e AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a022u, 5u, 0xc7e9ull, 0x0ull);
    goto L_0054a0ee;  /* 0054a022 JMP 0x54a0ee */
L_0054a027: ;
    s3_instruction(c, 0x0054a027u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0054a027 MOV EDX,EAX */
    s3_instruction(c, 0x0054a029u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0054a029 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x0054a02cu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0054a02c NEG EDX */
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
    s3_instruction(c, 0x0054a02eu, 2u, 0xd21bull, 0x0ull);
    {   /* 0054a02e SBB EDX,EDX */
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
    s3_instruction(c, 0x0054a030u, 2u, 0xd023ull, 0x0ull);
    {   /* 0054a030 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a032u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 0054a032 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x0054a035u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0054a035 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0054a038u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 0054a038 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0054a03bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0054a03b NEG EAX */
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
    s3_instruction(c, 0x0054a03du, 2u, 0xc01bull, 0x0ull);
    {   /* 0054a03d SBB EAX,EAX */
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
    s3_instruction(c, 0x0054a03fu, 2u, 0xc223ull, 0x0ull);
    {   /* 0054a03f AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a041u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0054a041 MOV EDX,EAX */
    s3_instruction(c, 0x0054a043u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0054a043 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0054a046u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0054a046 NEG EDX */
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
    s3_instruction(c, 0x0054a048u, 2u, 0xd21bull, 0x0ull);
    {   /* 0054a048 SBB EDX,EDX */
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
    s3_instruction(c, 0x0054a04au, 2u, 0xd023ull, 0x0ull);
    {   /* 0054a04a AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a04cu, 4u, 0x86283ull, 0x0ull);
    {   /* 0054a04c AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a050u, 5u, 0x99e9ull, 0x0ull);
    goto L_0054a0ee;  /* 0054a050 JMP 0x54a0ee */
L_0054a055: ;
    s3_instruction(c, 0x0054a055u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0054a055 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0054a058u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0054a058 MOV EDI,EAX */
    s3_instruction(c, 0x0054a05au, 2u, 0xdff7ull, 0x0ull);
    {   /* 0054a05a NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x0054a05cu, 1u, 0x53ull, 0x0ull);
    {   /* 0054a05c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054a05du, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 0054a05d LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0054a060u, 2u, 0xff1bull, 0x0ull);
    {   /* 0054a060 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a062u, 2u, 0xfb85ull, 0x0ull);
    {   /* 0054a062 TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a064u, 1u, 0x5bull, 0x0ull);
    {   /* 0054a064 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0054a065u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054a092; }  /* 0054a065 JNE 0x54a092 */
    s3_instruction(c, 0x0054a067u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0054a067 MOV EAX,EDX */
    s3_instruction(c, 0x0054a069u, 3u, 0x10c283ull, 0x0ull);
    {   /* 0054a069 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    s3_instruction(c, 0x0054a06cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0054a06c NEG EAX */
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
    s3_instruction(c, 0x0054a06eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0054a06e SBB EAX,EAX */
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
    s3_instruction(c, 0x0054a070u, 2u, 0xc223ull, 0x0ull);
    {   /* 0054a070 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a072u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 0054a072 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x0054a075u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0054a075 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0054a078u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 0054a078 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0054a07bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0054a07b NEG EAX */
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
    s3_instruction(c, 0x0054a07du, 2u, 0xc01bull, 0x0ull);
    {   /* 0054a07d SBB EAX,EAX */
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
    s3_instruction(c, 0x0054a07fu, 2u, 0xc223ull, 0x0ull);
    {   /* 0054a07f AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a081u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0054a081 MOV EDX,EAX */
    s3_instruction(c, 0x0054a083u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0054a083 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0054a086u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0054a086 NEG EDX */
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
    s3_instruction(c, 0x0054a088u, 2u, 0xd21bull, 0x0ull);
    {   /* 0054a088 SBB EDX,EDX */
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
    s3_instruction(c, 0x0054a08au, 2u, 0xd023ull, 0x0ull);
    {   /* 0054a08a AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a08cu, 4u, 0x46283ull, 0x0ull);
    {   /* 0054a08c AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a090u, 2u, 0x5cebull, 0x0ull);
    goto L_0054a0ee;  /* 0054a090 JMP 0x54a0ee */
L_0054a092: ;
    s3_instruction(c, 0x0054a092u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0054a092 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0054a095u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0054a095 NEG EAX */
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
    s3_instruction(c, 0x0054a097u, 2u, 0xc01bull, 0x0ull);
    {   /* 0054a097 SBB EAX,EAX */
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
    s3_instruction(c, 0x0054a099u, 2u, 0xc723ull, 0x0ull);
    {   /* 0054a099 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a09bu, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0054a09b LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0054a09eu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0054a09e NEG EDX */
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
    s3_instruction(c, 0x0054a0a0u, 2u, 0xd21bull, 0x0ull);
    {   /* 0054a0a0 SBB EDX,EDX */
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
    s3_instruction(c, 0x0054a0a2u, 2u, 0xd723ull, 0x0ull);
    {   /* 0054a0a2 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a0a4u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0054a0a4 MOV EDI,EAX */
    s3_instruction(c, 0x0054a0a6u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0054a0a6 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0054a0a9u, 2u, 0xdff7ull, 0x0ull);
    {   /* 0054a0a9 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x0054a0abu, 2u, 0xff1bull, 0x0ull);
    {   /* 0054a0ab SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a0adu, 2u, 0xf823ull, 0x0ull);
    {   /* 0054a0ad AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a0afu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0054a0af MOV EAX,EDX */
    s3_instruction(c, 0x0054a0b1u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 0054a0b1 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0054a0b4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0054a0b4 NEG EAX */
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
    s3_instruction(c, 0x0054a0b6u, 2u, 0xc01bull, 0x0ull);
    {   /* 0054a0b6 SBB EAX,EAX */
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
    s3_instruction(c, 0x0054a0b8u, 2u, 0xc223ull, 0x0ull);
    {   /* 0054a0b8 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a0bau, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 0054a0ba MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x0054a0bdu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0054a0bd MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0054a0c0u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 0054a0c0 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0054a0c3u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0054a0c3 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0054a0c6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0054a0c6 NEG EAX */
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
    s3_instruction(c, 0x0054a0c8u, 2u, 0xc01bull, 0x0ull);
    {   /* 0054a0c8 SBB EAX,EAX */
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
    s3_instruction(c, 0x0054a0cau, 2u, 0xc723ull, 0x0ull);
    {   /* 0054a0ca AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a0ccu, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0054a0cc LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0054a0cfu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0054a0cf NEG EDX */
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
    s3_instruction(c, 0x0054a0d1u, 2u, 0xd21bull, 0x0ull);
    {   /* 0054a0d1 SBB EDX,EDX */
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
    s3_instruction(c, 0x0054a0d3u, 2u, 0xd723ull, 0x0ull);
    {   /* 0054a0d3 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a0d5u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0054a0d5 MOV EDI,EAX */
    s3_instruction(c, 0x0054a0d7u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0054a0d7 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0054a0dau, 2u, 0xdff7ull, 0x0ull);
    {   /* 0054a0da NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x0054a0dcu, 2u, 0xff1bull, 0x0ull);
    {   /* 0054a0dc SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a0deu, 2u, 0xf823ull, 0x0ull);
    {   /* 0054a0de AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a0e0u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0054a0e0 MOV EAX,EDX */
    s3_instruction(c, 0x0054a0e2u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 0054a0e2 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0054a0e5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0054a0e5 NEG EAX */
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
    s3_instruction(c, 0x0054a0e7u, 2u, 0xc01bull, 0x0ull);
    {   /* 0054a0e7 SBB EAX,EAX */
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
    s3_instruction(c, 0x0054a0e9u, 2u, 0xc223ull, 0x0ull);
    {   /* 0054a0e9 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054a0ebu, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 0054a0eb MOV dword ptr [EAX + 0x8],EDI */
L_0054a0ee: ;
    s3_instruction(c, 0x0054a0eeu, 3u, 0x849ffull, 0x0ull);
    {   /* 0054a0ee DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x0054a0f1u, 1u, 0x56ull, 0x0ull);
    {   /* 0054a0f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054a0f2u, 5u, 0xffeb8c37e8ull, 0x0ull);
    {   /* 0054a0f2 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x54a0f7u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0054a0f7u);
    s3_instruction(c, 0x0054a0f7u, 1u, 0x59ull, 0x0ull);
    {   /* 0054a0f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054a0f8u, 1u, 0x5full, 0x0ull);
    {   /* 0054a0f8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0054a0f9u, 1u, 0x5eull, 0x0ull);
    {   /* 0054a0f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054a0fau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0054a0fa RET 0x4 */
}
void fn_0054b4e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054b4e9u, 1u, 0x56ull, 0x0ull);
    {   /* 0054b4e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054b4eau, 2u, 0x6aull, 0x0ull);
    {   /* 0054b4ea PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054b4ecu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0054b4ec MOV ESI,ECX */
    s3_instruction(c, 0x0054b4eeu, 5u, 0x1669e8ull, 0x0ull);
    {   /* 0054b4ee CALL 0x54cb5c */
        c->r[4] -= 4; wr32(c->r[4], 0x54b4f3u);
        CALL_FN(0054cb5c);
    }
    s3_verify_return(c, 0x0054b4f3u);
    s3_instruction(c, 0x0054b4f3u, 1u, 0x59ull, 0x0ull);
    {   /* 0054b4f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054b4f4u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0054b4f4 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0054b4f8u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0054b4f8 MOV EDX,ECX */
    s3_instruction(c, 0x0054b4fau, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0054b4fa ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0054b4fdu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0054b4fd NEG EDX */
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
    s3_instruction(c, 0x0054b4ffu, 2u, 0xd21bull, 0x0ull);
    {   /* 0054b4ff SBB EDX,EDX */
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
    s3_instruction(c, 0x0054b501u, 2u, 0xd123ull, 0x0ull);
    {   /* 0054b501 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054b503u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0054b503 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0054b507u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0054b507 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x0054b50au, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0054b50a MOV EDX,ECX */
    s3_instruction(c, 0x0054b50cu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0054b50c ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0054b50fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0054b50f NEG EDX */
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
    s3_instruction(c, 0x0054b511u, 2u, 0xd21bull, 0x0ull);
    {   /* 0054b511 SBB EDX,EDX */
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
    s3_instruction(c, 0x0054b513u, 2u, 0xd123ull, 0x0ull);
    {   /* 0054b513 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054b515u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0054b515 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0054b518u, 3u, 0x846ffull, 0x0ull);
    {   /* 0054b518 INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x0054b51bu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0054b51b LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0054b51eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0054b51e NEG EAX */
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
    s3_instruction(c, 0x0054b520u, 2u, 0xc01bull, 0x0ull);
    {   /* 0054b520 SBB EAX,EAX */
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
    s3_instruction(c, 0x0054b522u, 2u, 0xc123ull, 0x0ull);
    {   /* 0054b522 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054b524u, 1u, 0x5eull, 0x0ull);
    {   /* 0054b524 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054b525u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0054b525 RET 0x8 */
}
void fn_0054cb5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054cb5cu, 5u, 0xa8cc5ab8ull, 0x0ull);
    c->r[0] = 0xa8cc5au;  /* 0054cb5c MOV EAX,0xa8cc5a */
    s3_instruction(c, 0x0054cb61u, 5u, 0x514032e8ull, 0x0ull);
    {   /* 0054cb61 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cb66u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0054cb66u);
    s3_instruction(c, 0x0054cb66u, 1u, 0x51ull, 0x0ull);
    {   /* 0054cb66 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cb67u, 6u, 0xbf68240d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6824u);  /* 0054cb67 MOV ECX,dword ptr [0xbf6824] */
    s3_instruction(c, 0x0054cb6du, 5u, 0xdfe8ull, 0x0ull);
    {   /* 0054cb6d CALL 0x54cc51 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cb72u);
        CALL_FN(0054cc51);
    }
    s3_verify_return(c, 0x0054cb72u);
    s3_instruction(c, 0x0054cb72u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054cb72 MOV ECX,EAX */
    s3_instruction(c, 0x0054cb74u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0054cb74 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0054cb77u, 2u, 0xc033ull, 0x0ull);
    {   /* 0054cb77 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054cb79u, 2u, 0xc83bull, 0x0ull);
    {   /* 0054cb79 CMP ECX,EAX */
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
    s3_instruction(c, 0x0054cb7bu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0054cb7b MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0054cb7eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054cb85; }  /* 0054cb7e JE 0x54cb85 */
    s3_instruction(c, 0x0054cb80u, 5u, 0x43e8ull, 0x0ull);
    {   /* 0054cb80 CALL 0x54cbc8 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cb85u);
        CALL_FN(0054cbc8);
    }
    s3_verify_return(c, 0x0054cb85u);
L_0054cb85: ;
    s3_instruction(c, 0x0054cb85u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0054cb85 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0054cb88u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0054cb88 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0054cb8fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0054cb8f LEAVE */
    s3_instruction(c, 0x0054cb90u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054cb90 RET */
}
void fn_0054cbc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054cbc8u, 1u, 0x56ull, 0x0ull);
    {   /* 0054cbc8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cbc9u, 2u, 0xc6aull, 0x0ull);
    {   /* 0054cbc9 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cbcbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0054cbcb MOV ESI,ECX */
    s3_instruction(c, 0x0054cbcdu, 2u, 0x6aull, 0x0ull);
    {   /* 0054cbcd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cbcfu, 1u, 0x56ull, 0x0ull);
    {   /* 0054cbcf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cbd0u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0054cbd0 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0054cbd6u, 5u, 0x514465e8ull, 0x0ull);
    {   /* 0054cbd6 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cbdbu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0054cbdbu);
    s3_instruction(c, 0x0054cbdbu, 7u, 0xaf49140c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf4914u));  /* 0054cbdb MOV dword ptr [ESI + 0xc],0xaf4914 */
    s3_instruction(c, 0x0054cbe2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0054cbe2 ADD ESP,0xc */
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
    s3_instruction(c, 0x0054cbe5u, 6u, 0xaf491006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4910u));  /* 0054cbe5 MOV dword ptr [ESI],0xaf4910 */
    s3_instruction(c, 0x0054cbebu, 7u, 0xaf490c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf490cu));  /* 0054cbeb MOV dword ptr [ESI + 0xc],0xaf490c */
    s3_instruction(c, 0x0054cbf2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0054cbf2 MOV EAX,ESI */
    s3_instruction(c, 0x0054cbf4u, 1u, 0x5eull, 0x0ull);
    {   /* 0054cbf4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054cbf5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054cbf5 RET */
}
void fn_0054cc51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054cc51u, 5u, 0xa8cc6cb8ull, 0x0ull);
    c->r[0] = 0xa8cc6cu;  /* 0054cc51 MOV EAX,0xa8cc6c */
    s3_instruction(c, 0x0054cc56u, 5u, 0x513f3de8ull, 0x0ull);
    {   /* 0054cc56 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cc5bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0054cc5bu);
    s3_instruction(c, 0x0054cc5bu, 1u, 0x51ull, 0x0ull);
    {   /* 0054cc5b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cc5cu, 1u, 0x56ull, 0x0ull);
    {   /* 0054cc5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cc5du, 1u, 0x57ull, 0x0ull);
    {   /* 0054cc5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cc5eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0054cc5e MOV EDI,ECX */
    s3_instruction(c, 0x0054cc60u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0054cc60 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0054cc63u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0054cc63 MOV ECX,ESI */
    s3_instruction(c, 0x0054cc65u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0054cc65 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0054cc68u, 5u, 0xffeb64f9e8ull, 0x0ull);
    {   /* 0054cc68 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cc6du);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0054cc6du);
    s3_instruction(c, 0x0054cc6du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0054cc6d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054cc71u, 3u, 0x14c783ull, 0x0ull);
    {   /* 0054cc71 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x0054cc74u, 3u, 0x3f83ull, 0x0ull);
    {   /* 0054cc74 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0054cc77u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054cc86; }  /* 0054cc77 JNE 0x54cc86 */
    s3_instruction(c, 0x0054cc79u, 2u, 0x106aull, 0x0ull);
    {   /* 0054cc79 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cc7bu, 2u, 0x1c6aull, 0x0ull);
    {   /* 0054cc7b PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cc7du, 5u, 0xffeb6514e8ull, 0x0ull);
    {   /* 0054cc7d CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cc82u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0054cc82u);
    s3_instruction(c, 0x0054cc82u, 1u, 0x59ull, 0x0ull);
    {   /* 0054cc82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054cc83u, 1u, 0x59ull, 0x0ull);
    {   /* 0054cc83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054cc84u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0054cc84 MOV dword ptr [EDI],EAX */
L_0054cc86: ;
    s3_instruction(c, 0x0054cc86u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0054cc86 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0054cc88u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0054cc88 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0054cc8au, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0054cc8a MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0054cc8cu, 3u, 0x44effull, 0x0ull);
    {   /* 0054cc8c DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0054cc8fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054cc94; }  /* 0054cc8f JNE 0x54cc94 */
    s3_instruction(c, 0x0054cc91u, 3u, 0x2683ull, 0x0ull);
    {   /* 0054cc91 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0054cc94: ;
    s3_instruction(c, 0x0054cc94u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0054cc94 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0054cc97u, 1u, 0x5full, 0x0ull);
    {   /* 0054cc97 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0054cc98u, 1u, 0x5eull, 0x0ull);
    {   /* 0054cc98 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054cc99u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0054cc99 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0054cca0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0054cca0 LEAVE */
    s3_instruction(c, 0x0054cca1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054cca1 RET */
}
void fn_0054cd0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054cd0bu, 5u, 0xa8cd20b8ull, 0x0ull);
    c->r[0] = 0xa8cd20u;  /* 0054cd0b MOV EAX,0xa8cd20 */
    s3_instruction(c, 0x0054cd10u, 5u, 0x513e83e8ull, 0x0ull);
    {   /* 0054cd10 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cd15u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0054cd15u);
    s3_instruction(c, 0x0054cd15u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 0054cd15 SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x0054cd18u, 1u, 0x53ull, 0x0ull);
    {   /* 0054cd18 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cd19u, 1u, 0x56ull, 0x0ull);
    {   /* 0054cd19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cd1au, 1u, 0x57ull, 0x0ull);
    {   /* 0054cd1a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cd1bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0054cd1b MOV ESI,ECX */
    s3_instruction(c, 0x0054cd1du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0054cd1d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054cd1fu, 1u, 0x53ull, 0x0ull);
    {   /* 0054cd1f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cd20u, 1u, 0x53ull, 0x0ull);
    {   /* 0054cd20 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cd21u, 1u, 0x51ull, 0x0ull);
    {   /* 0054cd21 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cd22u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0054cd22 MOV EAX,ESP */
    s3_instruction(c, 0x0054cd24u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0054cd24 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0054cd27u, 5u, 0x5b5bfull, 0x0ull);
    c->r[7] = 0x5b5u;  /* 0054cd27 MOV EDI,0x5b5 */
    s3_instruction(c, 0x0054cd2cu, 1u, 0x57ull, 0x0ull);
    {   /* 0054cd2c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cd2du, 1u, 0x50ull, 0x0ull);
    {   /* 0054cd2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cd2eu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0054cd2e MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0054cd31u, 5u, 0x251acfe8ull, 0x0ull);
    {   /* 0054cd31 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cd36u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0054cd36u);
    s3_instruction(c, 0x0054cd36u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054cd36 MOV ECX,EAX */
    s3_instruction(c, 0x0054cd38u, 5u, 0xffeb9555e8ull, 0x0ull);
    {   /* 0054cd38 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cd3du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0054cd3du);
    s3_instruction(c, 0x0054cd3du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0054cd3d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0054cd40u, 1u, 0x50ull, 0x0ull);
    {   /* 0054cd40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cd41u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0054cd41 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0054cd44u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0054cd44 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0054cd47u, 5u, 0xffeb58efe8ull, 0x0ull);
    {   /* 0054cd47 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x54cd4cu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0054cd4cu);
    s3_instruction(c, 0x0054cd4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054cd4c MOV ECX,EAX */
    s3_instruction(c, 0x0054cd4eu, 5u, 0xffeb6be2e8ull, 0x0ull);
    {   /* 0054cd4e CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cd53u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0054cd53u);
    s3_instruction(c, 0x0054cd53u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054cd53 MOV ECX,EAX */
    s3_instruction(c, 0x0054cd55u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0054cd55 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0054cd59u, 5u, 0xffeb6554e8ull, 0x0ull);
    {   /* 0054cd59 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cd5eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0054cd5eu);
    s3_instruction(c, 0x0054cd5eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0054cd5e CMP EAX,EBX */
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
    s3_instruction(c, 0x0054cd60u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0054cd60 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0054cd63u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0054cd63 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0054cd66u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054cd85; }  /* 0054cd66 JE 0x54cd85 */
    s3_instruction(c, 0x0054cd68u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0054cd68 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0054cd6bu, 1u, 0x50ull, 0x0ull);
    {   /* 0054cd6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cd6cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0054cd6c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054cd6fu, 5u, 0xffeb8539e8ull, 0x0ull);
    {   /* 0054cd6f CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x54cd74u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0054cd74u);
    s3_instruction(c, 0x0054cd74u, 2u, 0xc33bull, 0x0ull);
    {   /* 0054cd74 CMP EAX,EBX */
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
    s3_instruction(c, 0x0054cd76u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054cd85; }  /* 0054cd76 JGE 0x54cd85 */
    s3_instruction(c, 0x0054cd78u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0054cd78 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0054cd7du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054cd85; }  /* 0054cd7d JE 0x54cd85 */
    s3_instruction(c, 0x0054cd7fu, 1u, 0x50ull, 0x0ull);
    {   /* 0054cd7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cd80u, 5u, 0x51305fe8ull, 0x0ull);
    {   /* 0054cd80 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cd85u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054cd85u);
L_0054cd85: ;
    s3_instruction(c, 0x0054cd85u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0054cd85 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0054cd88u, 1u, 0x50ull, 0x0ull);
    {   /* 0054cd88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cd89u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054cd89 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054cd8du, 5u, 0xffeb5b8be8ull, 0x0ull);
    {   /* 0054cd8d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54cd92u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054cd92u);
    s3_instruction(c, 0x0054cd92u, 2u, 0xc33bull, 0x0ull);
    {   /* 0054cd92 CMP EAX,EBX */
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
    s3_instruction(c, 0x0054cd94u, 1u, 0x59ull, 0x0ull);
    {   /* 0054cd94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054cd95u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054cd9d; }  /* 0054cd95 JGE 0x54cd9d */
    s3_instruction(c, 0x0054cd97u, 1u, 0x50ull, 0x0ull);
    {   /* 0054cd97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cd98u, 5u, 0x513047e8ull, 0x0ull);
    {   /* 0054cd98 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cd9du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054cd9du);
L_0054cd9d: ;
    s3_instruction(c, 0x0054cd9du, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0054cd9d CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0054cda0u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054cdb7; }  /* 0054cda0 JNE 0x54cdb7 */
    s3_instruction(c, 0x0054cda2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0054cda2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054cda5u, 5u, 0xffeb5a3fe8ull, 0x0ull);
    {   /* 0054cda5 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cdaau);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x0054cdaau);
    s3_instruction(c, 0x0054cdaau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0054cdaa LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0054cdadu, 5u, 0xffeb5a37e8ull, 0x0ull);
    {   /* 0054cdad CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cdb2u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x0054cdb2u);
    s3_instruction(c, 0x0054cdb2u, 5u, 0x3f8e9ull, 0x0ull);
    goto L_0054d1af;  /* 0054cdb2 JMP 0x54d1af */
L_0054cdb7: ;
    s3_instruction(c, 0x0054cdb7u, 1u, 0x53ull, 0x0ull);
    {   /* 0054cdb7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cdb8u, 1u, 0x51ull, 0x0ull);
    {   /* 0054cdb8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cdb9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0054cdb9 MOV EAX,ESP */
    s3_instruction(c, 0x0054cdbbu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0054cdbb MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0054cdbeu, 5u, 0x5b668ull, 0x0ull);
    {   /* 0054cdbe PUSH 0x5b6 */
        uint32_t v_ = 0x5b6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cdc3u, 1u, 0x50ull, 0x0ull);
    {   /* 0054cdc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cdc4u, 5u, 0x251a3ce8ull, 0x0ull);
    {   /* 0054cdc4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cdc9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0054cdc9u);
    s3_instruction(c, 0x0054cdc9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054cdc9 MOV ECX,EAX */
    s3_instruction(c, 0x0054cdcbu, 5u, 0xffeb94c2e8ull, 0x0ull);
    {   /* 0054cdcb CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cdd0u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0054cdd0u);
    s3_instruction(c, 0x0054cdd0u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0054cdd0 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0054cdd3u, 1u, 0x50ull, 0x0ull);
    {   /* 0054cdd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cdd4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0054cdd4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054cdd7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054cdd7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054cddbu, 5u, 0xffeb585be8ull, 0x0ull);
    {   /* 0054cddb CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x54cde0u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0054cde0u);
    s3_instruction(c, 0x0054cde0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054cde0 MOV ECX,EAX */
    s3_instruction(c, 0x0054cde2u, 5u, 0xffeb6b4ee8ull, 0x0ull);
    {   /* 0054cde2 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cde7u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0054cde7u);
    s3_instruction(c, 0x0054cde7u, 1u, 0x50ull, 0x0ull);
    {   /* 0054cde7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cde8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0054cde8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0054cdecu, 5u, 0xffec7f4fe8ull, 0x0ull);
    {   /* 0054cdec CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cdf1u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0054cdf1u);
    s3_instruction(c, 0x0054cdf1u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0054cdf1 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0054cdf4u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0054cdf4 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0054cdf7u, 1u, 0x50ull, 0x0ull);
    {   /* 0054cdf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cdf8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054cdf8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054cdfcu, 5u, 0xffeb5b1ce8ull, 0x0ull);
    {   /* 0054cdfc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54ce01u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054ce01u);
    s3_instruction(c, 0x0054ce01u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0054ce01 ADD ESP,0xc */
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
    s3_instruction(c, 0x0054ce04u, 2u, 0xc33bull, 0x0ull);
    {   /* 0054ce04 CMP EAX,EBX */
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
    s3_instruction(c, 0x0054ce06u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054ce0e; }  /* 0054ce06 JGE 0x54ce0e */
    s3_instruction(c, 0x0054ce08u, 1u, 0x50ull, 0x0ull);
    {   /* 0054ce08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ce09u, 5u, 0x512fd6e8ull, 0x0ull);
    {   /* 0054ce09 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54ce0eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054ce0eu);
L_0054ce0e: ;
    s3_instruction(c, 0x0054ce0eu, 1u, 0x53ull, 0x0ull);
    {   /* 0054ce0e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ce0fu, 1u, 0x51ull, 0x0ull);
    {   /* 0054ce0f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ce10u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0054ce10 MOV EAX,ESP */
    s3_instruction(c, 0x0054ce12u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0054ce12 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0054ce15u, 5u, 0x3d168ull, 0x0ull);
    {   /* 0054ce15 PUSH 0x3d1 */
        uint32_t v_ = 0x3d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ce1au, 1u, 0x50ull, 0x0ull);
    {   /* 0054ce1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ce1bu, 5u, 0x2519e5e8ull, 0x0ull);
    {   /* 0054ce1b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x54ce20u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0054ce20u);
    s3_instruction(c, 0x0054ce20u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054ce20 MOV ECX,EAX */
    s3_instruction(c, 0x0054ce22u, 5u, 0xffeb946be8ull, 0x0ull);
    {   /* 0054ce22 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x54ce27u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0054ce27u);
    s3_instruction(c, 0x0054ce27u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0054ce27 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0054ce2au, 1u, 0x50ull, 0x0ull);
    {   /* 0054ce2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ce2bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0054ce2b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054ce2eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054ce2e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054ce32u, 5u, 0xffeb5804e8ull, 0x0ull);
    {   /* 0054ce32 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x54ce37u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0054ce37u);
    s3_instruction(c, 0x0054ce37u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054ce37 MOV ECX,EAX */
    s3_instruction(c, 0x0054ce39u, 5u, 0xffeb6af7e8ull, 0x0ull);
    {   /* 0054ce39 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x54ce3eu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0054ce3eu);
    s3_instruction(c, 0x0054ce3eu, 1u, 0x50ull, 0x0ull);
    {   /* 0054ce3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ce3fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0054ce3f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0054ce43u, 5u, 0xffec7ef8e8ull, 0x0ull);
    {   /* 0054ce43 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x54ce48u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0054ce48u);
    s3_instruction(c, 0x0054ce48u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0054ce48 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x0054ce4bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0054ce4b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0054ce4eu, 1u, 0x50ull, 0x0ull);
    {   /* 0054ce4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ce4fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054ce4f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054ce53u, 5u, 0xffeb5ac5e8ull, 0x0ull);
    {   /* 0054ce53 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54ce58u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054ce58u);
    s3_instruction(c, 0x0054ce58u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0054ce58 ADD ESP,0xc */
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
    s3_instruction(c, 0x0054ce5bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0054ce5b CMP EAX,EBX */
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
    s3_instruction(c, 0x0054ce5du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054ce65; }  /* 0054ce5d JGE 0x54ce65 */
    s3_instruction(c, 0x0054ce5fu, 1u, 0x50ull, 0x0ull);
    {   /* 0054ce5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ce60u, 5u, 0x512f7fe8ull, 0x0ull);
    {   /* 0054ce60 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54ce65u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054ce65u);
L_0054ce65: ;
    s3_instruction(c, 0x0054ce65u, 1u, 0x53ull, 0x0ull);
    {   /* 0054ce65 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ce66u, 1u, 0x51ull, 0x0ull);
    {   /* 0054ce66 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ce67u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0054ce67 MOV EAX,ESP */
    s3_instruction(c, 0x0054ce69u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0054ce69 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0054ce6cu, 5u, 0x3d268ull, 0x0ull);
    {   /* 0054ce6c PUSH 0x3d2 */
        uint32_t v_ = 0x3d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ce71u, 1u, 0x50ull, 0x0ull);
    {   /* 0054ce71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ce72u, 5u, 0x25198ee8ull, 0x0ull);
    {   /* 0054ce72 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x54ce77u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0054ce77u);
    s3_instruction(c, 0x0054ce77u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054ce77 MOV ECX,EAX */
    s3_instruction(c, 0x0054ce79u, 5u, 0xffeb9414e8ull, 0x0ull);
    {   /* 0054ce79 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x54ce7eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0054ce7eu);
    s3_instruction(c, 0x0054ce7eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0054ce7e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0054ce81u, 1u, 0x50ull, 0x0ull);
    {   /* 0054ce81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ce82u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0054ce82 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054ce85u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054ce85 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054ce89u, 5u, 0xffeb57ade8ull, 0x0ull);
    {   /* 0054ce89 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x54ce8eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0054ce8eu);
    s3_instruction(c, 0x0054ce8eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054ce8e MOV ECX,EAX */
    s3_instruction(c, 0x0054ce90u, 5u, 0xffeb6aa0e8ull, 0x0ull);
    {   /* 0054ce90 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x54ce95u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0054ce95u);
    s3_instruction(c, 0x0054ce95u, 1u, 0x50ull, 0x0ull);
    {   /* 0054ce95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ce96u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0054ce96 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0054ce9au, 5u, 0xffec7ea1e8ull, 0x0ull);
    {   /* 0054ce9a CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x54ce9fu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0054ce9fu);
    s3_instruction(c, 0x0054ce9fu, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0054ce9f MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x0054cea2u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0054cea2 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0054cea5u, 1u, 0x50ull, 0x0ull);
    {   /* 0054cea5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cea6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054cea6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054ceaau, 5u, 0xffeb5a6ee8ull, 0x0ull);
    {   /* 0054ceaa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54ceafu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054ceafu);
    s3_instruction(c, 0x0054ceafu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0054ceaf ADD ESP,0xc */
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
    s3_instruction(c, 0x0054ceb2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0054ceb2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0054ceb4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054cebc; }  /* 0054ceb4 JGE 0x54cebc */
    s3_instruction(c, 0x0054ceb6u, 1u, 0x50ull, 0x0ull);
    {   /* 0054ceb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ceb7u, 5u, 0x512f28e8ull, 0x0ull);
    {   /* 0054ceb7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cebcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054cebcu);
L_0054cebc: ;
    s3_instruction(c, 0x0054cebcu, 1u, 0x53ull, 0x0ull);
    {   /* 0054cebc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cebdu, 1u, 0x51ull, 0x0ull);
    {   /* 0054cebd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cebeu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0054cebe MOV EAX,ESP */
    s3_instruction(c, 0x0054cec0u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0054cec0 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0054cec3u, 5u, 0x5b868ull, 0x0ull);
    {   /* 0054cec3 PUSH 0x5b8 */
        uint32_t v_ = 0x5b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cec8u, 1u, 0x50ull, 0x0ull);
    {   /* 0054cec8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cec9u, 5u, 0x251937e8ull, 0x0ull);
    {   /* 0054cec9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x54ceceu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0054ceceu);
    s3_instruction(c, 0x0054ceceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054cece MOV ECX,EAX */
    s3_instruction(c, 0x0054ced0u, 5u, 0xffeb93bde8ull, 0x0ull);
    {   /* 0054ced0 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x54ced5u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0054ced5u);
    s3_instruction(c, 0x0054ced5u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0054ced5 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0054ced8u, 1u, 0x50ull, 0x0ull);
    {   /* 0054ced8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ced9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0054ced9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054cedcu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054cedc MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054cee0u, 5u, 0xffeb5756e8ull, 0x0ull);
    {   /* 0054cee0 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x54cee5u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0054cee5u);
    s3_instruction(c, 0x0054cee5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054cee5 MOV ECX,EAX */
    s3_instruction(c, 0x0054cee7u, 5u, 0xffeb6a49e8ull, 0x0ull);
    {   /* 0054cee7 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x54ceecu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0054ceecu);
    s3_instruction(c, 0x0054ceecu, 1u, 0x50ull, 0x0ull);
    {   /* 0054ceec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ceedu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0054ceed MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0054cef1u, 5u, 0xffec7e4ae8ull, 0x0ull);
    {   /* 0054cef1 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cef6u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0054cef6u);
    s3_instruction(c, 0x0054cef6u, 3u, 0x244689ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 0054cef6 MOV dword ptr [ESI + 0x24],EAX */
    s3_instruction(c, 0x0054cef9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0054cef9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0054cefcu, 1u, 0x50ull, 0x0ull);
    {   /* 0054cefc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cefdu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054cefd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054cf01u, 5u, 0xffeb5a17e8ull, 0x0ull);
    {   /* 0054cf01 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54cf06u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054cf06u);
    s3_instruction(c, 0x0054cf06u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0054cf06 ADD ESP,0xc */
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
    s3_instruction(c, 0x0054cf09u, 2u, 0xc33bull, 0x0ull);
    {   /* 0054cf09 CMP EAX,EBX */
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
    s3_instruction(c, 0x0054cf0bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054cf13; }  /* 0054cf0b JGE 0x54cf13 */
    s3_instruction(c, 0x0054cf0du, 1u, 0x50ull, 0x0ull);
    {   /* 0054cf0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cf0eu, 5u, 0x512ed1e8ull, 0x0ull);
    {   /* 0054cf0e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cf13u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054cf13u);
L_0054cf13: ;
    s3_instruction(c, 0x0054cf13u, 1u, 0x53ull, 0x0ull);
    {   /* 0054cf13 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cf14u, 1u, 0x51ull, 0x0ull);
    {   /* 0054cf14 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cf15u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0054cf15 MOV EAX,ESP */
    s3_instruction(c, 0x0054cf17u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0054cf17 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0054cf1au, 5u, 0x5b768ull, 0x0ull);
    {   /* 0054cf1a PUSH 0x5b7 */
        uint32_t v_ = 0x5b7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cf1fu, 1u, 0x50ull, 0x0ull);
    {   /* 0054cf1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cf20u, 5u, 0x2518e0e8ull, 0x0ull);
    {   /* 0054cf20 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cf25u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0054cf25u);
    s3_instruction(c, 0x0054cf25u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054cf25 MOV ECX,EAX */
    s3_instruction(c, 0x0054cf27u, 5u, 0xffeb9366e8ull, 0x0ull);
    {   /* 0054cf27 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cf2cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0054cf2cu);
    s3_instruction(c, 0x0054cf2cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0054cf2c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0054cf2fu, 1u, 0x50ull, 0x0ull);
    {   /* 0054cf2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cf30u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0054cf30 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054cf33u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054cf33 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054cf37u, 5u, 0xffeb56ffe8ull, 0x0ull);
    {   /* 0054cf37 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x54cf3cu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0054cf3cu);
    s3_instruction(c, 0x0054cf3cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054cf3c MOV ECX,EAX */
    s3_instruction(c, 0x0054cf3eu, 5u, 0xffeb69f2e8ull, 0x0ull);
    {   /* 0054cf3e CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cf43u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0054cf43u);
    s3_instruction(c, 0x0054cf43u, 1u, 0x50ull, 0x0ull);
    {   /* 0054cf43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cf44u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0054cf44 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0054cf48u, 5u, 0xffec7df3e8ull, 0x0ull);
    {   /* 0054cf48 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cf4du);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0054cf4du);
    s3_instruction(c, 0x0054cf4du, 3u, 0x204689ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 0054cf4d MOV dword ptr [ESI + 0x20],EAX */
    s3_instruction(c, 0x0054cf50u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0054cf50 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0054cf53u, 1u, 0x50ull, 0x0ull);
    {   /* 0054cf53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cf54u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054cf54 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054cf58u, 5u, 0xffeb59c0e8ull, 0x0ull);
    {   /* 0054cf58 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54cf5du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054cf5du);
    s3_instruction(c, 0x0054cf5du, 3u, 0xcc483ull, 0x0ull);
    {   /* 0054cf5d ADD ESP,0xc */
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
    s3_instruction(c, 0x0054cf60u, 2u, 0xc33bull, 0x0ull);
    {   /* 0054cf60 CMP EAX,EBX */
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
    s3_instruction(c, 0x0054cf62u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054cf6a; }  /* 0054cf62 JGE 0x54cf6a */
    s3_instruction(c, 0x0054cf64u, 1u, 0x50ull, 0x0ull);
    {   /* 0054cf64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cf65u, 5u, 0x512e7ae8ull, 0x0ull);
    {   /* 0054cf65 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cf6au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054cf6au);
L_0054cf6a: ;
    s3_instruction(c, 0x0054cf6au, 1u, 0x51ull, 0x0ull);
    {   /* 0054cf6a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cf6bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0054cf6b MOV EAX,ESP */
    s3_instruction(c, 0x0054cf6du, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0054cf6d MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0054cf70u, 1u, 0x57ull, 0x0ull);
    {   /* 0054cf70 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cf71u, 1u, 0x50ull, 0x0ull);
    {   /* 0054cf71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cf72u, 5u, 0x25188ee8ull, 0x0ull);
    {   /* 0054cf72 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cf77u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0054cf77u);
    s3_instruction(c, 0x0054cf77u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054cf77 MOV ECX,EAX */
    s3_instruction(c, 0x0054cf79u, 5u, 0xffeb9314e8ull, 0x0ull);
    {   /* 0054cf79 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cf7eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0054cf7eu);
    s3_instruction(c, 0x0054cf7eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0054cf7e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0054cf81u, 1u, 0x50ull, 0x0ull);
    {   /* 0054cf81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cf82u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0054cf82 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054cf85u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054cf85 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054cf89u, 5u, 0xffeb56ade8ull, 0x0ull);
    {   /* 0054cf89 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x54cf8eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0054cf8eu);
    s3_instruction(c, 0x0054cf8eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054cf8e MOV ECX,EAX */
    s3_instruction(c, 0x0054cf90u, 5u, 0xffeb69a0e8ull, 0x0ull);
    {   /* 0054cf90 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cf95u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0054cf95u);
    s3_instruction(c, 0x0054cf95u, 4u, 0x8388366ull, 0x0ull);
    {   /* 0054cf95 CMP word ptr [EAX],0x8 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054cf99u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0054cf99 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0054cf9du, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054cfa4; }  /* 0054cf9d JNE 0x54cfa4 */
    s3_instruction(c, 0x0054cf9fu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 0054cf9f MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0054cfa2u, 2u, 0x5ebull, 0x0ull);
    goto L_0054cfa9;  /* 0054cfa2 JMP 0x54cfa9 */
L_0054cfa4: ;
    s3_instruction(c, 0x0054cfa4u, 5u, 0xaf0e08b8ull, 0x0ull);
    c->r[0] = 0xaf0e08u;  /* 0054cfa4 MOV EAX,0xaf0e08 */
L_0054cfa9: ;
    s3_instruction(c, 0x0054cfa9u, 1u, 0x50ull, 0x0ull);
    {   /* 0054cfa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cfaau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0054cfaa LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0054cfadu, 5u, 0xffeb5c36e8ull, 0x0ull);
    {   /* 0054cfad CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cfb2u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x0054cfb2u);
    s3_instruction(c, 0x0054cfb2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0054cfb2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0054cfb5u, 3u, 0x3c7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x3cu);  /* 0054cfb5 LEA EDI,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x0054cfb8u, 5u, 0xffec68bbe8ull, 0x0ull);
    {   /* 0054cfb8 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cfbdu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x0054cfbdu);
    s3_instruction(c, 0x0054cfbdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0054cfbd MOV ECX,EDI */
    s3_instruction(c, 0x0054cfbfu, 5u, 0xffeb5dd6e8ull, 0x0ull);
    {   /* 0054cfbf CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x54cfc4u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x0054cfc4u);
    s3_instruction(c, 0x0054cfc4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0054cfc4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0054cfc7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0054cfc7 CMP ECX,EBX */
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
    s3_instruction(c, 0x0054cfc9u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0054cfc9 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0054cfcbu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054cfd5; }  /* 0054cfcb JE 0x54cfd5 */
    s3_instruction(c, 0x0054cfcdu, 5u, 0xffeb5ed3e8ull, 0x0ull);
    {   /* 0054cfcd CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cfd2u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0054cfd2u);
    s3_instruction(c, 0x0054cfd2u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0054cfd2 MOV dword ptr [EBP + -0x14],EBX */
L_0054cfd5: ;
    s3_instruction(c, 0x0054cfd5u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0054cfd5 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0054cfd8u, 1u, 0x50ull, 0x0ull);
    {   /* 0054cfd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cfd9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054cfd9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054cfddu, 5u, 0xffeb593be8ull, 0x0ull);
    {   /* 0054cfdd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54cfe2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054cfe2u);
    s3_instruction(c, 0x0054cfe2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0054cfe2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0054cfe4u, 1u, 0x59ull, 0x0ull);
    {   /* 0054cfe4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054cfe5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054cfed; }  /* 0054cfe5 JGE 0x54cfed */
    s3_instruction(c, 0x0054cfe7u, 1u, 0x50ull, 0x0ull);
    {   /* 0054cfe7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cfe8u, 5u, 0x512df7e8ull, 0x0ull);
    {   /* 0054cfe8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cfedu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054cfedu);
L_0054cfed: ;
    s3_instruction(c, 0x0054cfedu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0054cfed LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0054cff0u, 5u, 0x3be68ull, 0x0ull);
    {   /* 0054cff0 PUSH 0x3be */
        uint32_t v_ = 0x3beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cff5u, 1u, 0x50ull, 0x0ull);
    {   /* 0054cff5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cff6u, 5u, 0x25180ae8ull, 0x0ull);
    {   /* 0054cff6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cffbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0054cffbu);
    s3_instruction(c, 0x0054cffbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054cffb MOV ECX,EAX */
    s3_instruction(c, 0x0054cffdu, 5u, 0xffeb9274e8ull, 0x0ull);
    {   /* 0054cffd CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d002u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0054d002u);
    s3_instruction(c, 0x0054d002u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0054d002 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0054d004u, 1u, 0x53ull, 0x0ull);
    {   /* 0054d004 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d005u, 3u, 0x447e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x44u);  /* 0054d005 LEA EDI,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x0054d008u, 1u, 0x57ull, 0x0ull);
    {   /* 0054d008 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d009u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d009 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d00au, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0054d00a MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0054d00eu, 5u, 0xffefaf2de8ull, 0x0ull);
    {   /* 0054d00e CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d013u);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x0054d013u);
    s3_instruction(c, 0x0054d013u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0054d013 ADD ESP,0xc */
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
    s3_instruction(c, 0x0054d016u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0054d016 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0054d019u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054d019 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054d01du, 5u, 0xffeb563ce8ull, 0x0ull);
    {   /* 0054d01d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x54d022u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0054d022u);
    s3_instruction(c, 0x0054d022u, 3u, 0xc5e39ull, 0x0ull);
    {   /* 0054d022 CMP dword ptr [ESI + 0xc],EBX */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x0054d025u, 6u, 0x145850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d170; }  /* 0054d025 JNE 0x54d170 */
    s3_instruction(c, 0x0054d02bu, 1u, 0x53ull, 0x0ull);
    {   /* 0054d02b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d02cu, 1u, 0x51ull, 0x0ull);
    {   /* 0054d02c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d02du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0054d02d MOV EAX,ESP */
    s3_instruction(c, 0x0054d02fu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0054d02f MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0054d032u, 5u, 0x5b968ull, 0x0ull);
    {   /* 0054d032 PUSH 0x5b9 */
        uint32_t v_ = 0x5b9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d037u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d037 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d038u, 5u, 0x2517c8e8ull, 0x0ull);
    {   /* 0054d038 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d03du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0054d03du);
    s3_instruction(c, 0x0054d03du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054d03d MOV ECX,EAX */
    s3_instruction(c, 0x0054d03fu, 5u, 0xffeb924ee8ull, 0x0ull);
    {   /* 0054d03f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d044u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0054d044u);
    s3_instruction(c, 0x0054d044u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0054d044 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0054d047u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d047 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d048u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0054d048 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054d04bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054d04b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054d04fu, 5u, 0xffeb55e7e8ull, 0x0ull);
    {   /* 0054d04f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x54d054u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0054d054u);
    s3_instruction(c, 0x0054d054u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054d054 MOV ECX,EAX */
    s3_instruction(c, 0x0054d056u, 5u, 0xffeb68dae8ull, 0x0ull);
    {   /* 0054d056 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d05bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0054d05bu);
    s3_instruction(c, 0x0054d05bu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d05b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d05cu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0054d05c MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0054d060u, 5u, 0xffec7cdbe8ull, 0x0ull);
    {   /* 0054d060 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d065u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0054d065u);
    s3_instruction(c, 0x0054d065u, 3u, 0x144689ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 0054d065 MOV dword ptr [ESI + 0x14],EAX */
    s3_instruction(c, 0x0054d068u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0054d068 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0054d06bu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d06b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d06cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054d06c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054d070u, 5u, 0xffeb58a8e8ull, 0x0ull);
    {   /* 0054d070 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54d075u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054d075u);
    s3_instruction(c, 0x0054d075u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0054d075 ADD ESP,0xc */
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
    s3_instruction(c, 0x0054d078u, 2u, 0xc33bull, 0x0ull);
    {   /* 0054d078 CMP EAX,EBX */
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
    s3_instruction(c, 0x0054d07au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d082; }  /* 0054d07a JGE 0x54d082 */
    s3_instruction(c, 0x0054d07cu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d07c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d07du, 5u, 0x512d62e8ull, 0x0ull);
    {   /* 0054d07d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d082u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d082u);
L_0054d082: ;
    s3_instruction(c, 0x0054d082u, 1u, 0x53ull, 0x0ull);
    {   /* 0054d082 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d083u, 1u, 0x51ull, 0x0ull);
    {   /* 0054d083 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d084u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0054d084 MOV EAX,ESP */
    s3_instruction(c, 0x0054d086u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0054d086 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0054d089u, 5u, 0x3d368ull, 0x0ull);
    {   /* 0054d089 PUSH 0x3d3 */
        uint32_t v_ = 0x3d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d08eu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d08e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d08fu, 5u, 0x251771e8ull, 0x0ull);
    {   /* 0054d08f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d094u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0054d094u);
    s3_instruction(c, 0x0054d094u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054d094 MOV ECX,EAX */
    s3_instruction(c, 0x0054d096u, 5u, 0xffeb91f7e8ull, 0x0ull);
    {   /* 0054d096 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d09bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0054d09bu);
    s3_instruction(c, 0x0054d09bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0054d09b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0054d09eu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d09e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d09fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0054d09f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054d0a2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054d0a2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054d0a6u, 5u, 0xffeb5590e8ull, 0x0ull);
    {   /* 0054d0a6 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x54d0abu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0054d0abu);
    s3_instruction(c, 0x0054d0abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054d0ab MOV ECX,EAX */
    s3_instruction(c, 0x0054d0adu, 5u, 0xffeb6883e8ull, 0x0ull);
    {   /* 0054d0ad CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d0b2u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0054d0b2u);
    s3_instruction(c, 0x0054d0b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d0b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d0b3u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0054d0b3 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0054d0b7u, 5u, 0xffec7c84e8ull, 0x0ull);
    {   /* 0054d0b7 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d0bcu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0054d0bcu);
    s3_instruction(c, 0x0054d0bcu, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 0054d0bc MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x0054d0bfu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0054d0bf LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0054d0c2u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d0c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d0c3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054d0c3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054d0c7u, 5u, 0xffeb5851e8ull, 0x0ull);
    {   /* 0054d0c7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54d0ccu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054d0ccu);
    s3_instruction(c, 0x0054d0ccu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0054d0cc ADD ESP,0xc */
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
    s3_instruction(c, 0x0054d0cfu, 2u, 0xc33bull, 0x0ull);
    {   /* 0054d0cf CMP EAX,EBX */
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
    s3_instruction(c, 0x0054d0d1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d0d9; }  /* 0054d0d1 JGE 0x54d0d9 */
    s3_instruction(c, 0x0054d0d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d0d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d0d4u, 5u, 0x512d0be8ull, 0x0ull);
    {   /* 0054d0d4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d0d9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d0d9u);
L_0054d0d9: ;
    s3_instruction(c, 0x0054d0d9u, 2u, 0x1f39ull, 0x0ull);
    {   /* 0054d0d9 CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0054d0dbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d0e7; }  /* 0054d0db JNE 0x54d0e7 */
    s3_instruction(c, 0x0054d0ddu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d0dd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d0e2u, 5u, 0x512cfde8ull, 0x0ull);
    {   /* 0054d0e2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d0e7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d0e7u);
L_0054d0e7: ;
    s3_instruction(c, 0x0054d0e7u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0054d0e7 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0054d0eau, 3u, 0x144e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 0054d0ea MOV ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0054d0edu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0054d0ed MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x0054d0efu, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 0054d0ef MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x0054d0f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d0f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d0f2u, 1u, 0x51ull, 0x0ull);
    {   /* 0054d0f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d0f3u, 1u, 0x57ull, 0x0ull);
    {   /* 0054d0f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d0f4u, 3u, 0x4052ffull, 0x0ull);
    {   /* 0054d0f4 CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d0f7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054d0f7u);
    s3_instruction(c, 0x0054d0f7u, 2u, 0xc33bull, 0x0ull);
    {   /* 0054d0f7 CMP EAX,EBX */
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
    s3_instruction(c, 0x0054d0f9u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d107; }  /* 0054d0f9 JGE 0x54d107 */
    s3_instruction(c, 0x0054d0fbu, 5u, 0xbd832868ull, 0x0ull);
    {   /* 0054d0fb PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d100u, 1u, 0x57ull, 0x0ull);
    {   /* 0054d100 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d101u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d101 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d102u, 5u, 0x512cebe8ull, 0x0ull);
    {   /* 0054d102 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d107u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0054d107u);
L_0054d107: ;
    s3_instruction(c, 0x0054d107u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 0054d107 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0054d10au, 6u, 0x7530c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x7530u);  /* 0054d10a IMUL EAX,EAX,0x7530 */
    s3_instruction(c, 0x0054d110u, 1u, 0x53ull, 0x0ull);
    {   /* 0054d110 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d111u, 5u, 0xff68ull, 0x0ull);
    {   /* 0054d111 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d116u, 5u, 0x3fffff9c2dull, 0x0ull);
    {   /* 0054d116 SUB EAX,0x3fffff9c */
        uint32_t a_ = c->r[0], b_ = 0x3fffff9cu;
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
    s3_instruction(c, 0x0054d11bu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d11b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d11cu, 1u, 0x51ull, 0x0ull);
    {   /* 0054d11c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d11du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0054d11d MOV ECX,ESP */
    s3_instruction(c, 0x0054d11fu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0054d11f MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0054d122u, 1u, 0x53ull, 0x0ull);
    {   /* 0054d122 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d123u, 5u, 0xffee5ae8e8ull, 0x0ull);
    {   /* 0054d123 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d128u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x0054d128u);
    s3_instruction(c, 0x0054d128u, 1u, 0x53ull, 0x0ull);
    {   /* 0054d128 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d129u, 1u, 0x53ull, 0x0ull);
    {   /* 0054d129 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d12au, 1u, 0x51ull, 0x0ull);
    {   /* 0054d12a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d12bu, 3u, 0x44468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x44u);  /* 0054d12b LEA EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x0054d12eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0054d12e MOV ECX,ESP */
    s3_instruction(c, 0x0054d130u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0054d130 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0054d133u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d133 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d134u, 5u, 0xffef7dc1e8ull, 0x0ull);
    {   /* 0054d134 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x54d139u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x0054d139u);
    s3_instruction(c, 0x0054d139u, 2u, 0xc033ull, 0x0ull);
    {   /* 0054d139 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d13bu, 3u, 0x245e39ull, 0x0ull);
    {   /* 0054d13b CMP dword ptr [ESI + 0x24],EBX */
        uint32_t ad_ = (c->r[6] + 0x24u);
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
    s3_instruction(c, 0x0054d13eu, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 0054d13e LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x0054d141u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0054d141 SETNE AL */
    s3_instruction(c, 0x0054d144u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d144 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d145u, 5u, 0xffebe1d5e8ull, 0x0ull);
    {   /* 0054d145 CALL 0x40b31f */
        c->r[4] -= 4; wr32(c->r[4], 0x54d14au);
        recomp_call(c, 0x40b31fu);
    }
    s3_verify_return(c, 0x0054d14au);
    s3_instruction(c, 0x0054d14au, 1u, 0x50ull, 0x0ull);
    {   /* 0054d14a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d14bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0054d14b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0054d14eu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d14e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d14fu, 5u, 0xffef171be8ull, 0x0ull);
    {   /* 0054d14f CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x54d154u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x0054d154u);
    s3_instruction(c, 0x0054d154u, 3u, 0x28c483ull, 0x0ull);
    {   /* 0054d154 ADD ESP,0x28 */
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
    s3_instruction(c, 0x0054d157u, 2u, 0x30ffull, 0x0ull);
    {   /* 0054d157 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d159u, 3u, 0x404e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x40u);  /* 0054d159 LEA ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0054d15cu, 5u, 0xffedb5b1e8ull, 0x0ull);
    {   /* 0054d15c CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d161u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0054d161u);
    s3_instruction(c, 0x0054d161u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0054d161 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0054d164u, 2u, 0xc33bull, 0x0ull);
    {   /* 0054d164 CMP EAX,EBX */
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
    s3_instruction(c, 0x0054d166u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054d18e; }  /* 0054d166 JE 0x54d18e */
    s3_instruction(c, 0x0054d168u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0054d168 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0054d16au, 1u, 0x50ull, 0x0ull);
    {   /* 0054d16a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d16bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0054d16b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d16eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054d16eu);
    s3_instruction(c, 0x0054d16eu, 2u, 0x1eebull, 0x0ull);
    goto L_0054d18e;  /* 0054d16e JMP 0x54d18e */
L_0054d170: ;
    s3_instruction(c, 0x0054d170u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0054d170 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0054d173u, 3u, 0xce488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xffffffceu);  /* 0054d173 LEA ECX,dword ptr [EAX + -0x32] */
    s3_instruction(c, 0x0054d176u, 3u, 0x32c083ull, 0x0ull);
    {   /* 0054d176 ADD EAX,0x32 */
        uint32_t a_ = c->r[0], b_ = 0x32u;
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
    s3_instruction(c, 0x0054d179u, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 0054d179 MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x0054d17cu, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0054d17c MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0054d17fu, 3u, 0x2c4e89ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[1]));  /* 0054d17f MOV dword ptr [ESI + 0x2c],ECX */
    s3_instruction(c, 0x0054d182u, 3u, 0x9c488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xffffff9cu);  /* 0054d182 LEA ECX,dword ptr [EAX + -0x64] */
    s3_instruction(c, 0x0054d185u, 3u, 0x64c083ull, 0x0ull);
    {   /* 0054d185 ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x0054d188u, 3u, 0x384e89ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[1]));  /* 0054d188 MOV dword ptr [ESI + 0x38],ECX */
    s3_instruction(c, 0x0054d18bu, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 0054d18b MOV dword ptr [ESI + 0x34],EAX */
L_0054d18e: ;
    s3_instruction(c, 0x0054d18eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0054d18e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054d191u, 2u, 0xc33bull, 0x0ull);
    {   /* 0054d191 CMP EAX,EBX */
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
    s3_instruction(c, 0x0054d193u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0054d193 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0054d196u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054d19e; }  /* 0054d196 JE 0x54d19e */
    s3_instruction(c, 0x0054d198u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0054d198 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0054d19au, 1u, 0x50ull, 0x0ull);
    {   /* 0054d19a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d19bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0054d19b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d19eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054d19eu);
L_0054d19e: ;
    s3_instruction(c, 0x0054d19eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0054d19e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0054d1a1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0054d1a1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d1a5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0054d1a5 CMP EAX,EBX */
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
    s3_instruction(c, 0x0054d1a7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054d1af; }  /* 0054d1a7 JE 0x54d1af */
    s3_instruction(c, 0x0054d1a9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0054d1a9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0054d1abu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d1ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d1acu, 3u, 0x851ffull, 0x0ull);
    {   /* 0054d1ac CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d1afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054d1afu);
L_0054d1af: ;
    s3_instruction(c, 0x0054d1afu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0054d1af MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0054d1b2u, 1u, 0x5full, 0x0ull);
    {   /* 0054d1b2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0054d1b3u, 1u, 0x5eull, 0x0ull);
    {   /* 0054d1b3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054d1b4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0054d1b4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0054d1bbu, 1u, 0x5bull, 0x0ull);
    {   /* 0054d1bb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0054d1bcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0054d1bc LEAVE */
    s3_instruction(c, 0x0054d1bdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0054d1bd RET 0x4 */
}
void fn_0054d1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054d1c0u, 5u, 0xa8cd44b8ull, 0x0ull);
    c->r[0] = 0xa8cd44u;  /* 0054d1c0 MOV EAX,0xa8cd44 */
    s3_instruction(c, 0x0054d1c5u, 5u, 0x5139cee8ull, 0x0ull);
    {   /* 0054d1c5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d1cau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0054d1cau);
    s3_instruction(c, 0x0054d1cau, 3u, 0x24ec83ull, 0x0ull);
    {   /* 0054d1ca SUB ESP,0x24 */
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
    s3_instruction(c, 0x0054d1cdu, 1u, 0x53ull, 0x0ull);
    {   /* 0054d1cd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d1ceu, 1u, 0x56ull, 0x0ull);
    {   /* 0054d1ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d1cfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0054d1cf MOV ESI,ECX */
    s3_instruction(c, 0x0054d1d1u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0054d1d1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d1d3u, 3u, 0x405e39ull, 0x0ull);
    {   /* 0054d1d3 CMP dword ptr [ESI + 0x40],EBX */
        uint32_t ad_ = (c->r[6] + 0x40u);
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
    s3_instruction(c, 0x0054d1d6u, 1u, 0x57ull, 0x0ull);
    {   /* 0054d1d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d1d7u, 6u, 0x140840full, 0x0ull);
    if (c->eflags_zf) { goto L_0054d31d; }  /* 0054d1d7 JE 0x54d31d */
    s3_instruction(c, 0x0054d1ddu, 3u, 0xc5e39ull, 0x0ull);
    {   /* 0054d1dd CMP dword ptr [ESI + 0xc],EBX */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x0054d1e0u, 6u, 0x137850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d31d; }  /* 0054d1e0 JNE 0x54d31d */
    s3_instruction(c, 0x0054d1e6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0054d1e6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054d1e9u, 5u, 0x4e068ull, 0x0ull);
    {   /* 0054d1e9 PUSH 0x4e0 */
        uint32_t v_ = 0x4e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d1eeu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d1ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d1efu, 5u, 0x251611e8ull, 0x0ull);
    {   /* 0054d1ef CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d1f4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0054d1f4u);
    s3_instruction(c, 0x0054d1f4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054d1f4 MOV ECX,EAX */
    s3_instruction(c, 0x0054d1f6u, 5u, 0xffeb907be8ull, 0x0ull);
    {   /* 0054d1f6 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d1fbu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0054d1fbu);
    s3_instruction(c, 0x0054d1fbu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0054d1fb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0054d1fdu, 2u, 0x646aull, 0x0ull);
    {   /* 0054d1fd PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d1ffu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d1ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d200u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0054d200 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0054d203u, 5u, 0x43c871e8ull, 0x0ull);
    {   /* 0054d203 CALL 0x989a79 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d208u);
        CALL_FN(00989a79);
    }
    s3_verify_return(c, 0x0054d208u);
    s3_instruction(c, 0x0054d208u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0054d208 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d20cu, 1u, 0x59ull, 0x0ull);
    {   /* 0054d20c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d20du, 1u, 0x59ull, 0x0ull);
    {   /* 0054d20d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d20eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0054d20e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054d211u, 5u, 0xffeb5448e8ull, 0x0ull);
    {   /* 0054d211 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x54d216u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0054d216u);
    s3_instruction(c, 0x0054d216u, 3u, 0x445e39ull, 0x0ull);
    {   /* 0054d216 CMP dword ptr [ESI + 0x44],EBX */
        uint32_t ad_ = (c->r[6] + 0x44u);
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
    s3_instruction(c, 0x0054d219u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d225; }  /* 0054d219 JNE 0x54d225 */
    s3_instruction(c, 0x0054d21bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d21b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d220u, 5u, 0x512bbfe8ull, 0x0ull);
    {   /* 0054d220 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d225u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d225u);
L_0054d225: ;
    s3_instruction(c, 0x0054d225u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0054d225 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0054d228u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 0054d228 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0054d22bu, 3u, 0x447e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x44u));  /* 0054d22b MOV EDI,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x0054d22eu, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 0054d22e MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x0054d230u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d230 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d231u, 1u, 0x51ull, 0x0ull);
    {   /* 0054d231 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d232u, 1u, 0x57ull, 0x0ull);
    {   /* 0054d232 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d233u, 3u, 0x4052ffull, 0x0ull);
    {   /* 0054d233 CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d236u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054d236u);
    s3_instruction(c, 0x0054d236u, 2u, 0xc33bull, 0x0ull);
    {   /* 0054d236 CMP EAX,EBX */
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
    s3_instruction(c, 0x0054d238u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d246; }  /* 0054d238 JGE 0x54d246 */
    s3_instruction(c, 0x0054d23au, 5u, 0xbd832868ull, 0x0ull);
    {   /* 0054d23a PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d23fu, 1u, 0x57ull, 0x0ull);
    {   /* 0054d23f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d240u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d240 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d241u, 5u, 0x512bace8ull, 0x0ull);
    {   /* 0054d241 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d246u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0054d246u);
L_0054d246: ;
    s3_instruction(c, 0x0054d246u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0054d246 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0054d249u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d249 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d24au, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0054d24a CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x54d250u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054d250u);
    s3_instruction(c, 0x0054d250u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0054d250 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0054d253u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0054d253 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d258u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d258 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d259u, 5u, 0xffeb592ee8ull, 0x0ull);
    {   /* 0054d259 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x54d25eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0054d25eu);
    s3_instruction(c, 0x0054d25eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0054d25e CMP EAX,EBX */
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
    s3_instruction(c, 0x0054d260u, 1u, 0x59ull, 0x0ull);
    {   /* 0054d260 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d261u, 1u, 0x59ull, 0x0ull);
    {   /* 0054d261 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d262u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d26a; }  /* 0054d262 JGE 0x54d26a */
    s3_instruction(c, 0x0054d264u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d264 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d265u, 5u, 0x512b7ae8ull, 0x0ull);
    {   /* 0054d265 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d26au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d26au);
L_0054d26a: ;
    s3_instruction(c, 0x0054d26au, 3u, 0x405e39ull, 0x0ull);
    {   /* 0054d26a CMP dword ptr [ESI + 0x40],EBX */
        uint32_t ad_ = (c->r[6] + 0x40u);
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
    s3_instruction(c, 0x0054d26du, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0054d26d MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0054d274u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d280; }  /* 0054d274 JNE 0x54d280 */
    s3_instruction(c, 0x0054d276u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d276 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d27bu, 5u, 0x512b64e8ull, 0x0ull);
    {   /* 0054d27b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d280u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d280u);
L_0054d280: ;
    s3_instruction(c, 0x0054d280u, 3u, 0x404e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x40u));  /* 0054d280 MOV ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0054d283u, 5u, 0xffeea1eee8ull, 0x0ull);
    {   /* 0054d283 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d288u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x0054d288u);
    s3_instruction(c, 0x0054d288u, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 0054d288 MOV ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0054d28bu, 6u, 0x3e8c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x3e8u);  /* 0054d28b IMUL ECX,ECX,0x3e8 */
    s3_instruction(c, 0x0054d291u, 2u, 0xc103ull, 0x0ull);
    {   /* 0054d291 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0054d293u, 2u, 0x36aull, 0x0ull);
    {   /* 0054d293 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d295u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d295 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d296u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0054d296 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0054d299u, 5u, 0xffeb5d0de8ull, 0x0ull);
    {   /* 0054d299 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x54d29eu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0054d29eu);
    s3_instruction(c, 0x0054d29eu, 3u, 0x445e39ull, 0x0ull);
    {   /* 0054d29e CMP dword ptr [ESI + 0x44],EBX */
        uint32_t ad_ = (c->r[6] + 0x44u);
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
    s3_instruction(c, 0x0054d2a1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0054d2a1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0054d2a5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d2b1; }  /* 0054d2a5 JNE 0x54d2b1 */
    s3_instruction(c, 0x0054d2a7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d2a7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d2acu, 5u, 0x512b33e8ull, 0x0ull);
    {   /* 0054d2ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d2b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d2b1u);
L_0054d2b1: ;
    s3_instruction(c, 0x0054d2b1u, 3u, 0x445e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x44u));  /* 0054d2b1 MOV EBX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x0054d2b4u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0054d2b4 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0054d2b7u, 3u, 0x144e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 0054d2b7 MOV ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0054d2bau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0054d2ba SUB ESP,0x10 */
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
    s3_instruction(c, 0x0054d2bdu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0054d2bd MOV EDI,ESP */
    s3_instruction(c, 0x0054d2bfu, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 0054d2bf LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0054d2c2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d2c2 MOVSD */
    s3_instruction(c, 0x0054d2c3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d2c3 MOVSD */
    s3_instruction(c, 0x0054d2c4u, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 0054d2c4 MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x0054d2c6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d2c6 MOVSD */
    s3_instruction(c, 0x0054d2c7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d2c7 MOVSD */
    s3_instruction(c, 0x0054d2c8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0054d2c8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0054d2cbu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0054d2cb MOV EDI,ESP */
    s3_instruction(c, 0x0054d2cdu, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 0054d2cd LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0054d2d0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d2d0 MOVSD */
    s3_instruction(c, 0x0054d2d1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d2d1 MOVSD */
    s3_instruction(c, 0x0054d2d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d2d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d2d3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d2d3 MOVSD */
    s3_instruction(c, 0x0054d2d4u, 1u, 0x51ull, 0x0ull);
    {   /* 0054d2d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d2d5u, 1u, 0x53ull, 0x0ull);
    {   /* 0054d2d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d2d6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d2d6 MOVSD */
    s3_instruction(c, 0x0054d2d7u, 6u, 0x9092ffull, 0x0ull);
    {   /* 0054d2d7 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d2ddu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054d2ddu);
    s3_instruction(c, 0x0054d2ddu, 2u, 0xc085ull, 0x0ull);
    {   /* 0054d2dd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d2dfu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d2ed; }  /* 0054d2df JGE 0x54d2ed */
    s3_instruction(c, 0x0054d2e1u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0054d2e1 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d2e6u, 1u, 0x53ull, 0x0ull);
    {   /* 0054d2e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d2e7u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d2e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d2e8u, 5u, 0x512b05e8ull, 0x0ull);
    {   /* 0054d2e8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d2edu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0054d2edu);
L_0054d2ed: ;
    s3_instruction(c, 0x0054d2edu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0054d2ed LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0054d2f0u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d2f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d2f1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0054d2f1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0054d2f5u, 5u, 0xffeb5623e8ull, 0x0ull);
    {   /* 0054d2f5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54d2fau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054d2fau);
    s3_instruction(c, 0x0054d2fau, 2u, 0xc085ull, 0x0ull);
    {   /* 0054d2fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d2fcu, 1u, 0x59ull, 0x0ull);
    {   /* 0054d2fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d2fdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d305; }  /* 0054d2fd JGE 0x54d305 */
    s3_instruction(c, 0x0054d2ffu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d2ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d300u, 5u, 0x512adfe8ull, 0x0ull);
    {   /* 0054d300 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d305u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d305u);
L_0054d305: ;
    s3_instruction(c, 0x0054d305u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0054d305 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d309u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0054d309 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0054d30cu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d30c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d30du, 5u, 0xffeb560be8ull, 0x0ull);
    {   /* 0054d30d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54d312u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054d312u);
    s3_instruction(c, 0x0054d312u, 2u, 0xc085ull, 0x0ull);
    {   /* 0054d312 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d314u, 1u, 0x59ull, 0x0ull);
    {   /* 0054d314 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d315u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d31d; }  /* 0054d315 JGE 0x54d31d */
    s3_instruction(c, 0x0054d317u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d317 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d318u, 5u, 0x512ac7e8ull, 0x0ull);
    {   /* 0054d318 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d31du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d31du);
L_0054d31d: ;
    s3_instruction(c, 0x0054d31du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0054d31d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0054d320u, 1u, 0x5full, 0x0ull);
    {   /* 0054d320 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0054d321u, 1u, 0x5eull, 0x0ull);
    {   /* 0054d321 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054d322u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0054d322 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0054d329u, 1u, 0x5bull, 0x0ull);
    {   /* 0054d329 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0054d32au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0054d32a LEAVE */
    s3_instruction(c, 0x0054d32bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d32b RET */
}
void fn_0054d32c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054d32cu, 5u, 0xa8cd68b8ull, 0x0ull);
    c->r[0] = 0xa8cd68u;  /* 0054d32c MOV EAX,0xa8cd68 */
    s3_instruction(c, 0x0054d331u, 5u, 0x513862e8ull, 0x0ull);
    {   /* 0054d331 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d336u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0054d336u);
    s3_instruction(c, 0x0054d336u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 0054d336 SUB ESP,0x24 */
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
    s3_instruction(c, 0x0054d339u, 1u, 0x53ull, 0x0ull);
    {   /* 0054d339 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d33au, 1u, 0x56ull, 0x0ull);
    {   /* 0054d33a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d33bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0054d33b MOV ESI,ECX */
    s3_instruction(c, 0x0054d33du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0054d33d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d33fu, 3u, 0x405e39ull, 0x0ull);
    {   /* 0054d33f CMP dword ptr [ESI + 0x40],EBX */
        uint32_t ad_ = (c->r[6] + 0x40u);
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
    s3_instruction(c, 0x0054d342u, 1u, 0x57ull, 0x0ull);
    {   /* 0054d342 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d343u, 6u, 0x140840full, 0x0ull);
    if (c->eflags_zf) { goto L_0054d489; }  /* 0054d343 JE 0x54d489 */
    s3_instruction(c, 0x0054d349u, 3u, 0xc5e39ull, 0x0ull);
    {   /* 0054d349 CMP dword ptr [ESI + 0xc],EBX */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x0054d34cu, 6u, 0x137850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d489; }  /* 0054d34c JNE 0x54d489 */
    s3_instruction(c, 0x0054d352u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0054d352 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054d355u, 5u, 0x4e068ull, 0x0ull);
    {   /* 0054d355 PUSH 0x4e0 */
        uint32_t v_ = 0x4e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d35au, 1u, 0x50ull, 0x0ull);
    {   /* 0054d35a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d35bu, 5u, 0x2514a5e8ull, 0x0ull);
    {   /* 0054d35b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d360u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0054d360u);
    s3_instruction(c, 0x0054d360u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054d360 MOV ECX,EAX */
    s3_instruction(c, 0x0054d362u, 5u, 0xffeb8f0fe8ull, 0x0ull);
    {   /* 0054d362 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d367u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0054d367u);
    s3_instruction(c, 0x0054d367u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0054d367 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0054d369u, 2u, 0x646aull, 0x0ull);
    {   /* 0054d369 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d36bu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d36b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d36cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0054d36c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0054d36fu, 5u, 0x43c705e8ull, 0x0ull);
    {   /* 0054d36f CALL 0x989a79 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d374u);
        CALL_FN(00989a79);
    }
    s3_verify_return(c, 0x0054d374u);
    s3_instruction(c, 0x0054d374u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0054d374 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d378u, 1u, 0x59ull, 0x0ull);
    {   /* 0054d378 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d379u, 1u, 0x59ull, 0x0ull);
    {   /* 0054d379 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d37au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0054d37a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054d37du, 5u, 0xffeb52dce8ull, 0x0ull);
    {   /* 0054d37d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x54d382u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0054d382u);
    s3_instruction(c, 0x0054d382u, 3u, 0x445e39ull, 0x0ull);
    {   /* 0054d382 CMP dword ptr [ESI + 0x44],EBX */
        uint32_t ad_ = (c->r[6] + 0x44u);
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
    s3_instruction(c, 0x0054d385u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d391; }  /* 0054d385 JNE 0x54d391 */
    s3_instruction(c, 0x0054d387u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d387 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d38cu, 5u, 0x512a53e8ull, 0x0ull);
    {   /* 0054d38c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d391u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d391u);
L_0054d391: ;
    s3_instruction(c, 0x0054d391u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0054d391 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0054d394u, 3u, 0x144e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 0054d394 MOV ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0054d397u, 3u, 0x447e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x44u));  /* 0054d397 MOV EDI,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x0054d39au, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 0054d39a MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x0054d39cu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d39c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d39du, 1u, 0x51ull, 0x0ull);
    {   /* 0054d39d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d39eu, 1u, 0x57ull, 0x0ull);
    {   /* 0054d39e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d39fu, 3u, 0x4052ffull, 0x0ull);
    {   /* 0054d39f CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d3a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054d3a2u);
    s3_instruction(c, 0x0054d3a2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0054d3a2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0054d3a4u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d3b2; }  /* 0054d3a4 JGE 0x54d3b2 */
    s3_instruction(c, 0x0054d3a6u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 0054d3a6 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d3abu, 1u, 0x57ull, 0x0ull);
    {   /* 0054d3ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d3acu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d3ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d3adu, 5u, 0x512a40e8ull, 0x0ull);
    {   /* 0054d3ad CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d3b2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0054d3b2u);
L_0054d3b2: ;
    s3_instruction(c, 0x0054d3b2u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0054d3b2 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0054d3b5u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d3b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d3b6u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0054d3b6 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x54d3bcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054d3bcu);
    s3_instruction(c, 0x0054d3bcu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0054d3bc LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0054d3bfu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0054d3bf PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d3c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d3c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d3c5u, 5u, 0xffeb57c2e8ull, 0x0ull);
    {   /* 0054d3c5 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x54d3cau);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0054d3cau);
    s3_instruction(c, 0x0054d3cau, 2u, 0xc33bull, 0x0ull);
    {   /* 0054d3ca CMP EAX,EBX */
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
    s3_instruction(c, 0x0054d3ccu, 1u, 0x59ull, 0x0ull);
    {   /* 0054d3cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d3cdu, 1u, 0x59ull, 0x0ull);
    {   /* 0054d3cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d3ceu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d3d6; }  /* 0054d3ce JGE 0x54d3d6 */
    s3_instruction(c, 0x0054d3d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d3d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d3d1u, 5u, 0x512a0ee8ull, 0x0ull);
    {   /* 0054d3d1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d3d6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d3d6u);
L_0054d3d6: ;
    s3_instruction(c, 0x0054d3d6u, 3u, 0x405e39ull, 0x0ull);
    {   /* 0054d3d6 CMP dword ptr [ESI + 0x40],EBX */
        uint32_t ad_ = (c->r[6] + 0x40u);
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
    s3_instruction(c, 0x0054d3d9u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0054d3d9 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0054d3e0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d3ec; }  /* 0054d3e0 JNE 0x54d3ec */
    s3_instruction(c, 0x0054d3e2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d3e2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d3e7u, 5u, 0x5129f8e8ull, 0x0ull);
    {   /* 0054d3e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d3ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d3ecu);
L_0054d3ec: ;
    s3_instruction(c, 0x0054d3ecu, 3u, 0x404e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x40u));  /* 0054d3ec MOV ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0054d3efu, 5u, 0xffeea082e8ull, 0x0ull);
    {   /* 0054d3ef CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d3f4u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x0054d3f4u);
    s3_instruction(c, 0x0054d3f4u, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 0054d3f4 MOV ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0054d3f7u, 6u, 0x3e8c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x3e8u);  /* 0054d3f7 IMUL ECX,ECX,0x3e8 */
    s3_instruction(c, 0x0054d3fdu, 2u, 0xc103ull, 0x0ull);
    {   /* 0054d3fd ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0054d3ffu, 2u, 0x36aull, 0x0ull);
    {   /* 0054d3ff PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d401u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d401 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d402u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0054d402 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0054d405u, 5u, 0xffeb5ba1e8ull, 0x0ull);
    {   /* 0054d405 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x54d40au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0054d40au);
    s3_instruction(c, 0x0054d40au, 3u, 0x445e39ull, 0x0ull);
    {   /* 0054d40a CMP dword ptr [ESI + 0x44],EBX */
        uint32_t ad_ = (c->r[6] + 0x44u);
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
    s3_instruction(c, 0x0054d40du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0054d40d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0054d411u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d41d; }  /* 0054d411 JNE 0x54d41d */
    s3_instruction(c, 0x0054d413u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d413 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d418u, 5u, 0x5129c7e8ull, 0x0ull);
    {   /* 0054d418 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d41du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d41du);
L_0054d41d: ;
    s3_instruction(c, 0x0054d41du, 3u, 0x445e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x44u));  /* 0054d41d MOV EBX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x0054d420u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0054d420 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0054d423u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 0054d423 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0054d426u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0054d426 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0054d429u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0054d429 MOV EDI,ESP */
    s3_instruction(c, 0x0054d42bu, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 0054d42b LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0054d42eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d42e MOVSD */
    s3_instruction(c, 0x0054d42fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d42f MOVSD */
    s3_instruction(c, 0x0054d430u, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 0054d430 MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x0054d432u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d432 MOVSD */
    s3_instruction(c, 0x0054d433u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d433 MOVSD */
    s3_instruction(c, 0x0054d434u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0054d434 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0054d437u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0054d437 MOV EDI,ESP */
    s3_instruction(c, 0x0054d439u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 0054d439 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0054d43cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d43c MOVSD */
    s3_instruction(c, 0x0054d43du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d43d MOVSD */
    s3_instruction(c, 0x0054d43eu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d43e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d43fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d43f MOVSD */
    s3_instruction(c, 0x0054d440u, 1u, 0x51ull, 0x0ull);
    {   /* 0054d440 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d441u, 1u, 0x53ull, 0x0ull);
    {   /* 0054d441 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d442u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d442 MOVSD */
    s3_instruction(c, 0x0054d443u, 6u, 0x9092ffull, 0x0ull);
    {   /* 0054d443 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d449u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054d449u);
    s3_instruction(c, 0x0054d449u, 2u, 0xc085ull, 0x0ull);
    {   /* 0054d449 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d44bu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d459; }  /* 0054d44b JGE 0x54d459 */
    s3_instruction(c, 0x0054d44du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0054d44d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d452u, 1u, 0x53ull, 0x0ull);
    {   /* 0054d452 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d453u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d453 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d454u, 5u, 0x512999e8ull, 0x0ull);
    {   /* 0054d454 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d459u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0054d459u);
L_0054d459: ;
    s3_instruction(c, 0x0054d459u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0054d459 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0054d45cu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d45c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d45du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0054d45d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0054d461u, 5u, 0xffeb54b7e8ull, 0x0ull);
    {   /* 0054d461 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54d466u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054d466u);
    s3_instruction(c, 0x0054d466u, 2u, 0xc085ull, 0x0ull);
    {   /* 0054d466 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d468u, 1u, 0x59ull, 0x0ull);
    {   /* 0054d468 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d469u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d471; }  /* 0054d469 JGE 0x54d471 */
    s3_instruction(c, 0x0054d46bu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d46b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d46cu, 5u, 0x512973e8ull, 0x0ull);
    {   /* 0054d46c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d471u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d471u);
L_0054d471: ;
    s3_instruction(c, 0x0054d471u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0054d471 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d475u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0054d475 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0054d478u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d479u, 5u, 0xffeb549fe8ull, 0x0ull);
    {   /* 0054d479 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54d47eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054d47eu);
    s3_instruction(c, 0x0054d47eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0054d47e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d480u, 1u, 0x59ull, 0x0ull);
    {   /* 0054d480 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d481u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d489; }  /* 0054d481 JGE 0x54d489 */
    s3_instruction(c, 0x0054d483u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d483 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d484u, 5u, 0x51295be8ull, 0x0ull);
    {   /* 0054d484 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d489u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d489u);
L_0054d489: ;
    s3_instruction(c, 0x0054d489u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0054d489 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0054d48cu, 1u, 0x5full, 0x0ull);
    {   /* 0054d48c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0054d48du, 1u, 0x5eull, 0x0ull);
    {   /* 0054d48d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054d48eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0054d48e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0054d495u, 1u, 0x5bull, 0x0ull);
    {   /* 0054d495 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0054d496u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0054d496 LEAVE */
    s3_instruction(c, 0x0054d497u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d497 RET */
}
void fn_0054d498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054d498u, 5u, 0xa8cdb4b8ull, 0x0ull);
    c->r[0] = 0xa8cdb4u;  /* 0054d498 MOV EAX,0xa8cdb4 */
    s3_instruction(c, 0x0054d49du, 5u, 0x5136f6e8ull, 0x0ull);
    {   /* 0054d49d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d4a2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0054d4a2u);
    s3_instruction(c, 0x0054d4a2u, 3u, 0x48ec83ull, 0x0ull);
    {   /* 0054d4a2 SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x0054d4a5u, 1u, 0x53ull, 0x0ull);
    {   /* 0054d4a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d4a6u, 1u, 0x56ull, 0x0ull);
    {   /* 0054d4a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d4a7u, 1u, 0x57ull, 0x0ull);
    {   /* 0054d4a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d4a8u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0054d4a8 MOV EBX,ECX */
    s3_instruction(c, 0x0054d4aau, 2u, 0xff33ull, 0x0ull);
    {   /* 0054d4aa XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d4acu, 3u, 0x447b39ull, 0x0ull);
    {   /* 0054d4ac CMP dword ptr [EBX + 0x44],EDI */
        uint32_t ad_ = (c->r[3] + 0x44u);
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
    s3_instruction(c, 0x0054d4afu, 6u, 0x33c840full, 0x0ull);
    if (c->eflags_zf) { goto L_0054d7f1; }  /* 0054d4af JE 0x54d7f1 */
    s3_instruction(c, 0x0054d4b5u, 4u, 0x10c7b83ull, 0x0ull);
    {   /* 0054d4b5 CMP dword ptr [EBX + 0xc],0x1 */
        uint32_t ad_ = (c->r[3] + 0xcu);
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
    s3_instruction(c, 0x0054d4b9u, 6u, 0x332850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d7f1; }  /* 0054d4b9 JNE 0x54d7f1 */
    s3_instruction(c, 0x0054d4bfu, 3u, 0x447b39ull, 0x0ull);
    {   /* 0054d4bf CMP dword ptr [EBX + 0x44],EDI */
        uint32_t ad_ = (c->r[3] + 0x44u);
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
    s3_instruction(c, 0x0054d4c2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d4ce; }  /* 0054d4c2 JNE 0x54d4ce */
    s3_instruction(c, 0x0054d4c4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d4c4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d4c9u, 5u, 0x512916e8ull, 0x0ull);
    {   /* 0054d4c9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d4ceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d4ceu);
L_0054d4ce: ;
    s3_instruction(c, 0x0054d4ceu, 3u, 0x18438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x18u));  /* 0054d4ce MOV EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x0054d4d1u, 3u, 0x104b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10u));  /* 0054d4d1 MOV ECX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x0054d4d4u, 3u, 0x44738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x44u));  /* 0054d4d4 MOV ESI,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x0054d4d7u, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 0054d4d7 MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x0054d4d9u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d4d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d4dau, 1u, 0x51ull, 0x0ull);
    {   /* 0054d4da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d4dbu, 1u, 0x56ull, 0x0ull);
    {   /* 0054d4db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d4dcu, 3u, 0x4052ffull, 0x0ull);
    {   /* 0054d4dc CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d4dfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054d4dfu);
    s3_instruction(c, 0x0054d4dfu, 2u, 0xc73bull, 0x0ull);
    {   /* 0054d4df CMP EAX,EDI */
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
    s3_instruction(c, 0x0054d4e1u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d4ef; }  /* 0054d4e1 JGE 0x54d4ef */
    s3_instruction(c, 0x0054d4e3u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 0054d4e3 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d4e8u, 1u, 0x56ull, 0x0ull);
    {   /* 0054d4e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d4e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d4e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d4eau, 5u, 0x512903e8ull, 0x0ull);
    {   /* 0054d4ea CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d4efu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0054d4efu);
L_0054d4ef: ;
    s3_instruction(c, 0x0054d4efu, 1u, 0x57ull, 0x0ull);
    {   /* 0054d4ef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d4f0u, 5u, 0xff68ull, 0x0ull);
    {   /* 0054d4f0 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d4f5u, 5u, 0xc006137868ull, 0x0ull);
    {   /* 0054d4f5 PUSH 0xc0061378 */
        uint32_t v_ = 0xc0061378u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d4fau, 1u, 0x51ull, 0x0ull);
    {   /* 0054d4fa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d4fbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0054d4fb MOV ECX,ESP */
    s3_instruction(c, 0x0054d4fdu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0054d4fd MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0054d500u, 1u, 0x57ull, 0x0ull);
    {   /* 0054d500 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d501u, 5u, 0xffee570ae8ull, 0x0ull);
    {   /* 0054d501 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d506u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x0054d506u);
    s3_instruction(c, 0x0054d506u, 1u, 0x57ull, 0x0ull);
    {   /* 0054d506 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d507u, 1u, 0x57ull, 0x0ull);
    {   /* 0054d507 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d508u, 1u, 0x51ull, 0x0ull);
    {   /* 0054d508 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d509u, 3u, 0x44438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x44u);  /* 0054d509 LEA EAX,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x0054d50cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0054d50c MOV ECX,ESP */
    s3_instruction(c, 0x0054d50eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0054d50e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0054d511u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d511 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d512u, 5u, 0xffef79e3e8ull, 0x0ull);
    {   /* 0054d512 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x54d517u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x0054d517u);
    s3_instruction(c, 0x0054d517u, 2u, 0xc033ull, 0x0ull);
    {   /* 0054d517 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d519u, 3u, 0x247b39ull, 0x0ull);
    {   /* 0054d519 CMP dword ptr [EBX + 0x24],EDI */
        uint32_t ad_ = (c->r[3] + 0x24u);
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
    s3_instruction(c, 0x0054d51cu, 3u, 0x3c4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3cu);  /* 0054d51c LEA ECX,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x0054d51fu, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0054d51f SETNE AL */
    s3_instruction(c, 0x0054d522u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d522 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d523u, 5u, 0xffebddf7e8ull, 0x0ull);
    {   /* 0054d523 CALL 0x40b31f */
        c->r[4] -= 4; wr32(c->r[4], 0x54d528u);
        recomp_call(c, 0x40b31fu);
    }
    s3_verify_return(c, 0x0054d528u);
    s3_instruction(c, 0x0054d528u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d528 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d529u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0054d529 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054d52cu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d52c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d52du, 5u, 0xffef133de8ull, 0x0ull);
    {   /* 0054d52d CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x54d532u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x0054d532u);
    s3_instruction(c, 0x0054d532u, 3u, 0x28c483ull, 0x0ull);
    {   /* 0054d532 ADD ESP,0x28 */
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
    s3_instruction(c, 0x0054d535u, 2u, 0x30ffull, 0x0ull);
    {   /* 0054d535 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d537u, 3u, 0x40738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x40u);  /* 0054d537 LEA ESI,dword ptr [EBX + 0x40] */
    s3_instruction(c, 0x0054d53au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0054d53a MOV ECX,ESI */
    s3_instruction(c, 0x0054d53cu, 5u, 0xffedb1d1e8ull, 0x0ull);
    {   /* 0054d53c CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d541u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0054d541u);
    s3_instruction(c, 0x0054d541u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0054d541 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054d544u, 5u, 0xffec817ce8ull, 0x0ull);
    {   /* 0054d544 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d549u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0054d549u);
    s3_instruction(c, 0x0054d549u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0054d549 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x0054d54bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d557; }  /* 0054d54b JNE 0x54d557 */
    s3_instruction(c, 0x0054d54du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d54d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d552u, 5u, 0x51288de8ull, 0x0ull);
    {   /* 0054d552 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d557u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d557u);
L_0054d557: ;
    s3_instruction(c, 0x0054d557u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0054d557 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0054d559u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0054d559 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0054d55cu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d55c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d55du, 5u, 0xffec6e64e8ull, 0x0ull);
    {   /* 0054d55d CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d562u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0054d562u);
    s3_instruction(c, 0x0054d562u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0054d562 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0054d565u, 2u, 0x3839ull, 0x0ull);
    {   /* 0054d565 CMP dword ptr [EAX],EDI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0054d567u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0054d567 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0054d56au, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d579; }  /* 0054d56a JNE 0x54d579 */
    s3_instruction(c, 0x0054d56cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d56c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d571u, 5u, 0x51286ee8ull, 0x0ull);
    {   /* 0054d571 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d576u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d576u);
    s3_instruction(c, 0x0054d576u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0054d576 MOV EAX,dword ptr [EBP + -0x10] */
L_0054d579: ;
    s3_instruction(c, 0x0054d579u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0054d579 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0054d57bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0054d57b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0054d57du, 1u, 0x57ull, 0x0ull);
    {   /* 0054d57d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d57eu, 1u, 0x57ull, 0x0ull);
    {   /* 0054d57e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d57fu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d57f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d580u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0054d580 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0054d583u, 3u, 0x4051ffull, 0x0ull);
    {   /* 0054d583 CALL dword ptr [ECX + 0x40] */
        uint32_t t_ = rd32((c->r[1] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d586u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054d586u);
    s3_instruction(c, 0x0054d586u, 2u, 0xc73bull, 0x0ull);
    {   /* 0054d586 CMP EAX,EDI */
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
    s3_instruction(c, 0x0054d588u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d598; }  /* 0054d588 JGE 0x54d598 */
    s3_instruction(c, 0x0054d58au, 5u, 0xbd832868ull, 0x0ull);
    {   /* 0054d58a PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d58fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0054d58f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d592u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d592 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d593u, 5u, 0x51285ae8ull, 0x0ull);
    {   /* 0054d593 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d598u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0054d598u);
L_0054d598: ;
    s3_instruction(c, 0x0054d598u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0054d598 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d59cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0054d59c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0054d59fu, 5u, 0xffec80fae8ull, 0x0ull);
    {   /* 0054d59f CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x54d5a4u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0054d5a4u);
    s3_instruction(c, 0x0054d5a4u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0054d5a4 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0054d5a7u, 5u, 0x4e468ull, 0x0ull);
    {   /* 0054d5a7 PUSH 0x4e4 */
        uint32_t v_ = 0x4e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d5acu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d5ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d5adu, 5u, 0x251253e8ull, 0x0ull);
    {   /* 0054d5ad CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d5b2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0054d5b2u);
    s3_instruction(c, 0x0054d5b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054d5b2 MOV ECX,EAX */
    s3_instruction(c, 0x0054d5b4u, 5u, 0xffeb8cbde8ull, 0x0ull);
    {   /* 0054d5b4 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d5b9u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0054d5b9u);
    s3_instruction(c, 0x0054d5b9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0054d5b9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0054d5bbu, 2u, 0x16aull, 0x0ull);
    {   /* 0054d5bb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d5bdu, 1u, 0x59ull, 0x0ull);
    {   /* 0054d5bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d5beu, 1u, 0x57ull, 0x0ull);
    {   /* 0054d5be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d5bfu, 1u, 0x57ull, 0x0ull);
    {   /* 0054d5bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d5c0u, 1u, 0x57ull, 0x0ull);
    {   /* 0054d5c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d5c1u, 1u, 0x51ull, 0x0ull);
    {   /* 0054d5c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d5c2u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0054d5c2 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x0054d5c5u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 0054d5c5 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x0054d5cbu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d5cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d5ccu, 5u, 0xffef1d30e8ull, 0x0ull);
    {   /* 0054d5cc CALL 0x43f301 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d5d1u);
        recomp_call(c, 0x43f301u);
    }
    s3_verify_return(c, 0x0054d5d1u);
    s3_instruction(c, 0x0054d5d1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0054d5d1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0054d5d4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0054d5d4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d5d8u, 2u, 0xc73bull, 0x0ull);
    {   /* 0054d5d8 CMP EAX,EDI */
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
    s3_instruction(c, 0x0054d5dau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054d5e6; }  /* 0054d5da JE 0x54d5e6 */
    s3_instruction(c, 0x0054d5dcu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0054d5dc ADD EAX,-0xc */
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
    s3_instruction(c, 0x0054d5dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d5df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d5e0u, 5u, 0xffeb5dc2e8ull, 0x0ull);
    {   /* 0054d5e0 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d5e5u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0054d5e5u);
    s3_instruction(c, 0x0054d5e5u, 1u, 0x59ull, 0x0ull);
    {   /* 0054d5e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0054d5e6: ;
    s3_instruction(c, 0x0054d5e6u, 3u, 0xc7b39ull, 0x0ull);
    {   /* 0054d5e6 CMP dword ptr [EBX + 0xc],EDI */
        uint32_t ad_ = (c->r[3] + 0xcu);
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
    s3_instruction(c, 0x0054d5e9u, 6u, 0x202840full, 0x0ull);
    if (c->eflags_zf) { goto L_0054d7f1; }  /* 0054d5e9 JE 0x54d7f1 */
    s3_instruction(c, 0x0054d5efu, 2u, 0x3e39ull, 0x0ull);
    {   /* 0054d5ef CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x0054d5f1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d5fd; }  /* 0054d5f1 JNE 0x54d5fd */
    s3_instruction(c, 0x0054d5f3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d5f3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d5f8u, 5u, 0x5127e7e8ull, 0x0ull);
    {   /* 0054d5f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d5fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d5fdu);
L_0054d5fd: ;
    s3_instruction(c, 0x0054d5fdu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0054d5fd MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0054d5ffu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0054d5ff LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054d602u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d602 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d603u, 5u, 0xffec6dbee8ull, 0x0ull);
    {   /* 0054d603 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d608u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0054d608u);
    s3_instruction(c, 0x0054d608u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0054d608 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0054d60bu, 2u, 0x3839ull, 0x0ull);
    {   /* 0054d60b CMP dword ptr [EAX],EDI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0054d60du, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0054d60d MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0054d614u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d623; }  /* 0054d614 JNE 0x54d623 */
    s3_instruction(c, 0x0054d616u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d616 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d61bu, 5u, 0x5127c4e8ull, 0x0ull);
    {   /* 0054d61b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d620u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d620u);
    s3_instruction(c, 0x0054d620u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0054d620 MOV EAX,dword ptr [EBP + -0x14] */
L_0054d623: ;
    s3_instruction(c, 0x0054d623u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0054d623 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0054d625u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0054d625 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0054d627u, 1u, 0x57ull, 0x0ull);
    {   /* 0054d627 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d628u, 1u, 0x57ull, 0x0ull);
    {   /* 0054d628 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d629u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d629 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d62au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0054d62a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0054d62du, 3u, 0x4051ffull, 0x0ull);
    {   /* 0054d62d CALL dword ptr [ECX + 0x40] */
        uint32_t t_ = rd32((c->r[1] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d630u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054d630u);
    s3_instruction(c, 0x0054d630u, 2u, 0xc73bull, 0x0ull);
    {   /* 0054d630 CMP EAX,EDI */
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
    s3_instruction(c, 0x0054d632u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d642; }  /* 0054d632 JGE 0x54d642 */
    s3_instruction(c, 0x0054d634u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 0054d634 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d639u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0054d639 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d63cu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d63c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d63du, 5u, 0x5127b0e8ull, 0x0ull);
    {   /* 0054d63d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d642u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0054d642u);
L_0054d642: ;
    s3_instruction(c, 0x0054d642u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0054d642 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d646u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0054d646 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054d649u, 5u, 0xffec8050e8ull, 0x0ull);
    {   /* 0054d649 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x54d64eu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0054d64eu);
    s3_instruction(c, 0x0054d64eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0054d64e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d653u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0054d653 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0054d656u, 5u, 0xffeb592ae8ull, 0x0ull);
    {   /* 0054d656 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d65bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0054d65bu);
    s3_instruction(c, 0x0054d65bu, 2u, 0x3e39ull, 0x0ull);
    {   /* 0054d65b CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x0054d65du, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0054d65d MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0054d664u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d670; }  /* 0054d664 JNE 0x54d670 */
    s3_instruction(c, 0x0054d666u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d666 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d66bu, 5u, 0x512774e8ull, 0x0ull);
    {   /* 0054d66b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d670u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d670u);
L_0054d670: ;
    s3_instruction(c, 0x0054d670u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0054d670 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0054d672u, 5u, 0xffee9dffe8ull, 0x0ull);
    {   /* 0054d672 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d677u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x0054d677u);
    s3_instruction(c, 0x0054d677u, 3u, 0x204b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x20u));  /* 0054d677 MOV ECX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x0054d67au, 6u, 0x3e8c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x3e8u);  /* 0054d67a IMUL ECX,ECX,0x3e8 */
    s3_instruction(c, 0x0054d680u, 2u, 0xc103ull, 0x0ull);
    {   /* 0054d680 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0054d682u, 2u, 0x36aull, 0x0ull);
    {   /* 0054d682 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d684u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d684 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d685u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0054d685 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0054d688u, 5u, 0xffeb591ee8ull, 0x0ull);
    {   /* 0054d688 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x54d68du);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0054d68du);
    s3_instruction(c, 0x0054d68du, 2u, 0x3e39ull, 0x0ull);
    {   /* 0054d68d CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x0054d68fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054d68f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054d693u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d69f; }  /* 0054d693 JNE 0x54d69f */
    s3_instruction(c, 0x0054d695u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d695 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d69au, 5u, 0x512745e8ull, 0x0ull);
    {   /* 0054d69a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d69fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d69fu);
L_0054d69f: ;
    s3_instruction(c, 0x0054d69fu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0054d69f MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0054d6a1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0054d6a1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054d6a4u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d6a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d6a5u, 5u, 0xffec6d1ce8ull, 0x0ull);
    {   /* 0054d6a5 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d6aau);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0054d6aau);
    s3_instruction(c, 0x0054d6aau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0054d6aa MOV ESI,EAX */
    s3_instruction(c, 0x0054d6acu, 2u, 0x3e39ull, 0x0ull);
    {   /* 0054d6ac CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x0054d6aeu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0054d6ae MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0054d6b2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d6be; }  /* 0054d6b2 JNE 0x54d6be */
    s3_instruction(c, 0x0054d6b4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d6b4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d6b9u, 5u, 0x512726e8ull, 0x0ull);
    {   /* 0054d6b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d6beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d6beu);
L_0054d6be: ;
    s3_instruction(c, 0x0054d6beu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0054d6be MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0054d6c0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0054d6c0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0054d6c3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0054d6c3 MOV EDI,ESP */
    s3_instruction(c, 0x0054d6c5u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 0054d6c5 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0054d6c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d6c8 MOVSD */
    s3_instruction(c, 0x0054d6c9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d6c9 MOVSD */
    s3_instruction(c, 0x0054d6cau, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 0054d6ca MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x0054d6ccu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d6cc MOVSD */
    s3_instruction(c, 0x0054d6cdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d6cd MOVSD */
    s3_instruction(c, 0x0054d6ceu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0054d6ce SUB ESP,0x10 */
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
    s3_instruction(c, 0x0054d6d1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0054d6d1 MOV EDI,ESP */
    s3_instruction(c, 0x0054d6d3u, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 0054d6d3 LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0054d6d6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d6d6 MOVSD */
    s3_instruction(c, 0x0054d6d7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d6d7 MOVSD */
    s3_instruction(c, 0x0054d6d8u, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 0054d6d8 MOV EAX,0xff */
    s3_instruction(c, 0x0054d6ddu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d6dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d6deu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d6de MOVSD */
    s3_instruction(c, 0x0054d6dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d6df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d6e0u, 1u, 0x51ull, 0x0ull);
    {   /* 0054d6e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d6e1u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0054d6e1 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0054d6e4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054d6e4 MOVSD */
    s3_instruction(c, 0x0054d6e5u, 6u, 0x9092ffull, 0x0ull);
    {   /* 0054d6e5 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d6ebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054d6ebu);
    s3_instruction(c, 0x0054d6ebu, 2u, 0xc085ull, 0x0ull);
    {   /* 0054d6eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d6edu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d6fd; }  /* 0054d6ed JGE 0x54d6fd */
    s3_instruction(c, 0x0054d6efu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0054d6ef PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d6f4u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0054d6f4 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d6f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d6f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d6f8u, 5u, 0x5126f5e8ull, 0x0ull);
    {   /* 0054d6f8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d6fdu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0054d6fdu);
L_0054d6fd: ;
    s3_instruction(c, 0x0054d6fdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0054d6fd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054d700u, 5u, 0xffec7f99e8ull, 0x0ull);
    {   /* 0054d700 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x54d705u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0054d705u);
    s3_instruction(c, 0x0054d705u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0054d705 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0054d708u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d708 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d709u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0054d709 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0054d70du, 5u, 0xffeb520be8ull, 0x0ull);
    {   /* 0054d70d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54d712u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054d712u);
    s3_instruction(c, 0x0054d712u, 2u, 0xc085ull, 0x0ull);
    {   /* 0054d712 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d714u, 1u, 0x59ull, 0x0ull);
    {   /* 0054d714 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d715u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d71d; }  /* 0054d715 JGE 0x54d71d */
    s3_instruction(c, 0x0054d717u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d717 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d718u, 5u, 0x5126c7e8ull, 0x0ull);
    {   /* 0054d718 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d71du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d71du);
L_0054d71d: ;
    s3_instruction(c, 0x0054d71du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0054d71d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d721u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0054d721 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0054d724u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d724 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d725u, 5u, 0xffeb51f3e8ull, 0x0ull);
    {   /* 0054d725 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54d72au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054d72au);
    s3_instruction(c, 0x0054d72au, 2u, 0xc085ull, 0x0ull);
    {   /* 0054d72a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d72cu, 1u, 0x59ull, 0x0ull);
    {   /* 0054d72c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d72du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d735; }  /* 0054d72d JGE 0x54d735 */
    s3_instruction(c, 0x0054d72fu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d72f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d730u, 5u, 0x5126afe8ull, 0x0ull);
    {   /* 0054d730 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d735u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d735u);
L_0054d735: ;
    s3_instruction(c, 0x0054d735u, 4u, 0x447b83ull, 0x0ull);
    {   /* 0054d735 CMP dword ptr [EBX + 0x44],0x0 */
        uint32_t ad_ = (c->r[3] + 0x44u);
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
    s3_instruction(c, 0x0054d739u, 3u, 0x44738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x44u);  /* 0054d739 LEA ESI,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x0054d73cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d748; }  /* 0054d73c JNE 0x54d748 */
    s3_instruction(c, 0x0054d73eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d73e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d743u, 5u, 0x51269ce8ull, 0x0ull);
    {   /* 0054d743 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d748u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d748u);
L_0054d748: ;
    s3_instruction(c, 0x0054d748u, 3u, 0x18438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x18u));  /* 0054d748 MOV EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x0054d74bu, 3u, 0x64e883ull, 0x0ull);
    {   /* 0054d74b SUB EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x0054d74eu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d74e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d74fu, 3u, 0x24438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x24u));  /* 0054d74f MOV EAX,dword ptr [EBX + 0x24] */
    s3_instruction(c, 0x0054d752u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0054d752 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0054d754u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0054d754 NEG EAX */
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
    s3_instruction(c, 0x0054d756u, 2u, 0xc01bull, 0x0ull);
    {   /* 0054d756 SBB EAX,EAX */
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
    s3_instruction(c, 0x0054d758u, 3u, 0xfee083ull, 0x0ull);
    {   /* 0054d758 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d75bu, 1u, 0x40ull, 0x0ull);
    {   /* 0054d75b INC EAX */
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
    s3_instruction(c, 0x0054d75cu, 3u, 0x64c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x64u);  /* 0054d75c IMUL EAX,EAX,0x64 */
    s3_instruction(c, 0x0054d75fu, 3u, 0x104303ull, 0x0ull);
    {   /* 0054d75f ADD EAX,dword ptr [EBX + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x10u));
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
    s3_instruction(c, 0x0054d762u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d763u, 5u, 0xfffe193ce8ull, 0x0ull);
    {   /* 0054d763 CALL 0x52f0a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d768u);
        recomp_call(c, 0x52f0a4u);
    }
    s3_verify_return(c, 0x0054d768u);
    s3_instruction(c, 0x0054d768u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0054d768 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d76du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0054d76d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0054d770u, 5u, 0xffed9410e8ull, 0x0ull);
    {   /* 0054d770 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d775u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0054d775u);
    s3_instruction(c, 0x0054d775u, 2u, 0x36aull, 0x0ull);
    {   /* 0054d775 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d777u, 3u, 0x404b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x40u);  /* 0054d777 LEA ECX,dword ptr [EBX + 0x40] */
    s3_instruction(c, 0x0054d77au, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0054d77a MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0054d781u, 5u, 0xffedaa75e8ull, 0x0ull);
    {   /* 0054d781 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x54d786u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0054d786u);
    s3_instruction(c, 0x0054d786u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054d786 MOV ECX,EAX */
    s3_instruction(c, 0x0054d788u, 5u, 0xffee9ce9e8ull, 0x0ull);
    {   /* 0054d788 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d78du);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x0054d78du);
    s3_instruction(c, 0x0054d78du, 3u, 0x204b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x20u));  /* 0054d78d MOV ECX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x0054d790u, 6u, 0x3e8c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x3e8u);  /* 0054d790 IMUL ECX,ECX,0x3e8 */
    s3_instruction(c, 0x0054d796u, 2u, 0xc103ull, 0x0ull);
    {   /* 0054d796 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0054d798u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d798 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d799u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0054d799 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0054d79cu, 5u, 0xffed73f0e8ull, 0x0ull);
    {   /* 0054d79c CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d7a1u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x0054d7a1u);
    s3_instruction(c, 0x0054d7a1u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0054d7a1 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0054d7a4u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d7a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d7a5u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0054d7a5 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0054d7a8u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d7a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d7a9u, 3u, 0x1873ffull, 0x0ull);
    {   /* 0054d7a9 PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d7acu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0054d7ac MOV ECX,ESI */
    s3_instruction(c, 0x0054d7aeu, 3u, 0x1073ffull, 0x0ull);
    {   /* 0054d7ae PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d7b1u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0054d7b1 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0054d7b5u, 5u, 0xffee5440e8ull, 0x0ull);
    {   /* 0054d7b5 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x54d7bau);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x0054d7bau);
    s3_instruction(c, 0x0054d7bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054d7ba MOV ECX,EAX */
    s3_instruction(c, 0x0054d7bcu, 5u, 0xffee546ce8ull, 0x0ull);
    {   /* 0054d7bc CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x54d7c1u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x0054d7c1u);
    s3_instruction(c, 0x0054d7c1u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0054d7c1 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0054d7c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d7c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d7c5u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0054d7c5 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0054d7c9u, 5u, 0xffeb514fe8ull, 0x0ull);
    {   /* 0054d7c9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54d7ceu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054d7ceu);
    s3_instruction(c, 0x0054d7ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 0054d7ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d7d0u, 1u, 0x59ull, 0x0ull);
    {   /* 0054d7d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d7d1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d7d9; }  /* 0054d7d1 JGE 0x54d7d9 */
    s3_instruction(c, 0x0054d7d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d7d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d7d4u, 5u, 0x51260be8ull, 0x0ull);
    {   /* 0054d7d4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d7d9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d7d9u);
L_0054d7d9: ;
    s3_instruction(c, 0x0054d7d9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0054d7d9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d7ddu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0054d7dd LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0054d7e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d7e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d7e1u, 5u, 0xffeb5137e8ull, 0x0ull);
    {   /* 0054d7e1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54d7e6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054d7e6u);
    s3_instruction(c, 0x0054d7e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0054d7e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d7e8u, 1u, 0x59ull, 0x0ull);
    {   /* 0054d7e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d7e9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d7f1; }  /* 0054d7e9 JGE 0x54d7f1 */
    s3_instruction(c, 0x0054d7ebu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d7eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d7ecu, 5u, 0x5125f3e8ull, 0x0ull);
    {   /* 0054d7ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d7f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d7f1u);
L_0054d7f1: ;
    s3_instruction(c, 0x0054d7f1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0054d7f1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0054d7f4u, 1u, 0x5full, 0x0ull);
    {   /* 0054d7f4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0054d7f5u, 1u, 0x5eull, 0x0ull);
    {   /* 0054d7f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054d7f6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0054d7f6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0054d7fdu, 1u, 0x5bull, 0x0ull);
    {   /* 0054d7fd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0054d7feu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0054d7fe LEAVE */
    s3_instruction(c, 0x0054d7ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d7ff RET */
}
void fn_0054d800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054d800u, 5u, 0xa8cde8b8ull, 0x0ull);
    c->r[0] = 0xa8cde8u;  /* 0054d800 MOV EAX,0xa8cde8 */
    s3_instruction(c, 0x0054d805u, 5u, 0x51338ee8ull, 0x0ull);
    {   /* 0054d805 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d80au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0054d80au);
    s3_instruction(c, 0x0054d80au, 3u, 0x28ec83ull, 0x0ull);
    {   /* 0054d80a SUB ESP,0x28 */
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
    s3_instruction(c, 0x0054d80du, 1u, 0x53ull, 0x0ull);
    {   /* 0054d80d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d80eu, 1u, 0x56ull, 0x0ull);
    {   /* 0054d80e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d80fu, 1u, 0x57ull, 0x0ull);
    {   /* 0054d80f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d810u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0054d810 MOV ESI,ECX */
    s3_instruction(c, 0x0054d812u, 2u, 0xff33ull, 0x0ull);
    {   /* 0054d812 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d814u, 3u, 0x407e39ull, 0x0ull);
    {   /* 0054d814 CMP dword ptr [ESI + 0x40],EDI */
        uint32_t ad_ = (c->r[6] + 0x40u);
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
    s3_instruction(c, 0x0054d817u, 6u, 0x172840full, 0x0ull);
    if (c->eflags_zf) { goto L_0054d98f; }  /* 0054d817 JE 0x54d98f */
    s3_instruction(c, 0x0054d81du, 4u, 0x10c7e83ull, 0x0ull);
    {   /* 0054d81d CMP dword ptr [ESI + 0xc],0x1 */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x0054d821u, 6u, 0x168850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d98f; }  /* 0054d821 JNE 0x54d98f */
    s3_instruction(c, 0x0054d827u, 3u, 0x407e39ull, 0x0ull);
    {   /* 0054d827 CMP dword ptr [ESI + 0x40],EDI */
        uint32_t ad_ = (c->r[6] + 0x40u);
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
    s3_instruction(c, 0x0054d82au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d836; }  /* 0054d82a JNE 0x54d836 */
    s3_instruction(c, 0x0054d82cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d82c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d831u, 5u, 0x5125aee8ull, 0x0ull);
    {   /* 0054d831 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d836u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d836u);
L_0054d836: ;
    s3_instruction(c, 0x0054d836u, 3u, 0x404e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x40u));  /* 0054d836 MOV ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0054d839u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0054d839 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054d83cu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d83c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d83du, 5u, 0xffec6b84e8ull, 0x0ull);
    {   /* 0054d83d CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d842u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0054d842u);
    s3_instruction(c, 0x0054d842u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0054d842 MOV EBX,EAX */
    s3_instruction(c, 0x0054d844u, 2u, 0x3b39ull, 0x0ull);
    {   /* 0054d844 CMP dword ptr [EBX],EDI */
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
    s3_instruction(c, 0x0054d846u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0054d846 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0054d849u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d855; }  /* 0054d849 JNE 0x54d855 */
    s3_instruction(c, 0x0054d84bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d84b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d850u, 5u, 0x51258fe8ull, 0x0ull);
    {   /* 0054d850 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d855u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d855u);
L_0054d855: ;
    s3_instruction(c, 0x0054d855u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0054d855 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0054d857u, 5u, 0xffeb645be8ull, 0x0ull);
    {   /* 0054d857 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d85cu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0054d85cu);
    s3_instruction(c, 0x0054d85cu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0054d85c MOV EBX,EAX */
    s3_instruction(c, 0x0054d85eu, 2u, 0xdbf7ull, 0x0ull);
    {   /* 0054d85e NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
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
    s3_instruction(c, 0x0054d860u, 2u, 0xdb1aull, 0x0ull);
    {   /* 0054d860 SBB BL,BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d862u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0054d862 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d866u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0054d866 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054d869u, 2u, 0xc3feull, 0x0ull);
    {   /* 0054d869 INC BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d86bu, 5u, 0xffec7e2ee8ull, 0x0ull);
    {   /* 0054d86b CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x54d870u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0054d870u);
    s3_instruction(c, 0x0054d870u, 2u, 0xdb84ull, 0x0ull);
    {   /* 0054d870 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d872u, 6u, 0x117850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d98f; }  /* 0054d872 JNE 0x54d98f */
    s3_instruction(c, 0x0054d878u, 3u, 0x407e39ull, 0x0ull);
    {   /* 0054d878 CMP dword ptr [ESI + 0x40],EDI */
        uint32_t ad_ = (c->r[6] + 0x40u);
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
    s3_instruction(c, 0x0054d87bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d887; }  /* 0054d87b JNE 0x54d887 */
    s3_instruction(c, 0x0054d87du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d87d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d882u, 5u, 0x51255de8ull, 0x0ull);
    {   /* 0054d882 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d887u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d887u);
L_0054d887: ;
    s3_instruction(c, 0x0054d887u, 3u, 0x404e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x40u));  /* 0054d887 MOV ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0054d88au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0054d88a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054d88du, 1u, 0x50ull, 0x0ull);
    {   /* 0054d88d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d88eu, 5u, 0xffec6b33e8ull, 0x0ull);
    {   /* 0054d88e CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d893u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0054d893u);
    s3_instruction(c, 0x0054d893u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0054d893 MOV EBX,EAX */
    s3_instruction(c, 0x0054d895u, 2u, 0x3b39ull, 0x0ull);
    {   /* 0054d895 CMP dword ptr [EBX],EDI */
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
    s3_instruction(c, 0x0054d897u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0054d897 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0054d89eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d8aa; }  /* 0054d89e JNE 0x54d8aa */
    s3_instruction(c, 0x0054d8a0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d8a0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d8a5u, 5u, 0x51253ae8ull, 0x0ull);
    {   /* 0054d8a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d8aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d8aau);
L_0054d8aa: ;
    s3_instruction(c, 0x0054d8aau, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 0054d8aa MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x0054d8acu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0054d8ac MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0054d8aeu, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 0054d8ae MOV EAX,0xff */
    s3_instruction(c, 0x0054d8b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d8b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d8b4u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d8b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d8b5u, 1u, 0x53ull, 0x0ull);
    {   /* 0054d8b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d8b6u, 3u, 0x4051ffull, 0x0ull);
    {   /* 0054d8b6 CALL dword ptr [ECX + 0x40] */
        uint32_t t_ = rd32((c->r[1] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d8b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054d8b9u);
    s3_instruction(c, 0x0054d8b9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0054d8b9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0054d8bbu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d8c9; }  /* 0054d8bb JGE 0x54d8c9 */
    s3_instruction(c, 0x0054d8bdu, 5u, 0xbd832868ull, 0x0ull);
    {   /* 0054d8bd PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d8c2u, 1u, 0x53ull, 0x0ull);
    {   /* 0054d8c2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d8c3u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d8c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d8c4u, 5u, 0x512529e8ull, 0x0ull);
    {   /* 0054d8c4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d8c9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0054d8c9u);
L_0054d8c9: ;
    s3_instruction(c, 0x0054d8c9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0054d8c9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d8cdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0054d8cd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054d8d0u, 5u, 0xffec7dc9e8ull, 0x0ull);
    {   /* 0054d8d0 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x54d8d5u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0054d8d5u);
    s3_instruction(c, 0x0054d8d5u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0054d8d5 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d8dau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0054d8da LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0054d8ddu, 5u, 0xffeb56a3e8ull, 0x0ull);
    {   /* 0054d8dd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d8e2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0054d8e2u);
    s3_instruction(c, 0x0054d8e2u, 3u, 0x407e39ull, 0x0ull);
    {   /* 0054d8e2 CMP dword ptr [ESI + 0x40],EDI */
        uint32_t ad_ = (c->r[6] + 0x40u);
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
    s3_instruction(c, 0x0054d8e5u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0054d8e5 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0054d8ecu, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 0054d8ec MOV EBX,0x80004003 */
    s3_instruction(c, 0x0054d8f1u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d8f9; }  /* 0054d8f1 JNE 0x54d8f9 */
    s3_instruction(c, 0x0054d8f3u, 1u, 0x53ull, 0x0ull);
    {   /* 0054d8f3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d8f4u, 5u, 0x5124ebe8ull, 0x0ull);
    {   /* 0054d8f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d8f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d8f9u);
L_0054d8f9: ;
    s3_instruction(c, 0x0054d8f9u, 3u, 0x404e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x40u));  /* 0054d8f9 MOV ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0054d8fcu, 5u, 0xffee9b75e8ull, 0x0ull);
    {   /* 0054d8fc CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d901u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x0054d901u);
    s3_instruction(c, 0x0054d901u, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 0054d901 MOV ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0054d904u, 6u, 0x3e8c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x3e8u);  /* 0054d904 IMUL ECX,ECX,0x3e8 */
    s3_instruction(c, 0x0054d90au, 2u, 0xc103ull, 0x0ull);
    {   /* 0054d90a ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0054d90cu, 2u, 0x36aull, 0x0ull);
    {   /* 0054d90c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d90eu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d90e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d90fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0054d90f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0054d912u, 5u, 0xffeb5694e8ull, 0x0ull);
    {   /* 0054d912 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x54d917u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0054d917u);
    s3_instruction(c, 0x0054d917u, 3u, 0x407e39ull, 0x0ull);
    {   /* 0054d917 CMP dword ptr [ESI + 0x40],EDI */
        uint32_t ad_ = (c->r[6] + 0x40u);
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
    s3_instruction(c, 0x0054d91au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0054d91a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0054d91eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d926; }  /* 0054d91e JNE 0x54d926 */
    s3_instruction(c, 0x0054d920u, 1u, 0x53ull, 0x0ull);
    {   /* 0054d920 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d921u, 5u, 0x5124bee8ull, 0x0ull);
    {   /* 0054d921 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d926u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d926u);
L_0054d926: ;
    s3_instruction(c, 0x0054d926u, 3u, 0x40768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x40u));  /* 0054d926 MOV ESI,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0054d929u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0054d929 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0054d92cu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d92c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d92du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0054d92d MOV ECX,ESI */
    s3_instruction(c, 0x0054d92fu, 5u, 0xffec6a92e8ull, 0x0ull);
    {   /* 0054d92f CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d934u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0054d934u);
    s3_instruction(c, 0x0054d934u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0054d934 MOV ESI,EAX */
    s3_instruction(c, 0x0054d936u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0054d936 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x0054d938u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054d938 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0054d93cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d944; }  /* 0054d93c JNE 0x54d944 */
    s3_instruction(c, 0x0054d93eu, 1u, 0x53ull, 0x0ull);
    {   /* 0054d93e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d93fu, 5u, 0x5124a0e8ull, 0x0ull);
    {   /* 0054d93f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d944u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d944u);
L_0054d944: ;
    s3_instruction(c, 0x0054d944u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0054d944 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0054d946u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0054d946 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0054d949u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d949 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d94au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0054d94a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0054d94du, 1u, 0x50ull, 0x0ull);
    {   /* 0054d94d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d94eu, 1u, 0x57ull, 0x0ull);
    {   /* 0054d94e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d94fu, 1u, 0x57ull, 0x0ull);
    {   /* 0054d94f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d950u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0054d950 MOV ECX,ESI */
    s3_instruction(c, 0x0054d952u, 5u, 0xffee52d6e8ull, 0x0ull);
    {   /* 0054d952 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x54d957u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x0054d957u);
    s3_instruction(c, 0x0054d957u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0054d957 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0054d95au, 5u, 0xffec7d3fe8ull, 0x0ull);
    {   /* 0054d95a CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x54d95fu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0054d95fu);
    s3_instruction(c, 0x0054d95fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0054d95f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0054d962u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d962 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d963u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0054d963 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0054d967u, 5u, 0xffeb4fb1e8ull, 0x0ull);
    {   /* 0054d967 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54d96cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054d96cu);
    s3_instruction(c, 0x0054d96cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0054d96c CMP EAX,EDI */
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
    s3_instruction(c, 0x0054d96eu, 1u, 0x59ull, 0x0ull);
    {   /* 0054d96e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d96fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d977; }  /* 0054d96f JGE 0x54d977 */
    s3_instruction(c, 0x0054d971u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d971 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d972u, 5u, 0x51246de8ull, 0x0ull);
    {   /* 0054d972 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d977u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d977u);
L_0054d977: ;
    s3_instruction(c, 0x0054d977u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0054d977 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d97bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0054d97b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0054d97eu, 1u, 0x50ull, 0x0ull);
    {   /* 0054d97e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d97fu, 5u, 0xffeb4f99e8ull, 0x0ull);
    {   /* 0054d97f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54d984u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054d984u);
    s3_instruction(c, 0x0054d984u, 2u, 0xc73bull, 0x0ull);
    {   /* 0054d984 CMP EAX,EDI */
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
    s3_instruction(c, 0x0054d986u, 1u, 0x59ull, 0x0ull);
    {   /* 0054d986 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d987u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d98f; }  /* 0054d987 JGE 0x54d98f */
    s3_instruction(c, 0x0054d989u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d989 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d98au, 5u, 0x512455e8ull, 0x0ull);
    {   /* 0054d98a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d98fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d98fu);
L_0054d98f: ;
    s3_instruction(c, 0x0054d98fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0054d98f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0054d992u, 1u, 0x5full, 0x0ull);
    {   /* 0054d992 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0054d993u, 1u, 0x5eull, 0x0ull);
    {   /* 0054d993 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054d994u, 1u, 0x5bull, 0x0ull);
    {   /* 0054d994 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0054d995u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0054d995 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0054d99cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0054d99c LEAVE */
    s3_instruction(c, 0x0054d99du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054d99d RET */
}
void fn_0054db7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054db7au, 5u, 0xa8ce18b8ull, 0x0ull);
    c->r[0] = 0xa8ce18u;  /* 0054db7a MOV EAX,0xa8ce18 */
    s3_instruction(c, 0x0054db7fu, 5u, 0x513014e8ull, 0x0ull);
    {   /* 0054db7f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x54db84u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0054db84u);
    s3_instruction(c, 0x0054db84u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0054db84 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0054db87u, 1u, 0x56ull, 0x0ull);
    {   /* 0054db87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054db88u, 3u, 0x875ffull, 0x0ull);
    {   /* 0054db88 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054db8bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0054db8b MOV ESI,ECX */
    s3_instruction(c, 0x0054db8du, 5u, 0xfffdb6d7e8ull, 0x0ull);
    {   /* 0054db8d CALL 0x529269 */
        c->r[4] -= 4; wr32(c->r[4], 0x54db92u);
        CALL_FN(00529269);
    }
    s3_verify_return(c, 0x0054db92u);
    s3_instruction(c, 0x0054db92u, 3u, 0x30468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x30u));  /* 0054db92 MOV EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x0054db95u, 7u, 0x830a683ull, 0x0ull);
    {   /* 0054db95 AND dword ptr [ESI + 0x830],0x0 */
        uint32_t ad_ = (c->r[6] + 0x830u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054db9cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0054db9c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054db9eu, 1u, 0x51ull, 0x0ull);
    {   /* 0054db9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054db9fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0054db9f MOV ECX,ESP */
    s3_instruction(c, 0x0054dba1u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0054dba1 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0054dba4u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0054dba4 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0054dba6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054dbae; }  /* 0054dba6 JE 0x54dbae */
    s3_instruction(c, 0x0054dba8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0054dba8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0054dbaau, 1u, 0x50ull, 0x0ull);
    {   /* 0054dbaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dbabu, 3u, 0x451ffull, 0x0ull);
    {   /* 0054dbab CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x54dbaeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054dbaeu);
L_0054dbae: ;
    s3_instruction(c, 0x0054dbaeu, 6u, 0x7e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7e8u);  /* 0054dbae LEA ECX,dword ptr [ESI + 0x7e8] */
    s3_instruction(c, 0x0054dbb4u, 5u, 0xfffff152e8ull, 0x0ull);
    {   /* 0054dbb4 CALL 0x54cd0b */
        c->r[4] -= 4; wr32(c->r[4], 0x54dbb9u);
        CALL_FN(0054cd0b);
    }
    s3_verify_return(c, 0x0054dbb9u);
    s3_instruction(c, 0x0054dbb9u, 6u, 0x7f4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7f4u));  /* 0054dbb9 MOV EAX,dword ptr [ESI + 0x7f4] */
    s3_instruction(c, 0x0054dbbfu, 2u, 0xc085ull, 0x0ull);
    {   /* 0054dbbf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054dbc1u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054dbc8; }  /* 0054dbc1 JE 0x54dbc8 */
    s3_instruction(c, 0x0054dbc3u, 3u, 0x1f883ull, 0x0ull);
    {   /* 0054dbc3 CMP EAX,0x1 */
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
    s3_instruction(c, 0x0054dbc6u, 2u, 0x5175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054dc19; }  /* 0054dbc6 JNE 0x54dc19 */
L_0054dbc8: ;
    s3_instruction(c, 0x0054dbc8u, 5u, 0xdc68ull, 0x0ull);
    {   /* 0054dbc8 PUSH 0xdc */
        uint32_t v_ = 0xdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dbcdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0054dbcd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0054dbd0u, 5u, 0x19edf9e8ull, 0x0ull);
    {   /* 0054dbd0 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x54dbd5u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0054dbd5u);
    s3_instruction(c, 0x0054dbd5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0054dbd5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054dbd9u, 6u, 0x1388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x138u);  /* 0054dbd9 LEA ECX,dword ptr [ESI + 0x138] */
    s3_instruction(c, 0x0054dbdfu, 5u, 0xfffeb272e8ull, 0x0ull);
    {   /* 0054dbdf CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dbe4u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x0054dbe4u);
    s3_instruction(c, 0x0054dbe4u, 1u, 0x50ull, 0x0ull);
    {   /* 0054dbe4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dbe5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0054dbe5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0054dbe8u, 5u, 0xffeb89b9e8ull, 0x0ull);
    {   /* 0054dbe8 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dbedu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0054dbedu);
    s3_instruction(c, 0x0054dbedu, 2u, 0xc033ull, 0x0ull);
    {   /* 0054dbed XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054dbefu, 6u, 0x7f4868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x7f4u))) & 0xffu);  /* 0054dbef MOV AL,byte ptr [ESI + 0x7f4] */
    s3_instruction(c, 0x0054dbf5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0054dbf5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0054dbf8u, 1u, 0x50ull, 0x0ull);
    {   /* 0054dbf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dbf9u, 5u, 0xffeb894be8ull, 0x0ull);
    {   /* 0054dbf9 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dbfeu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0054dbfeu);
    s3_instruction(c, 0x0054dbfeu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0054dbfe MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0054dc04u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0054dc04 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0054dc07u, 1u, 0x50ull, 0x0ull);
    {   /* 0054dc07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dc08u, 5u, 0xfff4876ee8ull, 0x0ull);
    {   /* 0054dc08 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x54dc0du);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0054dc0du);
    s3_instruction(c, 0x0054dc0du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0054dc0d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054dc11u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0054dc11 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0054dc14u, 5u, 0xffedb0d8e8ull, 0x0ull);
    {   /* 0054dc14 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dc19u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0054dc19u);
L_0054dc19: ;
    s3_instruction(c, 0x0054dc19u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0054dc19 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0054dc1cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0054dc1c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0054dc23u, 1u, 0x5eull, 0x0ull);
    {   /* 0054dc23 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054dc24u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0054dc24 LEAVE */
    s3_instruction(c, 0x0054dc25u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0054dc25 RET 0x4 */
}
void fn_0054dc6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054dc6du, 1u, 0x55ull, 0x0ull);
    {   /* 0054dc6d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dc6eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0054dc6e MOV EBP,ESP */
    s3_instruction(c, 0x0054dc70u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0054dc70 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0054dc73u, 5u, 0x942dull, 0x0ull);
    {   /* 0054dc73 SUB EAX,0x94 */
        uint32_t a_ = c->r[0], b_ = 0x94u;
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
    s3_instruction(c, 0x0054dc78u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054dc94; }  /* 0054dc78 JE 0x54dc94 */
    s3_instruction(c, 0x0054dc7au, 1u, 0x48ull, 0x0ull);
    {   /* 0054dc7a DEC EAX */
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
    s3_instruction(c, 0x0054dc7bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0054dc7b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dc7eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054dc8a; }  /* 0054dc7e JE 0x54dc8a */
    s3_instruction(c, 0x0054dc80u, 3u, 0x875ffull, 0x0ull);
    {   /* 0054dc80 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dc83u, 5u, 0xfffe369de8ull, 0x0ull);
    {   /* 0054dc83 CALL 0x531325 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dc88u);
        recomp_call(c, 0x531325u);
    }
    s3_verify_return(c, 0x0054dc88u);
    s3_instruction(c, 0x0054dc88u, 2u, 0x15ebull, 0x0ull);
    goto L_0054dc9f;  /* 0054dc88 JMP 0x54dc9f */
L_0054dc8a: ;
    s3_instruction(c, 0x0054dc8au, 3u, 0xf8c183ull, 0x0ull);
    {   /* 0054dc8a ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x0054dc8du, 5u, 0x76e8ull, 0x0ull);
    {   /* 0054dc8d CALL 0x54dd08 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dc92u);
        CALL_FN(0054dd08);
    }
    s3_verify_return(c, 0x0054dc92u);
    s3_instruction(c, 0x0054dc92u, 2u, 0xbebull, 0x0ull);
    goto L_0054dc9f;  /* 0054dc92 JMP 0x54dc9f */
L_0054dc94: ;
    s3_instruction(c, 0x0054dc94u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0054dc94 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dc97u, 3u, 0xf8c183ull, 0x0ull);
    {   /* 0054dc97 ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x0054dc9au, 5u, 0x4e8ull, 0x0ull);
    {   /* 0054dc9a CALL 0x54dca3 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dc9fu);
        CALL_FN(0054dca3);
    }
    s3_verify_return(c, 0x0054dc9fu);
L_0054dc9f: ;
    s3_instruction(c, 0x0054dc9fu, 1u, 0x5dull, 0x0ull);
    {   /* 0054dc9f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0054dca0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0054dca0 RET 0x8 */
}
void fn_0054dca3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054dca3u, 1u, 0x56ull, 0x0ull);
    {   /* 0054dca3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dca4u, 1u, 0x57ull, 0x0ull);
    {   /* 0054dca4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dca5u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0054dca5 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0054dca9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0054dca9 MOV ESI,ECX */
    s3_instruction(c, 0x0054dcabu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0054dcab MOV ECX,EDI */
    s3_instruction(c, 0x0054dcadu, 5u, 0xffeb8941e8ull, 0x0ull);
    {   /* 0054dcad CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dcb2u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0054dcb2u);
    s3_instruction(c, 0x0054dcb2u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0054dcb2 MOVZX EAX,AL */
    s3_instruction(c, 0x0054dcb5u, 3u, 0x7e883ull, 0x0ull);
    {   /* 0054dcb5 SUB EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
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
    s3_instruction(c, 0x0054dcb8u, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054dcfb; }  /* 0054dcb8 JE 0x54dcfb */
    s3_instruction(c, 0x0054dcbau, 1u, 0x48ull, 0x0ull);
    {   /* 0054dcba DEC EAX */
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
    s3_instruction(c, 0x0054dcbbu, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054dcf1; }  /* 0054dcbb JE 0x54dcf1 */
    s3_instruction(c, 0x0054dcbdu, 1u, 0x48ull, 0x0ull);
    {   /* 0054dcbd DEC EAX */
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
    s3_instruction(c, 0x0054dcbeu, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054dce7; }  /* 0054dcbe JE 0x54dce7 */
    s3_instruction(c, 0x0054dcc0u, 1u, 0x48ull, 0x0ull);
    {   /* 0054dcc0 DEC EAX */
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
    s3_instruction(c, 0x0054dcc1u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054dcdd; }  /* 0054dcc1 JE 0x54dcdd */
    s3_instruction(c, 0x0054dcc3u, 1u, 0x48ull, 0x0ull);
    {   /* 0054dcc3 DEC EAX */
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
    s3_instruction(c, 0x0054dcc4u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054dcd3; }  /* 0054dcc4 JE 0x54dcd3 */
    s3_instruction(c, 0x0054dcc6u, 1u, 0x48ull, 0x0ull);
    {   /* 0054dcc6 DEC EAX */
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
    s3_instruction(c, 0x0054dcc7u, 2u, 0x3a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054dd03; }  /* 0054dcc7 JNE 0x54dd03 */
    s3_instruction(c, 0x0054dcc9u, 1u, 0x57ull, 0x0ull);
    {   /* 0054dcc9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dccau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0054dcca MOV ECX,ESI */
    s3_instruction(c, 0x0054dcccu, 5u, 0x11ae8ull, 0x0ull);
    {   /* 0054dccc CALL 0x54ddeb */
        c->r[4] -= 4; wr32(c->r[4], 0x54dcd1u);
        CALL_FN(0054ddeb);
    }
    s3_verify_return(c, 0x0054dcd1u);
    s3_instruction(c, 0x0054dcd1u, 2u, 0x30ebull, 0x0ull);
    goto L_0054dd03;  /* 0054dcd1 JMP 0x54dd03 */
L_0054dcd3: ;
    s3_instruction(c, 0x0054dcd3u, 1u, 0x57ull, 0x0ull);
    {   /* 0054dcd3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dcd4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0054dcd4 MOV ECX,ESI */
    s3_instruction(c, 0x0054dcd6u, 5u, 0x10de8ull, 0x0ull);
    {   /* 0054dcd6 CALL 0x54dde8 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dcdbu);
        CALL_FN(0054dde8);
    }
    s3_verify_return(c, 0x0054dcdbu);
    s3_instruction(c, 0x0054dcdbu, 2u, 0x26ebull, 0x0ull);
    goto L_0054dd03;  /* 0054dcdb JMP 0x54dd03 */
L_0054dcdd: ;
    s3_instruction(c, 0x0054dcddu, 1u, 0x57ull, 0x0ull);
    {   /* 0054dcdd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dcdeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0054dcde MOV ECX,ESI */
    s3_instruction(c, 0x0054dce0u, 5u, 0xd0e8ull, 0x0ull);
    {   /* 0054dce0 CALL 0x54ddb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dce5u);
        CALL_FN(0054ddb5);
    }
    s3_verify_return(c, 0x0054dce5u);
    s3_instruction(c, 0x0054dce5u, 2u, 0x1cebull, 0x0ull);
    goto L_0054dd03;  /* 0054dce5 JMP 0x54dd03 */
L_0054dce7: ;
    s3_instruction(c, 0x0054dce7u, 1u, 0x57ull, 0x0ull);
    {   /* 0054dce7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dce8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0054dce8 MOV ECX,ESI */
    s3_instruction(c, 0x0054dceau, 5u, 0xc3e8ull, 0x0ull);
    {   /* 0054dcea CALL 0x54ddb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dcefu);
        CALL_FN(0054ddb2);
    }
    s3_verify_return(c, 0x0054dcefu);
    s3_instruction(c, 0x0054dcefu, 2u, 0x12ebull, 0x0ull);
    goto L_0054dd03;  /* 0054dcef JMP 0x54dd03 */
L_0054dcf1: ;
    s3_instruction(c, 0x0054dcf1u, 1u, 0x57ull, 0x0ull);
    {   /* 0054dcf1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dcf2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0054dcf2 MOV ECX,ESI */
    s3_instruction(c, 0x0054dcf4u, 5u, 0x97e8ull, 0x0ull);
    {   /* 0054dcf4 CALL 0x54dd90 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dcf9u);
        CALL_FN(0054dd90);
    }
    s3_verify_return(c, 0x0054dcf9u);
    s3_instruction(c, 0x0054dcf9u, 2u, 0x8ebull, 0x0ull);
    goto L_0054dd03;  /* 0054dcf9 JMP 0x54dd03 */
L_0054dcfb: ;
    s3_instruction(c, 0x0054dcfbu, 1u, 0x57ull, 0x0ull);
    {   /* 0054dcfb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dcfcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0054dcfc MOV ECX,ESI */
    s3_instruction(c, 0x0054dcfeu, 5u, 0x8ae8ull, 0x0ull);
    {   /* 0054dcfe CALL 0x54dd8d */
        c->r[4] -= 4; wr32(c->r[4], 0x54dd03u);
        CALL_FN(0054dd8d);
    }
    s3_verify_return(c, 0x0054dd03u);
L_0054dd03: ;
    s3_instruction(c, 0x0054dd03u, 1u, 0x5full, 0x0ull);
    {   /* 0054dd03 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0054dd04u, 1u, 0x5eull, 0x0ull);
    {   /* 0054dd04 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054dd05u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0054dd05 RET 0x4 */
}
void fn_0054dd08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054dd08u, 1u, 0x56ull, 0x0ull);
    {   /* 0054dd08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dd09u, 1u, 0x57ull, 0x0ull);
    {   /* 0054dd09 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dd0au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0054dd0a MOV EDI,ECX */
    s3_instruction(c, 0x0054dd0cu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0054dd0c MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0054dd10u, 5u, 0xffeb88dee8ull, 0x0ull);
    {   /* 0054dd10 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dd15u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0054dd15u);
    s3_instruction(c, 0x0054dd15u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0054dd15 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0054dd19u, 3u, 0xf0b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[0]);  /* 0054dd19 MOVZX ESI,AL */
    s3_instruction(c, 0x0054dd1cu, 5u, 0xffeb88d2e8ull, 0x0ull);
    {   /* 0054dd1c CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dd21u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0054dd21u);
    s3_instruction(c, 0x0054dd21u, 2u, 0xf685ull, 0x0ull);
    {   /* 0054dd21 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054dd23u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0054dd23 MOVZX EAX,AL */
    s3_instruction(c, 0x0054dd26u, 2u, 0x607cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0054dd88; }  /* 0054dd26 JL 0x54dd88 */
    s3_instruction(c, 0x0054dd28u, 3u, 0x1fe83ull, 0x0ull);
    {   /* 0054dd28 CMP ESI,0x1 */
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
    s3_instruction(c, 0x0054dd2bu, 2u, 0x477eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0054dd74; }  /* 0054dd2b JLE 0x54dd74 */
    s3_instruction(c, 0x0054dd2du, 3u, 0x2fe83ull, 0x0ull);
    {   /* 0054dd2d CMP ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054dd30u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054dd5e; }  /* 0054dd30 JE 0x54dd5e */
    s3_instruction(c, 0x0054dd32u, 2u, 0x547eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0054dd88; }  /* 0054dd32 JLE 0x54dd88 */
    s3_instruction(c, 0x0054dd34u, 3u, 0x4fe83ull, 0x0ull);
    {   /* 0054dd34 CMP ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054dd37u, 2u, 0xc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0054dd45; }  /* 0054dd37 JLE 0x54dd45 */
    s3_instruction(c, 0x0054dd39u, 3u, 0x5fe83ull, 0x0ull);
    {   /* 0054dd39 CMP ESI,0x5 */
        uint32_t a_ = c->r[6], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054dd3cu, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054dd5e; }  /* 0054dd3c JE 0x54dd5e */
    s3_instruction(c, 0x0054dd3eu, 3u, 0x6fe83ull, 0x0ull);
    {   /* 0054dd3e CMP ESI,0x6 */
        uint32_t a_ = c->r[6], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054dd41u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054dd74; }  /* 0054dd41 JE 0x54dd74 */
    s3_instruction(c, 0x0054dd43u, 2u, 0x43ebull, 0x0ull);
    goto L_0054dd88;  /* 0054dd43 JMP 0x54dd88 */
L_0054dd45: ;
    s3_instruction(c, 0x0054dd45u, 7u, 0x1000007f4bf83ull, 0x0ull);
    {   /* 0054dd45 CMP dword ptr [EDI + 0x7f4],0x1 */
        uint32_t ad_ = (c->r[7] + 0x7f4u);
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
    s3_instruction(c, 0x0054dd4cu, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054dd5e; }  /* 0054dd4c JNE 0x54dd5e */
    s3_instruction(c, 0x0054dd4eu, 3u, 0x1f883ull, 0x0ull);
    {   /* 0054dd4e CMP EAX,0x1 */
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
    s3_instruction(c, 0x0054dd51u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054dd5e; }  /* 0054dd51 JNE 0x54dd5e */
    s3_instruction(c, 0x0054dd53u, 6u, 0x7e88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x7e8u);  /* 0054dd53 LEA ECX,dword ptr [EDI + 0x7e8] */
    s3_instruction(c, 0x0054dd59u, 5u, 0xfffff73ae8ull, 0x0ull);
    {   /* 0054dd59 CALL 0x54d498 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dd5eu);
        CALL_FN(0054d498);
    }
    s3_verify_return(c, 0x0054dd5eu);
L_0054dd5e: ;
    s3_instruction(c, 0x0054dd5eu, 7u, 0x7f4bf83ull, 0x0ull);
    {   /* 0054dd5e CMP dword ptr [EDI + 0x7f4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x7f4u);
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
    s3_instruction(c, 0x0054dd65u, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054dd88; }  /* 0054dd65 JNE 0x54dd88 */
    s3_instruction(c, 0x0054dd67u, 6u, 0x7e88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x7e8u);  /* 0054dd67 LEA ECX,dword ptr [EDI + 0x7e8] */
    s3_instruction(c, 0x0054dd6du, 5u, 0xfffff44ee8ull, 0x0ull);
    {   /* 0054dd6d CALL 0x54d1c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dd72u);
        CALL_FN(0054d1c0);
    }
    s3_verify_return(c, 0x0054dd72u);
    s3_instruction(c, 0x0054dd72u, 2u, 0x14ebull, 0x0ull);
    goto L_0054dd88;  /* 0054dd72 JMP 0x54dd88 */
L_0054dd74: ;
    s3_instruction(c, 0x0054dd74u, 7u, 0x7f4bf83ull, 0x0ull);
    {   /* 0054dd74 CMP dword ptr [EDI + 0x7f4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x7f4u);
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
    s3_instruction(c, 0x0054dd7bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054dd88; }  /* 0054dd7b JNE 0x54dd88 */
    s3_instruction(c, 0x0054dd7du, 6u, 0x7e88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x7e8u);  /* 0054dd7d LEA ECX,dword ptr [EDI + 0x7e8] */
    s3_instruction(c, 0x0054dd83u, 5u, 0xfffff5a4e8ull, 0x0ull);
    {   /* 0054dd83 CALL 0x54d32c */
        c->r[4] -= 4; wr32(c->r[4], 0x54dd88u);
        CALL_FN(0054d32c);
    }
    s3_verify_return(c, 0x0054dd88u);
L_0054dd88: ;
    s3_instruction(c, 0x0054dd88u, 1u, 0x5full, 0x0ull);
    {   /* 0054dd88 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0054dd89u, 1u, 0x5eull, 0x0ull);
    {   /* 0054dd89 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054dd8au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0054dd8a RET 0x4 */
}
void fn_0054dd8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054dd8du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0054dd8d RET 0x4 */
}
void fn_0054dd90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054dd90u, 1u, 0x56ull, 0x0ull);
    {   /* 0054dd90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dd91u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0054dd91 MOV ESI,ECX */
    s3_instruction(c, 0x0054dd93u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0054dd93 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0054dd97u, 5u, 0xffeb8857e8ull, 0x0ull);
    {   /* 0054dd97 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dd9cu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0054dd9cu);
    s3_instruction(c, 0x0054dd9cu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0054dd9c MOVZX EAX,AL */
    s3_instruction(c, 0x0054dd9fu, 1u, 0x48ull, 0x0ull);
    {   /* 0054dd9f DEC EAX */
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
    s3_instruction(c, 0x0054dda0u, 1u, 0x48ull, 0x0ull);
    {   /* 0054dda0 DEC EAX */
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
    s3_instruction(c, 0x0054dda1u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054ddae; }  /* 0054dda1 JNE 0x54ddae */
    s3_instruction(c, 0x0054dda3u, 6u, 0x7e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7e8u);  /* 0054dda3 LEA ECX,dword ptr [ESI + 0x7e8] */
    s3_instruction(c, 0x0054dda9u, 5u, 0xfffff412e8ull, 0x0ull);
    {   /* 0054dda9 CALL 0x54d1c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x54ddaeu);
        CALL_FN(0054d1c0);
    }
    s3_verify_return(c, 0x0054ddaeu);
L_0054ddae: ;
    s3_instruction(c, 0x0054ddaeu, 1u, 0x5eull, 0x0ull);
    {   /* 0054ddae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054ddafu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0054ddaf RET 0x4 */
}
void fn_0054ddb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054ddb2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0054ddb2 RET 0x4 */
}
void fn_0054ddb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054ddb5u, 1u, 0x56ull, 0x0ull);
    {   /* 0054ddb5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ddb6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0054ddb6 MOV ESI,ECX */
    s3_instruction(c, 0x0054ddb8u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0054ddb8 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0054ddbcu, 5u, 0xffeb8832e8ull, 0x0ull);
    {   /* 0054ddbc CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x54ddc1u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0054ddc1u);
    s3_instruction(c, 0x0054ddc1u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0054ddc1 MOVZX EAX,AL */
    s3_instruction(c, 0x0054ddc4u, 3u, 0x4e883ull, 0x0ull);
    {   /* 0054ddc4 SUB EAX,0x4 */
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
    s3_instruction(c, 0x0054ddc7u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054ddd9; }  /* 0054ddc7 JE 0x54ddd9 */
    s3_instruction(c, 0x0054ddc9u, 1u, 0x48ull, 0x0ull);
    {   /* 0054ddc9 DEC EAX */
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
    s3_instruction(c, 0x0054ddcau, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054dde4; }  /* 0054ddca JNE 0x54dde4 */
    s3_instruction(c, 0x0054ddccu, 6u, 0x7e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7e8u);  /* 0054ddcc LEA ECX,dword ptr [ESI + 0x7e8] */
    s3_instruction(c, 0x0054ddd2u, 5u, 0xfffffa29e8ull, 0x0ull);
    {   /* 0054ddd2 CALL 0x54d800 */
        c->r[4] -= 4; wr32(c->r[4], 0x54ddd7u);
        CALL_FN(0054d800);
    }
    s3_verify_return(c, 0x0054ddd7u);
    s3_instruction(c, 0x0054ddd7u, 2u, 0xbebull, 0x0ull);
    goto L_0054dde4;  /* 0054ddd7 JMP 0x54dde4 */
L_0054ddd9: ;
    s3_instruction(c, 0x0054ddd9u, 6u, 0x7e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7e8u);  /* 0054ddd9 LEA ECX,dword ptr [ESI + 0x7e8] */
    s3_instruction(c, 0x0054dddfu, 5u, 0xfffff6b4e8ull, 0x0ull);
    {   /* 0054dddf CALL 0x54d498 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dde4u);
        CALL_FN(0054d498);
    }
    s3_verify_return(c, 0x0054dde4u);
L_0054dde4: ;
    s3_instruction(c, 0x0054dde4u, 1u, 0x5eull, 0x0ull);
    {   /* 0054dde4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054dde5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0054dde5 RET 0x4 */
}
void fn_0054dde8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054dde8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0054dde8 RET 0x4 */
}
void fn_0054ddeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054ddebu, 1u, 0x56ull, 0x0ull);
    {   /* 0054ddeb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054ddecu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0054ddec MOV ESI,ECX */
    s3_instruction(c, 0x0054ddeeu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0054ddee MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0054ddf2u, 5u, 0xffeb87fce8ull, 0x0ull);
    {   /* 0054ddf2 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x54ddf7u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0054ddf7u);
    s3_instruction(c, 0x0054ddf7u, 2u, 0x63cull, 0x0ull);
    {   /* 0054ddf7 CMP AL,0x6 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054ddf9u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054de06; }  /* 0054ddf9 JNE 0x54de06 */
    s3_instruction(c, 0x0054ddfbu, 6u, 0x7e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7e8u);  /* 0054ddfb LEA ECX,dword ptr [ESI + 0x7e8] */
    s3_instruction(c, 0x0054de01u, 5u, 0xfffff526e8ull, 0x0ull);
    {   /* 0054de01 CALL 0x54d32c */
        c->r[4] -= 4; wr32(c->r[4], 0x54de06u);
        CALL_FN(0054d32c);
    }
    s3_verify_return(c, 0x0054de06u);
L_0054de06: ;
    s3_instruction(c, 0x0054de06u, 1u, 0x5eull, 0x0ull);
    {   /* 0054de06 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054de07u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0054de07 RET 0x4 */
}
