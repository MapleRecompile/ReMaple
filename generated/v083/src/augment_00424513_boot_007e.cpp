#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007e5c77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e5c77u, 5u, 0xabcb78b8ull, 0x0ull);
    c->r[0] = 0xabcb78u;  /* 007e5c77 MOV EAX,0xabcb78 */
    s3_instruction(c, 0x007e5c7cu, 5u, 0x27af17e8ull, 0x0ull);
    {   /* 007e5c7c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e5c81u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e5c81u);
    s3_instruction(c, 0x007e5c81u, 1u, 0x56ull, 0x0ull);
    {   /* 007e5c81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5c82u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e5c82 MOV ESI,ECX */
    s3_instruction(c, 0x007e5c84u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007e5c84 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e5c88u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007e5c88 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e5c8bu, 1u, 0x50ull, 0x0ull);
    {   /* 007e5c8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5c8cu, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 007e5c8c LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x007e5c92u, 5u, 0xffc32532e8ull, 0x0ull);
    {   /* 007e5c92 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e5c97u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e5c97u);
    s3_instruction(c, 0x007e5c97u, 10u, 0x1000000ac86c7ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(0x1u));  /* 007e5c97 MOV dword ptr [ESI + 0xac],0x1 */
    s3_instruction(c, 0x007e5ca1u, 6u, 0x908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x90u));  /* 007e5ca1 MOV ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007e5ca7u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007e5ca7 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007e5ca9u, 3u, 0xc50ffull, 0x0ull);
    {   /* 007e5ca9 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x7e5cacu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e5cacu);
    s3_instruction(c, 0x007e5cacu, 6u, 0x98b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x98u));  /* 007e5cac MOV ESI,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007e5cb2u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 007e5cb2 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x007e5cb8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007e5cb8 MOV EAX,ESI */
    s3_instruction(c, 0x007e5cbau, 3u, 0x4c683ull, 0x0ull);
    {   /* 007e5cba ADD ESI,0x4 */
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
    s3_instruction(c, 0x007e5cbdu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007e5cbd NEG EAX */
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
    s3_instruction(c, 0x007e5cbfu, 2u, 0xc01bull, 0x0ull);
    {   /* 007e5cbf SBB EAX,EAX */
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
    s3_instruction(c, 0x007e5cc1u, 2u, 0xc623ull, 0x0ull);
    {   /* 007e5cc1 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e5cc3u, 1u, 0x50ull, 0x0ull);
    {   /* 007e5cc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5cc4u, 5u, 0x1fd59be8ull, 0x0ull);
    {   /* 007e5cc4 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e5cc9u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x007e5cc9u);
    s3_instruction(c, 0x007e5cc9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e5cc9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e5ccdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007e5ccd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e5cd0u, 5u, 0xffc2060ae8ull, 0x0ull);
    {   /* 007e5cd0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e5cd5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e5cd5u);
    s3_instruction(c, 0x007e5cd5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e5cd5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e5cd8u, 1u, 0x5eull, 0x0ull);
    {   /* 007e5cd8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e5cd9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e5cd9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e5ce0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e5ce0 LEAVE */
    s3_instruction(c, 0x007e5ce1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007e5ce1 RET 0x4 */
}
void fn_007e5ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e5ce4u, 5u, 0xabcbdab8ull, 0x0ull);
    c->r[0] = 0xabcbdau;  /* 007e5ce4 MOV EAX,0xabcbda */
    s3_instruction(c, 0x007e5ce9u, 5u, 0x27aeaae8ull, 0x0ull);
    {   /* 007e5ce9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e5ceeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e5ceeu);
    s3_instruction(c, 0x007e5ceeu, 1u, 0x51ull, 0x0ull);
    {   /* 007e5cee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5cefu, 1u, 0x51ull, 0x0ull);
    {   /* 007e5cef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5cf0u, 1u, 0x56ull, 0x0ull);
    {   /* 007e5cf0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5cf1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e5cf1 MOV ESI,ECX */
    s3_instruction(c, 0x007e5cf3u, 1u, 0x57ull, 0x0ull);
    {   /* 007e5cf3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5cf4u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 007e5cf4 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x007e5cf7u, 5u, 0xffd07d00e8ull, 0x0ull);
    {   /* 007e5cf7 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x7e5cfcu);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x007e5cfcu);
    s3_instruction(c, 0x007e5cfcu, 2u, 0xff33ull, 0x0ull);
    {   /* 007e5cfc XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e5cfeu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007e5cfe MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007e5d01u, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 007e5d01 MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x007e5d07u, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 007e5d07 MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x007e5d0du, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 007e5d0d MOV dword ptr [ESI + 0x90],EDI */
    s3_instruction(c, 0x007e5d13u, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 007e5d13 MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x007e5d19u, 6u, 0x98be89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 007e5d19 MOV dword ptr [ESI + 0x98],EDI */
    s3_instruction(c, 0x007e5d1fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007e5d1f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e5d22u, 5u, 0xc2168ull, 0x0ull);
    {   /* 007e5d22 PUSH 0xc21 */
        uint32_t v_ = 0xc21u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5d27u, 1u, 0x50ull, 0x0ull);
    {   /* 007e5d27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5d28u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007e5d28 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007e5d2cu, 6u, 0xb37d5806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37d58u));  /* 007e5d2c MOV dword ptr [ESI],0xb37d58 */
    s3_instruction(c, 0x007e5d32u, 7u, 0xb37d0c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb37d0cu));  /* 007e5d32 MOV dword ptr [ESI + 0x4],0xb37d0c */
    s3_instruction(c, 0x007e5d39u, 7u, 0xb37d080846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb37d08u));  /* 007e5d39 MOV dword ptr [ESI + 0x8],0xb37d08 */
    s3_instruction(c, 0x007e5d40u, 5u, 0xfffb8ac0e8ull, 0x0ull);
    {   /* 007e5d40 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e5d45u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007e5d45u);
    s3_instruction(c, 0x007e5d45u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e5d45 MOV ECX,EAX */
    s3_instruction(c, 0x007e5d47u, 5u, 0xffc2052ae8ull, 0x0ull);
    {   /* 007e5d47 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e5d4cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007e5d4cu);
    s3_instruction(c, 0x007e5d4cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007e5d4c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007e5d4eu, 1u, 0x57ull, 0x0ull);
    {   /* 007e5d4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5d4fu, 2u, 0x16aull, 0x0ull);
    {   /* 007e5d4f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5d51u, 1u, 0x50ull, 0x0ull);
    {   /* 007e5d51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5d52u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e5d52 MOV ECX,ESI */
    s3_instruction(c, 0x007e5d54u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007e5d54 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007e5d58u, 5u, 0xffd07d92e8ull, 0x0ull);
    {   /* 007e5d58 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x7e5d5du);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x007e5d5du);
    s3_instruction(c, 0x007e5d5du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007e5d5d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e5d60u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007e5d60 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007e5d64u, 5u, 0xffc1c8f5e8ull, 0x0ull);
    {   /* 007e5d64 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7e5d69u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007e5d69u);
    s3_instruction(c, 0x007e5d69u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e5d69 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e5d6cu, 1u, 0x5full, 0x0ull);
    {   /* 007e5d6c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e5d6du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007e5d6d MOV EAX,ESI */
    s3_instruction(c, 0x007e5d6fu, 1u, 0x5eull, 0x0ull);
    {   /* 007e5d6f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e5d70u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e5d70 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e5d77u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e5d77 LEAVE */
    s3_instruction(c, 0x007e5d78u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007e5d78 RET */
}
void fn_007e66f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e66f0u, 6u, 0x98c181ull, 0x0ull);
    {   /* 007e66f0 ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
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
    s3_instruction(c, 0x007e66f6u, 1u, 0x51ull, 0x0ull);
    {   /* 007e66f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e66f7u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 007e66f7 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x007e66fbu, 5u, 0xffc31ac9e8ull, 0x0ull);
    {   /* 007e66fb CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e6700u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e6700u);
    s3_instruction(c, 0x007e6700u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007e6700 RET 0x4 */
}
void fn_007e6703(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e6703u, 5u, 0xabcd98b8ull, 0x0ull);
    c->r[0] = 0xabcd98u;  /* 007e6703 MOV EAX,0xabcd98 */
    s3_instruction(c, 0x007e6708u, 5u, 0x27a48be8ull, 0x0ull);
    {   /* 007e6708 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e670du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e670du);
    s3_instruction(c, 0x007e670du, 1u, 0x56ull, 0x0ull);
    {   /* 007e670d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e670eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e670e MOV ESI,ECX */
    s3_instruction(c, 0x007e6710u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007e6710 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e6713u, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 007e6713 MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x007e6719u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007e6719 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007e671cu, 1u, 0x50ull, 0x0ull);
    {   /* 007e671c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e671du, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 007e671d LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007e6723u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007e6723 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007e672au, 5u, 0xffc31a9ae8ull, 0x0ull);
    {   /* 007e672a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e672fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e672fu);
    s3_instruction(c, 0x007e672fu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 007e672f LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007e6732u, 1u, 0x50ull, 0x0ull);
    {   /* 007e6732 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e6733u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 007e6733 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007e6739u, 5u, 0xffc31a8be8ull, 0x0ull);
    {   /* 007e6739 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e673eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e673eu);
    s3_instruction(c, 0x007e673eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007e673e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e6742u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007e6742 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007e6745u, 5u, 0xffc1fb95e8ull, 0x0ull);
    {   /* 007e6745 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e674au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e674au);
    s3_instruction(c, 0x007e674au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e674a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e674eu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 007e674e LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007e6751u, 5u, 0xffc1fb89e8ull, 0x0ull);
    {   /* 007e6751 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e6756u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e6756u);
    s3_instruction(c, 0x007e6756u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e6756 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e6759u, 1u, 0x5eull, 0x0ull);
    {   /* 007e6759 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e675au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e675a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e6761u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e6761 LEAVE */
    s3_instruction(c, 0x007e6762u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007e6762 RET 0xc */
}
void fn_007ee102(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ee102u, 5u, 0xabe230b8ull, 0x0ull);
    c->r[0] = 0xabe230u;  /* 007ee102 MOV EAX,0xabe230 */
    s3_instruction(c, 0x007ee107u, 5u, 0x272a8ce8ull, 0x0ull);
    {   /* 007ee107 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ee10cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007ee10cu);
    s3_instruction(c, 0x007ee10cu, 1u, 0x56ull, 0x0ull);
    {   /* 007ee10c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ee10du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ee10d MOV ESI,ECX */
    s3_instruction(c, 0x007ee10fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007ee10f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ee113u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007ee113 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ee116u, 1u, 0x50ull, 0x0ull);
    {   /* 007ee116 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ee117u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 007ee117 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x007ee11du, 5u, 0xffc2a0a7e8ull, 0x0ull);
    {   /* 007ee11d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ee122u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007ee122u);
    s3_instruction(c, 0x007ee122u, 6u, 0x90b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x90u));  /* 007ee122 MOV ESI,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007ee128u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007ee128 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007ee12bu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 007ee12b LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007ee12eu, 2u, 0x16aull, 0x0ull);
    {   /* 007ee12e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ee130u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007ee130 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7ee133u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ee133u);
    s3_instruction(c, 0x007ee133u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007ee133 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ee137u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007ee137 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ee13au, 5u, 0xffc181a0e8ull, 0x0ull);
    {   /* 007ee13a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7ee13fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007ee13fu);
    s3_instruction(c, 0x007ee13fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ee13f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ee142u, 1u, 0x5eull, 0x0ull);
    {   /* 007ee142 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ee143u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ee143 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ee14au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ee14a LEAVE */
    s3_instruction(c, 0x007ee14bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007ee14b RET 0x4 */
}
void fn_007ee39b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ee39bu, 5u, 0xabe2c1b8ull, 0x0ull);
    c->r[0] = 0xabe2c1u;  /* 007ee39b MOV EAX,0xabe2c1 */
    s3_instruction(c, 0x007ee3a0u, 5u, 0x2727f3e8ull, 0x0ull);
    {   /* 007ee3a0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ee3a5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007ee3a5u);
    s3_instruction(c, 0x007ee3a5u, 1u, 0x51ull, 0x0ull);
    {   /* 007ee3a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ee3a6u, 1u, 0x56ull, 0x0ull);
    {   /* 007ee3a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ee3a7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ee3a7 MOV ESI,ECX */
    s3_instruction(c, 0x007ee3a9u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007ee3a9 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007ee3acu, 5u, 0xffcff64be8ull, 0x0ull);
    {   /* 007ee3ac CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x7ee3b1u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x007ee3b1u);
    s3_instruction(c, 0x007ee3b1u, 2u, 0xc033ull, 0x0ull);
    {   /* 007ee3b1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ee3b3u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 007ee3b3 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x007ee3b6u, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 007ee3b6 MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x007ee3bcu, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 007ee3bc MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x007ee3c2u, 6u, 0x948689ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 007ee3c2 MOV dword ptr [ESI + 0x94],EAX */
    s3_instruction(c, 0x007ee3c8u, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 007ee3c8 MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x007ee3ceu, 6u, 0x9c8689ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[0]));  /* 007ee3ce MOV dword ptr [ESI + 0x9c],EAX */
    s3_instruction(c, 0x007ee3d4u, 3u, 0x875ffull, 0x0ull);
    {   /* 007ee3d4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ee3d7u, 7u, 0xff000000a48e83ull, 0x0ull);
    {   /* 007ee3d7 OR dword ptr [ESI + 0xa4],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xa4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ee3deu, 2u, 0x16aull, 0x0ull);
    {   /* 007ee3de PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ee3e0u, 5u, 0xd268ull, 0x0ull);
    {   /* 007ee3e0 PUSH 0xd2 */
        uint32_t v_ = 0xd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ee3e5u, 5u, 0x1a868ull, 0x0ull);
    {   /* 007ee3e5 PUSH 0x1a8 */
        uint32_t v_ = 0x1a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ee3eau, 5u, 0x19668ull, 0x0ull);
    {   /* 007ee3ea PUSH 0x196 */
        uint32_t v_ = 0x196u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ee3efu, 2u, 0x306aull, 0x0ull);
    {   /* 007ee3ef PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ee3f1u, 5u, 0xc568ull, 0x0ull);
    {   /* 007ee3f1 PUSH 0xc5 */
        uint32_t v_ = 0xc5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ee3f6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007ee3f6 MOV ECX,ESI */
    s3_instruction(c, 0x007ee3f8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007ee3f8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007ee3fcu, 6u, 0xa08689ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[0]));  /* 007ee3fc MOV dword ptr [ESI + 0xa0],EAX */
    s3_instruction(c, 0x007ee402u, 6u, 0xb382b806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb382b8u));  /* 007ee402 MOV dword ptr [ESI],0xb382b8 */
    s3_instruction(c, 0x007ee408u, 7u, 0xb3826c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3826cu));  /* 007ee408 MOV dword ptr [ESI + 0x4],0xb3826c */
    s3_instruction(c, 0x007ee40fu, 7u, 0xb382680846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb38268u));  /* 007ee40f MOV dword ptr [ESI + 0x8],0xb38268 */
    s3_instruction(c, 0x007ee416u, 5u, 0xffcff679e8ull, 0x0ull);
    {   /* 007ee416 CALL 0x4eda94 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ee41bu);
        recomp_call(c, 0x4eda94u);
    }
    s3_verify_return(c, 0x007ee41bu);
    s3_instruction(c, 0x007ee41bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ee41b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ee41eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007ee41e MOV EAX,ESI */
    s3_instruction(c, 0x007ee420u, 1u, 0x5eull, 0x0ull);
    {   /* 007ee420 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ee421u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ee421 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ee428u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ee428 LEAVE */
    s3_instruction(c, 0x007ee429u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007ee429 RET 0x4 */
}
void fn_007eec51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007eec51u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007eec51 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007eec55u, 6u, 0xa88189ull, 0x0ull);
    wr32((c->r[1] + 0xa8u), (uint32_t)(c->r[0]));  /* 007eec55 MOV dword ptr [ECX + 0xa8],EAX */
    s3_instruction(c, 0x007eec5bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007eec5b RET 0x4 */
}
void fn_007eeefd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007eeefdu, 5u, 0xabe4a5b8ull, 0x0ull);
    c->r[0] = 0xabe4a5u;  /* 007eeefd MOV EAX,0xabe4a5 */
    s3_instruction(c, 0x007eef02u, 5u, 0x271c91e8ull, 0x0ull);
    {   /* 007eef02 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eef07u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007eef07u);
    s3_instruction(c, 0x007eef07u, 1u, 0x51ull, 0x0ull);
    {   /* 007eef07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eef08u, 1u, 0x56ull, 0x0ull);
    {   /* 007eef08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eef09u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007eef09 MOV ESI,ECX */
    s3_instruction(c, 0x007eef0bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007eef0b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007eef0eu, 5u, 0xffcfeae9e8ull, 0x0ull);
    {   /* 007eef0e CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x7eef13u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x007eef13u);
    s3_instruction(c, 0x007eef13u, 2u, 0xc033ull, 0x0ull);
    {   /* 007eef13 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eef15u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 007eef15 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x007eef18u, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 007eef18 MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x007eef1eu, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 007eef1e MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x007eef24u, 6u, 0x948689ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 007eef24 MOV dword ptr [ESI + 0x94],EAX */
    s3_instruction(c, 0x007eef2au, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 007eef2a MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x007eef30u, 6u, 0x9c8689ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[0]));  /* 007eef30 MOV dword ptr [ESI + 0x9c],EAX */
    s3_instruction(c, 0x007eef36u, 3u, 0x875ffull, 0x0ull);
    {   /* 007eef36 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eef39u, 7u, 0xff000000a48e83ull, 0x0ull);
    {   /* 007eef39 OR dword ptr [ESI + 0xa4],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xa4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eef40u, 2u, 0x16aull, 0x0ull);
    {   /* 007eef40 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eef42u, 5u, 0xd268ull, 0x0ull);
    {   /* 007eef42 PUSH 0xd2 */
        uint32_t v_ = 0xd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eef47u, 5u, 0x1a868ull, 0x0ull);
    {   /* 007eef47 PUSH 0x1a8 */
        uint32_t v_ = 0x1a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eef4cu, 5u, 0x19668ull, 0x0ull);
    {   /* 007eef4c PUSH 0x196 */
        uint32_t v_ = 0x196u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eef51u, 2u, 0x306aull, 0x0ull);
    {   /* 007eef51 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eef53u, 5u, 0xc568ull, 0x0ull);
    {   /* 007eef53 PUSH 0xc5 */
        uint32_t v_ = 0xc5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eef58u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007eef58 MOV ECX,ESI */
    s3_instruction(c, 0x007eef5au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007eef5a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007eef5eu, 6u, 0xa08689ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[0]));  /* 007eef5e MOV dword ptr [ESI + 0xa0],EAX */
    s3_instruction(c, 0x007eef64u, 6u, 0xb3834006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38340u));  /* 007eef64 MOV dword ptr [ESI],0xb38340 */
    s3_instruction(c, 0x007eef6au, 7u, 0xb382f40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb382f4u));  /* 007eef6a MOV dword ptr [ESI + 0x4],0xb382f4 */
    s3_instruction(c, 0x007eef71u, 7u, 0xb382f00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb382f0u));  /* 007eef71 MOV dword ptr [ESI + 0x8],0xb382f0 */
    s3_instruction(c, 0x007eef78u, 5u, 0xffcfeb17e8ull, 0x0ull);
    {   /* 007eef78 CALL 0x4eda94 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eef7du);
        recomp_call(c, 0x4eda94u);
    }
    s3_verify_return(c, 0x007eef7du);
    s3_instruction(c, 0x007eef7du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007eef7d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007eef80u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007eef80 MOV EAX,ESI */
    s3_instruction(c, 0x007eef82u, 1u, 0x5eull, 0x0ull);
    {   /* 007eef82 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007eef83u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007eef83 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007eef8au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007eef8a LEAVE */
    s3_instruction(c, 0x007eef8bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007eef8b RET 0x4 */
}
void fn_007ef7ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ef7ecu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007ef7ec MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007ef7f0u, 6u, 0xa88189ull, 0x0ull);
    wr32((c->r[1] + 0xa8u), (uint32_t)(c->r[0]));  /* 007ef7f0 MOV dword ptr [ECX + 0xa8],EAX */
    s3_instruction(c, 0x007ef7f6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007ef7f6 RET 0x4 */
}
