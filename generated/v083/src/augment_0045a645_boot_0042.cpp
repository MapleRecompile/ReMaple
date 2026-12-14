#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_00423db7(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x423f29u: goto L_00423f29;
    case 0x42428du: goto L_0042428d;
    case 0x4242dbu: goto L_004242db;
    default: break;
    }
    s3_instruction(c, 0x00423db7u, 5u, 0xa783dab8ull, 0x0ull);
    c->r[0] = 0xa783dau;  /* 00423db7 MOV EAX,0xa783da */
    s3_instruction(c, 0x00423dbcu, 5u, 0x63cdd7e8ull, 0x0ull);
    {   /* 00423dbc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x423dc1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00423dc1u);
    s3_instruction(c, 0x00423dc1u, 3u, 0x50ec83ull, 0x0ull);
    {   /* 00423dc1 SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x00423dc4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00423dc4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00423dc7u, 5u, 0x1332dull, 0x0ull);
    {   /* 00423dc7 SUB EAX,0x133 */
        uint32_t a_ = c->r[0], b_ = 0x133u;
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
    s3_instruction(c, 0x00423dccu, 1u, 0x53ull, 0x0ull);
    {   /* 00423dcc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423dcdu, 1u, 0x56ull, 0x0ull);
    {   /* 00423dcd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423dceu, 1u, 0x57ull, 0x0ull);
    {   /* 00423dce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423dcfu, 6u, 0x16d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00423f42; }  /* 00423dcf JE 0x423f42 */
    s3_instruction(c, 0x00423dd5u, 1u, 0x48ull, 0x0ull);
    {   /* 00423dd5 DEC EAX */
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
    s3_instruction(c, 0x00423dd6u, 6u, 0x4ff850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004242db; }  /* 00423dd6 JNE 0x4242db */
    s3_instruction(c, 0x00423ddcu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00423ddc MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00423ddfu, 5u, 0xfffe2845e8ull, 0x0ull);
    {   /* 00423ddf CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x423de4u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00423de4u);
    s3_instruction(c, 0x00423de4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00423de4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00423de7u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00423de7 MOV EBX,EAX */
    s3_instruction(c, 0x00423de9u, 5u, 0x91ee8ull, 0x0ull);
    {   /* 00423de9 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x423deeu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00423deeu);
    s3_instruction(c, 0x00423deeu, 2u, 0xff33ull, 0x0ull);
    {   /* 00423dee XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00423df0u, 3u, 0xf88b66ull, 0x0ull);
    c->r[7] = (c->r[7] & 0xffff0000u) | (((uint16_t)c->r[0]) & 0xffffu);  /* 00423df0 MOV DI,AX */
    s3_instruction(c, 0x00423df3u, 2u, 0xf633ull, 0x0ull);
    {   /* 00423df3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00423df5u, 2u, 0xfe3bull, 0x0ull);
    {   /* 00423df5 CMP EDI,ESI */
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
    s3_instruction(c, 0x00423df7u, 6u, 0xdb850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00423ed8; }  /* 00423df7 JNE 0x423ed8 */
    s3_instruction(c, 0x00423dfdu, 5u, 0x6e868ull, 0x0ull);
    {   /* 00423dfd PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423e02u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00423e02 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00423e07u, 5u, 0xfffdf259e8ull, 0x0ull);
    {   /* 00423e07 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x423e0cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00423e0cu);
    TAIL_FN2(00423e0c); return;
L_00423ed8: ;
    s3_instruction(c, 0x00423ed8u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 00423ed8 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x00423eddu, 2u, 0xc63bull, 0x0ull);
    {   /* 00423edd CMP EAX,ESI */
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
    s3_instruction(c, 0x00423edfu, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00423efd; }  /* 00423edf JE 0x423efd */
    s3_instruction(c, 0x00423ee1u, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 00423ee1 MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00423ee4u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00423ee4 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00423ee7u, 5u, 0xbe790c68ull, 0x0ull);
    {   /* 00423ee7 PUSH 0xbe790c */
        uint32_t v_ = 0xbe790cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423eecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00423eec MOV ECX,EAX */
    s3_instruction(c, 0x00423eeeu, 3u, 0x4852ffull, 0x0ull);
    {   /* 00423eee CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x423ef1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00423ef1u);
    s3_instruction(c, 0x00423ef1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00423ef1 NEG EAX */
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
    s3_instruction(c, 0x00423ef3u, 2u, 0xc01bull, 0x0ull);
    {   /* 00423ef3 SBB EAX,EAX */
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
    s3_instruction(c, 0x00423ef5u, 6u, 0xbe79100523ull, 0x0ull);
    {   /* 00423ef5 AND EAX,dword ptr [0xbe7910] */
        uint32_t r_ = (c->r[0] & rd32(0xbe7910u)) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00423efbu, 2u, 0x2cebull, 0x0ull);
    goto L_00423f29;  /* 00423efb JMP 0x423f29 */
L_00423efd: ;
    s3_instruction(c, 0x00423efdu, 5u, 0x61c68ull, 0x0ull);
    {   /* 00423efd PUSH 0x61c */
        uint32_t v_ = 0x61cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423f02u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00423f02 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00423f07u, 5u, 0xfffdf159e8ull, 0x0ull);
    {   /* 00423f07 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x423f0cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00423f0cu);
    TAIL_FN2(00423f0c); return;
L_00423f29: ;
    s3_instruction(c, 0x00423f29u, 2u, 0xc63bull, 0x0ull);
    {   /* 00423f29 CMP EAX,ESI */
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
    s3_instruction(c, 0x00423f2bu, 6u, 0x3aa840full, 0x0ull);
    if (c->eflags_zf) { goto L_004242db; }  /* 00423f2b JE 0x4242db */
    s3_instruction(c, 0x00423f31u, 1u, 0x57ull, 0x0ull);
    {   /* 00423f31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423f32u, 1u, 0x53ull, 0x0ull);
    {   /* 00423f32 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423f33u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00423f33 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423f36u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00423f36 MOV ECX,EAX */
    s3_instruction(c, 0x00423f38u, 5u, 0x808e8ull, 0x0ull);
    {   /* 00423f38 CALL 0x424745 */
        c->r[4] -= 4; wr32(c->r[4], 0x423f3du);
        CALL_FN(00424745);
    }
    s3_verify_return(c, 0x00423f3du);
    s3_instruction(c, 0x00423f3du, 5u, 0x399e9ull, 0x0ull);
    goto L_004242db;  /* 00423f3d JMP 0x4242db */
L_00423f42: ;
    s3_instruction(c, 0x00423f42u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 00423f42 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x00423f47u, 2u, 0xff33ull, 0x0ull);
    {   /* 00423f47 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00423f49u, 2u, 0xc73bull, 0x0ull);
    {   /* 00423f49 CMP EAX,EDI */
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
    s3_instruction(c, 0x00423f4bu, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00423f6b; }  /* 00423f4b JE 0x423f6b */
    s3_instruction(c, 0x00423f4du, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 00423f4d MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00423f50u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00423f50 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00423f53u, 5u, 0xbe790c68ull, 0x0ull);
    {   /* 00423f53 PUSH 0xbe790c */
        uint32_t v_ = 0xbe790cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423f58u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00423f58 MOV ECX,EAX */
    s3_instruction(c, 0x00423f5au, 3u, 0x4852ffull, 0x0ull);
    {   /* 00423f5a CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x423f5du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00423f5du);
    s3_instruction(c, 0x00423f5du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00423f5d MOV ESI,EAX */
    s3_instruction(c, 0x00423f5fu, 2u, 0xdef7ull, 0x0ull);
    {   /* 00423f5f NEG ESI */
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
    s3_instruction(c, 0x00423f61u, 2u, 0xf61bull, 0x0ull);
    {   /* 00423f61 SBB ESI,ESI */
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
    s3_instruction(c, 0x00423f63u, 6u, 0xbe79103523ull, 0x0ull);
    {   /* 00423f63 AND ESI,dword ptr [0xbe7910] */
        uint32_t r_ = (c->r[6] & rd32(0xbe7910u)) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00423f69u, 2u, 0x2ebull, 0x0ull);
    goto L_00423f6d;  /* 00423f69 JMP 0x423f6d */
L_00423f6b: ;
    s3_instruction(c, 0x00423f6bu, 2u, 0xf633ull, 0x0ull);
    {   /* 00423f6b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00423f6d: ;
    s3_instruction(c, 0x00423f6du, 2u, 0xf73bull, 0x0ull);
    {   /* 00423f6d CMP ESI,EDI */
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
    s3_instruction(c, 0x00423f6fu, 6u, 0x366840full, 0x0ull);
    if (c->eflags_zf) { goto L_004242db; }  /* 00423f6f JE 0x4242db */
    s3_instruction(c, 0x00423f75u, 6u, 0x614be39ull, 0x0ull);
    {   /* 00423f75 CMP dword ptr [ESI + 0x614],EDI */
        uint32_t ad_ = (c->r[6] + 0x614u);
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
    s3_instruction(c, 0x00423f7bu, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00423f9d; }  /* 00423f7b JNE 0x423f9d */
    s3_instruction(c, 0x00423f7du, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 00423f7d MOV EAX,0x21000003 */
    s3_instruction(c, 0x00423f82u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00423f82 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00423f85u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00423f85 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00423f88u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 00423f88 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423f8du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00423f8d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00423f90u, 1u, 0x50ull, 0x0ull);
    {   /* 00423f90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423f91u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 00423f91 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00423f98u, 5u, 0x63cc1ae8ull, 0x0ull);
    {   /* 00423f98 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x423f9du);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00423f9du);
L_00423f9d: ;
    s3_instruction(c, 0x00423f9du, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00423f9d MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00423fa0u, 6u, 0x614be89ull, 0x0ull);
    wr32((c->r[6] + 0x614u), (uint32_t)(c->r[7]));  /* 00423fa0 MOV dword ptr [ESI + 0x614],EDI */
    s3_instruction(c, 0x00423fa6u, 5u, 0xfffe2648e8ull, 0x0ull);
    {   /* 00423fa6 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x423fabu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00423fabu);
    s3_instruction(c, 0x00423fabu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00423fab MOVZX EAX,AL */
    s3_instruction(c, 0x00423faeu, 3u, 0x4f883ull, 0x0ull);
    {   /* 00423fae CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00423fb1u, 6u, 0x324850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004242db; }  /* 00423fb1 JNE 0x4242db */
    s3_instruction(c, 0x00423fb7u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00423fb7 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00423fbau, 5u, 0xfffe2634e8ull, 0x0ull);
    {   /* 00423fba CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x423fbfu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00423fbfu);
    s3_instruction(c, 0x00423fbfu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00423fbf XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00423fc1u, 2u, 0xd88aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 00423fc1 MOV BL,AL */
    s3_instruction(c, 0x00423fc3u, 2u, 0xdf3bull, 0x0ull);
    {   /* 00423fc3 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00423fc5u, 2u, 0x5675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042401d; }  /* 00423fc5 JNE 0x42401d */
    s3_instruction(c, 0x00423fc7u, 6u, 0x610868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x610u));  /* 00423fc7 MOV EAX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x00423fcdu, 2u, 0xc73bull, 0x0ull);
    {   /* 00423fcd CMP EAX,EDI */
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
    s3_instruction(c, 0x00423fcfu, 2u, 0x4c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0042401d; }  /* 00423fcf JLE 0x42401d */
    s3_instruction(c, 0x00423fd1u, 3u, 0x5f883ull, 0x0ull);
    {   /* 00423fd1 CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00423fd4u, 2u, 0x477full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0042401d; }  /* 00423fd4 JG 0x42401d */
    s3_instruction(c, 0x00423fd6u, 6u, 0xb4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb4u));  /* 00423fd6 MOV EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00423fdcu, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 00423fdc MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00423fdfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00423fdf MOV ECX,ESI */
    s3_instruction(c, 0x00423fe1u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00423fe1 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00423fe4u, 5u, 0x407fe8ull, 0x0ull);
    {   /* 00423fe4 CALL 0x428068 */
        c->r[4] -= 4; wr32(c->r[4], 0x423fe9u);
        CALL_FN(00428068);
    }
    s3_verify_return(c, 0x00423fe9u);
    s3_instruction(c, 0x00423fe9u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00423fe9 MOV EDI,EAX */
    s3_instruction(c, 0x00423febu, 3u, 0x87d3bull, 0x0ull);
    {   /* 00423feb CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00423feeu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00423ffc; }  /* 00423fee JGE 0x423ffc */
    s3_instruction(c, 0x00423ff0u, 6u, 0xb48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb4u));  /* 00423ff0 MOV ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00423ff6u, 1u, 0x57ull, 0x0ull);
    {   /* 00423ff6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423ff7u, 5u, 0xb3d96e8ull, 0x0ull);
    {   /* 00423ff7 CALL 0x4d7d92 */
        c->r[4] -= 4; wr32(c->r[4], 0x423ffcu);
        recomp_call(c, 0x4d7d92u);
    }
    s3_verify_return(c, 0x00423ffcu);
L_00423ffc: ;
    s3_instruction(c, 0x00423ffcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00423ffc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00423fffu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00423fff ADD EAX,0x4 */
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
    s3_instruction(c, 0x00424002u, 2u, 0xf83bull, 0x0ull);
    {   /* 00424002 CMP EDI,EAX */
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
    s3_instruction(c, 0x00424004u, 2u, 0xf7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00424015; }  /* 00424004 JLE 0x424015 */
    s3_instruction(c, 0x00424006u, 6u, 0xb48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb4u));  /* 00424006 MOV ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x0042400cu, 3u, 0xfc478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffffcu);  /* 0042400c LEA EAX,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x0042400fu, 1u, 0x50ull, 0x0ull);
    {   /* 0042400f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424010u, 5u, 0xb3d7de8ull, 0x0ull);
    {   /* 00424010 CALL 0x4d7d92 */
        c->r[4] -= 4; wr32(c->r[4], 0x424015u);
        recomp_call(c, 0x4d7d92u);
    }
    s3_verify_return(c, 0x00424015u);
L_00424015: ;
    s3_instruction(c, 0x00424015u, 6u, 0x60cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x60cu), (uint32_t)(c->r[7]));  /* 00424015 MOV dword ptr [ESI + 0x60c],EDI */
    s3_instruction(c, 0x0042401bu, 2u, 0xff33ull, 0x0ull);
    {   /* 0042401b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0042401d: ;
    s3_instruction(c, 0x0042401du, 6u, 0xb8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb8u));  /* 0042401d MOV EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00424023u, 2u, 0x16aull, 0x0ull);
    {   /* 00424023 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424025u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00424025 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00424028u, 1u, 0x58ull, 0x0ull);
    {   /* 00424028 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00424029u, 2u, 0xd83bull, 0x0ull);
    {   /* 00424029 CMP EBX,EAX */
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
    s3_instruction(c, 0x0042402bu, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424050; }  /* 0042402b JE 0x424050 */
    s3_instruction(c, 0x0042402du, 3u, 0x2fb83ull, 0x0ull);
    {   /* 0042402d CMP EBX,0x2 */
        uint32_t a_ = c->r[3], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424030u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424050; }  /* 00424030 JE 0x424050 */
    s3_instruction(c, 0x00424032u, 3u, 0x3fb83ull, 0x0ull);
    {   /* 00424032 CMP EBX,0x3 */
        uint32_t a_ = c->r[3], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424035u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424050; }  /* 00424035 JE 0x424050 */
    s3_instruction(c, 0x00424037u, 3u, 0x6fb83ull, 0x0ull);
    {   /* 00424037 CMP EBX,0x6 */
        uint32_t a_ = c->r[3], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042403au, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424050; }  /* 0042403a JE 0x424050 */
    s3_instruction(c, 0x0042403cu, 3u, 0x7fb83ull, 0x0ull);
    {   /* 0042403c CMP EBX,0x7 */
        uint32_t a_ = c->r[3], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042403fu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424050; }  /* 0042403f JE 0x424050 */
    s3_instruction(c, 0x00424041u, 3u, 0x8fb83ull, 0x0ull);
    {   /* 00424041 CMP EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424044u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424050; }  /* 00424044 JE 0x424050 */
    s3_instruction(c, 0x00424046u, 3u, 0xafb83ull, 0x0ull);
    {   /* 00424046 CMP EBX,0xa */
        uint32_t a_ = c->r[3], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424049u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424050; }  /* 00424049 JE 0x424050 */
    s3_instruction(c, 0x0042404bu, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 0042404b MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x0042404eu, 2u, 0xbebull, 0x0ull);
    goto L_0042405b;  /* 0042404e JMP 0x42405b */
L_00424050: ;
    s3_instruction(c, 0x00424050u, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 00424050 MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x00424052u, 1u, 0x50ull, 0x0ull);
    {   /* 00424052 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424053u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00424053 MOV ECX,ESI */
    s3_instruction(c, 0x00424055u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00424055 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00424058u, 3u, 0x3452ffull, 0x0ull);
    {   /* 00424058 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x42405bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042405bu);
L_0042405b: ;
    s3_instruction(c, 0x0042405bu, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 0042405b MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x0042405eu, 3u, 0xff438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xffffffffu);  /* 0042405e LEA EAX,dword ptr [EBX + -0x1] */
    s3_instruction(c, 0x00424061u, 3u, 0x9f883ull, 0x0ull);
    {   /* 00424061 CMP EAX,0x9 */
        uint32_t a_ = c->r[0], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424064u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 00424064 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0042406bu, 6u, 0x21c870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0042428d; }  /* 0042406b JA 0x42428d */
    s3_instruction(c, 0x00424071u, 7u, 0x4242ea8524ffull, 0x0ull);
    {   /* 00424071 JMP dword ptr [EAX*0x4 + 0x4242ea] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x4242eau));
        switch (t_) {
        case 0x424078u: goto L_00424078;
        case 0x4240a6u: goto L_004240a6;
        case 0x4240d4u: goto L_004240d4;
        case 0x424102u: goto L_00424102;
        case 0x424130u: goto L_00424130;
        case 0x42415bu: goto L_0042415b;
        case 0x424186u: goto L_00424186;
        case 0x4241b1u: goto L_004241b1;
        default: c->eip = 0x424071u; recomp_jump(c, t_); return;
        }
    }
L_00424078: ;
    s3_instruction(c, 0x00424078u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00424078 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042407bu, 5u, 0x122868ull, 0x0ull);
    {   /* 0042407b PUSH 0x1228 */
        uint32_t v_ = 0x1228u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424080u, 1u, 0x50ull, 0x0ull);
    {   /* 00424080 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424081u, 5u, 0x37a77fe8ull, 0x0ull);
    {   /* 00424081 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x424086u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00424086u);
    s3_instruction(c, 0x00424086u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424086 MOV ECX,EAX */
    s3_instruction(c, 0x00424088u, 5u, 0xfffe23c8e8ull, 0x0ull);
    {   /* 00424088 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x42408du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0042408du);
    s3_instruction(c, 0x0042408du, 1u, 0x50ull, 0x0ull);
    {   /* 0042408d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042408eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0042408e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00424091u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00424091 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00424095u, 5u, 0xffff412fe8ull, 0x0ull);
    {   /* 00424095 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x42409au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0042409au);
    s3_instruction(c, 0x0042409au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0042409a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0042409eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0042409e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004240a1u, 5u, 0x134e9ull, 0x0ull);
    goto L_004241da;  /* 004240a1 JMP 0x4241da */
L_004240a6: ;
    s3_instruction(c, 0x004240a6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004240a6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004240a9u, 5u, 0x122968ull, 0x0ull);
    {   /* 004240a9 PUSH 0x1229 */
        uint32_t v_ = 0x1229u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004240aeu, 1u, 0x50ull, 0x0ull);
    {   /* 004240ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004240afu, 5u, 0x37a751e8ull, 0x0ull);
    {   /* 004240af CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4240b4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004240b4u);
    s3_instruction(c, 0x004240b4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004240b4 MOV ECX,EAX */
    s3_instruction(c, 0x004240b6u, 5u, 0xfffe239ae8ull, 0x0ull);
    {   /* 004240b6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4240bbu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004240bbu);
    s3_instruction(c, 0x004240bbu, 1u, 0x50ull, 0x0ull);
    {   /* 004240bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004240bcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004240bc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004240bfu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004240bf MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004240c3u, 5u, 0xffff4101e8ull, 0x0ull);
    {   /* 004240c3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4240c8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004240c8u);
    s3_instruction(c, 0x004240c8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004240c8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004240ccu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004240cc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004240cfu, 5u, 0x106e9ull, 0x0ull);
    goto L_004241da;  /* 004240cf JMP 0x4241da */
L_004240d4: ;
    s3_instruction(c, 0x004240d4u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004240d4 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004240d7u, 5u, 0x122a68ull, 0x0ull);
    {   /* 004240d7 PUSH 0x122a */
        uint32_t v_ = 0x122au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004240dcu, 1u, 0x50ull, 0x0ull);
    {   /* 004240dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004240ddu, 5u, 0x37a723e8ull, 0x0ull);
    {   /* 004240dd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4240e2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004240e2u);
    s3_instruction(c, 0x004240e2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004240e2 MOV ECX,EAX */
    s3_instruction(c, 0x004240e4u, 5u, 0xfffe236ce8ull, 0x0ull);
    {   /* 004240e4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4240e9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004240e9u);
    s3_instruction(c, 0x004240e9u, 1u, 0x50ull, 0x0ull);
    {   /* 004240e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004240eau, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004240ea LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004240edu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004240ed MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004240f1u, 5u, 0xffff40d3e8ull, 0x0ull);
    {   /* 004240f1 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4240f6u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004240f6u);
    s3_instruction(c, 0x004240f6u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004240f6 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004240fau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004240fa LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004240fdu, 5u, 0xd8e9ull, 0x0ull);
    goto L_004241da;  /* 004240fd JMP 0x4241da */
L_00424102: ;
    s3_instruction(c, 0x00424102u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00424102 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00424105u, 5u, 0x122b68ull, 0x0ull);
    {   /* 00424105 PUSH 0x122b */
        uint32_t v_ = 0x122bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042410au, 1u, 0x50ull, 0x0ull);
    {   /* 0042410a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042410bu, 5u, 0x37a6f5e8ull, 0x0ull);
    {   /* 0042410b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x424110u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00424110u);
    s3_instruction(c, 0x00424110u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424110 MOV ECX,EAX */
    s3_instruction(c, 0x00424112u, 5u, 0xfffe233ee8ull, 0x0ull);
    {   /* 00424112 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x424117u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00424117u);
    s3_instruction(c, 0x00424117u, 1u, 0x50ull, 0x0ull);
    {   /* 00424117 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424118u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00424118 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0042411bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0042411b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0042411fu, 5u, 0xffff40a5e8ull, 0x0ull);
    {   /* 0042411f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x424124u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00424124u);
    s3_instruction(c, 0x00424124u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00424124 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00424128u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00424128 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0042412bu, 5u, 0xaae9ull, 0x0ull);
    goto L_004241da;  /* 0042412b JMP 0x4241da */
L_00424130: ;
    s3_instruction(c, 0x00424130u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00424130 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00424133u, 5u, 0x122c68ull, 0x0ull);
    {   /* 00424133 PUSH 0x122c */
        uint32_t v_ = 0x122cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424138u, 1u, 0x50ull, 0x0ull);
    {   /* 00424138 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424139u, 5u, 0x37a6c7e8ull, 0x0ull);
    {   /* 00424139 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x42413eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0042413eu);
    s3_instruction(c, 0x0042413eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0042413e MOV ECX,EAX */
    s3_instruction(c, 0x00424140u, 5u, 0xfffe2310e8ull, 0x0ull);
    {   /* 00424140 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x424145u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00424145u);
    s3_instruction(c, 0x00424145u, 1u, 0x50ull, 0x0ull);
    {   /* 00424145 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424146u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00424146 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00424149u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00424149 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0042414du, 5u, 0xffff4077e8ull, 0x0ull);
    {   /* 0042414d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x424152u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00424152u);
    s3_instruction(c, 0x00424152u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00424152 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00424156u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00424156 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00424159u, 2u, 0x7febull, 0x0ull);
    goto L_004241da;  /* 00424159 JMP 0x4241da */
L_0042415b: ;
    s3_instruction(c, 0x0042415bu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0042415b LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0042415eu, 5u, 0x122d68ull, 0x0ull);
    {   /* 0042415e PUSH 0x122d */
        uint32_t v_ = 0x122du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424163u, 1u, 0x50ull, 0x0ull);
    {   /* 00424163 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424164u, 5u, 0x37a69ce8ull, 0x0ull);
    {   /* 00424164 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x424169u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00424169u);
    s3_instruction(c, 0x00424169u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424169 MOV ECX,EAX */
    s3_instruction(c, 0x0042416bu, 5u, 0xfffe22e5e8ull, 0x0ull);
    {   /* 0042416b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x424170u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00424170u);
    s3_instruction(c, 0x00424170u, 1u, 0x50ull, 0x0ull);
    {   /* 00424170 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424171u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00424171 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00424174u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00424174 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00424178u, 5u, 0xffff404ce8ull, 0x0ull);
    {   /* 00424178 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x42417du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0042417du);
    s3_instruction(c, 0x0042417du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0042417d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00424181u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00424181 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00424184u, 2u, 0x54ebull, 0x0ull);
    goto L_004241da;  /* 00424184 JMP 0x4241da */
L_00424186: ;
    s3_instruction(c, 0x00424186u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00424186 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00424189u, 5u, 0x122e68ull, 0x0ull);
    {   /* 00424189 PUSH 0x122e */
        uint32_t v_ = 0x122eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042418eu, 1u, 0x50ull, 0x0ull);
    {   /* 0042418e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042418fu, 5u, 0x37a671e8ull, 0x0ull);
    {   /* 0042418f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x424194u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00424194u);
    s3_instruction(c, 0x00424194u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424194 MOV ECX,EAX */
    s3_instruction(c, 0x00424196u, 5u, 0xfffe22bae8ull, 0x0ull);
    {   /* 00424196 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x42419bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0042419bu);
    s3_instruction(c, 0x0042419bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042419b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042419cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0042419c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0042419fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0042419f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004241a3u, 5u, 0xffff4021e8ull, 0x0ull);
    {   /* 004241a3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4241a8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004241a8u);
    s3_instruction(c, 0x004241a8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004241a8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004241acu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004241ac LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004241afu, 2u, 0x29ebull, 0x0ull);
    goto L_004241da;  /* 004241af JMP 0x4241da */
L_004241b1: ;
    s3_instruction(c, 0x004241b1u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004241b1 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004241b4u, 5u, 0x122f68ull, 0x0ull);
    {   /* 004241b4 PUSH 0x122f */
        uint32_t v_ = 0x122fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004241b9u, 1u, 0x50ull, 0x0ull);
    {   /* 004241b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004241bau, 5u, 0x37a646e8ull, 0x0ull);
    {   /* 004241ba CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4241bfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004241bfu);
    s3_instruction(c, 0x004241bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004241bf MOV ECX,EAX */
    s3_instruction(c, 0x004241c1u, 5u, 0xfffe228fe8ull, 0x0ull);
    {   /* 004241c1 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4241c6u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004241c6u);
    s3_instruction(c, 0x004241c6u, 1u, 0x50ull, 0x0ull);
    {   /* 004241c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004241c7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004241c7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004241cau, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004241ca MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004241ceu, 5u, 0xffff3ff6e8ull, 0x0ull);
    {   /* 004241ce CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4241d3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004241d3u);
    s3_instruction(c, 0x004241d3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004241d3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004241d7u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 004241d7 LEA ECX,dword ptr [EBP + -0x34] */
L_004241da: ;
    s3_instruction(c, 0x004241dau, 5u, 0xfffe2100e8ull, 0x0ull);
    {   /* 004241da CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4241dfu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004241dfu);
    s3_instruction(c, 0x004241dfu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004241df MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004241e2u, 2u, 0xc73bull, 0x0ull);
    {   /* 004241e2 CMP EAX,EDI */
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
    s3_instruction(c, 0x004241e4u, 6u, 0xa3840full, 0x0ull);
    if (c->eflags_zf) { goto L_0042428d; }  /* 004241e4 JE 0x42428d */
    s3_instruction(c, 0x004241eau, 3u, 0x3880ull, 0x0ull);
    {   /* 004241ea CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x004241edu, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_0042428d; }  /* 004241ed JE 0x42428d */
    s3_instruction(c, 0x004241f3u, 5u, 0x6e868ull, 0x0ull);
    {   /* 004241f3 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004241f8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004241f8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004241fdu, 5u, 0xfffdee63e8ull, 0x0ull);
    {   /* 004241fd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x424202u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00424202u);
    TAIL_FN2(00424202); return;
L_0042428d: ;
    s3_instruction(c, 0x0042428du, 3u, 0x87d39ull, 0x0ull);
    {   /* 0042428d CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x00424290u, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004242cf; }  /* 00424290 JE 0x4242cf */
    s3_instruction(c, 0x00424292u, 2u, 0x446aull, 0x0ull);
    {   /* 00424292 PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424294u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00424294 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00424297u, 5u, 0x2c8732e8ull, 0x0ull);
    {   /* 00424297 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x42429cu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0042429cu);
    s3_instruction(c, 0x0042429cu, 1u, 0x57ull, 0x0ull);
    {   /* 0042429c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042429du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0042429d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004242a0u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 004242a0 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x004242a4u, 5u, 0xfffe22a0e8ull, 0x0ull);
    {   /* 004242a4 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4242a9u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x004242a9u);
    s3_instruction(c, 0x004242a9u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004242a9 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004242acu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 004242ac LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004242afu, 5u, 0xfffe22f2e8ull, 0x0ull);
    {   /* 004242af CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4242b4u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x004242b4u);
    s3_instruction(c, 0x004242b4u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 004242b4 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x004242bau, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004242ba LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004242bdu, 1u, 0x50ull, 0x0ull);
    {   /* 004242bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004242beu, 5u, 0x720b8e8ull, 0x0ull);
    {   /* 004242be CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x4242c3u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x004242c3u);
    s3_instruction(c, 0x004242c3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004242c3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004242c6u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004242c6 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004242cau, 5u, 0x4a22e8ull, 0x0ull);
    {   /* 004242ca CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4242cfu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x004242cfu);
L_004242cf: ;
    s3_instruction(c, 0x004242cfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004242cf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004242d3u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004242d3 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004242d6u, 5u, 0xfffe2004e8ull, 0x0ull);
    {   /* 004242d6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4242dbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004242dbu);
L_004242db: ;
    s3_instruction(c, 0x004242dbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004242db MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004242deu, 1u, 0x5full, 0x0ull);
    {   /* 004242de POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004242dfu, 1u, 0x5eull, 0x0ull);
    {   /* 004242df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004242e0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004242e0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004242e7u, 1u, 0x5bull, 0x0ull);
    {   /* 004242e7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004242e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004242e8 LEAVE */
    s3_instruction(c, 0x004242e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004242e9 RET */
}
void fn_00423db7(X86 *RECOMP_CTX c) { body_00423db7(c, 0u); }
void fn_00423f29(X86 *RECOMP_CTX c) { body_00423db7(c, 0x423f29u); }
void fn_0042428d(X86 *RECOMP_CTX c) { body_00423db7(c, 0x42428du); }
void fn_004242db(X86 *RECOMP_CTX c) { body_00423db7(c, 0x4242dbu); }
void fn_00423e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00423e0cu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00423e0c MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00423e0fu, 2u, 0xc63bull, 0x0ull);
    {   /* 00423e0f CMP EAX,ESI */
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
    s3_instruction(c, 0x00423e11u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00423e11 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00423e14u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00423e1f; }  /* 00423e14 JE 0x423e1f */
    s3_instruction(c, 0x00423e16u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00423e16 MOV ECX,EAX */
    s3_instruction(c, 0x00423e18u, 5u, 0x57f390e8ull, 0x0ull);
    {   /* 00423e18 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x423e1du);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00423e1du);
    s3_instruction(c, 0x00423e1du, 2u, 0x2ebull, 0x0ull);
    goto L_00423e21;  /* 00423e1d JMP 0x423e21 */
L_00423e1f: ;
    s3_instruction(c, 0x00423e1fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00423e1f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00423e21: ;
    s3_instruction(c, 0x00423e21u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00423e21 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00423e25u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00423e25 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00423e28u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00423e28 NEG EAX */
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
    s3_instruction(c, 0x00423e2au, 2u, 0xc01bull, 0x0ull);
    {   /* 00423e2a SBB EAX,EAX */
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
    s3_instruction(c, 0x00423e2cu, 2u, 0xc123ull, 0x0ull);
    {   /* 00423e2c AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00423e2eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00423e2e MOV ECX,EAX */
    s3_instruction(c, 0x00423e30u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00423e30 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00423e33u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00423e33 NEG ECX */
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
    s3_instruction(c, 0x00423e35u, 2u, 0xc91bull, 0x0ull);
    {   /* 00423e35 SBB ECX,ECX */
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
    s3_instruction(c, 0x00423e37u, 2u, 0xc823ull, 0x0ull);
    {   /* 00423e37 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00423e39u, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 00423e39 MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x00423e3cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00423e3c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00423e3fu, 5u, 0x4b89e8ull, 0x0ull);
    {   /* 00423e3f CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x423e44u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00423e44u);
    s3_instruction(c, 0x00423e44u, 1u, 0x56ull, 0x0ull);
    {   /* 00423e44 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423e45u, 1u, 0x56ull, 0x0ull);
    {   /* 00423e45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423e46u, 1u, 0x51ull, 0x0ull);
    {   /* 00423e46 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423e47u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00423e47 MOV EAX,ESP */
    s3_instruction(c, 0x00423e49u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00423e49 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00423e4cu, 5u, 0x122768ull, 0x0ull);
    {   /* 00423e4c PUSH 0x1227 */
        uint32_t v_ = 0x1227u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423e51u, 1u, 0x50ull, 0x0ull);
    {   /* 00423e51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423e52u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00423e52 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00423e59u, 5u, 0x37a9a7e8ull, 0x0ull);
    {   /* 00423e59 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x423e5eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00423e5eu);
    s3_instruction(c, 0x00423e5eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00423e5e MOV ECX,EAX */
    s3_instruction(c, 0x00423e60u, 5u, 0xfffe25f0e8ull, 0x0ull);
    {   /* 00423e60 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x423e65u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00423e65u);
    s3_instruction(c, 0x00423e65u, 1u, 0x53ull, 0x0ull);
    {   /* 00423e65 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423e66u, 1u, 0x56ull, 0x0ull);
    {   /* 00423e66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423e67u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00423e67 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00423e6au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00423e6a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00423e6eu, 5u, 0x4815e8ull, 0x0ull);
    {   /* 00423e6e CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x423e73u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00423e73u);
    s3_instruction(c, 0x00423e73u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00423e73 MOV ECX,EAX */
    s3_instruction(c, 0x00423e75u, 5u, 0x5886d8e8ull, 0x0ull);
    {   /* 00423e75 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x423e7au);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x00423e7au);
    s3_instruction(c, 0x00423e7au, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00423e7a MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00423e7du, 1u, 0x56ull, 0x0ull);
    {   /* 00423e7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423e7eu, 1u, 0x56ull, 0x0ull);
    {   /* 00423e7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423e7fu, 5u, 0x58884ce8ull, 0x0ull);
    {   /* 00423e7f CALL 0x9ac6d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x423e84u);
        recomp_call(c, 0x9ac6d0u);
    }
    s3_verify_return(c, 0x00423e84u);
    s3_instruction(c, 0x00423e84u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00423e84 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00423e87u, 5u, 0x57fface8ull, 0x0ull);
    {   /* 00423e87 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x423e8cu);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x00423e8cu);
    s3_instruction(c, 0x00423e8cu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00423e8c MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00423e8fu, 5u, 0xc9d0de8ull, 0x0ull);
    {   /* 00423e8f CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x423e94u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00423e94u);
    s3_instruction(c, 0x00423e94u, 2u, 0x446aull, 0x0ull);
    {   /* 00423e94 PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423e96u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00423e96 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00423e99u, 5u, 0x2c8b30e8ull, 0x0ull);
    {   /* 00423e99 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x423e9eu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00423e9eu);
    s3_instruction(c, 0x00423e9eu, 2u, 0x26aull, 0x0ull);
    {   /* 00423e9e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423ea0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00423ea0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00423ea3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00423ea3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00423ea7u, 5u, 0xfffe269de8ull, 0x0ull);
    {   /* 00423ea7 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x423eacu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00423eacu);
    s3_instruction(c, 0x00423eacu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00423eac MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00423eb2u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00423eb2 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00423eb5u, 1u, 0x50ull, 0x0ull);
    {   /* 00423eb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00423eb6u, 5u, 0x724c0e8ull, 0x0ull);
    {   /* 00423eb6 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x423ebbu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00423ebbu);
    s3_instruction(c, 0x00423ebbu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00423ebb LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00423ebeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00423ebe MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00423ec2u, 5u, 0x4e2ae8ull, 0x0ull);
    {   /* 00423ec2 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x423ec7u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00423ec7u);
    s3_instruction(c, 0x00423ec7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00423ec7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00423ecb); return;
}
void fn_00423ecb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00423ecbu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00423ecb LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00423eceu, 5u, 0x4b17e8ull, 0x0ull);
    {   /* 00423ece CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x423ed3u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00423ed3u);
    s3_instruction(c, 0x00423ed3u, 5u, 0x403e9ull, 0x0ull);
    TAIL_FN(004242db); return;  /* 00423ed3 JMP 0x4242db */
}
void fn_00423f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00423f0cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00423f0c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00423f0fu, 2u, 0xc63bull, 0x0ull);
    {   /* 00423f0f CMP EAX,ESI */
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
    s3_instruction(c, 0x00423f11u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00423f11 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00423f18u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00423f23; }  /* 00423f18 JE 0x423f23 */
    s3_instruction(c, 0x00423f1au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00423f1a MOV ECX,EAX */
    s3_instruction(c, 0x00423f1cu, 5u, 0x3f1e8ull, 0x0ull);
    {   /* 00423f1c CALL 0x424312 */
        c->r[4] -= 4; wr32(c->r[4], 0x423f21u);
        CALL_FN(00424312);
    }
    s3_verify_return(c, 0x00423f21u);
    s3_instruction(c, 0x00423f21u, 2u, 0x2ebull, 0x0ull);
    goto L_00423f25;  /* 00423f21 JMP 0x423f25 */
L_00423f23: ;
    s3_instruction(c, 0x00423f23u, 2u, 0xc033ull, 0x0ull);
    {   /* 00423f23 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00423f25: ;
    s3_instruction(c, 0x00423f25u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00423f25 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00423f29); return;
}
void fn_00424202(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424202u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00424202 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00424205u, 2u, 0xc73bull, 0x0ull);
    {   /* 00424205 CMP EAX,EDI */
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
    s3_instruction(c, 0x00424207u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00424207 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0042420bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424216; }  /* 0042420b JE 0x424216 */
    s3_instruction(c, 0x0042420du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0042420d MOV ECX,EAX */
    s3_instruction(c, 0x0042420fu, 5u, 0x57ef99e8ull, 0x0ull);
    {   /* 0042420f CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x424214u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00424214u);
    s3_instruction(c, 0x00424214u, 2u, 0x2ebull, 0x0ull);
    goto L_00424218;  /* 00424214 JMP 0x424218 */
L_00424216: ;
    s3_instruction(c, 0x00424216u, 2u, 0xc033ull, 0x0ull);
    {   /* 00424216 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00424218: ;
    s3_instruction(c, 0x00424218u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00424218 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0042421bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0042421b NEG EAX */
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
    s3_instruction(c, 0x0042421du, 2u, 0xc01bull, 0x0ull);
    {   /* 0042421d SBB EAX,EAX */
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
    s3_instruction(c, 0x0042421fu, 2u, 0xc123ull, 0x0ull);
    {   /* 0042421f AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424221u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424221 MOV ECX,EAX */
    s3_instruction(c, 0x00424223u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00424223 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00424226u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00424226 NEG ECX */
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
    s3_instruction(c, 0x00424228u, 2u, 0xc91bull, 0x0ull);
    {   /* 00424228 SBB ECX,ECX */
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
    s3_instruction(c, 0x0042422au, 2u, 0xc823ull, 0x0ull);
    {   /* 0042422a AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042422cu, 3u, 0xc04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[1]));  /* 0042422c MOV dword ptr [EBP + -0x40],ECX */
    s3_instruction(c, 0x0042422fu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0042422f LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00424232u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00424232 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00424236u, 5u, 0x4792e8ull, 0x0ull);
    {   /* 00424236 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x42423bu);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x0042423bu);
    s3_instruction(c, 0x0042423bu, 1u, 0x57ull, 0x0ull);
    {   /* 0042423b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042423cu, 1u, 0x57ull, 0x0ull);
    {   /* 0042423c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042423du, 1u, 0x51ull, 0x0ull);
    {   /* 0042423d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042423eu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0042423e LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00424241u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00424241 MOV ECX,ESP */
    s3_instruction(c, 0x00424243u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 00424243 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x00424246u, 1u, 0x50ull, 0x0ull);
    {   /* 00424246 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424247u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00424247 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0042424bu, 5u, 0x3fc1e8ull, 0x0ull);
    {   /* 0042424b CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x424250u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00424250u);
    s3_instruction(c, 0x00424250u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00424250 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424253u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00424253 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00424256u, 1u, 0x57ull, 0x0ull);
    {   /* 00424256 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424257u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00424257 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0042425bu, 5u, 0x4428e8ull, 0x0ull);
    {   /* 0042425b CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x424260u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00424260u);
    s3_instruction(c, 0x00424260u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00424260 MOV ECX,EAX */
    s3_instruction(c, 0x00424262u, 5u, 0x5882ebe8ull, 0x0ull);
    {   /* 00424262 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x424267u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x00424267u);
    s3_instruction(c, 0x00424267u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00424267 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0042426au, 1u, 0x57ull, 0x0ull);
    {   /* 0042426a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042426bu, 1u, 0x57ull, 0x0ull);
    {   /* 0042426b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042426cu, 5u, 0x58845fe8ull, 0x0ull);
    {   /* 0042426c CALL 0x9ac6d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x424271u);
        recomp_call(c, 0x9ac6d0u);
    }
    s3_verify_return(c, 0x00424271u);
    s3_instruction(c, 0x00424271u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00424271 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00424274u, 5u, 0x57fbbfe8ull, 0x0ull);
    {   /* 00424274 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x424279u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x00424279u);
    s3_instruction(c, 0x00424279u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00424279 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0042427cu, 5u, 0xc9920e8ull, 0x0ull);
    {   /* 0042427c CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x424281u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00424281u);
    s3_instruction(c, 0x00424281u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00424281 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00424284u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00424284 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00424288u, 5u, 0x475de8ull, 0x0ull);
    {   /* 00424288 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x42428du);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x0042428du);
    TAIL_FN(0042428d); return;
}
void fn_00424312(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424312u, 5u, 0xa784f3b8ull, 0x0ull);
    c->r[0] = 0xa784f3u;  /* 00424312 MOV EAX,0xa784f3 */
    s3_instruction(c, 0x00424317u, 5u, 0x63c87ce8ull, 0x0ull);
    {   /* 00424317 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x42431cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0042431cu);
    s3_instruction(c, 0x0042431cu, 1u, 0x51ull, 0x0ull);
    {   /* 0042431c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042431du, 1u, 0x51ull, 0x0ull);
    {   /* 0042431d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042431eu, 1u, 0x56ull, 0x0ull);
    {   /* 0042431e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042431fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042431f MOV ESI,ECX */
    s3_instruction(c, 0x00424321u, 1u, 0x57ull, 0x0ull);
    {   /* 00424321 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424322u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00424322 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00424325u, 5u, 0xc9a89e8ull, 0x0ull);
    {   /* 00424325 CALL 0x4eddb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x42432au);
        recomp_call(c, 0x4eddb3u);
    }
    s3_verify_return(c, 0x0042432au);
    s3_instruction(c, 0x0042432au, 2u, 0xff33ull, 0x0ull);
    {   /* 0042432a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042432cu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0042432c MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0042432fu, 6u, 0x84be89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 0042432f MOV dword ptr [ESI + 0x84],EDI */
    s3_instruction(c, 0x00424335u, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 00424335 MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x0042433bu, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 0042433b MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x00424341u, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 00424341 MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x00424347u, 6u, 0xa4be89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 00424347 MOV dword ptr [ESI + 0xa4],EDI */
    s3_instruction(c, 0x0042434du, 6u, 0xacbe89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 0042434d MOV dword ptr [ESI + 0xac],EDI */
    s3_instruction(c, 0x00424353u, 6u, 0xb4be89ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[7]));  /* 00424353 MOV dword ptr [ESI + 0xb4],EDI */
    s3_instruction(c, 0x00424359u, 6u, 0xc0be89ull, 0x0ull);
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[7]));  /* 00424359 MOV dword ptr [ESI + 0xc0],EDI */
    s3_instruction(c, 0x0042435fu, 6u, 0xc4be89ull, 0x0ull);
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[7]));  /* 0042435f MOV dword ptr [ESI + 0xc4],EDI */
    s3_instruction(c, 0x00424365u, 6u, 0xc8be89ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[7]));  /* 00424365 MOV dword ptr [ESI + 0xc8],EDI */
    s3_instruction(c, 0x0042436bu, 6u, 0xccbe89ull, 0x0ull);
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[7]));  /* 0042436b MOV dword ptr [ESI + 0xcc],EDI */
    s3_instruction(c, 0x00424371u, 6u, 0xd0be89ull, 0x0ull);
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[7]));  /* 00424371 MOV dword ptr [ESI + 0xd0],EDI */
    s3_instruction(c, 0x00424377u, 6u, 0xd4be89ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[7]));  /* 00424377 MOV dword ptr [ESI + 0xd4],EDI */
    s3_instruction(c, 0x0042437du, 6u, 0xd8be89ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[7]));  /* 0042437d MOV dword ptr [ESI + 0xd8],EDI */
    s3_instruction(c, 0x00424383u, 6u, 0xdcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[7]));  /* 00424383 MOV dword ptr [ESI + 0xdc],EDI */
    s3_instruction(c, 0x00424389u, 6u, 0xe0be89ull, 0x0ull);
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[7]));  /* 00424389 MOV dword ptr [ESI + 0xe0],EDI */
    s3_instruction(c, 0x0042438fu, 6u, 0xe4be89ull, 0x0ull);
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[7]));  /* 0042438f MOV dword ptr [ESI + 0xe4],EDI */
    s3_instruction(c, 0x00424395u, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 00424395 LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x0042439bu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0042439b MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0042439fu, 5u, 0x4c0611e8ull, 0x0ull);
    {   /* 0042439f CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4243a4u);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x004243a4u);
    s3_instruction(c, 0x004243a4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004243a4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004243a7u, 5u, 0x60f68ull, 0x0ull);
    {   /* 004243a7 PUSH 0x60f */
        uint32_t v_ = 0x60fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004243acu, 1u, 0x50ull, 0x0ull);
    {   /* 004243ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004243adu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 004243ad MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x004243b1u, 6u, 0xaf0af806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0af8u));  /* 004243b1 MOV dword ptr [ESI],0xaf0af8 */
    s3_instruction(c, 0x004243b7u, 7u, 0xaf0aac0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf0aacu));  /* 004243b7 MOV dword ptr [ESI + 0x4],0xaf0aac */
    s3_instruction(c, 0x004243beu, 7u, 0xaf0aa80846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf0aa8u));  /* 004243be MOV dword ptr [ESI + 0x8],0xaf0aa8 */
    s3_instruction(c, 0x004243c5u, 5u, 0x37a43be8ull, 0x0ull);
    {   /* 004243c5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4243cau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004243cau);
    s3_instruction(c, 0x004243cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004243ca MOV ECX,EAX */
    s3_instruction(c, 0x004243ccu, 5u, 0xfffe1ea5e8ull, 0x0ull);
    {   /* 004243cc CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4243d1u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004243d1u);
    TAIL_FN(004243d1); return;
}
void fn_004243d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004243d1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004243d1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004243d3u, 1u, 0x57ull, 0x0ull);
    {   /* 004243d3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004243d4u, 2u, 0x16aull, 0x0ull);
    {   /* 004243d4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004243d6u, 1u, 0x50ull, 0x0ull);
    {   /* 004243d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004243d7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004243d7 MOV ECX,ESI */
    s3_instruction(c, 0x004243d9u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 004243d9 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x004243ddu, 5u, 0xc970de8ull, 0x0ull);
    {   /* 004243dd CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x4243e2u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x004243e2u);
    s3_instruction(c, 0x004243e2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004243e2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004243e5u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 004243e5 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x004243e9u, 5u, 0xfffde270e8ull, 0x0ull);
    {   /* 004243e9 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4243eeu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004243eeu);
    s3_instruction(c, 0x004243eeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004243ee MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004243f1u, 1u, 0x5full, 0x0ull);
    {   /* 004243f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004243f2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004243f2 MOV EAX,ESI */
    s3_instruction(c, 0x004243f4u, 1u, 0x5eull, 0x0ull);
    {   /* 004243f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004243f5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004243f5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004243fcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004243fc LEAVE */
    s3_instruction(c, 0x004243fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004243fd RET */
}
void fn_004243fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004243feu, 2u, 0xc033ull, 0x0ull);
    {   /* 004243fe XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424400u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00424400 RET 0x10 */
}
void fn_00424403(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424403u, 2u, 0xc033ull, 0x0ull);
    {   /* 00424403 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424405u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00424405 RET 0x4 */
}
void fn_00424423(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424423u, 7u, 0xaf0b84f841c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffff8u), (uint32_t)(0xaf0b84u));  /* 00424423 MOV dword ptr [ECX + -0x8],0xaf0b84 */
    s3_instruction(c, 0x0042442au, 7u, 0xaf0b38fc41c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffffcu), (uint32_t)(0xaf0b38u));  /* 0042442a MOV dword ptr [ECX + -0x4],0xaf0b38 */
    s3_instruction(c, 0x00424431u, 6u, 0xaf0b3401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0b34u));  /* 00424431 MOV dword ptr [ECX],0xaf0b34 */
    s3_instruction(c, 0x00424437u, 7u, 0xbe79102583ull, 0x0ull);
    {   /* 00424437 AND dword ptr [0xbe7910],0x0 */
        uint32_t ad_ = 0xbe7910u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042443eu, 5u, 0xc9608e9ull, 0x0ull);
    c->eip = 0x42443eu; recomp_jump(c, 0x4eda4bu); return;  /* 0042443e JMP 0x4eda4b */
}
void fn_00424443(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424443u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00424443 RET 0x10 */
}
void fn_00424446(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424446u, 2u, 0xc033ull, 0x0ull);
    {   /* 00424446 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424448u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00424448 RET 0x8 */
}
void fn_0042444e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042444eu, 5u, 0x6408247c83ull, 0x0ull);
    {   /* 0042444e CMP dword ptr [ESP + 0x8],0x64 */
        uint32_t ad_ = (c->r[4] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424453u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042445e; }  /* 00424453 JNE 0x42445e */
    s3_instruction(c, 0x00424455u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00424455 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424459u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00424459 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0042445bu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0042445b CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x42445eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042445eu);
L_0042445e: ;
    s3_instruction(c, 0x0042445eu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0042445e RET 0xc */
}
void fn_00424745(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00424745u, 5u, 0xa78638b8ull, 0x0ull);
    c->r[0] = 0xa78638u;  /* 00424745 MOV EAX,0xa78638 */
    s3_instruction(c, 0x0042474au, 5u, 0x63c449e8ull, 0x0ull);
    {   /* 0042474a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x42474fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0042474fu);
    s3_instruction(c, 0x0042474fu, 3u, 0x54ec83ull, 0x0ull);
    {   /* 0042474f SUB ESP,0x54 */
        uint32_t a_ = c->r[4], b_ = 0x54u;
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
    s3_instruction(c, 0x00424752u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00424752 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00424755u, 1u, 0x53ull, 0x0ull);
    {   /* 00424755 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424756u, 1u, 0x56ull, 0x0ull);
    {   /* 00424756 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424757u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00424757 MOV ESI,ECX */
    s3_instruction(c, 0x00424759u, 7u, 0xff000006048e83ull, 0x0ull);
    {   /* 00424759 OR dword ptr [ESI + 0x604],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x604u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424760u, 7u, 0xff0000060c8e83ull, 0x0ull);
    {   /* 00424760 OR dword ptr [ESI + 0x60c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x60cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424767u, 7u, 0xff000006088e83ull, 0x0ull);
    {   /* 00424767 OR dword ptr [ESI + 0x608],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x608u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042476eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0042476e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424770u, 1u, 0x57ull, 0x0ull);
    {   /* 00424770 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424771u, 6u, 0xc88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc8u);  /* 00424771 LEA ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x00424777u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00424777 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0042477au, 6u, 0xb88689ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[0]));  /* 0042477a MOV dword ptr [ESI + 0xb8],EAX */
    s3_instruction(c, 0x00424780u, 6u, 0x6149e89ull, 0x0ull);
    wr32((c->r[6] + 0x614u), (uint32_t)(c->r[3]));  /* 00424780 MOV dword ptr [ESI + 0x614],EBX */
    s3_instruction(c, 0x00424786u, 5u, 0x466de8ull, 0x0ull);
    {   /* 00424786 CALL 0x428df8 */
        c->r[4] -= 4; wr32(c->r[4], 0x42478bu);
        CALL_FN(00428df8);
    }
    s3_verify_return(c, 0x0042478bu);
    s3_instruction(c, 0x0042478bu, 6u, 0xcc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xccu);  /* 0042478b LEA ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x00424791u, 5u, 0x4662e8ull, 0x0ull);
    {   /* 00424791 CALL 0x428df8 */
        c->r[4] -= 4; wr32(c->r[4], 0x424796u);
        CALL_FN(00428df8);
    }
    s3_verify_return(c, 0x00424796u);
    s3_instruction(c, 0x00424796u, 6u, 0xd08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd0u);  /* 00424796 LEA ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x0042479cu, 5u, 0x4657e8ull, 0x0ull);
    {   /* 0042479c CALL 0x428df8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4247a1u);
        CALL_FN(00428df8);
    }
    s3_verify_return(c, 0x004247a1u);
    s3_instruction(c, 0x004247a1u, 6u, 0xd48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd4u);  /* 004247a1 LEA ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x004247a7u, 5u, 0x464ce8ull, 0x0ull);
    {   /* 004247a7 CALL 0x428df8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4247acu);
        CALL_FN(00428df8);
    }
    s3_verify_return(c, 0x004247acu);
    s3_instruction(c, 0x004247acu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004247ac MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004247afu, 2u, 0xc33bull, 0x0ull);
    {   /* 004247af CMP EAX,EBX */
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
    s3_instruction(c, 0x004247b1u, 6u, 0x38c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00424b43; }  /* 004247b1 JLE 0x424b43 */
    s3_instruction(c, 0x004247b7u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 004247b7 MOV dword ptr [EBP + 0x10],EAX */
L_004247ba: ;
    s3_instruction(c, 0x004247bau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004247ba LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004247bdu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 004247bd MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x004247c0u, 5u, 0x423be8ull, 0x0ull);
    {   /* 004247c0 CALL 0x428a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4247c5u);
        CALL_FN(00428a00);
    }
    s3_verify_return(c, 0x004247c5u);
    s3_instruction(c, 0x004247c5u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004247c5 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004247c8u, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 004247c8 MOV ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004247cbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004247cb MOV ECX,EDI */
    s3_instruction(c, 0x004247cdu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004247cd MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004247d0u, 5u, 0xfffe1e54e8ull, 0x0ull);
    {   /* 004247d0 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4247d5u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004247d5u);
    s3_instruction(c, 0x004247d5u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004247d5 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004247d8u, 1u, 0x50ull, 0x0ull);
    {   /* 004247d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004247d9u, 5u, 0x4014e8ull, 0x0ull);
    {   /* 004247d9 CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4247deu);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x004247deu);
    s3_instruction(c, 0x004247deu, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 004247de MOV ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004247e1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004247e1 MOV ECX,EDI */
    s3_instruction(c, 0x004247e3u, 5u, 0xfffe1e41e8ull, 0x0ull);
    {   /* 004247e3 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4247e8u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004247e8u);
    s3_instruction(c, 0x004247e8u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 004247e8 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004247ebu, 1u, 0x50ull, 0x0ull);
    {   /* 004247eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004247ecu, 5u, 0x4001e8ull, 0x0ull);
    {   /* 004247ec CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4247f1u);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x004247f1u);
    s3_instruction(c, 0x004247f1u, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 004247f1 MOV ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004247f4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004247f4 MOV ECX,EDI */
    s3_instruction(c, 0x004247f6u, 5u, 0xfffe1e2ee8ull, 0x0ull);
    {   /* 004247f6 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4247fbu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004247fbu);
    s3_instruction(c, 0x004247fbu, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 004247fb MOV dword ptr [ESI + 0x2c],EAX */
    s3_instruction(c, 0x004247feu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 004247fe MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00424801u, 3u, 0x2c70ffull, 0x0ull);
    {   /* 00424801 PUSH dword ptr [EAX + 0x2c] */
        uint32_t v_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424804u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00424804 MOV ESI,EAX */
    s3_instruction(c, 0x00424806u, 5u, 0x63d228e8ull, 0x0ull);
    {   /* 00424806 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x42480bu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x0042480bu);
    s3_instruction(c, 0x0042480bu, 1u, 0x59ull, 0x0ull);
    {   /* 0042480b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042480cu, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 0042480c MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x0042480fu, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 0042480f MOV ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00424812u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00424812 MOV ECX,EDI */
    s3_instruction(c, 0x00424814u, 5u, 0xfffe1ddae8ull, 0x0ull);
    {   /* 00424814 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x424819u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00424819u);
    s3_instruction(c, 0x00424819u, 3u, 0x384688ull, 0x0ull);
    wr8((c->r[6] + 0x38u), (uint8_t)((uint8_t)c->r[0]));  /* 00424819 MOV byte ptr [ESI + 0x38],AL */
    s3_instruction(c, 0x0042481cu, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 0042481c MOV ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0042481fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0042481f MOV ECX,EDI */
    s3_instruction(c, 0x00424821u, 5u, 0xfffffee6e8ull, 0x0ull);
    {   /* 00424821 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x424826u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00424826u);
    s3_instruction(c, 0x00424826u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 00424826 MOVZX EAX,AX */
    s3_instruction(c, 0x00424829u, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 00424829 MOV dword ptr [ESI + 0x34],EAX */
    s3_instruction(c, 0x0042482cu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0042482c MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0042482fu, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 0042482f MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00424835u, 3u, 0x18488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x18u);  /* 00424835 LEA ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00424838u, 5u, 0x3f00e8ull, 0x0ull);
    {   /* 00424838 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x42483du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0042483du);
    s3_instruction(c, 0x0042483du, 1u, 0x50ull, 0x0ull);
    {   /* 0042483d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042483eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0042483e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00424841u, 1u, 0x50ull, 0x0ull);
    {   /* 00424841 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424842u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00424842 MOV ECX,ESI */
    s3_instruction(c, 0x00424844u, 5u, 0x1aadf5e8ull, 0x0ull);
    {   /* 00424844 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x424849u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x00424849u);
    s3_instruction(c, 0x00424849u, 1u, 0x50ull, 0x0ull);
    {   /* 00424849 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042484au, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0042484a MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0042484du, 3u, 0x3c488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x3cu);  /* 0042484d LEA ECX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x00424850u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00424850 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00424854u, 5u, 0xffff3970e8ull, 0x0ull);
    {   /* 00424854 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x424859u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00424859u);
    s3_instruction(c, 0x00424859u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00424859 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042485cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0042485c CMP EAX,EBX */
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
    s3_instruction(c, 0x0042485eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0042485e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00424861u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042486d; }  /* 00424861 JE 0x42486d */
    s3_instruction(c, 0x00424863u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00424863 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00424866u, 1u, 0x50ull, 0x0ull);
    {   /* 00424866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424867u, 5u, 0x44a7e8ull, 0x0ull);
    {   /* 00424867 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x42486cu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0042486cu);
    s3_instruction(c, 0x0042486cu, 1u, 0x59ull, 0x0ull);
    {   /* 0042486c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0042486d: ;
    s3_instruction(c, 0x0042486du, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0042486d MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00424870u, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 00424870 MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00424876u, 1u, 0x53ull, 0x0ull);
    {   /* 00424876 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424877u, 2u, 0x16aull, 0x0ull);
    {   /* 00424877 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424879u, 3u, 0x18488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x18u);  /* 00424879 LEA ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x0042487cu, 5u, 0x3ebce8ull, 0x0ull);
    {   /* 0042487c CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x424881u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00424881u);
    s3_instruction(c, 0x00424881u, 1u, 0x50ull, 0x0ull);
    {   /* 00424881 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424882u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00424882 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00424885u, 1u, 0x50ull, 0x0ull);
    {   /* 00424885 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424886u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00424886 MOV ECX,ESI */
    s3_instruction(c, 0x00424888u, 5u, 0x1af34be8ull, 0x0ull);
    {   /* 00424888 CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x42488du);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x0042488du);
    s3_instruction(c, 0x0042488du, 2u, 0x30ffull, 0x0ull);
    {   /* 0042488d PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042488fu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0042488f MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00424892u, 3u, 0x40488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x40u);  /* 00424892 LEA ECX,dword ptr [EAX + 0x40] */
    s3_instruction(c, 0x00424895u, 5u, 0xfffe094be8ull, 0x0ull);
    {   /* 00424895 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x42489au);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0042489au);
    s3_instruction(c, 0x0042489au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0042489a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042489du, 5u, 0xffff0e09e8ull, 0x0ull);
    {   /* 0042489d CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4248a2u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004248a2u);
    s3_instruction(c, 0x004248a2u, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 004248a2 MOV ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004248a5u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004248a5 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004248a8u, 5u, 0x3bc68ull, 0x0ull);
    {   /* 004248a8 PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004248adu, 1u, 0x50ull, 0x0ull);
    {   /* 004248ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004248aeu, 5u, 0x379f52e8ull, 0x0ull);
    {   /* 004248ae CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4248b3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004248b3u);
    s3_instruction(c, 0x004248b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004248b3 MOV ECX,EAX */
    s3_instruction(c, 0x004248b5u, 5u, 0xfffe19bce8ull, 0x0ull);
    {   /* 004248b5 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4248bau);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004248bau);
    s3_instruction(c, 0x004248bau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004248ba MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004248bcu, 1u, 0x53ull, 0x0ull);
    {   /* 004248bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004248bdu, 3u, 0x44c683ull, 0x0ull);
    {   /* 004248bd ADD ESI,0x44 */
        uint32_t a_ = c->r[6], b_ = 0x44u;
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
    s3_instruction(c, 0x004248c0u, 1u, 0x56ull, 0x0ull);
    {   /* 004248c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004248c1u, 1u, 0x50ull, 0x0ull);
    {   /* 004248c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004248c2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004248c2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004248c6u, 5u, 0xfffdef4ee8ull, 0x0ull);
    {   /* 004248c6 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x4248cbu);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x004248cbu);
    s3_instruction(c, 0x004248cbu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004248cb MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004248ceu, 3u, 0xcc483ull, 0x0ull);
    {   /* 004248ce ADD ESP,0xc */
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
    s3_instruction(c, 0x004248d1u, 2u, 0xc33bull, 0x0ull);
    {   /* 004248d1 CMP EAX,EBX */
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
    s3_instruction(c, 0x004248d3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004248d3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004248d6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004248e2; }  /* 004248d6 JE 0x4248e2 */
    s3_instruction(c, 0x004248d8u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004248d8 ADD EAX,-0xc */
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
    s3_instruction(c, 0x004248dbu, 1u, 0x50ull, 0x0ull);
    {   /* 004248db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004248dcu, 5u, 0xfffdeac6e8ull, 0x0ull);
    {   /* 004248dc CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4248e1u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x004248e1u);
    s3_instruction(c, 0x004248e1u, 1u, 0x59ull, 0x0ull);
    {   /* 004248e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004248e2: ;
    s3_instruction(c, 0x004248e2u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 004248e2 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x004248e7u, 1u, 0x56ull, 0x0ull);
    {   /* 004248e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004248e8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 004248e8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x004248ebu, 5u, 0xfffde695e8ull, 0x0ull);
    {   /* 004248eb CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4248f0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004248f0u);
    s3_instruction(c, 0x004248f0u, 1u, 0x56ull, 0x0ull);
    {   /* 004248f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004248f1u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 004248f1 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004248f4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004248f4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004248f8u, 5u, 0xfffde688e8ull, 0x0ull);
    {   /* 004248f8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4248fdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004248fdu);
    s3_instruction(c, 0x004248fdu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 004248fd MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00424900u, 3u, 0x405839ull, 0x0ull);
    {   /* 00424900 CMP dword ptr [EAX + 0x40],EBX */
        uint32_t ad_ = (c->r[0] + 0x40u);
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
    s3_instruction(c, 0x00424903u, 3u, 0x40708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x40u);  /* 00424903 LEA ESI,dword ptr [EAX + 0x40] */
    s3_instruction(c, 0x00424906u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00424906 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0042490au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00424916; }  /* 0042490a JNE 0x424916 */
    s3_instruction(c, 0x0042490cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0042490c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424911u, 5u, 0x63b4cee8ull, 0x0ull);
    {   /* 00424911 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x424916u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00424916u);
L_00424916: ;
    s3_instruction(c, 0x00424916u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00424916 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00424918u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00424918 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0042491bu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0042491b MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0042491eu, 3u, 0x405839ull, 0x0ull);
    {   /* 0042491e CMP dword ptr [EAX + 0x40],EBX */
        uint32_t ad_ = (c->r[0] + 0x40u);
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
    s3_instruction(c, 0x00424921u, 3u, 0x40708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x40u);  /* 00424921 LEA ESI,dword ptr [EAX + 0x40] */
    s3_instruction(c, 0x00424924u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00424930; }  /* 00424924 JNE 0x424930 */
    s3_instruction(c, 0x00424926u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00424926 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042492bu, 5u, 0x63b4b4e8ull, 0x0ull);
    {   /* 0042492b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x424930u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00424930u);
L_00424930: ;
    s3_instruction(c, 0x00424930u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00424930 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00424933u, 3u, 0x445839ull, 0x0ull);
    {   /* 00424933 CMP dword ptr [EAX + 0x44],EBX */
        uint32_t ad_ = (c->r[0] + 0x44u);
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
    s3_instruction(c, 0x00424936u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 00424936 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x00424938u, 3u, 0x44708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x44u);  /* 00424938 LEA ESI,dword ptr [EAX + 0x44] */
    s3_instruction(c, 0x0042493bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00424947; }  /* 0042493b JNE 0x424947 */
    s3_instruction(c, 0x0042493du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0042493d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424942u, 5u, 0x63b49de8ull, 0x0ull);
    {   /* 00424942 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x424947u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00424947u);
L_00424947: ;
    s3_instruction(c, 0x00424947u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00424947 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00424949u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00424949 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0042494cu, 3u, 0xc7589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 0042494c MOV dword ptr [EBP + 0xc],ESI */
    s3_instruction(c, 0x0042494fu, 5u, 0xfffe6ff3e8ull, 0x0ull);
    {   /* 0042494f CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x424954u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00424954u);
    s3_instruction(c, 0x00424954u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00424954 MOV ECX,EDI */
    s3_instruction(c, 0x00424956u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00424956 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00424959u, 5u, 0xfffe6fc2e8ull, 0x0ull);
    {   /* 00424959 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x42495eu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0042495eu);
    s3_instruction(c, 0x0042495eu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0042495e MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00424960u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00424960 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00424963u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00424963 MOV EDI,ESP */
    s3_instruction(c, 0x00424965u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 00424965 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00424968u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00424968 MOVSD */
    s3_instruction(c, 0x00424969u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00424969 MOVSD */
    s3_instruction(c, 0x0042496au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0042496a MOVSD */
    s3_instruction(c, 0x0042496bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0042496b MOVSD */
    s3_instruction(c, 0x0042496cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0042496c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0042496fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0042496f MOV EDI,ESP */
    s3_instruction(c, 0x00424971u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00424971 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424974u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00424974 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00424977u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00424977 MOVSD */
    s3_instruction(c, 0x00424978u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00424978 MOVSD */
    s3_instruction(c, 0x00424979u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00424979 MOVSD */
    s3_instruction(c, 0x0042497au, 1u, 0x50ull, 0x0ull);
    {   /* 0042497a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042497bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0042497b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042497eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0042497e MOVSD */
    s3_instruction(c, 0x0042497fu, 3u, 0x2c51ffull, 0x0ull);
    {   /* 0042497f CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x424982u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00424982u);
    s3_instruction(c, 0x00424982u, 2u, 0xc33bull, 0x0ull);
    {   /* 00424982 CMP EAX,EBX */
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
    s3_instruction(c, 0x00424984u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00424994; }  /* 00424984 JGE 0x424994 */
    s3_instruction(c, 0x00424986u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00424986 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042498bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0042498b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042498eu, 1u, 0x50ull, 0x0ull);
    {   /* 0042498e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042498fu, 5u, 0x63b45ee8ull, 0x0ull);
    {   /* 0042498f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x424994u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00424994u);
L_00424994: ;
    s3_instruction(c, 0x00424994u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00424994 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00424997u, 1u, 0x50ull, 0x0ull);
    {   /* 00424997 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424998u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00424998 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0042499cu, 5u, 0xfffddf7ce8ull, 0x0ull);
    {   /* 0042499c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4249a1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004249a1u);
    s3_instruction(c, 0x004249a1u, 2u, 0xc33bull, 0x0ull);
    {   /* 004249a1 CMP EAX,EBX */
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
    s3_instruction(c, 0x004249a3u, 1u, 0x59ull, 0x0ull);
    {   /* 004249a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004249a4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004249ac; }  /* 004249a4 JGE 0x4249ac */
    s3_instruction(c, 0x004249a6u, 1u, 0x50ull, 0x0ull);
    {   /* 004249a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004249a7u, 5u, 0x63b438e8ull, 0x0ull);
    {   /* 004249a7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4249acu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004249acu);
L_004249ac: ;
    s3_instruction(c, 0x004249acu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 004249ac LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x004249afu, 1u, 0x50ull, 0x0ull);
    {   /* 004249af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004249b0u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004249b0 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004249b3u, 5u, 0xfffddf65e8ull, 0x0ull);
    {   /* 004249b3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4249b8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004249b8u);
    s3_instruction(c, 0x004249b8u, 2u, 0xc33bull, 0x0ull);
    {   /* 004249b8 CMP EAX,EBX */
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
    s3_instruction(c, 0x004249bau, 1u, 0x59ull, 0x0ull);
    {   /* 004249ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004249bbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004249c3; }  /* 004249bb JGE 0x4249c3 */
    s3_instruction(c, 0x004249bdu, 1u, 0x50ull, 0x0ull);
    {   /* 004249bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004249beu, 5u, 0x63b421e8ull, 0x0ull);
    {   /* 004249be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4249c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004249c3u);
L_004249c3: ;
    s3_instruction(c, 0x004249c3u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 004249c3 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004249c6u, 3u, 0x405839ull, 0x0ull);
    {   /* 004249c6 CMP dword ptr [EAX + 0x40],EBX */
        uint32_t ad_ = (c->r[0] + 0x40u);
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
    s3_instruction(c, 0x004249c9u, 3u, 0x40708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x40u);  /* 004249c9 LEA ESI,dword ptr [EAX + 0x40] */
    s3_instruction(c, 0x004249ccu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004249d8; }  /* 004249cc JNE 0x4249d8 */
    s3_instruction(c, 0x004249ceu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004249ce PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004249d3u, 5u, 0x63b40ce8ull, 0x0ull);
    {   /* 004249d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4249d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004249d8u);
L_004249d8: ;
    s3_instruction(c, 0x004249d8u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 004249d8 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004249dbu, 3u, 0x445839ull, 0x0ull);
    {   /* 004249db CMP dword ptr [EAX + 0x44],EBX */
        uint32_t ad_ = (c->r[0] + 0x44u);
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
    s3_instruction(c, 0x004249deu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 004249de MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x004249e0u, 3u, 0x44708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x44u);  /* 004249e0 LEA ESI,dword ptr [EAX + 0x44] */
    s3_instruction(c, 0x004249e3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004249ef; }  /* 004249e3 JNE 0x4249ef */
    s3_instruction(c, 0x004249e5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004249e5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004249eau, 5u, 0x63b3f5e8ull, 0x0ull);
    {   /* 004249ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4249efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004249efu);
L_004249ef: ;
    s3_instruction(c, 0x004249efu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 004249ef MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x004249f1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004249f1 MOV ECX,EDI */
    s3_instruction(c, 0x004249f3u, 5u, 0xfffea6a3e8ull, 0x0ull);
    {   /* 004249f3 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x4249f8u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x004249f8u);
    s3_instruction(c, 0x004249f8u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004249f8 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004249fau, 1u, 0x50ull, 0x0ull);
    {   /* 004249fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004249fbu, 1u, 0x56ull, 0x0ull);
    {   /* 004249fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004249fcu, 3u, 0x7051ffull, 0x0ull);
    {   /* 004249fc CALL dword ptr [ECX + 0x70] */
        uint32_t t_ = rd32((c->r[1] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x4249ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004249ffu);
    s3_instruction(c, 0x004249ffu, 2u, 0xc33bull, 0x0ull);
    {   /* 004249ff CMP EAX,EBX */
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
    s3_instruction(c, 0x00424a01u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00424a0f; }  /* 00424a01 JGE 0x424a0f */
    s3_instruction(c, 0x00424a03u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00424a03 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424a08u, 1u, 0x56ull, 0x0ull);
    {   /* 00424a08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424a09u, 1u, 0x50ull, 0x0ull);
    {   /* 00424a09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424a0au, 5u, 0x63b3e3e8ull, 0x0ull);
    {   /* 00424a0a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x424a0fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00424a0fu);
L_00424a0f: ;
    s3_instruction(c, 0x00424a0fu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00424a0f MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00424a12u, 3u, 0x405839ull, 0x0ull);
    {   /* 00424a12 CMP dword ptr [EAX + 0x40],EBX */
        uint32_t ad_ = (c->r[0] + 0x40u);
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
    s3_instruction(c, 0x00424a15u, 3u, 0x40708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x40u);  /* 00424a15 LEA ESI,dword ptr [EAX + 0x40] */
    s3_instruction(c, 0x00424a18u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00424a24; }  /* 00424a18 JNE 0x424a24 */
    s3_instruction(c, 0x00424a1au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00424a1a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424a1fu, 5u, 0x63b3c0e8ull, 0x0ull);
    {   /* 00424a1f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x424a24u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00424a24u);
L_00424a24: ;
    s3_instruction(c, 0x00424a24u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00424a24 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00424a27u, 3u, 0x445839ull, 0x0ull);
    {   /* 00424a27 CMP dword ptr [EAX + 0x44],EBX */
        uint32_t ad_ = (c->r[0] + 0x44u);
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
    s3_instruction(c, 0x00424a2au, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 00424a2a MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x00424a2cu, 3u, 0x44708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x44u);  /* 00424a2c LEA ESI,dword ptr [EAX + 0x44] */
    s3_instruction(c, 0x00424a2fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00424a3b; }  /* 00424a2f JNE 0x424a3b */
    s3_instruction(c, 0x00424a31u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00424a31 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424a36u, 5u, 0x63b3a9e8ull, 0x0ull);
    {   /* 00424a36 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x424a3bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00424a3bu);
L_00424a3b: ;
    s3_instruction(c, 0x00424a3bu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00424a3b MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00424a3du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00424a3d MOV ECX,EDI */
    s3_instruction(c, 0x00424a3fu, 5u, 0xfffea67ee8ull, 0x0ull);
    {   /* 00424a3f CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x424a44u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00424a44u);
    s3_instruction(c, 0x00424a44u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00424a44 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00424a46u, 1u, 0x50ull, 0x0ull);
    {   /* 00424a46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424a47u, 1u, 0x56ull, 0x0ull);
    {   /* 00424a47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424a48u, 3u, 0x7851ffull, 0x0ull);
    {   /* 00424a48 CALL dword ptr [ECX + 0x78] */
        uint32_t t_ = rd32((c->r[1] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x424a4bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00424a4bu);
    s3_instruction(c, 0x00424a4bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00424a4b CMP EAX,EBX */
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
    s3_instruction(c, 0x00424a4du, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00424a5b; }  /* 00424a4d JGE 0x424a5b */
    s3_instruction(c, 0x00424a4fu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00424a4f PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424a54u, 1u, 0x56ull, 0x0ull);
    {   /* 00424a54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424a55u, 1u, 0x50ull, 0x0ull);
    {   /* 00424a55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424a56u, 5u, 0x63b397e8ull, 0x0ull);
    {   /* 00424a56 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x424a5bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00424a5bu);
L_00424a5b: ;
    s3_instruction(c, 0x00424a5bu, 2u, 0x36aull, 0x0ull);
    {   /* 00424a5b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424a5du, 2u, 0x646aull, 0x0ull);
    {   /* 00424a5d PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424a5fu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00424a5f LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00424a62u, 5u, 0x12ae8ull, 0x0ull);
    {   /* 00424a62 CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x424a67u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00424a67u);
    s3_instruction(c, 0x00424a67u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00424a67 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00424a6au, 3u, 0x445839ull, 0x0ull);
    {   /* 00424a6a CMP dword ptr [EAX + 0x44],EBX */
        uint32_t ad_ = (c->r[0] + 0x44u);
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
    s3_instruction(c, 0x00424a6du, 3u, 0x40788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x40u));  /* 00424a6d MOV EDI,dword ptr [EAX + 0x40] */
    s3_instruction(c, 0x00424a70u, 3u, 0x44708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x44u);  /* 00424a70 LEA ESI,dword ptr [EAX + 0x44] */
    s3_instruction(c, 0x00424a73u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00424a73 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00424a77u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00424a83; }  /* 00424a77 JNE 0x424a83 */
    s3_instruction(c, 0x00424a79u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00424a79 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424a7eu, 5u, 0x63b361e8ull, 0x0ull);
    {   /* 00424a7e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x424a83u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00424a83u);
L_00424a83: ;
    s3_instruction(c, 0x00424a83u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00424a83 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00424a85u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00424a85 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00424a88u, 1u, 0x50ull, 0x0ull);
    {   /* 00424a88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424a89u, 1u, 0x57ull, 0x0ull);
    {   /* 00424a89 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424a8au, 1u, 0x53ull, 0x0ull);
    {   /* 00424a8a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424a8bu, 1u, 0x53ull, 0x0ull);
    {   /* 00424a8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424a8cu, 5u, 0x116e8ull, 0x0ull);
    {   /* 00424a8c CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x424a91u);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x00424a91u);
    s3_instruction(c, 0x00424a91u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00424a91 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00424a94u, 1u, 0x50ull, 0x0ull);
    {   /* 00424a94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424a95u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00424a95 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00424a98u, 5u, 0xfffdde80e8ull, 0x0ull);
    {   /* 00424a98 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x424a9du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00424a9du);
    s3_instruction(c, 0x00424a9du, 2u, 0xc33bull, 0x0ull);
    {   /* 00424a9d CMP EAX,EBX */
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
    s3_instruction(c, 0x00424a9fu, 1u, 0x59ull, 0x0ull);
    {   /* 00424a9f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00424aa0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00424aa8; }  /* 00424aa0 JGE 0x424aa8 */
    s3_instruction(c, 0x00424aa2u, 1u, 0x50ull, 0x0ull);
    {   /* 00424aa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424aa3u, 5u, 0x63b33ce8ull, 0x0ull);
    {   /* 00424aa3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x424aa8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00424aa8u);
L_00424aa8: ;
    s3_instruction(c, 0x00424aa8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00424aa8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00424aabu, 5u, 0x3c05e8ull, 0x0ull);
    {   /* 00424aab CALL 0x4286b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x424ab0u);
        CALL_FN(004286b5);
    }
    s3_verify_return(c, 0x00424ab0u);
    s3_instruction(c, 0x00424ab0u, 1u, 0x51ull, 0x0ull);
    {   /* 00424ab0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424ab1u, 3u, 0x44c083ull, 0x0ull);
    {   /* 00424ab1 ADD EAX,0x44 */
        uint32_t a_ = c->r[0], b_ = 0x44u;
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
    s3_instruction(c, 0x00424ab4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00424ab4 MOV ECX,ESP */
    s3_instruction(c, 0x00424ab6u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00424ab6 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00424ab9u, 1u, 0x50ull, 0x0ull);
    {   /* 00424ab9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424abau, 5u, 0x371ee8ull, 0x0ull);
    {   /* 00424aba CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x424abfu);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00424abfu);
    s3_instruction(c, 0x00424abfu, 5u, 0x56929fe8ull, 0x0ull);
    {   /* 00424abf CALL 0x98dd63 */
        c->r[4] -= 4; wr32(c->r[4], 0x424ac4u);
        recomp_call(c, 0x98dd63u);
    }
    s3_verify_return(c, 0x00424ac4u);
    s3_instruction(c, 0x00424ac4u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00424ac4 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00424ac7u, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 00424ac7 MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00424acdu, 1u, 0x59ull, 0x0ull);
    {   /* 00424acd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00424aceu, 3u, 0x18488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x18u);  /* 00424ace LEA ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00424ad1u, 5u, 0x3c67e8ull, 0x0ull);
    {   /* 00424ad1 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x424ad6u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00424ad6u);
    s3_instruction(c, 0x00424ad6u, 1u, 0x50ull, 0x0ull);
    {   /* 00424ad6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424ad7u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00424ad7 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00424adau, 1u, 0x50ull, 0x0ull);
    {   /* 00424ada PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424adbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00424adb MOV ECX,ESI */
    s3_instruction(c, 0x00424addu, 5u, 0x1b12b3e8ull, 0x0ull);
    {   /* 00424add CALL 0x5d5d95 */
        c->r[4] -= 4; wr32(c->r[4], 0x424ae2u);
        recomp_call(c, 0x5d5d95u);
    }
    s3_verify_return(c, 0x00424ae2u);
    s3_instruction(c, 0x00424ae2u, 1u, 0x50ull, 0x0ull);
    {   /* 00424ae2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424ae3u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00424ae3 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00424ae6u, 3u, 0x48488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x48u);  /* 00424ae6 LEA ECX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x00424ae9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00424ae9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00424aedu, 5u, 0x3793e8ull, 0x0ull);
    {   /* 00424aed CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x424af2u);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x00424af2u);
    s3_instruction(c, 0x00424af2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00424af2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00424af5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00424af5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00424af8u, 5u, 0x3dc4e8ull, 0x0ull);
    {   /* 00424af8 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x424afdu);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x00424afdu);
    s3_instruction(c, 0x00424afdu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00424afd MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00424b00u, 3u, 0x245889ull, 0x0ull);
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[3]));  /* 00424b00 MOV dword ptr [EAX + 0x24],EBX */
    s3_instruction(c, 0x00424b03u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00424b03 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00424b06u, 3u, 0x285889ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[3]));  /* 00424b06 MOV dword ptr [EAX + 0x28],EBX */
    s3_instruction(c, 0x00424b09u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00424b09 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00424b0cu, 3u, 0x2c5839ull, 0x0ull);
    {   /* 00424b0c CMP dword ptr [EAX + 0x2c],EBX */
        uint32_t ad_ = (c->r[0] + 0x2cu);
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
    s3_instruction(c, 0x00424b0fu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00424b0f LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00424b12u, 2u, 0xff6aull, 0x0ull);
    {   /* 00424b12 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424b14u, 1u, 0x50ull, 0x0ull);
    {   /* 00424b14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424b15u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00424b15 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00424b18u, 6u, 0xc8888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xc8u);  /* 00424b18 LEA ECX,dword ptr [EAX + 0xc8] */
    s3_instruction(c, 0x00424b1eu, 2u, 0x67full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00424b26; }  /* 00424b1e JG 0x424b26 */
    s3_instruction(c, 0x00424b20u, 6u, 0xcc888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xccu);  /* 00424b20 LEA ECX,dword ptr [EAX + 0xcc] */
L_00424b26: ;
    s3_instruction(c, 0x00424b26u, 5u, 0x3ad0e8ull, 0x0ull);
    {   /* 00424b26 CALL 0x4285fb */
        c->r[4] -= 4; wr32(c->r[4], 0x424b2bu);
        CALL_FN(004285fb);
    }
    s3_verify_return(c, 0x00424b2bu);
    s3_instruction(c, 0x00424b2bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00424b2b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424b2fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00424b2f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00424b32u, 5u, 0x3f03e8ull, 0x0ull);
    {   /* 00424b32 CALL 0x428a3a */
        c->r[4] -= 4; wr32(c->r[4], 0x424b37u);
        CALL_FN(00428a3a);
    }
    s3_verify_return(c, 0x00424b37u);
    s3_instruction(c, 0x00424b37u, 3u, 0x104dffull, 0x0ull);
    {   /* 00424b37 DEC dword ptr [EBP + 0x10] */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x00424b3au, 6u, 0xfffffc7a850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004247ba; }  /* 00424b3a JNE 0x4247ba */
    s3_instruction(c, 0x00424b40u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00424b40 MOV ESI,dword ptr [EBP + -0x10] */
L_00424b43: ;
    s3_instruction(c, 0x00424b43u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00424b43 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00424b46u, 5u, 0xfffe1aa8e8ull, 0x0ull);
    {   /* 00424b46 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x424b4bu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00424b4bu);
    s3_instruction(c, 0x00424b4bu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00424b4b MOVZX EAX,AL */
    s3_instruction(c, 0x00424b4eu, 6u, 0x6188689ull, 0x0ull);
    wr32((c->r[6] + 0x618u), (uint32_t)(c->r[0]));  /* 00424b4e MOV dword ptr [ESI + 0x618],EAX */
    s3_instruction(c, 0x00424b54u, 6u, 0xd0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd0u);  /* 00424b54 LEA EAX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00424b5au, 1u, 0x50ull, 0x0ull);
    {   /* 00424b5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424b5bu, 1u, 0x53ull, 0x0ull);
    {   /* 00424b5b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424b5cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00424b5c MOV ECX,ESI */
    s3_instruction(c, 0x00424b5eu, 5u, 0x16b2e8ull, 0x0ull);
    {   /* 00424b5e CALL 0x426215 */
        c->r[4] -= 4; wr32(c->r[4], 0x424b63u);
        CALL_FN(00426215);
    }
    s3_verify_return(c, 0x00424b63u);
    s3_instruction(c, 0x00424b63u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00424b63 MOV ECX,ESI */
    s3_instruction(c, 0x00424b65u, 5u, 0x192fe8ull, 0x0ull);
    {   /* 00424b65 CALL 0x426499 */
        c->r[4] -= 4; wr32(c->r[4], 0x424b6au);
        CALL_FN(00426499);
    }
    s3_verify_return(c, 0x00424b6au);
    s3_instruction(c, 0x00424b6au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00424b6a MOV ECX,ESI */
    s3_instruction(c, 0x00424b6cu, 5u, 0x19ace8ull, 0x0ull);
    {   /* 00424b6c CALL 0x42651d */
        c->r[4] -= 4; wr32(c->r[4], 0x424b71u);
        CALL_FN(0042651d);
    }
    s3_verify_return(c, 0x00424b71u);
    s3_instruction(c, 0x00424b71u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00424b71 MOV ECX,ESI */
    s3_instruction(c, 0x00424b73u, 5u, 0x1abee8ull, 0x0ull);
    {   /* 00424b73 CALL 0x426636 */
        c->r[4] -= 4; wr32(c->r[4], 0x424b78u);
        CALL_FN(00426636);
    }
    s3_verify_return(c, 0x00424b78u);
    s3_instruction(c, 0x00424b78u, 1u, 0x53ull, 0x0ull);
    {   /* 00424b78 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424b79u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00424b79 MOV ECX,ESI */
    s3_instruction(c, 0x00424b7bu, 5u, 0x5bb949e8ull, 0x0ull);
    {   /* 00424b7b CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x424b80u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00424b80u);
    s3_instruction(c, 0x00424b80u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00424b80 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00424b83u, 1u, 0x5full, 0x0ull);
    {   /* 00424b83 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00424b84u, 1u, 0x5eull, 0x0ull);
    {   /* 00424b84 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00424b85u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00424b85 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00424b8cu, 1u, 0x5bull, 0x0ull);
    {   /* 00424b8c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00424b8du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00424b8d LEAVE */
    s3_instruction(c, 0x00424b8eu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00424b8e RET 0xc */
}
void fn_00425960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00425960u, 5u, 0x4247c83ull, 0x0ull);
    {   /* 00425960 CMP dword ptr [ESP + 0x4],0x0 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x00425965u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042596c; }  /* 00425965 JE 0x42596c */
    s3_instruction(c, 0x00425967u, 3u, 0x24418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x24u));  /* 00425967 MOV EAX,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x0042596au, 2u, 0x3ebull, 0x0ull);
    goto L_0042596f;  /* 0042596a JMP 0x42596f */
L_0042596c: ;
    s3_instruction(c, 0x0042596cu, 2u, 0x16aull, 0x0ull);
    {   /* 0042596c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042596eu, 1u, 0x58ull, 0x0ull);
    {   /* 0042596e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0042596f: ;
    s3_instruction(c, 0x0042596fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042596f RET 0x4 */
}
void fn_00425a3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00425a3bu, 5u, 0xa788edb8ull, 0x0ull);
    c->r[0] = 0xa788edu;  /* 00425a3b MOV EAX,0xa788ed */
    s3_instruction(c, 0x00425a40u, 5u, 0x63b153e8ull, 0x0ull);
    {   /* 00425a40 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x425a45u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00425a45u);
    s3_instruction(c, 0x00425a45u, 1u, 0x51ull, 0x0ull);
    {   /* 00425a45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425a46u, 1u, 0x56ull, 0x0ull);
    {   /* 00425a46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425a47u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00425a47 MOV ESI,ECX */
    s3_instruction(c, 0x00425a49u, 7u, 0xaf0c10f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf0c10u));  /* 00425a49 MOV dword ptr [ESI + -0x8],0xaf0c10 */
    s3_instruction(c, 0x00425a50u, 7u, 0xaf0bc4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf0bc4u));  /* 00425a50 MOV dword ptr [ESI + -0x4],0xaf0bc4 */
    s3_instruction(c, 0x00425a57u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00425a57 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00425a5au, 6u, 0xaf0bc006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0bc0u));  /* 00425a5a MOV dword ptr [ESI],0xaf0bc0 */
    s3_instruction(c, 0x00425a60u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 00425a60 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00425a66u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 00425a66 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00425a6du, 5u, 0x4c1131e8ull, 0x0ull);
    {   /* 00425a6d CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x425a72u);
        CALL_FN(008e6ba3);
    }
    s3_verify_return(c, 0x00425a72u);
    s3_instruction(c, 0x00425a72u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00425a72 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00425a78u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00425a78 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00425a7cu, 5u, 0xfffe085ee8ull, 0x0ull);
    {   /* 00425a7c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x425a81u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00425a81u);
    s3_instruction(c, 0x00425a81u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00425a81 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00425a84u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00425a84 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00425a88u, 5u, 0xfffe0852e8ull, 0x0ull);
    {   /* 00425a88 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x425a8du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00425a8du);
    s3_instruction(c, 0x00425a8du, 5u, 0x40262e68ull, 0x0ull);
    {   /* 00425a8d PUSH 0x40262e */
        uint32_t v_ = 0x40262eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425a92u, 2u, 0x46aull, 0x0ull);
    {   /* 00425a92 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425a94u, 2u, 0x46aull, 0x0ull);
    {   /* 00425a94 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425a96u, 3u, 0x64468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x64u);  /* 00425a96 LEA EAX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x00425a99u, 1u, 0x50ull, 0x0ull);
    {   /* 00425a99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425a9au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00425a9a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00425a9eu, 5u, 0x63b5f5e8ull, 0x0ull);
    {   /* 00425a9e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x425aa3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00425aa3u);
    s3_instruction(c, 0x00425aa3u, 3u, 0x60468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x60u));  /* 00425aa3 MOV EAX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x00425aa6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00425aa6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425aa8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00425aa8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00425aacu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425ab4; }  /* 00425aac JE 0x425ab4 */
    s3_instruction(c, 0x00425aaeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00425aae MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00425ab0u, 1u, 0x50ull, 0x0ull);
    {   /* 00425ab0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425ab1u, 3u, 0x851ffull, 0x0ull);
    {   /* 00425ab1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x425ab4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00425ab4u);
L_00425ab4: ;
    s3_instruction(c, 0x00425ab4u, 3u, 0x5c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 00425ab4 MOV EAX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x00425ab7u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00425ab7 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425abbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00425abb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425abdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425ac5; }  /* 00425abd JE 0x425ac5 */
    s3_instruction(c, 0x00425abfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00425abf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00425ac1u, 1u, 0x50ull, 0x0ull);
    {   /* 00425ac1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425ac2u, 3u, 0x851ffull, 0x0ull);
    {   /* 00425ac2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x425ac5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00425ac5u);
L_00425ac5: ;
    s3_instruction(c, 0x00425ac5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00425ac5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425ac9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00425ac9 MOV ECX,ESI */
    s3_instruction(c, 0x00425acbu, 5u, 0xba0dce8ull, 0x0ull);
    {   /* 00425acb CALL 0x4dfbac */
        c->r[4] -= 4; wr32(c->r[4], 0x425ad0u);
        CALL_FN(004dfbac);
    }
    s3_verify_return(c, 0x00425ad0u);
    s3_instruction(c, 0x00425ad0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00425ad0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00425ad3u, 1u, 0x5eull, 0x0ull);
    {   /* 00425ad3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00425ad4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00425ad4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00425adbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00425adb LEAVE */
    s3_instruction(c, 0x00425adcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00425adc RET */
}
void fn_00426215(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00426215u, 5u, 0xa78990b8ull, 0x0ull);
    c->r[0] = 0xa78990u;  /* 00426215 MOV EAX,0xa78990 */
    s3_instruction(c, 0x0042621au, 5u, 0x63a979e8ull, 0x0ull);
    {   /* 0042621a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x42621fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0042621fu);
    s3_instruction(c, 0x0042621fu, 3u, 0x34ec83ull, 0x0ull);
    {   /* 0042621f SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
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
    s3_instruction(c, 0x00426222u, 4u, 0x87d83ull, 0x0ull);
    {   /* 00426222 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00426226u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00426226 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00426229u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00426238; }  /* 00426229 JNE 0x426238 */
    s3_instruction(c, 0x0042622bu, 6u, 0xa4818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xa4u));  /* 0042622b MOV EAX,dword ptr [ECX + 0xa4] */
    s3_instruction(c, 0x00426231u, 3u, 0x3c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x3cu));  /* 00426231 MOV EAX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x00426234u, 1u, 0x40ull, 0x0ull);
    {   /* 00426234 INC EAX */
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
    s3_instruction(c, 0x00426235u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00426235 MOV dword ptr [EBP + 0x8],EAX */
L_00426238: ;
    s3_instruction(c, 0x00426238u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00426238 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0042623eu, 1u, 0x53ull, 0x0ull);
    {   /* 0042623e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042623fu, 1u, 0x56ull, 0x0ull);
    {   /* 0042623f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426240u, 1u, 0x57ull, 0x0ull);
    {   /* 00426240 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426241u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00426241 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00426244u, 1u, 0x50ull, 0x0ull);
    {   /* 00426244 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426245u, 5u, 0xfffffac1e8ull, 0x0ull);
    {   /* 00426245 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x42624au);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0042624au);
    s3_instruction(c, 0x0042624au, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 0042624a MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0042624du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0042624d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00426250u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 00426250 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x00426253u, 5u, 0x275fe8ull, 0x0ull);
    {   /* 00426253 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x426258u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x00426258u);
    s3_instruction(c, 0x00426258u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00426258 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0042625bu, 5u, 0x2b98e8ull, 0x0ull);
    {   /* 0042625b CALL 0x428df8 */
        c->r[4] -= 4; wr32(c->r[4], 0x426260u);
        CALL_FN(00428df8);
    }
    s3_verify_return(c, 0x00426260u);
    s3_instruction(c, 0x00426260u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00426260 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00426263u, 7u, 0x44786848dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 4u + 0x447u);  /* 00426263 LEA EAX,dword ptr [ESI + EAX*0x4 + 0x447] */
    s3_instruction(c, 0x0042626au, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 0042626a MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x00426271u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00426271 MOV dword ptr [EBP + -0x18],EAX */
L_00426274: ;
    s3_instruction(c, 0x00426274u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00426274 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00426277u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00426277 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00426279u, 2u, 0xc085ull, 0x0ull);
    {   /* 00426279 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042627bu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00426280; }  /* 0042627b JE 0x426280 */
    s3_instruction(c, 0x0042627du, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0042627d MOV EAX,dword ptr [EAX + -0x4] */
L_00426280: ;
    s3_instruction(c, 0x00426280u, 1u, 0x48ull, 0x0ull);
    {   /* 00426280 DEC EAX */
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
    s3_instruction(c, 0x00426281u, 3u, 0xf04539ull, 0x0ull);
    {   /* 00426281 CMP dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00426284u, 6u, 0x17b8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00426405; }  /* 00426284 JG 0x426405 */
    s3_instruction(c, 0x0042628au, 3u, 0xf075ffull, 0x0ull);
    {   /* 0042628a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042628du, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0042628d LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00426290u, 3u, 0x875ffull, 0x0ull);
    {   /* 00426290 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426293u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00426293 MOV ECX,ESI */
    s3_instruction(c, 0x00426295u, 1u, 0x50ull, 0x0ull);
    {   /* 00426295 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426296u, 5u, 0x205ce8ull, 0x0ull);
    {   /* 00426296 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x42629bu);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x0042629bu);
    s3_instruction(c, 0x0042629bu, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 0042629b MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0042629eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0042629e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004262a1u, 5u, 0x261be8ull, 0x0ull);
    {   /* 004262a1 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4262a6u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x004262a6u);
    s3_instruction(c, 0x004262a6u, 2u, 0xf685ull, 0x0ull);
    {   /* 004262a6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004262a8u, 6u, 0x14c840full, 0x0ull);
    if (c->eflags_zf) { goto L_004263fa; }  /* 004262a8 JE 0x4263fa */
    s3_instruction(c, 0x004262aeu, 6u, 0xbe78d81d8bull, 0x0ull);
    c->r[3] = rd32(0xbe78d8u);  /* 004262ae MOV EBX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x004262b4u, 3u, 0xc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xcu);  /* 004262b4 LEA EDI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004262b7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004262b7 MOV ECX,EDI */
    s3_instruction(c, 0x004262b9u, 5u, 0x247fe8ull, 0x0ull);
    {   /* 004262b9 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4262beu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004262beu);
    s3_instruction(c, 0x004262beu, 1u, 0x50ull, 0x0ull);
    {   /* 004262be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004262bfu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004262bf MOV ECX,EBX */
    s3_instruction(c, 0x004262c1u, 5u, 0x1aedf2e8ull, 0x0ull);
    {   /* 004262c1 CALL 0x5d50b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4262c6u);
        recomp_call(c, 0x5d50b8u);
    }
    s3_verify_return(c, 0x004262c6u);
    s3_instruction(c, 0x004262c6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004262c6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004262c8u, 6u, 0x12c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004263fa; }  /* 004262c8 JNE 0x4263fa */
    s3_instruction(c, 0x004262ceu, 6u, 0xbe78d81d8bull, 0x0ull);
    c->r[3] = rd32(0xbe78d8u);  /* 004262ce MOV EBX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x004262d4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004262d4 MOV ECX,EDI */
    s3_instruction(c, 0x004262d6u, 5u, 0x2462e8ull, 0x0ull);
    {   /* 004262d6 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4262dbu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004262dbu);
    s3_instruction(c, 0x004262dbu, 1u, 0x50ull, 0x0ull);
    {   /* 004262db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004262dcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004262dc MOV ECX,EBX */
    s3_instruction(c, 0x004262deu, 5u, 0x1aed1fe8ull, 0x0ull);
    {   /* 004262de CALL 0x5d5002 */
        c->r[4] -= 4; wr32(c->r[4], 0x4262e3u);
        CALL_FN(005d5002);
    }
    s3_verify_return(c, 0x004262e3u);
    s3_instruction(c, 0x004262e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004262e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004262e5u, 6u, 0x10f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004263fa; }  /* 004262e5 JNE 0x4263fa */
    s3_instruction(c, 0x004262ebu, 6u, 0xbe78d81d8bull, 0x0ull);
    c->r[3] = rd32(0xbe78d8u);  /* 004262eb MOV EBX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x004262f1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004262f1 MOV ECX,EDI */
    s3_instruction(c, 0x004262f3u, 5u, 0x2445e8ull, 0x0ull);
    {   /* 004262f3 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4262f8u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004262f8u);
    s3_instruction(c, 0x004262f8u, 1u, 0x50ull, 0x0ull);
    {   /* 004262f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004262f9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004262f9 MOV ECX,EBX */
    s3_instruction(c, 0x004262fbu, 5u, 0x1ae72be8ull, 0x0ull);
    {   /* 004262fb CALL 0x5d4a2b */
        c->r[4] -= 4; wr32(c->r[4], 0x426300u);
        recomp_call(c, 0x5d4a2bu);
    }
    s3_verify_return(c, 0x00426300u);
    s3_instruction(c, 0x00426300u, 2u, 0xc085ull, 0x0ull);
    {   /* 00426300 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426302u, 6u, 0xf2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004263fa; }  /* 00426302 JNE 0x4263fa */
    s3_instruction(c, 0x00426308u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 00426308 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0042630bu, 3u, 0x1c460bull, 0x0ull);
    {   /* 0042630b OR EAX,dword ptr [ESI + 0x1c] */
        uint32_t r_ = (c->r[0] | rd32((c->r[6] + 0x1cu))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042630eu, 6u, 0xe6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004263fa; }  /* 0042630e JNE 0x4263fa */
    s3_instruction(c, 0x00426314u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00426314 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426316u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 00426316 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x00426319u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00426319 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0042631cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0042631c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0042631e: ;
    s3_instruction(c, 0x0042631eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0042631e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00426321u, 6u, 0xcc818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xccu));  /* 00426321 MOV EAX,dword ptr [ECX + 0xcc] */
    s3_instruction(c, 0x00426327u, 2u, 0xc33bull, 0x0ull);
    {   /* 00426327 CMP EAX,EBX */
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
    s3_instruction(c, 0x00426329u, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00426368; }  /* 00426329 JE 0x426368 */
    s3_instruction(c, 0x0042632bu, 3u, 0xfc783bull, 0x0ull);
    {   /* 0042632b CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042632eu, 2u, 0x3873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00426368; }  /* 0042632e JAE 0x426368 */
    s3_instruction(c, 0x00426330u, 4u, 0x4f85c8bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + c->r[7] * 8u + 0x4u));  /* 00426330 MOV EBX,dword ptr [EAX + EDI*0x8 + 0x4] */
    s3_instruction(c, 0x00426334u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00426334 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00426337u, 5u, 0x2401e8ull, 0x0ull);
    {   /* 00426337 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x42633cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0042633cu);
    s3_instruction(c, 0x0042633cu, 3u, 0x184b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x18u);  /* 0042633c LEA ECX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x0042633fu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0042633f MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00426342u, 5u, 0x23f6e8ull, 0x0ull);
    {   /* 00426342 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x426347u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00426347u);
    s3_instruction(c, 0x00426347u, 3u, 0xe4453bull, 0x0ull);
    {   /* 00426347 CMP EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042634au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00426351; }  /* 0042634a JE 0x426351 */
    s3_instruction(c, 0x0042634cu, 1u, 0x47ull, 0x0ull);
    {   /* 0042634c INC EDI */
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
    s3_instruction(c, 0x0042634du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0042634d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042634fu, 2u, 0xcdebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0042631e;  /* 0042634f JMP 0x42631e */
L_00426351: ;
    s3_instruction(c, 0x00426351u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00426351 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00426354u, 6u, 0xcc808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xccu));  /* 00426354 MOV EAX,dword ptr [EAX + 0xcc] */
    s3_instruction(c, 0x0042635au, 3u, 0xf8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] * 8u);  /* 0042635a LEA EAX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x0042635du, 1u, 0x50ull, 0x0ull);
    {   /* 0042635d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042635eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0042635e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00426361u, 5u, 0x2353e8ull, 0x0ull);
    {   /* 00426361 CALL 0x4286b9 */
        c->r[4] -= 4; wr32(c->r[4], 0x426366u);
        CALL_FN(004286b9);
    }
    s3_verify_return(c, 0x00426366u);
    s3_instruction(c, 0x00426366u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00426366 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00426368: ;
    s3_instruction(c, 0x00426368u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00426368 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0042636bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0042636b CMP EAX,EBX */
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
    s3_instruction(c, 0x0042636du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00426375; }  /* 0042636d JE 0x426375 */
    s3_instruction(c, 0x0042636fu, 4u, 0x387880ull, 0x0ull);
    {   /* 0042636f CMP byte ptr [EAX + 0x38],0x0 */
        uint32_t ad_ = (c->r[0] + 0x38u);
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
    s3_instruction(c, 0x00426373u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042637d; }  /* 00426373 JE 0x42637d */
L_00426375: ;
    s3_instruction(c, 0x00426375u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00426375 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426379u, 2u, 0xc33bull, 0x0ull);
    {   /* 00426379 CMP EAX,EBX */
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
    s3_instruction(c, 0x0042637bu, 2u, 0x6debull, 0x0ull);
    goto L_004263ea;  /* 0042637b JMP 0x4263ea */
L_0042637d: ;
    s3_instruction(c, 0x0042637du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0042637d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00426380u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 00426380 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x00426383u, 5u, 0x2678e8ull, 0x0ull);
    {   /* 00426383 CALL 0x428a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x426388u);
        CALL_FN(00428a00);
    }
    s3_verify_return(c, 0x00426388u);
    s3_instruction(c, 0x00426388u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00426388 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042638bu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0042638b MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0042638eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0042638e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00426392u, 5u, 0x7fe8ull, 0x0ull);
    {   /* 00426392 CALL 0x426416 */
        c->r[4] -= 4; wr32(c->r[4], 0x426397u);
        CALL_FN(00426416);
    }
    s3_verify_return(c, 0x00426397u);
    s3_instruction(c, 0x00426397u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00426397 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0042639au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0042639a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0042639du, 3u, 0x244889ull, 0x0ull);
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 0042639d MOV dword ptr [EAX + 0x24],ECX */
    s3_instruction(c, 0x004263a0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004263a0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004263a2u, 3u, 0xd47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd4u));  /* 004263a2 MOV EDI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004263a5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004263a5 MOV ECX,ESI */
    s3_instruction(c, 0x004263a7u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004263a7 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4263aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004263aau);
    s3_instruction(c, 0x004263aau, 3u, 0x284789ull, 0x0ull);
    wr32((c->r[7] + 0x28u), (uint32_t)(c->r[0]));  /* 004263aa MOV dword ptr [EDI + 0x28],EAX */
    s3_instruction(c, 0x004263adu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 004263ad MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004263b0u, 1u, 0x56ull, 0x0ull);
    {   /* 004263b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004263b1u, 3u, 0x48488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x48u);  /* 004263b1 LEA ECX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x004263b4u, 5u, 0x1e8fe8ull, 0x0ull);
    {   /* 004263b4 CALL 0x428248 */
        c->r[4] -= 4; wr32(c->r[4], 0x4263b9u);
        CALL_FN(00428248);
    }
    s3_verify_return(c, 0x004263b9u);
    s3_instruction(c, 0x004263b9u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004263b9 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004263bcu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004263bc LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004263bfu, 1u, 0x50ull, 0x0ull);
    {   /* 004263bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004263c0u, 2u, 0xff6aull, 0x0ull);
    {   /* 004263c0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004263c2u, 5u, 0x2a6de8ull, 0x0ull);
    {   /* 004263c2 CALL 0x428e34 */
        c->r[4] -= 4; wr32(c->r[4], 0x4263c7u);
        CALL_FN(00428e34);
    }
    s3_verify_return(c, 0x004263c7u);
    s3_instruction(c, 0x004263c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004263c7 MOV ECX,EAX */
    s3_instruction(c, 0x004263c9u, 5u, 0x22ebe8ull, 0x0ull);
    {   /* 004263c9 CALL 0x4286b9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4263ceu);
        CALL_FN(004286b9);
    }
    s3_verify_return(c, 0x004263ceu);
    s3_instruction(c, 0x004263ceu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004263ce AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004263d2u, 3u, 0xd45d39ull, 0x0ull);
    {   /* 004263d2 CMP dword ptr [EBP + -0x2c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x004263d5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004263e3; }  /* 004263d5 JE 0x4263e3 */
    s3_instruction(c, 0x004263d7u, 1u, 0x53ull, 0x0ull);
    {   /* 004263d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004263d8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004263d8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004263dbu, 5u, 0x28e3e8ull, 0x0ull);
    {   /* 004263db CALL 0x428cc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4263e0u);
        CALL_FN(00428cc3);
    }
    s3_verify_return(c, 0x004263e0u);
    s3_instruction(c, 0x004263e0u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 004263e0 MOV dword ptr [EBP + -0x2c],EBX */
L_004263e3: ;
    s3_instruction(c, 0x004263e3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004263e3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004263e7u, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 004263e7 CMP dword ptr [EBP + -0x24],EBX */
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
L_004263ea: ;
    s3_instruction(c, 0x004263eau, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004263fa; }  /* 004263ea JE 0x4263fa */
    s3_instruction(c, 0x004263ecu, 2u, 0x6aull, 0x0ull);
    {   /* 004263ec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004263eeu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004263ee LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004263f1u, 5u, 0x28cde8ull, 0x0ull);
    {   /* 004263f1 CALL 0x428cc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4263f6u);
        CALL_FN(00428cc3);
    }
    s3_verify_return(c, 0x004263f6u);
    s3_instruction(c, 0x004263f6u, 4u, 0xdc6583ull, 0x0ull);
    {   /* 004263f6 AND dword ptr [EBP + -0x24],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004263fa: ;
    s3_instruction(c, 0x004263fau, 3u, 0xf045ffull, 0x0ull);
    {   /* 004263fa INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x004263fdu, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 004263fd MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00426400u, 5u, 0xfffffe6fe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00426274;  /* 00426400 JMP 0x426274 */
L_00426405: ;
    s3_instruction(c, 0x00426405u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00426405 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00426408u, 1u, 0x5full, 0x0ull);
    {   /* 00426408 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00426409u, 1u, 0x5eull, 0x0ull);
    {   /* 00426409 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042640au, 1u, 0x5bull, 0x0ull);
    {   /* 0042640a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0042640bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0042640b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00426412u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00426412 LEAVE */
    s3_instruction(c, 0x00426413u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00426413 RET 0x8 */
}
void fn_00426416(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00426416u, 1u, 0x56ull, 0x0ull);
    {   /* 00426416 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426417u, 1u, 0x57ull, 0x0ull);
    {   /* 00426417 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426418u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00426418 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0042641cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042641c MOV ESI,ECX */
    s3_instruction(c, 0x0042641eu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 0042641e LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00426421u, 5u, 0x2317e8ull, 0x0ull);
    {   /* 00426421 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x426426u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00426426u);
    s3_instruction(c, 0x00426426u, 1u, 0x50ull, 0x0ull);
    {   /* 00426426 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426427u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00426427 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0042642au, 5u, 0x23c3e8ull, 0x0ull);
    {   /* 0042642a CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x42642fu);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x0042642fu);
    s3_instruction(c, 0x0042642fu, 3u, 0x184f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x18u);  /* 0042642f LEA ECX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x00426432u, 5u, 0x2306e8ull, 0x0ull);
    {   /* 00426432 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x426437u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00426437u);
    s3_instruction(c, 0x00426437u, 1u, 0x50ull, 0x0ull);
    {   /* 00426437 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426438u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 00426438 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0042643bu, 5u, 0x23b2e8ull, 0x0ull);
    {   /* 0042643b CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x426440u);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x00426440u);
    s3_instruction(c, 0x00426440u, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 00426440 MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x00426443u, 3u, 0x244689ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 00426443 MOV dword ptr [ESI + 0x24],EAX */
    s3_instruction(c, 0x00426446u, 3u, 0x28478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x28u));  /* 00426446 MOV EAX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x00426449u, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 00426449 MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x0042644cu, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 0042644c MOV EAX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x0042644fu, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 0042644f MOV dword ptr [ESI + 0x2c],EAX */
    s3_instruction(c, 0x00426452u, 3u, 0x30478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x30u));  /* 00426452 MOV EAX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x00426455u, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 00426455 MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x00426458u, 3u, 0x34478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x34u));  /* 00426458 MOV EAX,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x0042645bu, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 0042645b MOV dword ptr [ESI + 0x34],EAX */
    s3_instruction(c, 0x0042645eu, 3u, 0x38478aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + 0x38u))) & 0xffu);  /* 0042645e MOV AL,byte ptr [EDI + 0x38] */
    s3_instruction(c, 0x00426461u, 3u, 0x384688ull, 0x0ull);
    wr8((c->r[6] + 0x38u), (uint8_t)((uint8_t)c->r[0]));  /* 00426461 MOV byte ptr [ESI + 0x38],AL */
    s3_instruction(c, 0x00426464u, 3u, 0x3c478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x3cu);  /* 00426464 LEA EAX,dword ptr [EDI + 0x3c] */
    s3_instruction(c, 0x00426467u, 1u, 0x50ull, 0x0ull);
    {   /* 00426467 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426468u, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 00426468 LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x0042646bu, 5u, 0xffff1d59e8ull, 0x0ull);
    {   /* 0042646b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x426470u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00426470u);
    s3_instruction(c, 0x00426470u, 3u, 0x4077ffull, 0x0ull);
    {   /* 00426470 PUSH dword ptr [EDI + 0x40] */
        uint32_t v_ = rd32((c->r[7] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426473u, 3u, 0x404e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x40u);  /* 00426473 LEA ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x00426476u, 5u, 0xfffded6ae8ull, 0x0ull);
    {   /* 00426476 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x42647bu);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0042647bu);
    s3_instruction(c, 0x0042647bu, 3u, 0x4477ffull, 0x0ull);
    {   /* 0042647b PUSH dword ptr [EDI + 0x44] */
        uint32_t v_ = rd32((c->r[7] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042647eu, 3u, 0x444e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x44u);  /* 0042647e LEA ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x00426481u, 5u, 0xfffded5fe8ull, 0x0ull);
    {   /* 00426481 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x426486u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x00426486u);
    s3_instruction(c, 0x00426486u, 3u, 0x48c783ull, 0x0ull);
    {   /* 00426486 ADD EDI,0x48 */
        uint32_t a_ = c->r[7], b_ = 0x48u;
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
    s3_instruction(c, 0x00426489u, 1u, 0x57ull, 0x0ull);
    {   /* 00426489 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042648au, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 0042648a LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x0042648du, 5u, 0x1df3e8ull, 0x0ull);
    {   /* 0042648d CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x426492u);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x00426492u);
    s3_instruction(c, 0x00426492u, 1u, 0x5full, 0x0ull);
    {   /* 00426492 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00426493u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00426493 MOV EAX,ESI */
    s3_instruction(c, 0x00426495u, 1u, 0x5eull, 0x0ull);
    {   /* 00426495 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00426496u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00426496 RET 0x4 */
}
void fn_00426499(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00426499u, 1u, 0x56ull, 0x0ull);
    {   /* 00426499 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042649au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042649a MOV ESI,ECX */
    s3_instruction(c, 0x0042649cu, 5u, 0x63e8ull, 0x0ull);
    {   /* 0042649c CALL 0x426504 */
        c->r[4] -= 4; wr32(c->r[4], 0x4264a1u);
        CALL_FN(00426504);
    }
    s3_verify_return(c, 0x004264a1u);
    s3_instruction(c, 0x004264a1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004264a1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004264a3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004264a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004264a5u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004264c2; }  /* 004264a5 JE 0x4264c2 */
    s3_instruction(c, 0x004264a7u, 4u, 0x5fc7883ull, 0x0ull);
    {   /* 004264a7 CMP dword ptr [EAX + -0x4],0x5 */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004264abu, 2u, 0x1576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_004264c2; }  /* 004264ab JBE 0x4264c2 */
    s3_instruction(c, 0x004264adu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004264ad MOV ECX,ESI */
    s3_instruction(c, 0x004264afu, 5u, 0x50e8ull, 0x0ull);
    {   /* 004264af CALL 0x426504 */
        c->r[4] -= 4; wr32(c->r[4], 0x4264b4u);
        CALL_FN(00426504);
    }
    s3_verify_return(c, 0x004264b4u);
    s3_instruction(c, 0x004264b4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004264b4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004264b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004264b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004264b8u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004264bd; }  /* 004264b8 JE 0x4264bd */
    s3_instruction(c, 0x004264bau, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004264ba MOV EAX,dword ptr [EAX + -0x4] */
L_004264bd: ;
    s3_instruction(c, 0x004264bdu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 004264bd ADD EAX,-0x4 */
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
    s3_instruction(c, 0x004264c0u, 2u, 0x2ebull, 0x0ull);
    goto L_004264c4;  /* 004264c0 JMP 0x4264c4 */
L_004264c2: ;
    s3_instruction(c, 0x004264c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 004264c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004264c4: ;
    s3_instruction(c, 0x004264c4u, 6u, 0xac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xacu));  /* 004264c4 MOV ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x004264cau, 1u, 0x50ull, 0x0ull);
    {   /* 004264ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004264cbu, 5u, 0xb18dce8ull, 0x0ull);
    {   /* 004264cb CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x4264d0u);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x004264d0u);
    s3_instruction(c, 0x004264d0u, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 004264d0 MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x004264d6u, 2u, 0xc985ull, 0x0ull);
    {   /* 004264d6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004264d8u, 6u, 0xd0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd0u);  /* 004264d8 LEA EAX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x004264deu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004264f4; }  /* 004264de JE 0x4264f4 */
    s3_instruction(c, 0x004264e0u, 4u, 0x5fc7983ull, 0x0ull);
    {   /* 004264e0 CMP dword ptr [ECX + -0x4],0x5 */
        uint32_t ad_ = (c->r[1] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004264e4u, 2u, 0xe76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_004264f4; }  /* 004264e4 JBE 0x4264f4 */
    s3_instruction(c, 0x004264e6u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004264e6 MOV EAX,ECX */
    s3_instruction(c, 0x004264e8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004264e8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004264eau, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004264ef; }  /* 004264ea JE 0x4264ef */
    s3_instruction(c, 0x004264ecu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004264ec MOV EAX,dword ptr [EAX + -0x4] */
L_004264ef: ;
    s3_instruction(c, 0x004264efu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 004264ef ADD EAX,-0x4 */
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
    s3_instruction(c, 0x004264f2u, 2u, 0x2ebull, 0x0ull);
    goto L_004264f6;  /* 004264f2 JMP 0x4264f6 */
L_004264f4: ;
    s3_instruction(c, 0x004264f4u, 2u, 0xc033ull, 0x0ull);
    {   /* 004264f4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004264f6: ;
    s3_instruction(c, 0x004264f6u, 6u, 0xb48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb4u));  /* 004264f6 MOV ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x004264fcu, 1u, 0x50ull, 0x0ull);
    {   /* 004264fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004264fdu, 5u, 0xb18aae8ull, 0x0ull);
    {   /* 004264fd CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x426502u);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x00426502u);
    s3_instruction(c, 0x00426502u, 1u, 0x5eull, 0x0ull);
    {   /* 00426502 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00426503u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00426503 RET */
}
void fn_00426504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00426504u, 6u, 0x9c818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x9cu));  /* 00426504 MOV EAX,dword ptr [ECX + 0x9c] */
    s3_instruction(c, 0x0042650au, 4u, 0x3c7883ull, 0x0ull);
    {   /* 0042650a CMP dword ptr [EAX + 0x3c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x3cu);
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
    s3_instruction(c, 0x0042650eu, 6u, 0xcc818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xccu);  /* 0042650e LEA EAX,dword ptr [ECX + 0xcc] */
    s3_instruction(c, 0x00426514u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042651c; }  /* 00426514 JNE 0x42651c */
    s3_instruction(c, 0x00426516u, 6u, 0xc8818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xc8u);  /* 00426516 LEA EAX,dword ptr [ECX + 0xc8] */
L_0042651c: ;
    s3_instruction(c, 0x0042651cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042651c RET */
}
void fn_0042651d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042651du, 5u, 0xa789c7b8ull, 0x0ull);
    c->r[0] = 0xa789c7u;  /* 0042651d MOV EAX,0xa789c7 */
    s3_instruction(c, 0x00426522u, 5u, 0x63a671e8ull, 0x0ull);
    {   /* 00426522 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x426527u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00426527u);
    s3_instruction(c, 0x00426527u, 6u, 0x1dcec81ull, 0x0ull);
    {   /* 00426527 SUB ESP,0x1dc */
        uint32_t a_ = c->r[4], b_ = 0x1dcu;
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
    s3_instruction(c, 0x0042652du, 1u, 0x53ull, 0x0ull);
    {   /* 0042652d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042652eu, 1u, 0x56ull, 0x0ull);
    {   /* 0042652e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042652fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042652f MOV ESI,ECX */
    s3_instruction(c, 0x00426531u, 1u, 0x57ull, 0x0ull);
    {   /* 00426531 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426532u, 6u, 0xbcbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xbcu);  /* 00426532 LEA EDI,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x00426538u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00426538 MOV ECX,EDI */
    s3_instruction(c, 0x0042653au, 5u, 0x2428e8ull, 0x0ull);
    {   /* 0042653a CALL 0x428967 */
        c->r[4] -= 4; wr32(c->r[4], 0x42653fu);
        recomp_call(c, 0x428967u);
    }
    s3_verify_return(c, 0x0042653fu);
    s3_instruction(c, 0x0042653fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0042653f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426541u, 1u, 0x53ull, 0x0ull);
    {   /* 00426541 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426542u, 2u, 0x646aull, 0x0ull);
    {   /* 00426542 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426544u, 2u, 0x4c6aull, 0x0ull);
    {   /* 00426544 PUSH 0x4c */
        uint32_t v_ = 0x4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426546u, 5u, 0x11d68ull, 0x0ull);
    {   /* 00426546 PUSH 0x11d */
        uint32_t v_ = 0x11du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042654bu, 2u, 0x16aull, 0x0ull);
    {   /* 0042654b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042654du, 1u, 0x51ull, 0x0ull);
    {   /* 0042654d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042654eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0042654e MOV EAX,ESP */
    s3_instruction(c, 0x00426550u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00426550 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00426553u, 1u, 0x50ull, 0x0ull);
    {   /* 00426553 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426554u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00426554 MOV ECX,ESI */
    s3_instruction(c, 0x00426556u, 5u, 0xa9e8ull, 0x0ull);
    {   /* 00426556 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x42655bu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0042655bu);
    s3_instruction(c, 0x0042655bu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0042655b LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042655eu, 1u, 0x50ull, 0x0ull);
    {   /* 0042655e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042655fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0042655f MOV ECX,ESI */
    s3_instruction(c, 0x00426561u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00426561 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00426564u, 5u, 0x9be8ull, 0x0ull);
    {   /* 00426564 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x426569u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00426569u);
    s3_instruction(c, 0x00426569u, 1u, 0x51ull, 0x0ull);
    {   /* 00426569 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042656au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0042656a MOV ECX,ESP */
    s3_instruction(c, 0x0042656cu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0042656c MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0042656fu, 1u, 0x50ull, 0x0ull);
    {   /* 0042656f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426570u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00426570 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00426574u, 5u, 0x294be8ull, 0x0ull);
    {   /* 00426574 CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426579u);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x00426579u);
    s3_instruction(c, 0x00426579u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00426579 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042657cu, 1u, 0x50ull, 0x0ull);
    {   /* 0042657c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042657du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0042657d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00426581u, 5u, 0x2097e8ull, 0x0ull);
    {   /* 00426581 CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x426586u);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x00426586u);
    s3_instruction(c, 0x00426586u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00426586 MOV ECX,EAX */
    s3_instruction(c, 0x00426588u, 5u, 0xfffff77ee8ull, 0x0ull);
    {   /* 00426588 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x42658du);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0042658du);
    s3_instruction(c, 0x0042658du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0042658d MOV ECX,EAX */
    s3_instruction(c, 0x0042658fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0042658f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00426593u, 5u, 0x20a1e8ull, 0x0ull);
    {   /* 00426593 CALL 0x428639 */
        c->r[4] -= 4; wr32(c->r[4], 0x426598u);
        recomp_call(c, 0x428639u);
    }
    s3_verify_return(c, 0x00426598u);
    s3_instruction(c, 0x00426598u, 1u, 0x50ull, 0x0ull);
    {   /* 00426598 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426599u, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 00426599 LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x0042659fu, 5u, 0x1e5ae8ull, 0x0ull);
    {   /* 0042659f CALL 0x4283fe */
        c->r[4] -= 4; wr32(c->r[4], 0x4265a4u);
        recomp_call(c, 0x4283feu);
    }
    s3_verify_return(c, 0x004265a4u);
    s3_instruction(c, 0x004265a4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004265a4 MOV ESI,EAX */
    s3_instruction(c, 0x004265a6u, 2u, 0x16aull, 0x0ull);
    {   /* 004265a6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004265a8u, 2u, 0x26aull, 0x0ull);
    {   /* 004265a8 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004265aau, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004265aa MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004265aeu, 5u, 0x73e8ull, 0x0ull);
    {   /* 004265ae CALL 0x426626 */
        c->r[4] -= 4; wr32(c->r[4], 0x4265b3u);
        recomp_call(c, 0x426626u);
    }
    s3_verify_return(c, 0x004265b3u);
    s3_instruction(c, 0x004265b3u, 1u, 0x59ull, 0x0ull);
    {   /* 004265b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004265b4u, 1u, 0x59ull, 0x0ull);
    {   /* 004265b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004265b5u, 1u, 0x50ull, 0x0ull);
    {   /* 004265b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004265b6u, 1u, 0x56ull, 0x0ull);
    {   /* 004265b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004265b7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004265b7 MOV ECX,EDI */
    s3_instruction(c, 0x004265b9u, 5u, 0x2034e8ull, 0x0ull);
    {   /* 004265b9 CALL 0x4285f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4265beu);
        recomp_call(c, 0x4285f2u);
    }
    s3_verify_return(c, 0x004265beu);
    s3_instruction(c, 0x004265beu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004265be MOV ECX,EAX */
    s3_instruction(c, 0x004265c0u, 5u, 0x2aedae8ull, 0x0ull);
    {   /* 004265c0 CALL 0x45149f */
        c->r[4] -= 4; wr32(c->r[4], 0x4265c5u);
        recomp_call(c, 0x45149fu);
    }
    s3_verify_return(c, 0x004265c5u);
    s3_instruction(c, 0x004265c5u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 004265c5 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x004265c8u, 10u, 0x440fffffe1885c7ull, 0xafull);
    wr32((c->r[5] + 0xfffffe18u), (uint32_t)(0xaf0440u));  /* 004265c8 MOV dword ptr [EBP + -0x1e8],0xaf0440 */
    s3_instruction(c, 0x004265d2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004265d2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004265d6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004265e4; }  /* 004265d6 JE 0x4265e4 */
    s3_instruction(c, 0x004265d8u, 1u, 0x53ull, 0x0ull);
    {   /* 004265d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004265d9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004265d9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004265dcu, 5u, 0x2663e8ull, 0x0ull);
    {   /* 004265dc CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x4265e1u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x004265e1u);
    s3_instruction(c, 0x004265e1u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004265e1 MOV dword ptr [EBP + -0x10],EBX */
L_004265e4: ;
    s3_instruction(c, 0x004265e4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004265e4 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004265e7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004265e7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004265ebu, 2u, 0xc33bull, 0x0ull);
    {   /* 004265eb CMP EAX,EBX */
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
    s3_instruction(c, 0x004265edu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004265f5; }  /* 004265ed JE 0x4265f5 */
    s3_instruction(c, 0x004265efu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004265ef MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004265f1u, 1u, 0x50ull, 0x0ull);
    {   /* 004265f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004265f2u, 3u, 0x851ffull, 0x0ull);
    {   /* 004265f2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4265f5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004265f5u);
L_004265f5: ;
    s3_instruction(c, 0x004265f5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004265f5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004265f8u, 1u, 0x5full, 0x0ull);
    {   /* 004265f8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004265f9u, 1u, 0x5eull, 0x0ull);
    {   /* 004265f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004265fau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004265fa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00426601u, 1u, 0x5bull, 0x0ull);
    {   /* 00426601 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00426602u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00426602 LEAVE */
    s3_instruction(c, 0x00426603u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00426603 RET */
}
void fn_00426636(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00426636u, 5u, 0xa78a5fb8ull, 0x0ull);
    c->r[0] = 0xa78a5fu;  /* 00426636 MOV EAX,0xa78a5f */
    s3_instruction(c, 0x0042663bu, 5u, 0x63a558e8ull, 0x0ull);
    {   /* 0042663b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x426640u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00426640u);
    s3_instruction(c, 0x00426640u, 6u, 0x80ec81ull, 0x0ull);
    {   /* 00426640 SUB ESP,0x80 */
        uint32_t a_ = c->r[4], b_ = 0x80u;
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
    s3_instruction(c, 0x00426646u, 1u, 0x53ull, 0x0ull);
    {   /* 00426646 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426647u, 1u, 0x56ull, 0x0ull);
    {   /* 00426647 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426648u, 1u, 0x57ull, 0x0ull);
    {   /* 00426648 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426649u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00426649 MOV ESI,ECX */
    s3_instruction(c, 0x0042664bu, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 0042664b MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00426650u, 1u, 0x53ull, 0x0ull);
    {   /* 00426650 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426651u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00426651 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00426654u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00426654 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00426657u, 5u, 0xfffdc929e8ull, 0x0ull);
    {   /* 00426657 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x42665cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0042665cu);
    s3_instruction(c, 0x0042665cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0042665c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042665eu, 2u, 0x36aull, 0x0ull);
    {   /* 0042665e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426660u, 1u, 0x57ull, 0x0ull);
    {   /* 00426660 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426661u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00426661 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00426664u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00426664 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00426667u, 5u, 0xfffdc93fe8ull, 0x0ull);
    {   /* 00426667 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x42666cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0042666cu);
    s3_instruction(c, 0x0042666cu, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 0042666c CMP dword ptr [0xbf14ec],EDI */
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
    s3_instruction(c, 0x00426672u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00426672 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00426676u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00426682; }  /* 00426676 JNE 0x426682 */
    s3_instruction(c, 0x00426678u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00426678 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042667du, 5u, 0x639762e8ull, 0x0ull);
    {   /* 0042667d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426682u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426682u);
L_00426682: ;
    s3_instruction(c, 0x00426682u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00426682 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00426688u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00426688 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0042668bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042668b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042668cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0042668c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0042668fu, 1u, 0x50ull, 0x0ull);
    {   /* 0042668f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426690u, 1u, 0x57ull, 0x0ull);
    {   /* 00426690 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426691u, 1u, 0x57ull, 0x0ull);
    {   /* 00426691 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426692u, 1u, 0x57ull, 0x0ull);
    {   /* 00426692 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426693u, 1u, 0x57ull, 0x0ull);
    {   /* 00426693 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426694u, 1u, 0x57ull, 0x0ull);
    {   /* 00426694 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426695u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00426695 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00426698u, 1u, 0x50ull, 0x0ull);
    {   /* 00426698 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426699u, 5u, 0x5e0e8ull, 0x0ull);
    {   /* 00426699 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x42669eu);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0042669eu);
    s3_instruction(c, 0x0042669eu, 2u, 0x30ffull, 0x0ull);
    {   /* 0042669e PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004266a0u, 6u, 0xc4c681ull, 0x0ull);
    {   /* 004266a0 ADD ESI,0xc4 */
        uint32_t a_ = c->r[6], b_ = 0xc4u;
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
    s3_instruction(c, 0x004266a6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004266a6 MOV ECX,ESI */
    s3_instruction(c, 0x004266a8u, 5u, 0x2065e8ull, 0x0ull);
    {   /* 004266a8 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x4266adu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x004266adu);
    s3_instruction(c, 0x004266adu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004266ad LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004266b0u, 5u, 0xfffef010e8ull, 0x0ull);
    {   /* 004266b0 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4266b5u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x004266b5u);
    s3_instruction(c, 0x004266b5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004266b5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004266b9u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 004266b9 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004266bcu, 1u, 0x50ull, 0x0ull);
    {   /* 004266bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004266bdu, 5u, 0xfffdc25be8ull, 0x0ull);
    {   /* 004266bd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4266c2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004266c2u);
    s3_instruction(c, 0x004266c2u, 2u, 0xc73bull, 0x0ull);
    {   /* 004266c2 CMP EAX,EDI */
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
    s3_instruction(c, 0x004266c4u, 1u, 0x59ull, 0x0ull);
    {   /* 004266c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004266c5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004266cd; }  /* 004266c5 JGE 0x4266cd */
    s3_instruction(c, 0x004266c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004266c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004266c8u, 5u, 0x639717e8ull, 0x0ull);
    {   /* 004266c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4266cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004266cdu);
L_004266cd: ;
    s3_instruction(c, 0x004266cdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004266cd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004266d1u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004266d1 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004266d4u, 1u, 0x50ull, 0x0ull);
    {   /* 004266d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004266d5u, 5u, 0xfffdc243e8ull, 0x0ull);
    {   /* 004266d5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4266dau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004266dau);
    s3_instruction(c, 0x004266dau, 2u, 0xc73bull, 0x0ull);
    {   /* 004266da CMP EAX,EDI */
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
    s3_instruction(c, 0x004266dcu, 1u, 0x59ull, 0x0ull);
    {   /* 004266dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004266ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004266e5; }  /* 004266dd JGE 0x4266e5 */
    s3_instruction(c, 0x004266dfu, 1u, 0x50ull, 0x0ull);
    {   /* 004266df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004266e0u, 5u, 0x6396ffe8ull, 0x0ull);
    {   /* 004266e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4266e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004266e5u);
L_004266e5: ;
    s3_instruction(c, 0x004266e5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004266e5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004266e8u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004266e8 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004266ebu, 1u, 0x50ull, 0x0ull);
    {   /* 004266eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004266ecu, 5u, 0xffffff13e8ull, 0x0ull);
    {   /* 004266ec CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x4266f1u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x004266f1u);
    s3_instruction(c, 0x004266f1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004266f1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004266f3u, 2u, 0x16aull, 0x0ull);
    {   /* 004266f3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004266f5u, 1u, 0x50ull, 0x0ull);
    {   /* 004266f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004266f6u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004266f6 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004266f9u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 004266f9 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00426700u, 5u, 0xfffea8dae8ull, 0x0ull);
    {   /* 00426700 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x426705u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00426705u);
    s3_instruction(c, 0x00426705u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00426705 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00426707u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00426707 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0042670bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00426717; }  /* 0042670b JNE 0x426717 */
    s3_instruction(c, 0x0042670du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0042670d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426712u, 5u, 0x6396cde8ull, 0x0ull);
    {   /* 00426712 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426717u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426717u);
L_00426717: ;
    s3_instruction(c, 0x00426717u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00426717 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00426719u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00426719 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0042671bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0042671b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0042671eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0042671e MOV EDI,ESP */
    s3_instruction(c, 0x00426720u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00426720 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00426723u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00426723 MOVSD */
    s3_instruction(c, 0x00426724u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00426724 MOVSD */
    s3_instruction(c, 0x00426725u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00426725 MOVSD */
    s3_instruction(c, 0x00426726u, 1u, 0x50ull, 0x0ull);
    {   /* 00426726 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426727u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00426727 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0042672au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0042672a MOVSD */
    s3_instruction(c, 0x0042672bu, 3u, 0x6451ffull, 0x0ull);
    {   /* 0042672b CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x42672eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042672eu);
    s3_instruction(c, 0x0042672eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0042672e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426730u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00426740; }  /* 00426730 JGE 0x426740 */
    s3_instruction(c, 0x00426732u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00426732 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426737u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00426737 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042673au, 1u, 0x50ull, 0x0ull);
    {   /* 0042673a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042673bu, 5u, 0x6396b2e8ull, 0x0ull);
    {   /* 0042673b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x426740u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00426740u);
L_00426740: ;
    s3_instruction(c, 0x00426740u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00426740 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00426743u, 1u, 0x50ull, 0x0ull);
    {   /* 00426743 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426744u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00426744 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00426748u, 5u, 0xfffdc1d0e8ull, 0x0ull);
    {   /* 00426748 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x42674du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0042674du);
    s3_instruction(c, 0x0042674du, 2u, 0xc085ull, 0x0ull);
    {   /* 0042674d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042674fu, 1u, 0x59ull, 0x0ull);
    {   /* 0042674f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00426750u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00426758; }  /* 00426750 JGE 0x426758 */
    s3_instruction(c, 0x00426752u, 1u, 0x50ull, 0x0ull);
    {   /* 00426752 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426753u, 5u, 0x63968ce8ull, 0x0ull);
    {   /* 00426753 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426758u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426758u);
L_00426758: ;
    s3_instruction(c, 0x00426758u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00426758 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042675cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0042675c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042675fu, 5u, 0xfffeef61e8ull, 0x0ull);
    {   /* 0042675f CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x426764u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00426764u);
    s3_instruction(c, 0x00426764u, 1u, 0x53ull, 0x0ull);
    {   /* 00426764 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426765u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00426765 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00426768u, 5u, 0xfffdc818e8ull, 0x0ull);
    {   /* 00426768 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x42676du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0042676du);
    s3_instruction(c, 0x0042676du, 1u, 0x53ull, 0x0ull);
    {   /* 0042676d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042676eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0042676e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00426771u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00426771 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00426778u, 5u, 0xfffdc808e8ull, 0x0ull);
    {   /* 00426778 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x42677du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0042677du);
    s3_instruction(c, 0x0042677du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0042677d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00426780u, 7u, 0xc4b883ull, 0x0ull);
    {   /* 00426780 CMP dword ptr [EAX + 0xc4],0x0 */
        uint32_t ad_ = (c->r[0] + 0xc4u);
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
    s3_instruction(c, 0x00426787u, 6u, 0xc4b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xc4u);  /* 00426787 LEA ESI,dword ptr [EAX + 0xc4] */
    s3_instruction(c, 0x0042678du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0042678d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00426791u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042679d; }  /* 00426791 JNE 0x42679d */
    s3_instruction(c, 0x00426793u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00426793 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426798u, 5u, 0x639647e8ull, 0x0ull);
    {   /* 00426798 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x42679du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0042679du);
L_0042679d: ;
    s3_instruction(c, 0x0042679du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0042679d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0042679fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0042679f SUB ESP,0x10 */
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
    s3_instruction(c, 0x004267a2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004267a2 MOV EDI,ESP */
    s3_instruction(c, 0x004267a4u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 004267a4 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004267a7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004267a7 MOVSD */
    s3_instruction(c, 0x004267a8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004267a8 MOVSD */
    s3_instruction(c, 0x004267a9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004267a9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004267abu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004267ab MOVSD */
    s3_instruction(c, 0x004267acu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004267ac MOVSD */
    s3_instruction(c, 0x004267adu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004267ad SUB ESP,0x10 */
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
    s3_instruction(c, 0x004267b0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004267b0 MOV EDI,ESP */
    s3_instruction(c, 0x004267b2u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 004267b2 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004267b5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004267b5 MOVSD */
    s3_instruction(c, 0x004267b6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004267b6 MOVSD */
    s3_instruction(c, 0x004267b7u, 2u, 0x4c6aull, 0x0ull);
    {   /* 004267b7 PUSH 0x4c */
        uint32_t v_ = 0x4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004267b9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004267b9 MOVSD */
    s3_instruction(c, 0x004267bau, 2u, 0x386aull, 0x0ull);
    {   /* 004267ba PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004267bcu, 1u, 0x50ull, 0x0ull);
    {   /* 004267bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004267bdu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004267bd MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004267c0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004267c0 MOVSD */
    s3_instruction(c, 0x004267c1u, 6u, 0x9091ffull, 0x0ull);
    {   /* 004267c1 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x4267c7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004267c7u);
    s3_instruction(c, 0x004267c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004267c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004267c9u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004267d9; }  /* 004267c9 JGE 0x4267d9 */
    s3_instruction(c, 0x004267cbu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004267cb PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004267d0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004267d0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004267d3u, 1u, 0x50ull, 0x0ull);
    {   /* 004267d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004267d4u, 5u, 0x639619e8ull, 0x0ull);
    {   /* 004267d4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4267d9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004267d9u);
L_004267d9: ;
    s3_instruction(c, 0x004267d9u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004267d9 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004267dcu, 1u, 0x50ull, 0x0ull);
    {   /* 004267dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004267ddu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004267dd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004267e1u, 5u, 0xfffdc137e8ull, 0x0ull);
    {   /* 004267e1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4267e6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004267e6u);
    s3_instruction(c, 0x004267e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004267e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004267e8u, 1u, 0x59ull, 0x0ull);
    {   /* 004267e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004267e9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004267f1; }  /* 004267e9 JGE 0x4267f1 */
    s3_instruction(c, 0x004267ebu, 1u, 0x50ull, 0x0ull);
    {   /* 004267eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004267ecu, 5u, 0x6395f3e8ull, 0x0ull);
    {   /* 004267ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4267f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004267f1u);
L_004267f1: ;
    s3_instruction(c, 0x004267f1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004267f1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004267f5u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 004267f5 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004267f8u, 1u, 0x50ull, 0x0ull);
    {   /* 004267f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004267f9u, 5u, 0xfffdc11fe8ull, 0x0ull);
    {   /* 004267f9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4267feu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004267feu);
    s3_instruction(c, 0x004267feu, 2u, 0xc085ull, 0x0ull);
    {   /* 004267fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426800u, 1u, 0x59ull, 0x0ull);
    {   /* 00426800 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00426801u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00426809; }  /* 00426801 JGE 0x426809 */
    s3_instruction(c, 0x00426803u, 1u, 0x50ull, 0x0ull);
    {   /* 00426803 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426804u, 5u, 0x6395dbe8ull, 0x0ull);
    {   /* 00426804 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426809u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426809u);
L_00426809: ;
    s3_instruction(c, 0x00426809u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00426809 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0042680cu, 7u, 0xc4b883ull, 0x0ull);
    {   /* 0042680c CMP dword ptr [EAX + 0xc4],0x0 */
        uint32_t ad_ = (c->r[0] + 0xc4u);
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
    s3_instruction(c, 0x00426813u, 6u, 0xc4b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xc4u);  /* 00426813 LEA ESI,dword ptr [EAX + 0xc4] */
    s3_instruction(c, 0x00426819u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00426825; }  /* 00426819 JNE 0x426825 */
    s3_instruction(c, 0x0042681bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0042681b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426820u, 5u, 0x6395bfe8ull, 0x0ull);
    {   /* 00426820 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426825u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426825u);
L_00426825: ;
    s3_instruction(c, 0x00426825u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 00426825 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x00426827u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00426827 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00426829u, 2u, 0xff6aull, 0x0ull);
    {   /* 00426829 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042682bu, 1u, 0x57ull, 0x0ull);
    {   /* 0042682b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042682cu, 6u, 0xe090ffull, 0x0ull);
    {   /* 0042682c CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x426832u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00426832u);
    s3_instruction(c, 0x00426832u, 2u, 0xc085ull, 0x0ull);
    {   /* 00426832 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426834u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00426842; }  /* 00426834 JGE 0x426842 */
    s3_instruction(c, 0x00426836u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00426836 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042683bu, 1u, 0x57ull, 0x0ull);
    {   /* 0042683b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042683cu, 1u, 0x50ull, 0x0ull);
    {   /* 0042683c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042683du, 5u, 0x6395b0e8ull, 0x0ull);
    {   /* 0042683d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x426842u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00426842u);
L_00426842: ;
    s3_instruction(c, 0x00426842u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00426842 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00426845u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00426845 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00426848u, 1u, 0x50ull, 0x0ull);
    {   /* 00426848 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426849u, 5u, 0xfffffdb6e8ull, 0x0ull);
    {   /* 00426849 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x42684eu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0042684eu);
    s3_instruction(c, 0x0042684eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0042684e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00426850u, 2u, 0x16aull, 0x0ull);
    {   /* 00426850 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426852u, 1u, 0x50ull, 0x0ull);
    {   /* 00426852 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426853u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00426853 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00426856u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 00426856 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0042685du, 5u, 0xfffea77de8ull, 0x0ull);
    {   /* 0042685d CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x426862u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00426862u);
    s3_instruction(c, 0x00426862u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00426862 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00426865u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00426865 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00426869u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00426875; }  /* 00426869 JNE 0x426875 */
    s3_instruction(c, 0x0042686bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0042686b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426870u, 5u, 0x63956fe8ull, 0x0ull);
    {   /* 00426870 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426875u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426875u);
L_00426875: ;
    s3_instruction(c, 0x00426875u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00426875 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00426877u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00426877 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00426879u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00426879 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0042687cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0042687c MOV EDI,ESP */
    s3_instruction(c, 0x0042687eu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0042687e LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00426881u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00426881 MOVSD */
    s3_instruction(c, 0x00426882u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00426882 MOVSD */
    s3_instruction(c, 0x00426883u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00426883 MOVSD */
    s3_instruction(c, 0x00426884u, 1u, 0x50ull, 0x0ull);
    {   /* 00426884 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426885u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00426885 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00426888u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00426888 MOVSD */
    s3_instruction(c, 0x00426889u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 00426889 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x42688fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042688fu);
    s3_instruction(c, 0x0042688fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0042688f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426891u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004268a1; }  /* 00426891 JGE 0x4268a1 */
    s3_instruction(c, 0x00426893u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00426893 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426898u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00426898 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042689bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042689b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042689cu, 5u, 0x639551e8ull, 0x0ull);
    {   /* 0042689c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4268a1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004268a1u);
L_004268a1: ;
    s3_instruction(c, 0x004268a1u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004268a1 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004268a4u, 1u, 0x50ull, 0x0ull);
    {   /* 004268a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004268a5u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004268a5 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004268a9u, 5u, 0xfffdc06fe8ull, 0x0ull);
    {   /* 004268a9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4268aeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004268aeu);
    s3_instruction(c, 0x004268aeu, 2u, 0xc085ull, 0x0ull);
    {   /* 004268ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004268b0u, 1u, 0x59ull, 0x0ull);
    {   /* 004268b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004268b1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004268b9; }  /* 004268b1 JGE 0x4268b9 */
    s3_instruction(c, 0x004268b3u, 1u, 0x50ull, 0x0ull);
    {   /* 004268b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004268b4u, 5u, 0x63952be8ull, 0x0ull);
    {   /* 004268b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4268b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004268b9u);
L_004268b9: ;
    s3_instruction(c, 0x004268b9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004268b9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004268bdu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004268bd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004268c0u, 5u, 0xfffeee00e8ull, 0x0ull);
    {   /* 004268c0 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4268c5u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x004268c5u);
    s3_instruction(c, 0x004268c5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004268c5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004268c8u, 7u, 0xc4b883ull, 0x0ull);
    {   /* 004268c8 CMP dword ptr [EAX + 0xc4],0x0 */
        uint32_t ad_ = (c->r[0] + 0xc4u);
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
    s3_instruction(c, 0x004268cfu, 6u, 0xc4b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xc4u);  /* 004268cf LEA ESI,dword ptr [EAX + 0xc4] */
    s3_instruction(c, 0x004268d5u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 004268d5 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x004268d8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004268e4; }  /* 004268d8 JNE 0x4268e4 */
    s3_instruction(c, 0x004268dau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004268da PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004268dfu, 5u, 0x639500e8ull, 0x0ull);
    {   /* 004268df CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4268e4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004268e4u);
L_004268e4: ;
    s3_instruction(c, 0x004268e4u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 004268e4 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x004268e6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004268e6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004268e8u, 2u, 0x16aull, 0x0ull);
    {   /* 004268e8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004268eau, 1u, 0x57ull, 0x0ull);
    {   /* 004268ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004268ebu, 6u, 0xb490ffull, 0x0ull);
    {   /* 004268eb CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x4268f1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004268f1u);
    s3_instruction(c, 0x004268f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004268f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004268f3u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00426901; }  /* 004268f3 JGE 0x426901 */
    s3_instruction(c, 0x004268f5u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004268f5 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004268fau, 1u, 0x57ull, 0x0ull);
    {   /* 004268fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004268fbu, 1u, 0x50ull, 0x0ull);
    {   /* 004268fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004268fcu, 5u, 0x6394f1e8ull, 0x0ull);
    {   /* 004268fc CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x426901u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00426901u);
L_00426901: ;
    s3_instruction(c, 0x00426901u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00426901 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00426904u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00426910; }  /* 00426904 JNE 0x426910 */
    s3_instruction(c, 0x00426906u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00426906 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042690bu, 5u, 0x6394d4e8ull, 0x0ull);
    {   /* 0042690b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426910u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426910u);
L_00426910: ;
    s3_instruction(c, 0x00426910u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 00426910 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x00426912u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00426912 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00426914u, 2u, 0x16aull, 0x0ull);
    {   /* 00426914 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426916u, 1u, 0x57ull, 0x0ull);
    {   /* 00426916 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426917u, 6u, 0xd890ffull, 0x0ull);
    {   /* 00426917 CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x42691du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042691du);
    s3_instruction(c, 0x0042691du, 2u, 0xc085ull, 0x0ull);
    {   /* 0042691d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042691fu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0042692d; }  /* 0042691f JGE 0x42692d */
    s3_instruction(c, 0x00426921u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00426921 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426926u, 1u, 0x57ull, 0x0ull);
    {   /* 00426926 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426927u, 1u, 0x50ull, 0x0ull);
    {   /* 00426927 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426928u, 5u, 0x6394c5e8ull, 0x0ull);
    {   /* 00426928 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x42692du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0042692du);
L_0042692d: ;
    s3_instruction(c, 0x0042692du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0042692d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00426930u, 6u, 0xb8b0ffull, 0x0ull);
    {   /* 00426930 PUSH dword ptr [EAX + 0xb8] */
        uint32_t v_ = rd32((c->r[0] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426936u, 5u, 0x2b61dbe8ull, 0x0ull);
    {   /* 00426936 CALL 0x6dcb16 */
        c->r[4] -= 4; wr32(c->r[4], 0x42693bu);
        recomp_call(c, 0x6dcb16u);
    }
    s3_verify_return(c, 0x0042693bu);
    s3_instruction(c, 0x0042693bu, 2u, 0xff33ull, 0x0ull);
    {   /* 0042693b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042693du, 1u, 0x59ull, 0x0ull);
    {   /* 0042693d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042693eu, 6u, 0xffffff7cbd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[7]));  /* 0042693e MOV dword ptr [EBP + -0x84],EDI */
    s3_instruction(c, 0x00426944u, 3u, 0x807d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[7]));  /* 00426944 MOV dword ptr [EBP + -0x80],EDI */
    s3_instruction(c, 0x00426947u, 3u, 0x847d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[7]));  /* 00426947 MOV dword ptr [EBP + -0x7c],EDI */
    s3_instruction(c, 0x0042694au, 10u, 0x6bcffffff7485c7ull, 0xafull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(0xaf06bcu));  /* 0042694a MOV dword ptr [EBP + -0x8c],0xaf06bc */
    s3_instruction(c, 0x00426954u, 3u, 0x30488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x30u));  /* 00426954 MOV ECX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x00426957u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00426957 CMP ECX,EDI */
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
    s3_instruction(c, 0x00426959u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00426959 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00426960u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00426965; }  /* 00426960 JNE 0x426965 */
    s3_instruction(c, 0x00426962u, 2u, 0x16aull, 0x0ull);
    {   /* 00426962 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426964u, 1u, 0x59ull, 0x0ull);
    {   /* 00426964 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00426965: ;
    s3_instruction(c, 0x00426965u, 2u, 0xff6aull, 0x0ull);
    {   /* 00426965 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426967u, 6u, 0xffffff74958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff74u);  /* 00426967 LEA EDX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0042696du, 1u, 0x52ull, 0x0ull);
    {   /* 0042696d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042696eu, 1u, 0x51ull, 0x0ull);
    {   /* 0042696e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042696fu, 6u, 0xbe78d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d4u);  /* 0042696f MOV ECX,dword ptr [0xbe78d4] */
    s3_instruction(c, 0x00426975u, 1u, 0x50ull, 0x0ull);
    {   /* 00426975 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426976u, 5u, 0xfffe71b6e8ull, 0x0ull);
    {   /* 00426976 CALL 0x40db31 */
        c->r[4] -= 4; wr32(c->r[4], 0x42697bu);
        recomp_call(c, 0x40db31u);
    }
    s3_verify_return(c, 0x0042697bu);
    s3_instruction(c, 0x0042697bu, 2u, 0x36aull, 0x0ull);
    {   /* 0042697b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042697du, 2u, 0xfe6aull, 0x0ull);
    {   /* 0042697d PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042697fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0042697f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00426982u, 5u, 0xfffdc624e8ull, 0x0ull);
    {   /* 00426982 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x426987u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00426987u);
    s3_instruction(c, 0x00426987u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00426987 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00426989u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00426989 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0042698du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00426999; }  /* 0042698d JNE 0x426999 */
    s3_instruction(c, 0x0042698fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0042698f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426994u, 5u, 0x63944be8ull, 0x0ull);
    {   /* 00426994 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426999u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426999u);
L_00426999: ;
    s3_instruction(c, 0x00426999u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00426999 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0042699bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0042699b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0042699eu, 1u, 0x50ull, 0x0ull);
    {   /* 0042699e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042699fu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0042699f LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004269a2u, 1u, 0x50ull, 0x0ull);
    {   /* 004269a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004269a3u, 5u, 0xfffeda53e8ull, 0x0ull);
    {   /* 004269a3 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4269a8u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x004269a8u);
    s3_instruction(c, 0x004269a8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004269a8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004269abu, 5u, 0xfffeecfbe8ull, 0x0ull);
    {   /* 004269ab CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4269b0u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004269b0u);
    s3_instruction(c, 0x004269b0u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004269b0 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004269b3u, 1u, 0x50ull, 0x0ull);
    {   /* 004269b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004269b4u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004269b4 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004269b8u, 5u, 0xfffdbf60e8ull, 0x0ull);
    {   /* 004269b8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4269bdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004269bdu);
    s3_instruction(c, 0x004269bdu, 2u, 0xc73bull, 0x0ull);
    {   /* 004269bd CMP EAX,EDI */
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
    s3_instruction(c, 0x004269bfu, 1u, 0x59ull, 0x0ull);
    {   /* 004269bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004269c0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004269c8; }  /* 004269c0 JGE 0x4269c8 */
    s3_instruction(c, 0x004269c2u, 1u, 0x50ull, 0x0ull);
    {   /* 004269c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004269c3u, 5u, 0x63941ce8ull, 0x0ull);
    {   /* 004269c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4269c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004269c8u);
L_004269c8: ;
    s3_instruction(c, 0x004269c8u, 3u, 0x807d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffff80u));  /* 004269c8 MOV EDI,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x004269cbu, 2u, 0xff85ull, 0x0ull);
    {   /* 004269cb TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004269cdu, 6u, 0x128840full, 0x0ull);
    if (c->eflags_zf) { goto L_00426afb; }  /* 004269cd JE 0x426afb */
L_004269d3: ;
    s3_instruction(c, 0x004269d3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004269d3 MOV ECX,EDI */
    s3_instruction(c, 0x004269d5u, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 004269d5 MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004269d8u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004269d8 MOV EAX,EDI */
    s3_instruction(c, 0x004269dau, 3u, 0xf0c783ull, 0x0ull);
    {   /* 004269da ADD EDI,-0x10 */
        uint32_t a_ = c->r[7], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004269ddu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004269dd NEG EAX */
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
    s3_instruction(c, 0x004269dfu, 2u, 0xc01bull, 0x0ull);
    {   /* 004269df SBB EAX,EAX */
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
    s3_instruction(c, 0x004269e1u, 2u, 0xc723ull, 0x0ull);
    {   /* 004269e1 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004269e3u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004269e3 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004269e6u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004269e6 MOV EDX,EAX */
    s3_instruction(c, 0x004269e8u, 3u, 0x10c083ull, 0x0ull);
    {   /* 004269e8 ADD EAX,0x10 */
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
    s3_instruction(c, 0x004269ebu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004269eb NEG EDX */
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
    s3_instruction(c, 0x004269edu, 2u, 0xd21bull, 0x0ull);
    {   /* 004269ed SBB EDX,EDX */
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
    s3_instruction(c, 0x004269efu, 2u, 0xd023ull, 0x0ull);
    {   /* 004269ef AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004269f1u, 1u, 0x53ull, 0x0ull);
    {   /* 004269f1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004269f2u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 004269f2 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004269f5u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 004269f5 MOV EDI,EDX */
    s3_instruction(c, 0x004269f7u, 5u, 0xfffdc589e8ull, 0x0ull);
    {   /* 004269f7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4269fcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004269fcu);
    s3_instruction(c, 0x004269fcu, 1u, 0x53ull, 0x0ull);
    {   /* 004269fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004269fdu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004269fd LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00426a00u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00426a00 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00426a04u, 5u, 0xfffdc57ce8ull, 0x0ull);
    {   /* 00426a04 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x426a09u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00426a09u);
    s3_instruction(c, 0x00426a09u, 1u, 0x53ull, 0x0ull);
    {   /* 00426a09 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426a0au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00426a0a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00426a0du, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00426a0d MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00426a11u, 5u, 0xfffdc56fe8ull, 0x0ull);
    {   /* 00426a11 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x426a16u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00426a16u);
    s3_instruction(c, 0x00426a16u, 1u, 0x53ull, 0x0ull);
    {   /* 00426a16 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426a17u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00426a17 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00426a1au, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00426a1a MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00426a1eu, 5u, 0xfffdc562e8ull, 0x0ull);
    {   /* 00426a1e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x426a23u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00426a23u);
    s3_instruction(c, 0x00426a23u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00426a23 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00426a26u, 2u, 0x36aull, 0x0ull);
    {   /* 00426a26 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426a28u, 1u, 0x50ull, 0x0ull);
    {   /* 00426a28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426a29u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00426a29 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00426a2cu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00426a2c MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00426a30u, 5u, 0xfffdc576e8ull, 0x0ull);
    {   /* 00426a30 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x426a35u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00426a35u);
    s3_instruction(c, 0x00426a35u, 3u, 0xc768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xcu));  /* 00426a35 MOV ESI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00426a38u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00426a38 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00426a3bu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00426a3b LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00426a3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00426a3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426a3fu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00426a3f LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00426a42u, 1u, 0x50ull, 0x0ull);
    {   /* 00426a42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426a43u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00426a43 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00426a46u, 1u, 0x50ull, 0x0ull);
    {   /* 00426a46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426a47u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00426a47 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00426a4au, 1u, 0x50ull, 0x0ull);
    {   /* 00426a4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426a4bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00426a4b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00426a4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00426a4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426a4fu, 1u, 0x56ull, 0x0ull);
    {   /* 00426a4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426a50u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00426a50 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00426a53u, 1u, 0x50ull, 0x0ull);
    {   /* 00426a53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426a54u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00426a54 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00426a58u, 5u, 0x179ee8ull, 0x0ull);
    {   /* 00426a58 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x426a5du);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00426a5du);
    s3_instruction(c, 0x00426a5du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00426a5d MOV ECX,EAX */
    s3_instruction(c, 0x00426a5fu, 5u, 0x147e8ull, 0x0ull);
    {   /* 00426a5f CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x426a64u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00426a64u);
    s3_instruction(c, 0x00426a64u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00426a64 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00426a67u, 1u, 0x50ull, 0x0ull);
    {   /* 00426a67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426a68u, 5u, 0xfffdbeb0e8ull, 0x0ull);
    {   /* 00426a68 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x426a6du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00426a6du);
    s3_instruction(c, 0x00426a6du, 2u, 0xc085ull, 0x0ull);
    {   /* 00426a6d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426a6fu, 1u, 0x59ull, 0x0ull);
    {   /* 00426a6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00426a70u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00426a78; }  /* 00426a70 JGE 0x426a78 */
    s3_instruction(c, 0x00426a72u, 1u, 0x50ull, 0x0ull);
    {   /* 00426a72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426a73u, 5u, 0x63936ce8ull, 0x0ull);
    {   /* 00426a73 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426a78u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426a78u);
L_00426a78: ;
    s3_instruction(c, 0x00426a78u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00426a78 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00426a7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00426a7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426a7cu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00426a7c MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00426a80u, 5u, 0xfffdbe98e8ull, 0x0ull);
    {   /* 00426a80 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x426a85u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00426a85u);
    s3_instruction(c, 0x00426a85u, 2u, 0xc085ull, 0x0ull);
    {   /* 00426a85 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426a87u, 1u, 0x59ull, 0x0ull);
    {   /* 00426a87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00426a88u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00426a90; }  /* 00426a88 JGE 0x426a90 */
    s3_instruction(c, 0x00426a8au, 1u, 0x50ull, 0x0ull);
    {   /* 00426a8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426a8bu, 5u, 0x639354e8ull, 0x0ull);
    {   /* 00426a8b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426a90u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426a90u);
L_00426a90: ;
    s3_instruction(c, 0x00426a90u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00426a90 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00426a93u, 1u, 0x50ull, 0x0ull);
    {   /* 00426a93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426a94u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00426a94 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00426a98u, 5u, 0xfffdbe80e8ull, 0x0ull);
    {   /* 00426a98 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x426a9du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00426a9du);
    s3_instruction(c, 0x00426a9du, 2u, 0xc085ull, 0x0ull);
    {   /* 00426a9d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426a9fu, 1u, 0x59ull, 0x0ull);
    {   /* 00426a9f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00426aa0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00426aa8; }  /* 00426aa0 JGE 0x426aa8 */
    s3_instruction(c, 0x00426aa2u, 1u, 0x50ull, 0x0ull);
    {   /* 00426aa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426aa3u, 5u, 0x63933ce8ull, 0x0ull);
    {   /* 00426aa3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426aa8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426aa8u);
L_00426aa8: ;
    s3_instruction(c, 0x00426aa8u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00426aa8 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00426aabu, 1u, 0x50ull, 0x0ull);
    {   /* 00426aab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426aacu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00426aac MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00426ab0u, 5u, 0xfffdbe68e8ull, 0x0ull);
    {   /* 00426ab0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x426ab5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00426ab5u);
    s3_instruction(c, 0x00426ab5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00426ab5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426ab7u, 1u, 0x59ull, 0x0ull);
    {   /* 00426ab7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00426ab8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00426ac0; }  /* 00426ab8 JGE 0x426ac0 */
    s3_instruction(c, 0x00426abau, 1u, 0x50ull, 0x0ull);
    {   /* 00426aba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426abbu, 5u, 0x639324e8ull, 0x0ull);
    {   /* 00426abb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426ac0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426ac0u);
L_00426ac0: ;
    s3_instruction(c, 0x00426ac0u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00426ac0 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00426ac3u, 1u, 0x50ull, 0x0ull);
    {   /* 00426ac3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426ac4u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00426ac4 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00426ac8u, 5u, 0xfffdbe50e8ull, 0x0ull);
    {   /* 00426ac8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x426acdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00426acdu);
    s3_instruction(c, 0x00426acdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00426acd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426acfu, 1u, 0x59ull, 0x0ull);
    {   /* 00426acf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00426ad0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00426ad8; }  /* 00426ad0 JGE 0x426ad8 */
    s3_instruction(c, 0x00426ad2u, 1u, 0x50ull, 0x0ull);
    {   /* 00426ad2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426ad3u, 5u, 0x63930ce8ull, 0x0ull);
    {   /* 00426ad3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426ad8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426ad8u);
L_00426ad8: ;
    s3_instruction(c, 0x00426ad8u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00426ad8 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00426adbu, 1u, 0x50ull, 0x0ull);
    {   /* 00426adb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426adcu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00426adc MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00426ae0u, 5u, 0xfffdbe38e8ull, 0x0ull);
    {   /* 00426ae0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x426ae5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00426ae5u);
    s3_instruction(c, 0x00426ae5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00426ae5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426ae7u, 1u, 0x59ull, 0x0ull);
    {   /* 00426ae7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00426ae8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00426af0; }  /* 00426ae8 JGE 0x426af0 */
    s3_instruction(c, 0x00426aeau, 1u, 0x50ull, 0x0ull);
    {   /* 00426aea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426aebu, 5u, 0x6392f4e8ull, 0x0ull);
    {   /* 00426aeb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426af0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426af0u);
L_00426af0: ;
    s3_instruction(c, 0x00426af0u, 2u, 0xff85ull, 0x0ull);
    {   /* 00426af0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426af2u, 6u, 0xfffffedb850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004269d3; }  /* 00426af2 JNE 0x4269d3 */
    s3_instruction(c, 0x00426af8u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00426af8 MOV ESI,dword ptr [EBP + -0x14] */
L_00426afb: ;
    s3_instruction(c, 0x00426afbu, 1u, 0x53ull, 0x0ull);
    {   /* 00426afb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426afcu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00426afc LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00426affu, 5u, 0x81e8ull, 0x0ull);
    {   /* 00426aff CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x426b04u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00426b04u);
    s3_instruction(c, 0x00426b04u, 1u, 0x53ull, 0x0ull);
    {   /* 00426b04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426b05u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00426b05 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00426b08u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00426b08 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00426b0cu, 5u, 0x74e8ull, 0x0ull);
    {   /* 00426b0c CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x426b11u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00426b11u);
    s3_instruction(c, 0x00426b11u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00426b11 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00426b14u, 1u, 0x50ull, 0x0ull);
    {   /* 00426b14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426b15u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00426b15 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00426b18u, 1u, 0x50ull, 0x0ull);
    {   /* 00426b18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426b19u, 2u, 0x206aull, 0x0ull);
    {   /* 00426b19 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426b1bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00426b1b MOV ECX,ESI */
    s3_instruction(c, 0x00426b1du, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00426b1d MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00426b21u, 5u, 0x16d5e8ull, 0x0ull);
    {   /* 00426b21 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x426b26u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00426b26u);
    s3_instruction(c, 0x00426b26u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00426b26 MOV ECX,EAX */
    s3_instruction(c, 0x00426b28u, 5u, 0x10be8ull, 0x0ull);
    {   /* 00426b28 CALL 0x426c38 */
        c->r[4] -= 4; wr32(c->r[4], 0x426b2du);
        recomp_call(c, 0x426c38u);
    }
    s3_verify_return(c, 0x00426b2du);
    s3_instruction(c, 0x00426b2du, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00426b2d LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00426b30u, 1u, 0x50ull, 0x0ull);
    {   /* 00426b30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426b31u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00426b31 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00426b35u, 5u, 0xfffdbde3e8ull, 0x0ull);
    {   /* 00426b35 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x426b3au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00426b3au);
    s3_instruction(c, 0x00426b3au, 2u, 0xc085ull, 0x0ull);
    {   /* 00426b3a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426b3cu, 1u, 0x59ull, 0x0ull);
    {   /* 00426b3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00426b3du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00426b45; }  /* 00426b3d JGE 0x426b45 */
    s3_instruction(c, 0x00426b3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00426b3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426b40u, 5u, 0x63929fe8ull, 0x0ull);
    {   /* 00426b40 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426b45u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426b45u);
L_00426b45: ;
    s3_instruction(c, 0x00426b45u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00426b45 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00426b48u, 1u, 0x50ull, 0x0ull);
    {   /* 00426b48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426b49u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00426b49 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00426b4du, 5u, 0xfffdbdcbe8ull, 0x0ull);
    {   /* 00426b4d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x426b52u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00426b52u);
    s3_instruction(c, 0x00426b52u, 2u, 0xc085ull, 0x0ull);
    {   /* 00426b52 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426b54u, 1u, 0x59ull, 0x0ull);
    {   /* 00426b54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00426b55u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00426b5d; }  /* 00426b55 JGE 0x426b5d */
    s3_instruction(c, 0x00426b57u, 1u, 0x50ull, 0x0ull);
    {   /* 00426b57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00426b58u, 5u, 0x639287e8ull, 0x0ull);
    {   /* 00426b58 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x426b5du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00426b5du);
L_00426b5d: ;
    s3_instruction(c, 0x00426b5du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00426b5d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00426b61u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00426b61 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00426b67u, 10u, 0x6bcffffff7485c7ull, 0xafull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(0xaf06bcu));  /* 00426b67 MOV dword ptr [EBP + -0x8c],0xaf06bc */
    s3_instruction(c, 0x00426b71u, 5u, 0xffff0074e8ull, 0x0ull);
    {   /* 00426b71 CALL 0x416bea */
        c->r[4] -= 4; wr32(c->r[4], 0x426b76u);
        recomp_call(c, 0x416beau);
    }
    s3_verify_return(c, 0x00426b76u);
    s3_instruction(c, 0x00426b76u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00426b76 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00426b79u, 1u, 0x5full, 0x0ull);
    {   /* 00426b79 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00426b7au, 1u, 0x5eull, 0x0ull);
    {   /* 00426b7a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00426b7bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00426b7b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00426b82u, 1u, 0x5bull, 0x0ull);
    {   /* 00426b82 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00426b83u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00426b83 LEAVE */
    s3_instruction(c, 0x00426b84u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00426b84 RET */
}
void fn_00427138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00427138u, 5u, 0xa78b00b8ull, 0x0ull);
    c->r[0] = 0xa78b00u;  /* 00427138 MOV EAX,0xa78b00 */
    s3_instruction(c, 0x0042713du, 5u, 0x639a56e8ull, 0x0ull);
    {   /* 0042713d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x427142u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00427142u);
    s3_instruction(c, 0x00427142u, 1u, 0x53ull, 0x0ull);
    {   /* 00427142 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427143u, 1u, 0x56ull, 0x0ull);
    {   /* 00427143 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427144u, 1u, 0x57ull, 0x0ull);
    {   /* 00427144 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427145u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00427145 MOV EBX,ECX */
    s3_instruction(c, 0x00427147u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00427147 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0042714au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0042714a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042714eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0042714e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427150u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00427156; }  /* 00427150 JE 0x427156 */
    s3_instruction(c, 0x00427152u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00427152 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00427154u, 2u, 0x2ebull, 0x0ull);
    goto L_00427158;  /* 00427154 JMP 0x427158 */
L_00427156: ;
    s3_instruction(c, 0x00427156u, 2u, 0xc033ull, 0x0ull);
    {   /* 00427156 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00427158: ;
    s3_instruction(c, 0x00427158u, 3u, 0x1c758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x1cu));  /* 00427158 MOV ESI,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0042715bu, 3u, 0x1c558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x1cu);  /* 0042715b LEA EDX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0042715eu, 1u, 0x52ull, 0x0ull);
    {   /* 0042715e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042715fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0042715f SUB ESP,0x10 */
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
    s3_instruction(c, 0x00427162u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00427162 MOV EDI,ESP */
    s3_instruction(c, 0x00427164u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00427164 MOVSD */
    s3_instruction(c, 0x00427165u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00427165 MOVSD */
    s3_instruction(c, 0x00427166u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00427166 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00427168u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00427168 MOVSD */
    s3_instruction(c, 0x00427169u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00427169 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0042716cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0042716c MOVSD */
    s3_instruction(c, 0x0042716du, 3u, 0x18758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x18u));  /* 0042716d MOV ESI,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00427170u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00427170 MOV EDI,ESP */
    s3_instruction(c, 0x00427172u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00427172 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427175u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00427175 MOVSD */
    s3_instruction(c, 0x00427176u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00427176 MOVSD */
    s3_instruction(c, 0x00427177u, 1u, 0x50ull, 0x0ull);
    {   /* 00427177 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427178u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00427178 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042717bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0042717b MOVSD */
    s3_instruction(c, 0x0042717cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0042717c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042717fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0042717f MOVSD */
    s3_instruction(c, 0x00427180u, 1u, 0x53ull, 0x0ull);
    {   /* 00427180 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00427181u, 3u, 0x3051ffull, 0x0ull);
    {   /* 00427181 CALL dword ptr [ECX + 0x30] */
        uint32_t t_ = rd32((c->r[1] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x427184u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00427184u);
    s3_instruction(c, 0x00427184u, 2u, 0xc085ull, 0x0ull);
    {   /* 00427184 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427186u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00427194; }  /* 00427186 JGE 0x427194 */
    s3_instruction(c, 0x00427188u, 5u, 0xbd83c068ull, 0x0ull);
    {   /* 00427188 PUSH 0xbd83c0 */
        uint32_t v_ = 0xbd83c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042718du, 1u, 0x53ull, 0x0ull);
    {   /* 0042718d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042718eu, 1u, 0x50ull, 0x0ull);
    {   /* 0042718e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042718fu, 5u, 0x638c5ee8ull, 0x0ull);
    {   /* 0042718f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x427194u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00427194u);
L_00427194: ;
    s3_instruction(c, 0x00427194u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00427194 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00427197u, 2u, 0xc985ull, 0x0ull);
    {   /* 00427197 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00427199u, 3u, 0x1c758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x1cu));  /* 00427199 MOV ESI,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0042719cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004271a3; }  /* 0042719c JE 0x4271a3 */
    s3_instruction(c, 0x0042719eu, 5u, 0xfffdbd02e8ull, 0x0ull);
    {   /* 0042719e CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4271a3u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004271a3u);
L_004271a3: ;
    s3_instruction(c, 0x004271a3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004271a3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004271a6u, 1u, 0x5full, 0x0ull);
    {   /* 004271a6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004271a7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004271a7 MOV EAX,ESI */
    s3_instruction(c, 0x004271a9u, 1u, 0x5eull, 0x0ull);
    {   /* 004271a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004271aau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004271aa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004271b1u, 1u, 0x5bull, 0x0ull);
    {   /* 004271b1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004271b2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004271b2 LEAVE */
    s3_instruction(c, 0x004271b3u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 004271b3 RET 0x18 */
}
void fn_00428068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428068u, 5u, 0xa78c70b8ull, 0x0ull);
    c->r[0] = 0xa78c70u;  /* 00428068 MOV EAX,0xa78c70 */
    s3_instruction(c, 0x0042806du, 5u, 0x638b26e8ull, 0x0ull);
    {   /* 0042806d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x428072u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00428072u);
    s3_instruction(c, 0x00428072u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00428072 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00428075u, 1u, 0x53ull, 0x0ull);
    {   /* 00428075 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428076u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00428076 MOV EBX,ECX */
    s3_instruction(c, 0x00428078u, 6u, 0xd4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xd4u));  /* 00428078 MOV EAX,dword ptr [EBX + 0xd4] */
    s3_instruction(c, 0x0042807eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0042807e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428080u, 1u, 0x56ull, 0x0ull);
    {   /* 00428080 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428081u, 1u, 0x57ull, 0x0ull);
    {   /* 00428081 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428082u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00428089; }  /* 00428082 JNE 0x428089 */
    s3_instruction(c, 0x00428084u, 3u, 0xf04521ull, 0x0ull);
    {   /* 00428084 AND dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428087u, 2u, 0x6ebull, 0x0ull);
    goto L_0042808f;  /* 00428087 JMP 0x42808f */
L_00428089: ;
    s3_instruction(c, 0x00428089u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00428089 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0042808cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0042808c MOV dword ptr [EBP + -0x10],EAX */
L_0042808f: ;
    s3_instruction(c, 0x0042808fu, 6u, 0xd0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xd0u));  /* 0042808f MOV EAX,dword ptr [EBX + 0xd0] */
    s3_instruction(c, 0x00428095u, 2u, 0xc085ull, 0x0ull);
    {   /* 00428095 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428097u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042809e; }  /* 00428097 JNE 0x42809e */
    s3_instruction(c, 0x00428099u, 3u, 0xe84521ull, 0x0ull);
    {   /* 00428099 AND dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042809cu, 2u, 0x6ebull, 0x0ull);
    goto L_004280a4;  /* 0042809c JMP 0x4280a4 */
L_0042809e: ;
    s3_instruction(c, 0x0042809eu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0042809e MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004280a1u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004280a1 MOV dword ptr [EBP + -0x18],EAX */
L_004280a4: ;
    s3_instruction(c, 0x004280a4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004280a4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004280a7u, 3u, 0xf04d2bull, 0x0ull);
    {   /* 004280a7 SUB ECX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x004280aau, 2u, 0xc033ull, 0x0ull);
    {   /* 004280aa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004280acu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 004280ac MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x004280afu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004280af MOV dword ptr [EBP + -0x14],EAX */
L_004280b2: ;
    s3_instruction(c, 0x004280b2u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 004280b2 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004280b5u, 3u, 0xf05539ull, 0x0ull);
    {   /* 004280b5 CMP dword ptr [EBP + -0x10],EDX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004280b8u, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004280bd; }  /* 004280b8 JGE 0x4280bd */
    s3_instruction(c, 0x004280bau, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 004280ba MOV EDX,dword ptr [EBP + -0x10] */
L_004280bd: ;
    s3_instruction(c, 0x004280bdu, 2u, 0xc23bull, 0x0ull);
    {   /* 004280bd CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004280bfu, 6u, 0xdd8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004281a2; }  /* 004280bf JGE 0x4281a2 */
    s3_instruction(c, 0x004280c5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004280c5 MOV ESI,EAX */
    s3_instruction(c, 0x004280c7u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 004280c7 SHL ESI,0x3 */
    s3_instruction(c, 0x004280cau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004280ca MOV EAX,ESI */
    s3_instruction(c, 0x004280ccu, 6u, 0xd48303ull, 0x0ull);
    {   /* 004280cc ADD EAX,dword ptr [EBX + 0xd4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0xd4u));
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
    s3_instruction(c, 0x004280d2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004280d2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004280d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004280d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004280d7u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004280d7 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004280dau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004280e6; }  /* 004280da JE 0x4280e6 */
    s3_instruction(c, 0x004280dcu, 3u, 0x4c083ull, 0x0ull);
    {   /* 004280dc ADD EAX,0x4 */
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
    s3_instruction(c, 0x004280dfu, 1u, 0x50ull, 0x0ull);
    {   /* 004280df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004280e0u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 004280e0 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4280e6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004280e6u);
L_004280e6: ;
    s3_instruction(c, 0x004280e6u, 6u, 0xd0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xd0u));  /* 004280e6 MOV EAX,dword ptr [EBX + 0xd0] */
    s3_instruction(c, 0x004280ecu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004280ec AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004280f0u, 2u, 0xc603ull, 0x0ull);
    {   /* 004280f0 ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x004280f2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004280f2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004280f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004280f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004280f7u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004280f7 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x004280fau, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00428109; }  /* 004280fa JE 0x428109 */
    s3_instruction(c, 0x004280fcu, 3u, 0x4c083ull, 0x0ull);
    {   /* 004280fc ADD EAX,0x4 */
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
    s3_instruction(c, 0x004280ffu, 1u, 0x50ull, 0x0ull);
    {   /* 004280ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428100u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00428100 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x428106u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00428106u);
    s3_instruction(c, 0x00428106u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00428106 MOV EAX,dword ptr [EBP + -0x28] */
L_00428109: ;
    s3_instruction(c, 0x00428109u, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 00428109 MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0042810cu, 3u, 0x18488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x18u);  /* 0042810c LEA ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x0042810fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0042810f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00428113u, 5u, 0x625e8ull, 0x0ull);
    {   /* 00428113 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x428118u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00428118u);
    s3_instruction(c, 0x00428118u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 00428118 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0042811bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0042811b MOV EDI,EAX */
    s3_instruction(c, 0x0042811du, 5u, 0x61be8ull, 0x0ull);
    {   /* 0042811d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x428122u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00428122u);
    s3_instruction(c, 0x00428122u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00428122 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00428125u, 2u, 0xc73bull, 0x0ull);
    {   /* 00428125 CMP EAX,EDI */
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
    s3_instruction(c, 0x00428127u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00428127 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0042812au, 2u, 0x4975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00428175; }  /* 0042812a JNE 0x428175 */
    s3_instruction(c, 0x0042812cu, 3u, 0x24518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x24u));  /* 0042812c MOV EDX,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x0042812fu, 3u, 0x24503bull, 0x0ull);
    {   /* 0042812f CMP EDX,dword ptr [EAX + 0x24] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0x24u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428132u, 2u, 0x4175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00428175; }  /* 00428132 JNE 0x428175 */
    s3_instruction(c, 0x00428134u, 3u, 0x28498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x28u));  /* 00428134 MOV ECX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x00428137u, 3u, 0x28483bull, 0x0ull);
    {   /* 00428137 CMP ECX,dword ptr [EAX + 0x28] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x28u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042813au, 2u, 0x3975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00428175; }  /* 0042813a JNE 0x428175 */
    s3_instruction(c, 0x0042813cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0042813c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428140u, 2u, 0xf633ull, 0x0ull);
    {   /* 00428140 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428142u, 2u, 0xc63bull, 0x0ull);
    {   /* 00428142 CMP EAX,ESI */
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
    s3_instruction(c, 0x00428144u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00428152; }  /* 00428144 JE 0x428152 */
    s3_instruction(c, 0x00428146u, 1u, 0x56ull, 0x0ull);
    {   /* 00428146 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428147u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00428147 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0042814au, 5u, 0xb74e8ull, 0x0ull);
    {   /* 0042814a CALL 0x428cc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x42814fu);
        CALL_FN(00428cc3);
    }
    s3_verify_return(c, 0x0042814fu);
    s3_instruction(c, 0x0042814fu, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 0042814f MOV dword ptr [EBP + -0x28],ESI */
L_00428152: ;
    s3_instruction(c, 0x00428152u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00428152 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428156u, 3u, 0xe07539ull, 0x0ull);
    {   /* 00428156 CMP dword ptr [EBP + -0x20],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00428159u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00428167; }  /* 00428159 JE 0x428167 */
    s3_instruction(c, 0x0042815bu, 1u, 0x56ull, 0x0ull);
    {   /* 0042815b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042815cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0042815c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0042815fu, 5u, 0xb5fe8ull, 0x0ull);
    {   /* 0042815f CALL 0x428cc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x428164u);
        CALL_FN(00428cc3);
    }
    s3_verify_return(c, 0x00428164u);
    s3_instruction(c, 0x00428164u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 00428164 MOV dword ptr [EBP + -0x20],ESI */
L_00428167: ;
    s3_instruction(c, 0x00428167u, 3u, 0xec45ffull, 0x0ull);
    {   /* 00428167 INC dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x0042816au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0042816a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042816du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0042816d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00428170u, 5u, 0xffffff3de9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004280b2;  /* 00428170 JMP 0x4280b2 */
L_00428175: ;
    s3_instruction(c, 0x00428175u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00428175 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428179u, 2u, 0xf633ull, 0x0ull);
    {   /* 00428179 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042817bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0042817b CMP EAX,ESI */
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
    s3_instruction(c, 0x0042817du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042818b; }  /* 0042817d JE 0x42818b */
    s3_instruction(c, 0x0042817fu, 1u, 0x56ull, 0x0ull);
    {   /* 0042817f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428180u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00428180 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00428183u, 5u, 0xb3be8ull, 0x0ull);
    {   /* 00428183 CALL 0x428cc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x428188u);
        CALL_FN(00428cc3);
    }
    s3_verify_return(c, 0x00428188u);
    s3_instruction(c, 0x00428188u, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 00428188 MOV dword ptr [EBP + -0x28],ESI */
L_0042818b: ;
    s3_instruction(c, 0x0042818bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0042818b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042818fu, 3u, 0xe07539ull, 0x0ull);
    {   /* 0042818f CMP dword ptr [EBP + -0x20],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00428192u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042819d; }  /* 00428192 JE 0x42819d */
    s3_instruction(c, 0x00428194u, 1u, 0x56ull, 0x0ull);
    {   /* 00428194 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428195u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00428195 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00428198u, 5u, 0xb26e8ull, 0x0ull);
    {   /* 00428198 CALL 0x428cc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x42819du);
        CALL_FN(00428cc3);
    }
    s3_verify_return(c, 0x0042819du);
L_0042819d: ;
    s3_instruction(c, 0x0042819du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0042819d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004281a0u, 2u, 0xbebull, 0x0ull);
    goto L_004281ad;  /* 004281a0 JMP 0x4281ad */
L_004281a2: ;
    s3_instruction(c, 0x004281a2u, 2u, 0xc985ull, 0x0ull);
    {   /* 004281a2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004281a4u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004281aa; }  /* 004281a4 JNE 0x4281aa */
    s3_instruction(c, 0x004281a6u, 2u, 0xc033ull, 0x0ull);
    {   /* 004281a6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004281a8u, 2u, 0x3ebull, 0x0ull);
    goto L_004281ad;  /* 004281a8 JMP 0x4281ad */
L_004281aa: ;
    s3_instruction(c, 0x004281aau, 2u, 0x17full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004281ad; }  /* 004281aa JG 0x4281ad */
    s3_instruction(c, 0x004281acu, 1u, 0x48ull, 0x0ull);
    {   /* 004281ac DEC EAX */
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
L_004281ad: ;
    s3_instruction(c, 0x004281adu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004281ad MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004281b0u, 1u, 0x5full, 0x0ull);
    {   /* 004281b0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004281b1u, 1u, 0x5eull, 0x0ull);
    {   /* 004281b1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004281b2u, 1u, 0x5bull, 0x0ull);
    {   /* 004281b2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004281b3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004281b3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004281bau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004281ba LEAVE */
    s3_instruction(c, 0x004281bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004281bb RET */
}
void fn_00428244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428244u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00428244 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00428247u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00428247 RET */
}
void fn_00428248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428248u, 1u, 0x55ull, 0x0ull);
    {   /* 00428248 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428249u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00428249 MOV EBP,ESP */
    s3_instruction(c, 0x0042824bu, 1u, 0x51ull, 0x0ull);
    {   /* 0042824b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042824cu, 1u, 0x51ull, 0x0ull);
    {   /* 0042824c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042824du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0042824d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00428250u, 2u, 0xc085ull, 0x0ull);
    {   /* 00428250 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428252u, 1u, 0x56ull, 0x0ull);
    {   /* 00428252 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428253u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00428253 MOV ESI,ECX */
    s3_instruction(c, 0x00428255u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00428255 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00428258u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00428264; }  /* 00428258 JE 0x428264 */
    s3_instruction(c, 0x0042825au, 3u, 0x4c083ull, 0x0ull);
    {   /* 0042825a ADD EAX,0x4 */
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
    s3_instruction(c, 0x0042825du, 1u, 0x50ull, 0x0ull);
    {   /* 0042825d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042825eu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0042825e CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x428264u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00428264u);
L_00428264: ;
    s3_instruction(c, 0x00428264u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00428264 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00428267u, 2u, 0xc085ull, 0x0ull);
    {   /* 00428267 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428269u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00428269 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042826cu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 0042826c MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x0042826fu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0042826f MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00428272u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042827e; }  /* 00428272 JE 0x42827e */
    s3_instruction(c, 0x00428274u, 2u, 0x6aull, 0x0ull);
    {   /* 00428274 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428276u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00428276 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00428279u, 5u, 0x7d2e8ull, 0x0ull);
    {   /* 00428279 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x42827eu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0042827eu);
L_0042827e: ;
    s3_instruction(c, 0x0042827eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042827e MOV EAX,ESI */
    s3_instruction(c, 0x00428280u, 1u, 0x5eull, 0x0ull);
    {   /* 00428280 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00428281u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00428281 LEAVE */
    s3_instruction(c, 0x00428282u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00428282 RET 0x4 */
}
void fn_004284be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004284beu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004284be MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004284c2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004284c2 CDQ */
    s3_instruction(c, 0x004284c3u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 004284c3 MOV ECX,0xf4240 */
    s3_instruction(c, 0x004284c8u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4284c8u);  /* 004284c8 IDIV ECX */
    s3_instruction(c, 0x004284cau, 3u, 0x2f883ull, 0x0ull);
    {   /* 004284ca CMP EAX,0x2 */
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
    s3_instruction(c, 0x004284cdu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004284d9; }  /* 004284cd JE 0x4284d9 */
    s3_instruction(c, 0x004284cfu, 3u, 0x3f883ull, 0x0ull);
    {   /* 004284cf CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004284d2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004284d9; }  /* 004284d2 JE 0x4284d9 */
    s3_instruction(c, 0x004284d4u, 3u, 0x4f883ull, 0x0ull);
    {   /* 004284d4 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004284d7u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004284f6; }  /* 004284d7 JNE 0x4284f6 */
L_004284d9: ;
    s3_instruction(c, 0x004284d9u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004284d9 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004284ddu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004284dd CDQ */
    s3_instruction(c, 0x004284deu, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 004284de MOV ECX,0x2710 */
    s3_instruction(c, 0x004284e3u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4284e3u);  /* 004284e3 IDIV ECX */
    s3_instruction(c, 0x004284e5u, 5u, 0xcf3dull, 0x0ull);
    {   /* 004284e5 CMP EAX,0xcf */
        uint32_t a_ = c->r[0], b_ = 0xcfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004284eau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004284f6; }  /* 004284ea JE 0x4284f6 */
    s3_instruction(c, 0x004284ecu, 5u, 0xe93dull, 0x0ull);
    {   /* 004284ec CMP EAX,0xe9 */
        uint32_t a_ = c->r[0], b_ = 0xe9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004284f1u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004284f6; }  /* 004284f1 JE 0x4284f6 */
    s3_instruction(c, 0x004284f3u, 2u, 0xc033ull, 0x0ull);
    {   /* 004284f3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004284f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004284f5 RET */
L_004284f6: ;
    s3_instruction(c, 0x004284f6u, 2u, 0x16aull, 0x0ull);
    {   /* 004284f6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004284f8u, 1u, 0x58ull, 0x0ull);
    {   /* 004284f8 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004284f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004284f9 RET */
}
void fn_0042854d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042854du, 1u, 0x55ull, 0x0ull);
    {   /* 0042854d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042854eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0042854e MOV EBP,ESP */
    s3_instruction(c, 0x00428550u, 1u, 0x51ull, 0x0ull);
    {   /* 00428550 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428551u, 1u, 0x51ull, 0x0ull);
    {   /* 00428551 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428552u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00428552 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00428555u, 1u, 0x56ull, 0x0ull);
    {   /* 00428555 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428556u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00428556 MOV ESI,ECX */
    s3_instruction(c, 0x00428558u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00428558 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0042855bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0042855b NEG EAX */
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
    s3_instruction(c, 0x0042855du, 2u, 0xc01bull, 0x0ull);
    {   /* 0042855d SBB EAX,EAX */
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
    s3_instruction(c, 0x0042855fu, 2u, 0xc123ull, 0x0ull);
    {   /* 0042855f AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428561u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00428561 MOV ECX,EAX */
    s3_instruction(c, 0x00428563u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00428563 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00428566u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00428566 NEG ECX */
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
    s3_instruction(c, 0x00428568u, 2u, 0xc91bull, 0x0ull);
    {   /* 00428568 SBB ECX,ECX */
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
    s3_instruction(c, 0x0042856au, 2u, 0xc823ull, 0x0ull);
    {   /* 0042856a AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042856cu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0042856c MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x0042856fu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0042856f LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00428572u, 5u, 0x5c4e8ull, 0x0ull);
    {   /* 00428572 CALL 0x428b3b */
        c->r[4] -= 4; wr32(c->r[4], 0x428577u);
        CALL_FN(00428b3b);
    }
    s3_verify_return(c, 0x00428577u);
    s3_instruction(c, 0x00428577u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00428577 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042857au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0042857a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0042857du, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 0042857d MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00428580u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00428580 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00428583u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00428583 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00428586u, 5u, 0x3b0e8ull, 0x0ull);
    {   /* 00428586 CALL 0x42893b */
        c->r[4] -= 4; wr32(c->r[4], 0x42858bu);
        CALL_FN(0042893b);
    }
    s3_verify_return(c, 0x0042858bu);
    s3_instruction(c, 0x0042858bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042858b MOV EAX,ESI */
    s3_instruction(c, 0x0042858du, 1u, 0x5eull, 0x0ull);
    {   /* 0042858d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042858eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0042858e LEAVE */
    s3_instruction(c, 0x0042858fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042858f RET 0x4 */
}
void fn_004285dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004285dcu, 1u, 0x56ull, 0x0ull);
    {   /* 004285dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004285ddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004285dd MOV ESI,ECX */
    s3_instruction(c, 0x004285dfu, 4u, 0x47e83ull, 0x0ull);
    {   /* 004285df CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x004285e3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004285f0; }  /* 004285e3 JE 0x4285f0 */
    s3_instruction(c, 0x004285e5u, 2u, 0x6aull, 0x0ull);
    {   /* 004285e5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004285e7u, 5u, 0x629e8ull, 0x0ull);
    {   /* 004285e7 CALL 0x428c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x4285ecu);
        recomp_call(c, 0x428c15u);
    }
    s3_verify_return(c, 0x004285ecu);
    s3_instruction(c, 0x004285ecu, 4u, 0x46683ull, 0x0ull);
    {   /* 004285ec AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004285f0: ;
    s3_instruction(c, 0x004285f0u, 1u, 0x5eull, 0x0ull);
    {   /* 004285f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004285f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004285f1 RET */
}
void fn_004285fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004285fbu, 4u, 0x42474ffull, 0x0ull);
    {   /* 004285fb PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004285ffu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 004285ff PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428603u, 5u, 0x82ce8ull, 0x0ull);
    {   /* 00428603 CALL 0x428e34 */
        c->r[4] -= 4; wr32(c->r[4], 0x428608u);
        CALL_FN(00428e34);
    }
    s3_verify_return(c, 0x00428608u);
    s3_instruction(c, 0x00428608u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00428608 MOV ECX,EAX */
    s3_instruction(c, 0x0042860au, 5u, 0xaae8ull, 0x0ull);
    {   /* 0042860a CALL 0x4286b9 */
        c->r[4] -= 4; wr32(c->r[4], 0x42860fu);
        CALL_FN(004286b9);
    }
    s3_verify_return(c, 0x0042860fu);
    s3_instruction(c, 0x0042860fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0042860f RET 0x8 */
}
void fn_00428683(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428683u, 5u, 0x362e9ull, 0x0ull);
    c->eip = 0x428683u; recomp_jump(c, 0x4289eau); return;  /* 00428683 JMP 0x4289ea */
}
void fn_004286b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004286b5u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 004286b5 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004286b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004286b8 RET */
}
void fn_004286b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004286b9u, 1u, 0x56ull, 0x0ull);
    {   /* 004286b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004286bau, 1u, 0x57ull, 0x0ull);
    {   /* 004286ba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004286bbu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004286bb MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004286bfu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004286bf MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004286c2u, 2u, 0xc085ull, 0x0ull);
    {   /* 004286c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004286c4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004286c4 MOV ESI,ECX */
    s3_instruction(c, 0x004286c6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004286d2; }  /* 004286c6 JE 0x4286d2 */
    s3_instruction(c, 0x004286c8u, 3u, 0x4c083ull, 0x0ull);
    {   /* 004286c8 ADD EAX,0x4 */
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
    s3_instruction(c, 0x004286cbu, 1u, 0x50ull, 0x0ull);
    {   /* 004286cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004286ccu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 004286cc CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4286d2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004286d2u);
L_004286d2: ;
    s3_instruction(c, 0x004286d2u, 4u, 0x47e83ull, 0x0ull);
    {   /* 004286d2 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x004286d6u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004286e5; }  /* 004286d6 JE 0x4286e5 */
    s3_instruction(c, 0x004286d8u, 2u, 0x6aull, 0x0ull);
    {   /* 004286d8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004286dau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004286da MOV ECX,ESI */
    s3_instruction(c, 0x004286dcu, 5u, 0x5e2e8ull, 0x0ull);
    {   /* 004286dc CALL 0x428cc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4286e1u);
        CALL_FN(00428cc3);
    }
    s3_verify_return(c, 0x004286e1u);
    s3_instruction(c, 0x004286e1u, 4u, 0x46683ull, 0x0ull);
    {   /* 004286e1 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004286e5: ;
    s3_instruction(c, 0x004286e5u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004286e5 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004286e8u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 004286e8 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x004286ebu, 1u, 0x5full, 0x0ull);
    {   /* 004286eb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004286ecu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004286ec MOV EAX,ESI */
    s3_instruction(c, 0x004286eeu, 1u, 0x5eull, 0x0ull);
    {   /* 004286ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004286efu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004286ef RET 0x4 */
}
void fn_004286f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004286f2u, 2u, 0xc033ull, 0x0ull);
    {   /* 004286f2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004286f4u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004286f4 RET 0xc */
}
void fn_004286f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004286f7u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004286f7 RET 0x10 */
}
void fn_004286fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004286fau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004286fa RET 0x4 */
}
void fn_004286fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004286fdu, 2u, 0x16aull, 0x0ull);
    {   /* 004286fd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004286ffu, 1u, 0x58ull, 0x0ull);
    {   /* 004286ff POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00428700u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00428700 RET */
}
void fn_00428701(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428701u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00428701 RET 0x4 */
}
void fn_00428704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428704u, 2u, 0x16aull, 0x0ull);
    {   /* 00428704 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428706u, 1u, 0x58ull, 0x0ull);
    {   /* 00428706 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00428707u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00428707 RET */
}
void fn_00428708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428708u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00428708 RET */
}
void fn_00428709(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428709u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00428709 RET 0x4 */
}
void fn_0042870c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042870cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042870c RET 0x4 */
}
void fn_0042870f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042870fu, 3u, 0x20c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 36u; recomp_return(c); return;  /* 0042870f RET 0x20 */
}
void fn_0042893b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042893bu, 1u, 0x56ull, 0x0ull);
    {   /* 0042893b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042893cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042893c MOV ESI,ECX */
    s3_instruction(c, 0x0042893eu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0042893e CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00428942u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042894f; }  /* 00428942 JE 0x42894f */
    s3_instruction(c, 0x00428944u, 2u, 0x6aull, 0x0ull);
    {   /* 00428944 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428946u, 5u, 0x20de8ull, 0x0ull);
    {   /* 00428946 CALL 0x428b58 */
        c->r[4] -= 4; wr32(c->r[4], 0x42894bu);
        CALL_FN(00428b58);
    }
    s3_verify_return(c, 0x0042894bu);
    s3_instruction(c, 0x0042894bu, 4u, 0x46683ull, 0x0ull);
    {   /* 0042894b AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0042894f: ;
    s3_instruction(c, 0x0042894fu, 1u, 0x5eull, 0x0ull);
    {   /* 0042894f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00428950u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00428950 RET */
}
void fn_00428a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428a00u, 1u, 0x56ull, 0x0ull);
    {   /* 00428a00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428a01u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00428a01 MOV ESI,ECX */
    s3_instruction(c, 0x00428a03u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00428a03 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00428a07u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00428a14; }  /* 00428a07 JE 0x428a14 */
    s3_instruction(c, 0x00428a09u, 2u, 0x6aull, 0x0ull);
    {   /* 00428a09 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428a0bu, 5u, 0x2b3e8ull, 0x0ull);
    {   /* 00428a0b CALL 0x428cc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x428a10u);
        CALL_FN(00428cc3);
    }
    s3_verify_return(c, 0x00428a10u);
    s3_instruction(c, 0x00428a10u, 4u, 0x46683ull, 0x0ull);
    {   /* 00428a10 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00428a14: ;
    s3_instruction(c, 0x00428a14u, 2u, 0x6aull, 0x0ull);
    {   /* 00428a14 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428a16u, 5u, 0x51ae8ull, 0x0ull);
    {   /* 00428a16 CALL 0x428f35 */
        c->r[4] -= 4; wr32(c->r[4], 0x428a1bu);
        CALL_FN(00428f35);
    }
    s3_verify_return(c, 0x00428a1bu);
    s3_instruction(c, 0x00428a1bu, 1u, 0x59ull, 0x0ull);
    {   /* 00428a1b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00428a1cu, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 00428a1c MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x00428a23u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00428a23 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00428a26u, 1u, 0x5eull, 0x0ull);
    {   /* 00428a26 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00428a27u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00428a27 RET */
}
void fn_00428a3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428a3au, 1u, 0x56ull, 0x0ull);
    {   /* 00428a3a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428a3bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00428a3b MOV ESI,ECX */
    s3_instruction(c, 0x00428a3du, 4u, 0x47e83ull, 0x0ull);
    {   /* 00428a3d CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00428a41u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00428a4e; }  /* 00428a41 JE 0x428a4e */
    s3_instruction(c, 0x00428a43u, 2u, 0x6aull, 0x0ull);
    {   /* 00428a43 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428a45u, 5u, 0x279e8ull, 0x0ull);
    {   /* 00428a45 CALL 0x428cc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x428a4au);
        CALL_FN(00428cc3);
    }
    s3_verify_return(c, 0x00428a4au);
    s3_instruction(c, 0x00428a4au, 4u, 0x46683ull, 0x0ull);
    {   /* 00428a4a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00428a4e: ;
    s3_instruction(c, 0x00428a4eu, 1u, 0x5eull, 0x0ull);
    {   /* 00428a4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00428a4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00428a4f RET */
}
void fn_00428b3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428b3bu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00428b3b MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00428b3eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00428b3e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428b40u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00428b57; }  /* 00428b40 JE 0x428b57 */
    s3_instruction(c, 0x00428b42u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00428b42 MOV ECX,EAX */
    s3_instruction(c, 0x00428b44u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00428b44 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00428b47u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00428b47 NEG ECX */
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
    s3_instruction(c, 0x00428b49u, 2u, 0xc91bull, 0x0ull);
    {   /* 00428b49 SBB ECX,ECX */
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
    s3_instruction(c, 0x00428b4bu, 2u, 0xc823ull, 0x0ull);
    {   /* 00428b4b AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428b4du, 3u, 0x4c183ull, 0x0ull);
    {   /* 00428b4d ADD ECX,0x4 */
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
    s3_instruction(c, 0x00428b50u, 1u, 0x51ull, 0x0ull);
    {   /* 00428b50 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428b51u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00428b51 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x428b57u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00428b57u);
L_00428b57: ;
    s3_instruction(c, 0x00428b57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00428b57 RET */
}
void fn_00428b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428b58u, 1u, 0x56ull, 0x0ull);
    {   /* 00428b58 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428b59u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00428b59 MOV ESI,ECX */
    s3_instruction(c, 0x00428b5bu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00428b5b MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00428b5eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00428b5e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428b60u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00428b67; }  /* 00428b60 JE 0x428b67 */
    s3_instruction(c, 0x00428b62u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00428b62 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00428b65u, 2u, 0x2ebull, 0x0ull);
    goto L_00428b69;  /* 00428b65 JMP 0x428b69 */
L_00428b67: ;
    s3_instruction(c, 0x00428b67u, 2u, 0xc033ull, 0x0ull);
    {   /* 00428b67 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00428b69: ;
    s3_instruction(c, 0x00428b69u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00428b69 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00428b6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00428b6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428b6du, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00428b6d CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x428b73u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00428b73u);
    s3_instruction(c, 0x00428b73u, 2u, 0xc085ull, 0x0ull);
    {   /* 00428b73 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428b75u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00428ba4; }  /* 00428b75 JNE 0x428ba4 */
    s3_instruction(c, 0x00428b77u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00428b77 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00428b7au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00428b7a MOV ECX,EAX */
    s3_instruction(c, 0x00428b7cu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00428b7c ADD EAX,0x8 */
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
    s3_instruction(c, 0x00428b7fu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00428b7f NEG ECX */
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
    s3_instruction(c, 0x00428b81u, 2u, 0xc91bull, 0x0ull);
    {   /* 00428b81 SBB ECX,ECX */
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
    s3_instruction(c, 0x00428b83u, 2u, 0xc823ull, 0x0ull);
    {   /* 00428b83 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428b85u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00428b85 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00428b88u, 1u, 0x51ull, 0x0ull);
    {   /* 00428b88 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428b89u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00428b89 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x428b8fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00428b8fu);
    s3_instruction(c, 0x00428b8fu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00428b8f MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00428b92u, 2u, 0xf685ull, 0x0ull);
    {   /* 00428b92 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428b94u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00428b9b; }  /* 00428b94 JE 0x428b9b */
    s3_instruction(c, 0x00428b96u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00428b96 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00428b99u, 2u, 0x2ebull, 0x0ull);
    goto L_00428b9d;  /* 00428b99 JMP 0x428b9d */
L_00428b9b: ;
    s3_instruction(c, 0x00428b9bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00428b9b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00428b9d: ;
    s3_instruction(c, 0x00428b9du, 1u, 0x50ull, 0x0ull);
    {   /* 00428b9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428b9eu, 5u, 0xfffda18be8ull, 0x0ull);
    {   /* 00428b9e CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x428ba3u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00428ba3u);
    s3_instruction(c, 0x00428ba3u, 1u, 0x59ull, 0x0ull);
    {   /* 00428ba3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00428ba4: ;
    s3_instruction(c, 0x00428ba4u, 1u, 0x5eull, 0x0ull);
    {   /* 00428ba4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00428ba5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00428ba5 RET 0x4 */
}
void fn_00428cc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428cc3u, 1u, 0x56ull, 0x0ull);
    {   /* 00428cc3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428cc4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00428cc4 MOV ESI,ECX */
    s3_instruction(c, 0x00428cc6u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00428cc6 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00428cc9u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00428cc9 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00428cccu, 1u, 0x50ull, 0x0ull);
    {   /* 00428ccc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428ccdu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00428ccd CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x428cd3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00428cd3u);
    s3_instruction(c, 0x00428cd3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00428cd3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428cd5u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00428ced; }  /* 00428cd5 JNE 0x428ced */
    s3_instruction(c, 0x00428cd7u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00428cd7 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00428cdau, 3u, 0x4c083ull, 0x0ull);
    {   /* 00428cda ADD EAX,0x4 */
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
    s3_instruction(c, 0x00428cddu, 1u, 0x50ull, 0x0ull);
    {   /* 00428cdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428cdeu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00428cde CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x428ce4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00428ce4u);
    s3_instruction(c, 0x00428ce4u, 3u, 0x476ffull, 0x0ull);
    {   /* 00428ce4 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428ce7u, 5u, 0xfffda042e8ull, 0x0ull);
    {   /* 00428ce7 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x428cecu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00428cecu);
    s3_instruction(c, 0x00428cecu, 1u, 0x59ull, 0x0ull);
    {   /* 00428cec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00428ced: ;
    s3_instruction(c, 0x00428cedu, 1u, 0x5eull, 0x0ull);
    {   /* 00428ced POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00428ceeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00428cee RET 0x4 */
}
void fn_00428df8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428df8u, 1u, 0x57ull, 0x0ull);
    {   /* 00428df8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428df9u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00428df9 MOV EDI,ECX */
    s3_instruction(c, 0x00428dfbu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00428dfb MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00428dfdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00428dfd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428dffu, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00428e32; }  /* 00428dff JE 0x428e32 */
    s3_instruction(c, 0x00428e01u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00428e01 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00428e04u, 1u, 0x53ull, 0x0ull);
    {   /* 00428e04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428e05u, 1u, 0x56ull, 0x0ull);
    {   /* 00428e05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428e06u, 3u, 0xc81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 8u);  /* 00428e06 LEA EBX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00428e09u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00428e09 MOV ESI,EAX */
L_00428e0b: ;
    s3_instruction(c, 0x00428e0bu, 2u, 0xf33bull, 0x0ull);
    {   /* 00428e0b CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428e0du, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00428e1d; }  /* 00428e0d JAE 0x428e1d */
    s3_instruction(c, 0x00428e0fu, 2u, 0x6aull, 0x0ull);
    {   /* 00428e0f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428e11u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00428e11 MOV ECX,ESI */
    s3_instruction(c, 0x00428e13u, 5u, 0x1862e8ull, 0x0ull);
    {   /* 00428e13 CALL 0x42a67a */
        c->r[4] -= 4; wr32(c->r[4], 0x428e18u);
        CALL_FN(0042a67a);
    }
    s3_verify_return(c, 0x00428e18u);
    s3_instruction(c, 0x00428e18u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00428e18 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x00428e1bu, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00428e0b;  /* 00428e1b JMP 0x428e0b */
L_00428e1d: ;
    s3_instruction(c, 0x00428e1du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00428e1d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00428e1fu, 3u, 0x4e883ull, 0x0ull);
    {   /* 00428e1f SUB EAX,0x4 */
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
    s3_instruction(c, 0x00428e22u, 1u, 0x50ull, 0x0ull);
    {   /* 00428e22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428e23u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00428e23 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00428e28u, 5u, 0xfffda3c0e8ull, 0x0ull);
    {   /* 00428e28 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x428e2du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00428e2du);
    s3_instruction(c, 0x00428e2du, 3u, 0x2783ull, 0x0ull);
    {   /* 00428e2d AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428e30u, 1u, 0x5eull, 0x0ull);
    {   /* 00428e30 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00428e31u, 1u, 0x5bull, 0x0ull);
    {   /* 00428e31 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00428e32: ;
    s3_instruction(c, 0x00428e32u, 1u, 0x5full, 0x0ull);
    {   /* 00428e32 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00428e33u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00428e33 RET */
}
void fn_00428e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428e34u, 1u, 0x55ull, 0x0ull);
    {   /* 00428e34 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428e35u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00428e35 MOV EBP,ESP */
    s3_instruction(c, 0x00428e37u, 1u, 0x51ull, 0x0ull);
    {   /* 00428e37 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428e38u, 1u, 0x51ull, 0x0ull);
    {   /* 00428e38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428e39u, 1u, 0x53ull, 0x0ull);
    {   /* 00428e39 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428e3au, 1u, 0x56ull, 0x0ull);
    {   /* 00428e3a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428e3bu, 1u, 0x57ull, 0x0ull);
    {   /* 00428e3b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428e3cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00428e3c MOV EDI,ECX */
    s3_instruction(c, 0x00428e3eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00428e3e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00428e40u, 2u, 0xc085ull, 0x0ull);
    {   /* 00428e40 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428e42u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 00428e42 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x00428e45u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00428e4c; }  /* 00428e45 JNE 0x428e4c */
    s3_instruction(c, 0x00428e47u, 3u, 0xfc4521ull, 0x0ull);
    {   /* 00428e47 AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428e4au, 2u, 0x6ebull, 0x0ull);
    goto L_00428e52;  /* 00428e4a JMP 0x428e52 */
L_00428e4c: ;
    s3_instruction(c, 0x00428e4cu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00428e4c MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00428e4fu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00428e4f MOV dword ptr [EBP + -0x4],EAX */
L_00428e52: ;
    s3_instruction(c, 0x00428e52u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00428e52 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00428e55u, 3u, 0xfffe83ull, 0x0ull);
    {   /* 00428e55 CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428e58u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00428e5d; }  /* 00428e58 JNE 0x428e5d */
    s3_instruction(c, 0x00428e5au, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 00428e5a MOV ESI,dword ptr [EBP + -0x4] */
L_00428e5d: ;
    s3_instruction(c, 0x00428e5du, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00428e5d LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00428e60u, 1u, 0x50ull, 0x0ull);
    {   /* 00428e60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428e61u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00428e61 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00428e64u, 2u, 0x26aull, 0x0ull);
    {   /* 00428e64 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428e66u, 1u, 0x40ull, 0x0ull);
    {   /* 00428e66 INC EAX */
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
    s3_instruction(c, 0x00428e67u, 1u, 0x50ull, 0x0ull);
    {   /* 00428e67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428e68u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00428e68 MOV ECX,EDI */
    s3_instruction(c, 0x00428e6au, 5u, 0x19bde8ull, 0x0ull);
    {   /* 00428e6a CALL 0x42a82c */
        c->r[4] -= 4; wr32(c->r[4], 0x428e6fu);
        CALL_FN(0042a82c);
    }
    s3_verify_return(c, 0x00428e6fu);
    s3_instruction(c, 0x00428e6fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00428e6f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00428e71u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 00428e71 MOV EBX,ESI */
    s3_instruction(c, 0x00428e73u, 7u, 0x8f53c8dull, 0x0ull);
    c->r[7] = (c->r[6] * 8u + 0x8u);  /* 00428e73 LEA EDI,dword ptr [ESI*0x8 + 0x8] */
    s3_instruction(c, 0x00428e7au, 6u, 0x1ffffffff669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1fffffffu);  /* 00428e7a IMUL ESI,ESI,0x1fffffff */
    s3_instruction(c, 0x00428e80u, 3u, 0xfc7503ull, 0x0ull);
    {   /* 00428e80 ADD ESI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x00428e83u, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 00428e83 SHL EBX,0x3 */
    s3_instruction(c, 0x00428e86u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 00428e86 SHL ESI,0x3 */
    s3_instruction(c, 0x00428e89u, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 00428e89 LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x00428e8cu, 1u, 0x56ull, 0x0ull);
    {   /* 00428e8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428e8du, 1u, 0x51ull, 0x0ull);
    {   /* 00428e8d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428e8eu, 2u, 0xc703ull, 0x0ull);
    {   /* 00428e8e ADD EAX,EDI */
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
    s3_instruction(c, 0x00428e90u, 1u, 0x50ull, 0x0ull);
    {   /* 00428e90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428e91u, 5u, 0x6386bae8ull, 0x0ull);
    {   /* 00428e91 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x428e96u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x00428e96u);
    s3_instruction(c, 0x00428e96u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00428e96 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00428e99u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00428e99 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00428e9bu, 3u, 0x7348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[0]);  /* 00428e9b LEA ESI,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x00428e9eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00428e9e ADD ESP,0xc */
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
    s3_instruction(c, 0x00428ea1u, 3u, 0x33c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[0]);  /* 00428ea1 LEA EDI,dword ptr [EBX + EAX*0x1] */
L_00428ea4: ;
    s3_instruction(c, 0x00428ea4u, 2u, 0xfe3bull, 0x0ull);
    {   /* 00428ea4 CMP EDI,ESI */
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
    s3_instruction(c, 0x00428ea6u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00428eb6; }  /* 00428ea6 JAE 0x428eb6 */
    s3_instruction(c, 0x00428ea8u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00428ea8 MOV EAX,EDI */
    s3_instruction(c, 0x00428eaau, 1u, 0x50ull, 0x0ull);
    {   /* 00428eaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428eabu, 3u, 0x8c783ull, 0x0ull);
    {   /* 00428eab ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x00428eaeu, 5u, 0x1b27e8ull, 0x0ull);
    {   /* 00428eae CALL 0x42a9da */
        c->r[4] -= 4; wr32(c->r[4], 0x428eb3u);
        CALL_FN(0042a9da);
    }
    s3_verify_return(c, 0x00428eb3u);
    s3_instruction(c, 0x00428eb3u, 1u, 0x59ull, 0x0ull);
    {   /* 00428eb3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00428eb4u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00428ea4;  /* 00428eb4 JMP 0x428ea4 */
L_00428eb6: ;
    s3_instruction(c, 0x00428eb6u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00428eb6 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00428eb9u, 1u, 0x5full, 0x0ull);
    {   /* 00428eb9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00428ebau, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00428eba MOV EAX,EBX */
    s3_instruction(c, 0x00428ebcu, 2u, 0x103ull, 0x0ull);
    {   /* 00428ebc ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00428ebeu, 1u, 0x5eull, 0x0ull);
    {   /* 00428ebe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00428ebfu, 1u, 0x5bull, 0x0ull);
    {   /* 00428ebf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00428ec0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00428ec0 LEAVE */
    s3_instruction(c, 0x00428ec1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00428ec1 RET 0x4 */
}
void fn_00428f35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428f35u, 5u, 0xa78cc2b8ull, 0x0ull);
    c->r[0] = 0xa78cc2u;  /* 00428f35 MOV EAX,0xa78cc2 */
    s3_instruction(c, 0x00428f3au, 5u, 0x637c59e8ull, 0x0ull);
    {   /* 00428f3a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x428f3fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00428f3fu);
    s3_instruction(c, 0x00428f3fu, 1u, 0x51ull, 0x0ull);
    {   /* 00428f3f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428f40u, 2u, 0x506aull, 0x0ull);
    {   /* 00428f40 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428f42u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00428f42 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00428f47u, 5u, 0xfffda119e8ull, 0x0ull);
    {   /* 00428f47 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x428f4cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00428f4cu);
    TAIL_FN(00428f4c); return;
}
void fn_00428f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428f4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00428f4c MOV ECX,EAX */
    s3_instruction(c, 0x00428f4eu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00428f4e MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00428f51u, 2u, 0xc033ull, 0x0ull);
    {   /* 00428f51 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428f53u, 2u, 0xc83bull, 0x0ull);
    {   /* 00428f53 CMP ECX,EAX */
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
    s3_instruction(c, 0x00428f55u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00428f55 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00428f58u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00428f5f; }  /* 00428f58 JE 0x428f5f */
    s3_instruction(c, 0x00428f5au, 5u, 0x1527e8ull, 0x0ull);
    {   /* 00428f5a CALL 0x42a486 */
        c->r[4] -= 4; wr32(c->r[4], 0x428f5fu);
        CALL_FN(0042a486);
    }
    s3_verify_return(c, 0x00428f5fu);
L_00428f5f: ;
    s3_instruction(c, 0x00428f5fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00428f5f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00428f62u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00428f62 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00428f69u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00428f69 LEAVE */
    s3_instruction(c, 0x00428f6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00428f6a RET */
}
void fn_0042a486(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a486u, 5u, 0xa78cffb8ull, 0x0ull);
    c->r[0] = 0xa78cffu;  /* 0042a486 MOV EAX,0xa78cff */
    s3_instruction(c, 0x0042a48bu, 5u, 0x636708e8ull, 0x0ull);
    {   /* 0042a48b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x42a490u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0042a490u);
    s3_instruction(c, 0x0042a490u, 1u, 0x51ull, 0x0ull);
    {   /* 0042a490 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a491u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a491 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a492u, 1u, 0x57ull, 0x0ull);
    {   /* 0042a492 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a493u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042a493 MOV ESI,ECX */
    s3_instruction(c, 0x0042a495u, 2u, 0xc6aull, 0x0ull);
    {   /* 0042a495 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a497u, 2u, 0xff33ull, 0x0ull);
    {   /* 0042a497 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a499u, 1u, 0x57ull, 0x0ull);
    {   /* 0042a499 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a49au, 1u, 0x56ull, 0x0ull);
    {   /* 0042a49a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a49bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0042a49b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0042a49eu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0042a49e MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0042a4a4u, 5u, 0x636b97e8ull, 0x0ull);
    {   /* 0042a4a4 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x42a4a9u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0042a4a9u);
    s3_instruction(c, 0x0042a4a9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0042a4a9 ADD ESP,0xc */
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
    s3_instruction(c, 0x0042a4acu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0042a4ac LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0042a4afu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0042a4af MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0042a4b2u, 5u, 0x2ee8ull, 0x0ull);
    {   /* 0042a4b2 CALL 0x42a4e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x42a4b7u);
        recomp_call(c, 0x42a4e5u);
    }
    s3_verify_return(c, 0x0042a4b7u);
    s3_instruction(c, 0x0042a4b7u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 0042a4b7 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0042a4bau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0042a4ba MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0042a4beu, 5u, 0x22e8ull, 0x0ull);
    {   /* 0042a4be CALL 0x42a4e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x42a4c3u);
        recomp_call(c, 0x42a4e5u);
    }
    s3_verify_return(c, 0x0042a4c3u);
    s3_instruction(c, 0x0042a4c3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0042a4c3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042a4c6u, 3u, 0x3c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[7]));  /* 0042a4c6 MOV dword ptr [ESI + 0x3c],EDI */
    s3_instruction(c, 0x0042a4c9u, 3u, 0x407e89ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[7]));  /* 0042a4c9 MOV dword ptr [ESI + 0x40],EDI */
    s3_instruction(c, 0x0042a4ccu, 3u, 0x447e89ull, 0x0ull);
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[7]));  /* 0042a4cc MOV dword ptr [ESI + 0x44],EDI */
    s3_instruction(c, 0x0042a4cfu, 3u, 0x4c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[7]));  /* 0042a4cf MOV dword ptr [ESI + 0x4c],EDI */
    s3_instruction(c, 0x0042a4d2u, 6u, 0xaf0c6c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0c6cu));  /* 0042a4d2 MOV dword ptr [ESI],0xaf0c6c */
    s3_instruction(c, 0x0042a4d8u, 1u, 0x5full, 0x0ull);
    {   /* 0042a4d8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0042a4d9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042a4d9 MOV EAX,ESI */
    s3_instruction(c, 0x0042a4dbu, 1u, 0x5eull, 0x0ull);
    {   /* 0042a4db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042a4dcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0042a4dc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0042a4e3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0042a4e3 LEAVE */
    s3_instruction(c, 0x0042a4e4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042a4e4 RET */
}
void fn_0042a546(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a546u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0042a546 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x0042a549u, 2u, 0xc085ull, 0x0ull);
    {   /* 0042a549 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a54bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a558; }  /* 0042a54b JE 0x42a558 */
    s3_instruction(c, 0x0042a54du, 1u, 0x50ull, 0x0ull);
    {   /* 0042a54d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a54eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042a54e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042a553u, 5u, 0xfffd8c95e8ull, 0x0ull);
    {   /* 0042a553 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42a558u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042a558u);
L_0042a558: ;
    s3_instruction(c, 0x0042a558u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042a558 RET */
}
void fn_0042a67a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a67au, 1u, 0x56ull, 0x0ull);
    {   /* 0042a67a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a67bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042a67b MOV ESI,ECX */
    s3_instruction(c, 0x0042a67du, 4u, 0x47e83ull, 0x0ull);
    {   /* 0042a67d CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0042a681u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a68e; }  /* 0042a681 JE 0x42a68e */
    s3_instruction(c, 0x0042a683u, 2u, 0x6aull, 0x0ull);
    {   /* 0042a683 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a685u, 5u, 0xffffe639e8ull, 0x0ull);
    {   /* 0042a685 CALL 0x428cc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x42a68au);
        CALL_FN(00428cc3);
    }
    s3_verify_return(c, 0x0042a68au);
    s3_instruction(c, 0x0042a68au, 4u, 0x46683ull, 0x0ull);
    {   /* 0042a68a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0042a68e: ;
    s3_instruction(c, 0x0042a68eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042a68e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a693u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a6a0; }  /* 0042a693 JE 0x42a6a0 */
    s3_instruction(c, 0x0042a695u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a695 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a696u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042a696 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042a69bu, 5u, 0xfffd8b4de8ull, 0x0ull);
    {   /* 0042a69b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42a6a0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042a6a0u);
L_0042a6a0: ;
    s3_instruction(c, 0x0042a6a0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042a6a0 MOV EAX,ESI */
    s3_instruction(c, 0x0042a6a2u, 1u, 0x5eull, 0x0ull);
    {   /* 0042a6a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042a6a3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042a6a3 RET 0x4 */
}
static void body_0042a82c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x42a911u: goto L_0042a911;
    default: break;
    }
    s3_instruction(c, 0x0042a82cu, 1u, 0x55ull, 0x0ull);
    {   /* 0042a82c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a82du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0042a82d MOV EBP,ESP */
    s3_instruction(c, 0x0042a82fu, 1u, 0x51ull, 0x0ull);
    {   /* 0042a82f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a830u, 1u, 0x53ull, 0x0ull);
    {   /* 0042a830 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a831u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0042a831 MOV EBX,ECX */
    s3_instruction(c, 0x0042a833u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0042a833 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0042a835u, 2u, 0xc085ull, 0x0ull);
    {   /* 0042a835 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a837u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a837 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a838u, 1u, 0x57ull, 0x0ull);
    {   /* 0042a838 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a839u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0042a839 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0042a83cu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042a842; }  /* 0042a83c JNE 0x42a842 */
    s3_instruction(c, 0x0042a83eu, 2u, 0xff33ull, 0x0ull);
    {   /* 0042a83e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a840u, 2u, 0x3ebull, 0x0ull);
    goto L_0042a845;  /* 0042a840 JMP 0x42a845 */
L_0042a842: ;
    s3_instruction(c, 0x0042a842u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 0042a842 MOV EDI,dword ptr [EAX + -0x4] */
L_0042a845: ;
    s3_instruction(c, 0x0042a845u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042a845 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042a848u, 2u, 0xf73bull, 0x0ull);
    {   /* 0042a848 CMP ESI,EDI */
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
    s3_instruction(c, 0x0042a84au, 2u, 0x2577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0042a871; }  /* 0042a84a JA 0x42a871 */
    s3_instruction(c, 0x0042a84cu, 3u, 0xf80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 8u);  /* 0042a84c LEA ECX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x0042a84fu, 3u, 0xf03c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[6] * 8u);  /* 0042a84f LEA EDI,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x0042a852u, 2u, 0xf93bull, 0x0ull);
    {   /* 0042a852 CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a854u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0042a854 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0042a857u, 6u, 0xb7830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0042a914; }  /* 0042a857 JAE 0x42a914 */
L_0042a85d: ;
    s3_instruction(c, 0x0042a85du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0042a85d MOV ECX,EDI */
    s3_instruction(c, 0x0042a85fu, 5u, 0xffffe1d6e8ull, 0x0ull);
    {   /* 0042a85f CALL 0x428a3a */
        c->r[4] -= 4; wr32(c->r[4], 0x42a864u);
        CALL_FN(00428a3a);
    }
    s3_verify_return(c, 0x0042a864u);
    s3_instruction(c, 0x0042a864u, 3u, 0x8c783ull, 0x0ull);
    {   /* 0042a864 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x0042a867u, 3u, 0x87d3bull, 0x0ull);
    {   /* 0042a867 CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a86au, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0042a85d; }  /* 0042a86a JB 0x42a85d */
    s3_instruction(c, 0x0042a86cu, 5u, 0xa3e9ull, 0x0ull);
    goto L_0042a914;  /* 0042a86c JMP 0x42a914 */
L_0042a871: ;
    s3_instruction(c, 0x0042a871u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0042a871 MOV ECX,EBX */
    s3_instruction(c, 0x0042a873u, 5u, 0x182ee8ull, 0x0ull);
    {   /* 0042a873 CALL 0x42c0a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x42a878u);
        CALL_FN(0042c0a6);
    }
    s3_verify_return(c, 0x0042a878u);
    s3_instruction(c, 0x0042a878u, 2u, 0xf03bull, 0x0ull);
    {   /* 0042a878 CMP ESI,EAX */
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
    s3_instruction(c, 0x0042a87au, 2u, 0x2c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0042a8a8; }  /* 0042a87a JA 0x42a8a8 */
    s3_instruction(c, 0x0042a87cu, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0042a87c TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a880u, 6u, 0x8e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0042a914; }  /* 0042a880 JNE 0x42a914 */
    s3_instruction(c, 0x0042a886u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0042a886 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0042a888u, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 0042a888 LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x0042a88bu, 3u, 0xf8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[7] * 8u);  /* 0042a88b LEA ESI,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x0042a88eu, 2u, 0xf13bull, 0x0ull);
    {   /* 0042a88e CMP ESI,ECX */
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
    s3_instruction(c, 0x0042a890u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 0042a890 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x0042a893u, 2u, 0x7c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0042a911; }  /* 0042a893 JAE 0x42a911 */
L_0042a895: ;
    s3_instruction(c, 0x0042a895u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042a895 MOV EAX,ESI */
    s3_instruction(c, 0x0042a897u, 1u, 0x50ull, 0x0ull);
    {   /* 0042a897 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a898u, 3u, 0x8c683ull, 0x0ull);
    {   /* 0042a898 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x0042a89bu, 5u, 0x13ae8ull, 0x0ull);
    {   /* 0042a89b CALL 0x42a9da */
        c->r[4] -= 4; wr32(c->r[4], 0x42a8a0u);
        CALL_FN(0042a9da);
    }
    s3_verify_return(c, 0x0042a8a0u);
    s3_instruction(c, 0x0042a8a0u, 3u, 0xc753bull, 0x0ull);
    {   /* 0042a8a0 CMP ESI,dword ptr [EBP + 0xc] */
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
    s3_instruction(c, 0x0042a8a3u, 1u, 0x59ull, 0x0ull);
    {   /* 0042a8a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042a8a4u, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0042a895; }  /* 0042a8a4 JB 0x42a895 */
    s3_instruction(c, 0x0042a8a6u, 2u, 0x69ebull, 0x0ull);
    goto L_0042a911;  /* 0042a8a6 JMP 0x42a911 */
L_0042a8a8: ;
    s3_instruction(c, 0x0042a8a8u, 7u, 0x4f5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 8u + 0x4u);  /* 0042a8a8 LEA EAX,dword ptr [ESI*0x8 + 0x4] */
    s3_instruction(c, 0x0042a8afu, 1u, 0x50ull, 0x0ull);
    {   /* 0042a8af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a8b0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042a8b0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042a8b5u, 5u, 0xfffd87abe8ull, 0x0ull);
    {   /* 0042a8b5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x42a8bau);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0042a8bau);
    TAIL_FN2(0042a8ba); return;
L_0042a911: ;
    s3_instruction(c, 0x0042a911u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042a911 MOV ESI,dword ptr [EBP + 0x8] */
L_0042a914: ;
    s3_instruction(c, 0x0042a914u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0042a914 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0042a916u, 2u, 0xc085ull, 0x0ull);
    {   /* 0042a916 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a918u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a91d; }  /* 0042a918 JE 0x42a91d */
    s3_instruction(c, 0x0042a91au, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0042a91a MOV dword ptr [EAX + -0x4],ESI */
L_0042a91d: ;
    s3_instruction(c, 0x0042a91du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0042a91d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0042a91fu, 1u, 0x5full, 0x0ull);
    {   /* 0042a91f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0042a920u, 1u, 0x5eull, 0x0ull);
    {   /* 0042a920 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042a921u, 1u, 0x5bull, 0x0ull);
    {   /* 0042a921 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0042a922u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0042a922 LEAVE */
    s3_instruction(c, 0x0042a923u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0042a923 RET 0xc */
}
void fn_0042a82c(X86 *RECOMP_CTX c) { body_0042a82c(c, 0u); }
void fn_0042a911(X86 *RECOMP_CTX c) { body_0042a82c(c, 0x42a911u); }
void fn_0042a8ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a8bau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0042a8ba MOV ESI,EAX */
    s3_instruction(c, 0x0042a8bcu, 3u, 0x4c683ull, 0x0ull);
    {   /* 0042a8bc ADD ESI,0x4 */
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
    s3_instruction(c, 0x0042a8bfu, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0042a8bf TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a8c3u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042a8e3; }  /* 0042a8c3 JNE 0x42a8e3 */
    s3_instruction(c, 0x0042a8c5u, 3u, 0xfe1c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[7] * 8u);  /* 0042a8c5 LEA EBX,dword ptr [ESI + EDI*0x8] */
    s3_instruction(c, 0x0042a8c8u, 2u, 0xcebull, 0x0ull);
    goto L_0042a8d6;  /* 0042a8c8 JMP 0x42a8d6 */
L_0042a8ca: ;
    s3_instruction(c, 0x0042a8cau, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0042a8ca MOV EAX,EBX */
    s3_instruction(c, 0x0042a8ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0042a8cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a8cdu, 3u, 0x8c383ull, 0x0ull);
    {   /* 0042a8cd ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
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
    s3_instruction(c, 0x0042a8d0u, 5u, 0x105e8ull, 0x0ull);
    {   /* 0042a8d0 CALL 0x42a9da */
        c->r[4] -= 4; wr32(c->r[4], 0x42a8d5u);
        CALL_FN(0042a9da);
    }
    s3_verify_return(c, 0x0042a8d5u);
    s3_instruction(c, 0x0042a8d5u, 1u, 0x59ull, 0x0ull);
    {   /* 0042a8d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0042a8d6: ;
    s3_instruction(c, 0x0042a8d6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0042a8d6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042a8d9u, 3u, 0xc6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 8u);  /* 0042a8d9 LEA EAX,dword ptr [ESI + EAX*0x8] */
    s3_instruction(c, 0x0042a8dcu, 2u, 0xd83bull, 0x0ull);
    {   /* 0042a8dc CMP EBX,EAX */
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
    s3_instruction(c, 0x0042a8deu, 2u, 0xea72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0042a8ca; }  /* 0042a8de JB 0x42a8ca */
    s3_instruction(c, 0x0042a8e0u, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 0042a8e0 MOV EBX,dword ptr [EBP + -0x4] */
L_0042a8e3: ;
    s3_instruction(c, 0x0042a8e3u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0042a8e3 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0042a8e5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0042a8e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a8e7u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a90f; }  /* 0042a8e7 JE 0x42a90f */
    s3_instruction(c, 0x0042a8e9u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 0042a8e9 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a8edu, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042a8ff; }  /* 0042a8ed JNE 0x42a8ff */
    s3_instruction(c, 0x0042a8efu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0042a8ef MOV ECX,EDI */
    s3_instruction(c, 0x0042a8f1u, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 0042a8f1 SHL ECX,0x3 */
    s3_instruction(c, 0x0042a8f4u, 1u, 0x51ull, 0x0ull);
    {   /* 0042a8f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a8f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0042a8f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a8f6u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a8f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a8f7u, 5u, 0x636304e8ull, 0x0ull);
    {   /* 0042a8f7 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x42a8fcu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0042a8fcu);
    s3_instruction(c, 0x0042a8fcu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0042a8fc ADD ESP,0xc */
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
L_0042a8ff: ;
    s3_instruction(c, 0x0042a8ffu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0042a8ff MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0042a901u, 3u, 0x4e883ull, 0x0ull);
    {   /* 0042a901 SUB EAX,0x4 */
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
    s3_instruction(c, 0x0042a904u, 1u, 0x50ull, 0x0ull);
    {   /* 0042a904 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a905u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042a905 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042a90au, 5u, 0xfffd88dee8ull, 0x0ull);
    {   /* 0042a90a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42a90fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042a90fu);
L_0042a90f: ;
    s3_instruction(c, 0x0042a90fu, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 0042a90f MOV dword ptr [EBX],ESI */
    TAIL_FN(0042a911); return;
}
void fn_0042a9da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a9dau, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0042a9da MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0042a9deu, 2u, 0xc085ull, 0x0ull);
    {   /* 0042a9de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a9e0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a9e7; }  /* 0042a9e0 JE 0x42a9e7 */
    s3_instruction(c, 0x0042a9e2u, 4u, 0x46083ull, 0x0ull);
    {   /* 0042a9e2 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a9e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042a9e6 RET */
L_0042a9e7: ;
    s3_instruction(c, 0x0042a9e7u, 2u, 0xc033ull, 0x0ull);
    {   /* 0042a9e7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a9e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042a9e9 RET */
}
void fn_0042c0a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c0a6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0042c0a6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0042c0a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0042c0a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c0aau, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042c0ad; }  /* 0042c0aa JNE 0x42c0ad */
    s3_instruction(c, 0x0042c0acu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c0ac RET */
L_0042c0ad: ;
    s3_instruction(c, 0x0042c0adu, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 0042c0ad MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x0042c0b0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0042c0b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c0b2u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0042c0b6; }  /* 0042c0b2 JGE 0x42c0b6 */
    s3_instruction(c, 0x0042c0b4u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 0042c0b4 NOT EAX */
L_0042c0b6: ;
    s3_instruction(c, 0x0042c0b6u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 0042c0b6 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x0042c0b9u, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 0042c0b9 SHR EAX,0x3 */
    s3_instruction(c, 0x0042c0bcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c0bc RET */
}
void fn_0042c4a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c4a5u, 4u, 0x146183ull, 0x0ull);
    {   /* 0042c4a5 AND dword ptr [ECX + 0x14],0x0 */
        uint32_t ad_ = (c->r[1] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c4a9u, 1u, 0x56ull, 0x0ull);
    {   /* 0042c4a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c4aau, 3u, 0xc71ffull, 0x0ull);
    {   /* 0042c4aa PUSH dword ptr [ECX + 0xc] */
        uint32_t v_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c4adu, 3u, 0x10718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x10u));  /* 0042c4ad MOV ESI,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x0042c4b0u, 6u, 0xbf02e015ffull, 0x0ull);
    {   /* 0042c4b0 CALL dword ptr [0xbf02e0] */
        uint32_t t_ = rd32(0xbf02e0u);
        c->r[4] -= 4; wr32(c->r[4], 0x42c4b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c4b6u);
    s3_instruction(c, 0x0042c4b6u, 2u, 0xff6aull, 0x0ull);
    {   /* 0042c4b6 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c4b8u, 1u, 0x56ull, 0x0ull);
    {   /* 0042c4b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c4b9u, 6u, 0xbf02ec15ffull, 0x0ull);
    {   /* 0042c4b9 CALL dword ptr [0xbf02ec] */
        uint32_t t_ = rd32(0xbf02ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x42c4bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c4bfu);
    s3_instruction(c, 0x0042c4bfu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c4bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c4c0u, 6u, 0xbf029015ffull, 0x0ull);
    {   /* 0042c4c0 CALL dword ptr [0xbf0290] */
        uint32_t t_ = rd32(0xbf0290u);
        c->r[4] -= 4; wr32(c->r[4], 0x42c4c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c4c6u);
    s3_instruction(c, 0x0042c4c6u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c4c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c4c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c4c7 RET */
}
void fn_0042c618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c618u, 4u, 0x46183ull, 0x0ull);
    {   /* 0042c618 AND dword ptr [ECX + 0x4],0x0 */
        uint32_t ad_ = (c->r[1] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c61cu, 2u, 0x6aull, 0x0ull);
    {   /* 0042c61c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c61eu, 3u, 0x8c183ull, 0x0ull);
    {   /* 0042c61e ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x0042c621u, 1u, 0x51ull, 0x0ull);
    {   /* 0042c621 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c622u, 6u, 0xaf01d815ffull, 0x0ull);
    {   /* 0042c622 CALL dword ptr [0xaf01d8] */
        uint32_t t_ = rd32(0xaf01d8u);
        c->r[4] -= 4; wr32(c->r[4], 0x42c628u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c628u);
    s3_instruction(c, 0x0042c628u, 2u, 0xc085ull, 0x0ull);
    {   /* 0042c628 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c62au, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c633; }  /* 0042c62a JE 0x42c633 */
    s3_instruction(c, 0x0042c62cu, 1u, 0x50ull, 0x0ull);
    {   /* 0042c62c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c62du, 6u, 0xbf029015ffull, 0x0ull);
    {   /* 0042c62d CALL dword ptr [0xbf0290] */
        uint32_t t_ = rd32(0xbf0290u);
        c->r[4] -= 4; wr32(c->r[4], 0x42c633u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c633u);
L_0042c633: ;
    s3_instruction(c, 0x0042c633u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c633 RET */
}
