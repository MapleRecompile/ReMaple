#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00735d13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00735d13u, 5u, 0xab15ecb8ull, 0x0ull);
    c->r[0] = 0xab15ecu;  /* 00735d13 MOV EAX,0xab15ec */
    s3_instruction(c, 0x00735d18u, 5u, 0x32ae7be8ull, 0x0ull);
    {   /* 00735d18 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x735d1du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00735d1du);
    s3_instruction(c, 0x00735d1du, 1u, 0x51ull, 0x0ull);
    {   /* 00735d1d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735d1eu, 1u, 0x51ull, 0x0ull);
    {   /* 00735d1e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735d1fu, 1u, 0x53ull, 0x0ull);
    {   /* 00735d1f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735d20u, 1u, 0x56ull, 0x0ull);
    {   /* 00735d20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735d21u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00735d21 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00735d23u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00735d23 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00735d26u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00735d26 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00735d29u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00735d29 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00735d2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00735d2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735d2du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00735d2d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00735d30u, 1u, 0x50ull, 0x0ull);
    {   /* 00735d30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735d31u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 00735d31 ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x00735d34u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00735d34 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00735d38u, 5u, 0x896e8ull, 0x0ull);
    {   /* 00735d38 CALL 0x7365d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x735d3du);
        CALL_FN(007365d3);
    }
    s3_verify_return(c, 0x00735d3du);
    s3_instruction(c, 0x00735d3du, 2u, 0xc085ull, 0x0ull);
    {   /* 00735d3d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00735d3fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00735d3f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00735d42u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00735d5c; }  /* 00735d42 JE 0x735d5c */
    s3_instruction(c, 0x00735d44u, 2u, 0xc33bull, 0x0ull);
    {   /* 00735d44 CMP EAX,EBX */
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
    s3_instruction(c, 0x00735d46u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00735d5c; }  /* 00735d46 JE 0x735d5c */
    s3_instruction(c, 0x00735d48u, 3u, 0x10708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x10u));  /* 00735d48 MOV ESI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00735d4bu, 1u, 0x53ull, 0x0ull);
    {   /* 00735d4b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735d4cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00735d4c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00735d4fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00735d4f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00735d52u, 5u, 0x4cfe8ull, 0x0ull);
    {   /* 00735d52 CALL 0x736226 */
        c->r[4] -= 4; wr32(c->r[4], 0x735d57u);
        recomp_call(c, 0x736226u);
    }
    s3_verify_return(c, 0x00735d57u);
    s3_instruction(c, 0x00735d57u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00735d57 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00735d5au, 2u, 0x16ebull, 0x0ull);
    goto L_00735d72;  /* 00735d5a JMP 0x735d72 */
L_00735d5c: ;
    s3_instruction(c, 0x00735d5cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00735d5c CMP EAX,EBX */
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
    s3_instruction(c, 0x00735d5eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00735d5e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00735d61u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00735d6f; }  /* 00735d61 JE 0x735d6f */
    s3_instruction(c, 0x00735d63u, 1u, 0x53ull, 0x0ull);
    {   /* 00735d63 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735d64u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00735d64 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00735d67u, 5u, 0x4bae8ull, 0x0ull);
    {   /* 00735d67 CALL 0x736226 */
        c->r[4] -= 4; wr32(c->r[4], 0x735d6cu);
        recomp_call(c, 0x736226u);
    }
    s3_verify_return(c, 0x00735d6cu);
    s3_instruction(c, 0x00735d6cu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00735d6c MOV dword ptr [EBP + -0x10],EBX */
L_00735d6f: ;
    s3_instruction(c, 0x00735d6fu, 3u, 0xffce83ull, 0x0ull);
    {   /* 00735d6f OR ESI,0xffffffff */
        uint32_t r_ = (c->r[6] | 0xffffffffu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00735d72: ;
    s3_instruction(c, 0x00735d72u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00735d72 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00735d76u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00735d76 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00735d79u, 5u, 0xffcd0561e8ull, 0x0ull);
    {   /* 00735d79 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x735d7eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00735d7eu);
    s3_instruction(c, 0x00735d7eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00735d7e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00735d81u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00735d81 MOV EAX,ESI */
    s3_instruction(c, 0x00735d83u, 1u, 0x5eull, 0x0ull);
    {   /* 00735d83 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00735d84u, 1u, 0x5bull, 0x0ull);
    {   /* 00735d84 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00735d85u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00735d85 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00735d8cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00735d8c LEAVE */
    s3_instruction(c, 0x00735d8du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00735d8d RET 0x4 */
}
void fn_00735d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00735d90u, 5u, 0xab1633b8ull, 0x0ull);
    c->r[0] = 0xab1633u;  /* 00735d90 MOV EAX,0xab1633 */
    s3_instruction(c, 0x00735d95u, 5u, 0x32adfee8ull, 0x0ull);
    {   /* 00735d95 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x735d9au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00735d9au);
    s3_instruction(c, 0x00735d9au, 3u, 0x7cec83ull, 0x0ull);
    {   /* 00735d9a SUB ESP,0x7c */
        uint32_t a_ = c->r[4], b_ = 0x7cu;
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
    s3_instruction(c, 0x00735d9du, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 00735d9d MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00735da2u, 1u, 0x53ull, 0x0ull);
    {   /* 00735da2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735da3u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00735da3 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00735da6u, 3u, 0x24418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x24u));  /* 00735da6 MOV EAX,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x00735da9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00735da9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00735dabu, 2u, 0xc33bull, 0x0ull);
    {   /* 00735dab CMP EAX,EBX */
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
    s3_instruction(c, 0x00735dadu, 1u, 0x56ull, 0x0ull);
    {   /* 00735dad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735daeu, 1u, 0x57ull, 0x0ull);
    {   /* 00735dae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735dafu, 6u, 0x2cb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00736080; }  /* 00735daf JE 0x736080 */
    s3_instruction(c, 0x00735db5u, 2u, 0x3ebull, 0x0ull);
    goto L_00735dba;  /* 00735db5 JMP 0x735dba */
L_00735db7: ;
    s3_instruction(c, 0x00735db7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00735db7 MOV EAX,dword ptr [EBP + -0x10] */
L_00735dba: ;
    s3_instruction(c, 0x00735dbau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00735dba MOV ECX,EAX */
    s3_instruction(c, 0x00735dbcu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00735dbc MOV EDX,EAX */
    s3_instruction(c, 0x00735dbeu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00735dbe ADD EAX,-0x10 */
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
    s3_instruction(c, 0x00735dc1u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00735dc1 NEG EDX */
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
    s3_instruction(c, 0x00735dc3u, 2u, 0xd21bull, 0x0ull);
    {   /* 00735dc3 SBB EDX,EDX */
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
    s3_instruction(c, 0x00735dc5u, 2u, 0xd023ull, 0x0ull);
    {   /* 00735dc5 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00735dc7u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 00735dc7 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00735dcau, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00735dca MOV EDX,EAX */
    s3_instruction(c, 0x00735dccu, 3u, 0x10c083ull, 0x0ull);
    {   /* 00735dcc ADD EAX,0x10 */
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
    s3_instruction(c, 0x00735dcfu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00735dcf NEG EDX */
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
    s3_instruction(c, 0x00735dd1u, 2u, 0xd21bull, 0x0ull);
    {   /* 00735dd1 SBB EDX,EDX */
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
    s3_instruction(c, 0x00735dd3u, 2u, 0xd023ull, 0x0ull);
    {   /* 00735dd3 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00735dd5u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00735dd5 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00735dd8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00735dd8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00735ddbu, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00735ddb MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x00735ddeu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00735dde MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00735de1u, 5u, 0x3f7e8ull, 0x0ull);
    {   /* 00735de1 CALL 0x7361dd */
        c->r[4] -= 4; wr32(c->r[4], 0x735de6u);
        recomp_call(c, 0x7361ddu);
    }
    s3_verify_return(c, 0x00735de6u);
    s3_instruction(c, 0x00735de6u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00735de6 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00735de9u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 00735de9 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00735decu, 3u, 0x1c5839ull, 0x0ull);
    {   /* 00735dec CMP dword ptr [EAX + 0x1c],EBX */
        uint32_t ad_ = (c->r[0] + 0x1cu);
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
    s3_instruction(c, 0x00735defu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00735def MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00735df2u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00735e05; }  /* 00735df2 JNE 0x735e05 */
L_00735df4: ;
    s3_instruction(c, 0x00735df4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00735df4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00735df8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00735df8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00735dfbu, 5u, 0x3fae8ull, 0x0ull);
    {   /* 00735dfb CALL 0x7361fa */
        c->r[4] -= 4; wr32(c->r[4], 0x735e00u);
        recomp_call(c, 0x7361fau);
    }
    s3_verify_return(c, 0x00735e00u);
    s3_instruction(c, 0x00735e00u, 5u, 0x272e9ull, 0x0ull);
    goto L_00736077;  /* 00735e00 JMP 0x736077 */
L_00735e05: ;
    s3_instruction(c, 0x00735e05u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00735e05 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00735e08u, 1u, 0x50ull, 0x0ull);
    {   /* 00735e08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735e09u, 6u, 0xaf02a015ffull, 0x0ull);
    {   /* 00735e09 CALL dword ptr [0xaf02a0] */
        uint32_t t_ = rd32(0xaf02a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x735e0fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00735e0fu);
    s3_instruction(c, 0x00735e0fu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00735e0f PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735e14u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00735e14 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00735e17u, 5u, 0xffccd169e8ull, 0x0ull);
    {   /* 00735e17 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x735e1cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00735e1cu);
    s3_instruction(c, 0x00735e1cu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00735e1c MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00735e1fu, 3u, 0x385839ull, 0x0ull);
    {   /* 00735e1f CMP dword ptr [EAX + 0x38],EBX */
        uint32_t ad_ = (c->r[0] + 0x38u);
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
    s3_instruction(c, 0x00735e22u, 3u, 0x38708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x38u);  /* 00735e22 LEA ESI,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00735e25u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00735e25 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00735e29u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00735e35; }  /* 00735e29 JNE 0x735e35 */
    s3_instruction(c, 0x00735e2bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00735e2b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735e30u, 5u, 0x329fafe8ull, 0x0ull);
    {   /* 00735e30 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x735e35u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00735e35u);
L_00735e35: ;
    s3_instruction(c, 0x00735e35u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00735e35 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00735e37u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00735e37 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00735e3au, 1u, 0x50ull, 0x0ull);
    {   /* 00735e3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735e3bu, 5u, 0xffd0ae14e8ull, 0x0ull);
    {   /* 00735e3b CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x735e40u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x00735e40u);
    s3_instruction(c, 0x00735e40u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00735e40 MOV ESI,EAX */
    s3_instruction(c, 0x00735e42u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00735e42 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x00735e44u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00735e44 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00735e48u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00735e54; }  /* 00735e48 JNE 0x735e54 */
    s3_instruction(c, 0x00735e4au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00735e4a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735e4fu, 5u, 0x329f90e8ull, 0x0ull);
    {   /* 00735e4f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x735e54u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00735e54u);
L_00735e54: ;
    s3_instruction(c, 0x00735e54u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00735e54 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00735e56u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00735e56 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00735e58u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00735e58 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00735e5bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00735e5b MOV EDI,ESP */
    s3_instruction(c, 0x00735e5du, 1u, 0x53ull, 0x0ull);
    {   /* 00735e5d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735e5eu, 1u, 0x53ull, 0x0ull);
    {   /* 00735e5e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735e5fu, 1u, 0x53ull, 0x0ull);
    {   /* 00735e5f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735e60u, 3u, 0x88758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff88u);  /* 00735e60 LEA ESI,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00735e63u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00735e63 MOVSD */
    s3_instruction(c, 0x00735e64u, 1u, 0x53ull, 0x0ull);
    {   /* 00735e64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735e65u, 1u, 0x53ull, 0x0ull);
    {   /* 00735e65 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735e66u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00735e66 MOVSD */
    s3_instruction(c, 0x00735e67u, 1u, 0x53ull, 0x0ull);
    {   /* 00735e67 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735e68u, 3u, 0xbc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 00735e68 LEA EDX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00735e6bu, 1u, 0x52ull, 0x0ull);
    {   /* 00735e6b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735e6cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00735e6c MOVSD */
    s3_instruction(c, 0x00735e6du, 3u, 0xb8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffb8u);  /* 00735e6d LEA EDX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00735e70u, 1u, 0x52ull, 0x0ull);
    {   /* 00735e70 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735e71u, 1u, 0x50ull, 0x0ull);
    {   /* 00735e71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735e72u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00735e72 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00735e75u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00735e75 MOVSD */
    s3_instruction(c, 0x00735e76u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 00735e76 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x735e7cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00735e7cu);
    s3_instruction(c, 0x00735e7cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00735e7c CMP EAX,EBX */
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
    s3_instruction(c, 0x00735e7eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00735e8e; }  /* 00735e7e JGE 0x735e8e */
    s3_instruction(c, 0x00735e80u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00735e80 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735e85u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00735e85 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735e88u, 1u, 0x50ull, 0x0ull);
    {   /* 00735e88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735e89u, 5u, 0x329f64e8ull, 0x0ull);
    {   /* 00735e89 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x735e8eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00735e8eu);
L_00735e8e: ;
    s3_instruction(c, 0x00735e8eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00735e8e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00735e91u, 5u, 0xffcdf808e8ull, 0x0ull);
    {   /* 00735e91 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x735e96u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00735e96u);
    s3_instruction(c, 0x00735e96u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00735e96 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00735e99u, 1u, 0x50ull, 0x0ull);
    {   /* 00735e99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735e9au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00735e9a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00735e9du, 5u, 0xffccca7be8ull, 0x0ull);
    {   /* 00735e9d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x735ea2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00735ea2u);
    s3_instruction(c, 0x00735ea2u, 2u, 0xc33bull, 0x0ull);
    {   /* 00735ea2 CMP EAX,EBX */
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
    s3_instruction(c, 0x00735ea4u, 1u, 0x59ull, 0x0ull);
    {   /* 00735ea4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00735ea5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00735ead; }  /* 00735ea5 JGE 0x735ead */
    s3_instruction(c, 0x00735ea7u, 1u, 0x50ull, 0x0ull);
    {   /* 00735ea7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735ea8u, 5u, 0x329f37e8ull, 0x0ull);
    {   /* 00735ea8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x735eadu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00735eadu);
L_00735ead: ;
    s3_instruction(c, 0x00735eadu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00735ead PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735eb2u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00735eb2 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00735eb8u, 5u, 0xffccd0c8e8ull, 0x0ull);
    {   /* 00735eb8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x735ebdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00735ebdu);
    s3_instruction(c, 0x00735ebdu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00735ebd MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00735ec0u, 3u, 0x385839ull, 0x0ull);
    {   /* 00735ec0 CMP dword ptr [EAX + 0x38],EBX */
        uint32_t ad_ = (c->r[0] + 0x38u);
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
    s3_instruction(c, 0x00735ec3u, 3u, 0x38708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x38u);  /* 00735ec3 LEA ESI,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00735ec6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00735ec6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00735ecau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00735ed6; }  /* 00735eca JNE 0x735ed6 */
    s3_instruction(c, 0x00735eccu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00735ecc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735ed1u, 5u, 0x329f0ee8ull, 0x0ull);
    {   /* 00735ed1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x735ed6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00735ed6u);
L_00735ed6: ;
    s3_instruction(c, 0x00735ed6u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00735ed6 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00735ed8u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00735ed8 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00735edbu, 1u, 0x50ull, 0x0ull);
    {   /* 00735edb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735edcu, 5u, 0xffd03eeae8ull, 0x0ull);
    {   /* 00735edc CALL 0x439dcb */
        c->r[4] -= 4; wr32(c->r[4], 0x735ee1u);
        recomp_call(c, 0x439dcbu);
    }
    s3_verify_return(c, 0x00735ee1u);
    s3_instruction(c, 0x00735ee1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00735ee1 MOV ESI,EAX */
    s3_instruction(c, 0x00735ee3u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00735ee3 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x00735ee5u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00735ee5 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00735ee9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00735ef5; }  /* 00735ee9 JNE 0x735ef5 */
    s3_instruction(c, 0x00735eebu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00735eeb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735ef0u, 5u, 0x329eefe8ull, 0x0ull);
    {   /* 00735ef0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x735ef5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00735ef5u);
L_00735ef5: ;
    s3_instruction(c, 0x00735ef5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00735ef5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00735ef7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00735ef7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00735ef9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00735ef9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00735efcu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00735efc MOV EDI,ESP */
    s3_instruction(c, 0x00735efeu, 1u, 0x53ull, 0x0ull);
    {   /* 00735efe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735effu, 1u, 0x53ull, 0x0ull);
    {   /* 00735eff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735f00u, 1u, 0x53ull, 0x0ull);
    {   /* 00735f00 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735f01u, 6u, 0xffffff78b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff78u);  /* 00735f01 LEA ESI,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00735f07u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00735f07 MOVSD */
    s3_instruction(c, 0x00735f08u, 1u, 0x53ull, 0x0ull);
    {   /* 00735f08 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735f09u, 1u, 0x53ull, 0x0ull);
    {   /* 00735f09 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735f0au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00735f0a MOVSD */
    s3_instruction(c, 0x00735f0bu, 1u, 0x53ull, 0x0ull);
    {   /* 00735f0b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735f0cu, 3u, 0xc4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 00735f0c LEA EDX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00735f0fu, 1u, 0x52ull, 0x0ull);
    {   /* 00735f0f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735f10u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00735f10 MOVSD */
    s3_instruction(c, 0x00735f11u, 3u, 0xc0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 00735f11 LEA EDX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00735f14u, 1u, 0x52ull, 0x0ull);
    {   /* 00735f14 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735f15u, 1u, 0x50ull, 0x0ull);
    {   /* 00735f15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735f16u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00735f16 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00735f19u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00735f19 MOVSD */
    s3_instruction(c, 0x00735f1au, 6u, 0x8c91ffull, 0x0ull);
    {   /* 00735f1a CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x735f20u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00735f20u);
    s3_instruction(c, 0x00735f20u, 2u, 0xc33bull, 0x0ull);
    {   /* 00735f20 CMP EAX,EBX */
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
    s3_instruction(c, 0x00735f22u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00735f32; }  /* 00735f22 JGE 0x735f32 */
    s3_instruction(c, 0x00735f24u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00735f24 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735f29u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00735f29 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735f2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00735f2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735f2du, 5u, 0x329ec0e8ull, 0x0ull);
    {   /* 00735f2d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x735f32u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00735f32u);
L_00735f32: ;
    s3_instruction(c, 0x00735f32u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00735f32 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00735f35u, 5u, 0xffcdf764e8ull, 0x0ull);
    {   /* 00735f35 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x735f3au);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00735f3au);
    s3_instruction(c, 0x00735f3au, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00735f3a LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00735f40u, 1u, 0x50ull, 0x0ull);
    {   /* 00735f40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735f41u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00735f41 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00735f44u, 5u, 0xffccc9d4e8ull, 0x0ull);
    {   /* 00735f44 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x735f49u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00735f49u);
    s3_instruction(c, 0x00735f49u, 2u, 0xc33bull, 0x0ull);
    {   /* 00735f49 CMP EAX,EBX */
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
    s3_instruction(c, 0x00735f4bu, 1u, 0x59ull, 0x0ull);
    {   /* 00735f4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00735f4cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00735f54; }  /* 00735f4c JGE 0x735f54 */
    s3_instruction(c, 0x00735f4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00735f4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735f4fu, 5u, 0x329e90e8ull, 0x0ull);
    {   /* 00735f4f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x735f54u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00735f54u);
L_00735f54: ;
    s3_instruction(c, 0x00735f54u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00735f54 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00735f57u, 1u, 0x50ull, 0x0ull);
    {   /* 00735f57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735f58u, 6u, 0xbf04ac15ffull, 0x0ull);
    {   /* 00735f58 CALL dword ptr [0xbf04ac] */
        uint32_t t_ = rd32(0xbf04acu);
        c->r[4] -= 4; wr32(c->r[4], 0x735f5eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00735f5eu);
    s3_instruction(c, 0x00735f5eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00735f5e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00735f60u, 6u, 0xfffffe8e850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00735df4; }  /* 00735f60 JNE 0x735df4 */
    s3_instruction(c, 0x00735f66u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00735f66 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00735f69u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00735f69 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00735f6cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00735f6c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00735f6eu, 3u, 0x1050ffull, 0x0ull);
    {   /* 00735f6e CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x735f71u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00735f71u);
    s3_instruction(c, 0x00735f71u, 3u, 0x470ffull, 0x0ull);
    {   /* 00735f71 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735f74u, 2u, 0x30ffull, 0x0ull);
    {   /* 00735f74 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735f76u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00735f76 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00735f79u, 1u, 0x50ull, 0x0ull);
    {   /* 00735f79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735f7au, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00735f7a CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x735f80u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00735f80u);
    s3_instruction(c, 0x00735f80u, 2u, 0xc085ull, 0x0ull);
    {   /* 00735f80 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00735f82u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00735f82 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00735f85u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00735f85 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00735f87u, 2u, 0x7074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00735ff9; }  /* 00735f87 JE 0x735ff9 */
    s3_instruction(c, 0x00735f89u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00735f89 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00735f8cu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00735f8c MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00735f8fu, 1u, 0x53ull, 0x0ull);
    {   /* 00735f8f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735f90u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00735f90 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00735f93u, 1u, 0x50ull, 0x0ull);
    {   /* 00735f93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735f94u, 5u, 0xffdb2707e8ull, 0x0ull);
    {   /* 00735f94 CALL 0x4e86a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x735f99u);
        recomp_call(c, 0x4e86a0u);
    }
    s3_verify_return(c, 0x00735f99u);
    s3_instruction(c, 0x00735f99u, 2u, 0xc085ull, 0x0ull);
    {   /* 00735f99 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00735f9bu, 6u, 0xc1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00736062; }  /* 00735f9b JNE 0x736062 */
    s3_instruction(c, 0x00735fa1u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00735fa1 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00735fa4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00735fa4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00735fa6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00735fa6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00735fa9u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00735fa9 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00735facu, 1u, 0x53ull, 0x0ull);
    {   /* 00735fac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735fadu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00735fad LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00735fb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00735fb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735fb1u, 5u, 0x131e8ull, 0x0ull);
    {   /* 00735fb1 CALL 0x7360e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x735fb6u);
        recomp_call(c, 0x7360e7u);
    }
    s3_verify_return(c, 0x00735fb6u);
    s3_instruction(c, 0x00735fb6u, 2u, 0x16aull, 0x0ull);
    {   /* 00735fb6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735fb8u, 1u, 0x5eull, 0x0ull);
    {   /* 00735fb8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00735fb9u, 5u, 0xce68ull, 0x0ull);
    {   /* 00735fb9 PUSH 0xce */
        uint32_t v_ = 0xceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735fbeu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00735fbe LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00735fc1u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 00735fc1 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x00735fc3u, 5u, 0xfffb6a06e8ull, 0x0ull);
    {   /* 00735fc3 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x735fc8u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00735fc8u);
    s3_instruction(c, 0x00735fc8u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00735fc8 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00735fcbu, 2u, 0x30ffull, 0x0ull);
    {   /* 00735fcb PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735fcdu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00735fcd LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00735fd0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00735fd0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00735fd4u, 5u, 0xffcd05cde8ull, 0x0ull);
    {   /* 00735fd4 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x735fd9u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00735fd9u);
    s3_instruction(c, 0x00735fd9u, 1u, 0x56ull, 0x0ull);
    {   /* 00735fd9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735fdau, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00735fda LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00735fddu, 5u, 0xffcd0567e8ull, 0x0ull);
    {   /* 00735fdd CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x735fe2u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00735fe2u);
    s3_instruction(c, 0x00735fe2u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00735fe2 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00735fe8u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00735fe8 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00735febu, 1u, 0x50ull, 0x0ull);
    {   /* 00735feb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00735fecu, 5u, 0xffd6038ae8ull, 0x0ull);
    {   /* 00735fec CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x735ff1u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00735ff1u);
    s3_instruction(c, 0x00735ff1u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00735ff1 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00735ff4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00735ff4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00735ff7u, 2u, 0x64ebull, 0x0ull);
    goto L_0073605d;  /* 00735ff7 JMP 0x73605d */
L_00735ff9: ;
    s3_instruction(c, 0x00735ff9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00735ff9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00735ffcu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00735ffc MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00735fffu, 1u, 0x53ull, 0x0ull);
    {   /* 00735fff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736000u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00736000 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00736003u, 1u, 0x50ull, 0x0ull);
    {   /* 00736003 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736004u, 5u, 0xffdb2697e8ull, 0x0ull);
    {   /* 00736004 CALL 0x4e86a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x736009u);
        recomp_call(c, 0x4e86a0u);
    }
    s3_verify_return(c, 0x00736009u);
    s3_instruction(c, 0x00736009u, 2u, 0xc085ull, 0x0ull);
    {   /* 00736009 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073600bu, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00736062; }  /* 0073600b JE 0x736062 */
    s3_instruction(c, 0x0073600du, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0073600d MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00736010u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00736010 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00736012u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00736012 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00736015u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 00736015 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x00736018u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00736018 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0073601bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073601b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073601cu, 5u, 0xfff3c927e8ull, 0x0ull);
    {   /* 0073601c CALL 0x672948 */
        c->r[4] -= 4; wr32(c->r[4], 0x736021u);
        recomp_call(c, 0x672948u);
    }
    s3_verify_return(c, 0x00736021u);
    s3_instruction(c, 0x00736021u, 5u, 0xce68ull, 0x0ull);
    {   /* 00736021 PUSH 0xce */
        uint32_t v_ = 0xceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736026u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00736026 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00736029u, 5u, 0xfffb69a0e8ull, 0x0ull);
    {   /* 00736029 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x73602eu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0073602eu);
    s3_instruction(c, 0x0073602eu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0073602e MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00736031u, 2u, 0x30ffull, 0x0ull);
    {   /* 00736031 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736033u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00736033 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00736036u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00736036 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0073603au, 5u, 0xffcd0567e8ull, 0x0ull);
    {   /* 0073603a CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x73603fu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0073603fu);
    s3_instruction(c, 0x0073603fu, 1u, 0x53ull, 0x0ull);
    {   /* 0073603f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736040u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00736040 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00736043u, 5u, 0xffcd0501e8ull, 0x0ull);
    {   /* 00736043 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x736048u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00736048u);
    s3_instruction(c, 0x00736048u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00736048 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0073604eu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0073604e LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00736051u, 1u, 0x50ull, 0x0ull);
    {   /* 00736051 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736052u, 5u, 0xffd60324e8ull, 0x0ull);
    {   /* 00736052 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x736057u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00736057u);
    s3_instruction(c, 0x00736057u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00736057 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0073605au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0073605a LEA ECX,dword ptr [EBP + -0x64] */
L_0073605d: ;
    s3_instruction(c, 0x0073605du, 5u, 0xffcf2c8fe8ull, 0x0ull);
    {   /* 0073605d CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x736062u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00736062u);
L_00736062: ;
    s3_instruction(c, 0x00736062u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00736062 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00736066u, 3u, 0xcc5d39ull, 0x0ull);
    {   /* 00736066 CMP dword ptr [EBP + -0x34],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x00736069u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00736077; }  /* 00736069 JE 0x736077 */
    s3_instruction(c, 0x0073606bu, 1u, 0x53ull, 0x0ull);
    {   /* 0073606b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073606cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0073606c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0073606fu, 5u, 0x1b2e8ull, 0x0ull);
    {   /* 0073606f CALL 0x736226 */
        c->r[4] -= 4; wr32(c->r[4], 0x736074u);
        recomp_call(c, 0x736226u);
    }
    s3_verify_return(c, 0x00736074u);
    s3_instruction(c, 0x00736074u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 00736074 MOV dword ptr [EBP + -0x34],EBX */
L_00736077: ;
    s3_instruction(c, 0x00736077u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00736077 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x0073607au, 6u, 0xfffffd37850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00735db7; }  /* 0073607a JNE 0x735db7 */
L_00736080: ;
    s3_instruction(c, 0x00736080u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00736080 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00736083u, 1u, 0x5full, 0x0ull);
    {   /* 00736083 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00736084u, 1u, 0x5eull, 0x0ull);
    {   /* 00736084 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00736085u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00736085 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073608cu, 1u, 0x5bull, 0x0ull);
    {   /* 0073608c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0073608du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073608d LEAVE */
    s3_instruction(c, 0x0073608eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073608e RET 0x4 */
}
void fn_007365d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007365d3u, 1u, 0x56ull, 0x0ull);
    {   /* 007365d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007365d4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007365d4 MOV ESI,ECX */
    s3_instruction(c, 0x007365d6u, 4u, 0x47e83ull, 0x0ull);
    {   /* 007365d6 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x007365dau, 1u, 0x57ull, 0x0ull);
    {   /* 007365da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007365dbu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00736620; }  /* 007365db JE 0x736620 */
    s3_instruction(c, 0x007365ddu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 007365dd MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007365e1u, 2u, 0x37ffull, 0x0ull);
    {   /* 007365e1 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007365e3u, 5u, 0xffce1a3be8ull, 0x0ull);
    {   /* 007365e3 CALL 0x418023 */
        c->r[4] -= 4; wr32(c->r[4], 0x7365e8u);
        recomp_call(c, 0x418023u);
    }
    s3_verify_return(c, 0x007365e8u);
    s3_instruction(c, 0x007365e8u, 2u, 0xd233ull, 0x0ull);
    {   /* 007365e8 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007365eau, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x7365eau);  /* 007365ea DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007365edu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007365ed MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007365f0u, 1u, 0x59ull, 0x0ull);
    {   /* 007365f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007365f1u, 3u, 0x90348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] * 4u));  /* 007365f1 MOV ESI,dword ptr [EAX + EDX*0x4] */
L_007365f4: ;
    s3_instruction(c, 0x007365f4u, 2u, 0xf685ull, 0x0ull);
    {   /* 007365f4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007365f6u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00736620; }  /* 007365f6 JE 0x736620 */
    s3_instruction(c, 0x007365f8u, 1u, 0x57ull, 0x0ull);
    {   /* 007365f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007365f9u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 007365f9 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007365fcu, 5u, 0xffd3dd33e8ull, 0x0ull);
    {   /* 007365fc CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x736601u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x00736601u);
    s3_instruction(c, 0x00736601u, 2u, 0xc085ull, 0x0ull);
    {   /* 00736601 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00736603u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073660a; }  /* 00736603 JNE 0x73660a */
    s3_instruction(c, 0x00736605u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00736605 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00736608u, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007365f4;  /* 00736608 JMP 0x7365f4 */
L_0073660a: ;
    s3_instruction(c, 0x0073660au, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 0073660a MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0073660eu, 2u, 0xc985ull, 0x0ull);
    {   /* 0073660e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00736610u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073661b; }  /* 00736610 JE 0x73661b */
    s3_instruction(c, 0x00736612u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 00736612 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00736615u, 1u, 0x50ull, 0x0ull);
    {   /* 00736615 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736616u, 5u, 0xfffffb60e8ull, 0x0ull);
    {   /* 00736616 CALL 0x73617b */
        c->r[4] -= 4; wr32(c->r[4], 0x73661bu);
        recomp_call(c, 0x73617bu);
    }
    s3_verify_return(c, 0x0073661bu);
L_0073661b: ;
    s3_instruction(c, 0x0073661bu, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 0073661b LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0073661eu, 2u, 0x2ebull, 0x0ull);
    goto L_00736622;  /* 0073661e JMP 0x736622 */
L_00736620: ;
    s3_instruction(c, 0x00736620u, 2u, 0xc033ull, 0x0ull);
    {   /* 00736620 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00736622: ;
    s3_instruction(c, 0x00736622u, 1u, 0x5full, 0x0ull);
    {   /* 00736622 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00736623u, 1u, 0x5eull, 0x0ull);
    {   /* 00736623 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00736624u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00736624 RET 0x8 */
}
