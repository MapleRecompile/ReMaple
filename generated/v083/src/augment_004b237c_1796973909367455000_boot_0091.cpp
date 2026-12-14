#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00915d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00915d7cu, 5u, 0xad9218b8ull, 0x0ull);
    c->r[0] = 0xad9218u;  /* 00915d7c MOV EAX,0xad9218 */
    s3_instruction(c, 0x00915d81u, 5u, 0x14ae12e8ull, 0x0ull);
    {   /* 00915d81 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x915d86u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00915d86u);
    s3_instruction(c, 0x00915d86u, 1u, 0x51ull, 0x0ull);
    {   /* 00915d86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d87u, 1u, 0x53ull, 0x0ull);
    {   /* 00915d87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d88u, 1u, 0x56ull, 0x0ull);
    {   /* 00915d88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d89u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00915d89 MOV ESI,ECX */
    s3_instruction(c, 0x00915d8bu, 1u, 0x57ull, 0x0ull);
    {   /* 00915d8b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d8cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00915d8c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00915d8fu, 5u, 0xc85efe8ull, 0x0ull);
    {   /* 00915d8f CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x915d94u);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x00915d94u);
    s3_instruction(c, 0x00915d94u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00915d94 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915d98u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 00915d98 LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x00915d9bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00915d9b MOV ECX,EAX */
    s3_instruction(c, 0x00915d9du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00915d9d NEG ECX */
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
    s3_instruction(c, 0x00915d9fu, 3u, 0x94508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xffffff94u);  /* 00915d9f LEA EDX,dword ptr [EAX + -0x6c] */
    s3_instruction(c, 0x00915da2u, 2u, 0xc91bull, 0x0ull);
    {   /* 00915da2 SBB ECX,ECX */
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
    s3_instruction(c, 0x00915da4u, 2u, 0xca23ull, 0x0ull);
    {   /* 00915da4 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915da6u, 6u, 0xbf11b80d89ull, 0x0ull);
    wr32(0xbf11b8u, (uint32_t)(c->r[1]));  /* 00915da6 MOV dword ptr [0xbf11b8],ECX */
    s3_instruction(c, 0x00915dacu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00915dac PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915db1u, 5u, 0x47391d68ull, 0x0ull);
    {   /* 00915db1 PUSH 0x47391d */
        uint32_t v_ = 0x47391du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915db6u, 2u, 0x26aull, 0x0ull);
    {   /* 00915db6 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915db8u, 2u, 0x86aull, 0x0ull);
    {   /* 00915db8 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915dbau, 1u, 0x50ull, 0x0ull);
    {   /* 00915dba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915dbbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00915dbb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00915dbfu, 5u, 0x14bc7ae8ull, 0x0ull);
    {   /* 00915dbf CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x915dc4u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00915dc4u);
    s3_instruction(c, 0x00915dc4u, 4u, 0x7c6683ull, 0x0ull);
    {   /* 00915dc4 AND dword ptr [ESI + 0x7c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x7cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915dc8u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00915dc8 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915dcdu, 5u, 0x46341468ull, 0x0ull);
    {   /* 00915dcd PUSH 0x463414 */
        uint32_t v_ = 0x463414u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915dd2u, 2u, 0x56aull, 0x0ull);
    {   /* 00915dd2 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915dd4u, 2u, 0x46aull, 0x0ull);
    {   /* 00915dd4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915dd6u, 6u, 0x80868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x80u);  /* 00915dd6 LEA EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00915ddcu, 1u, 0x50ull, 0x0ull);
    {   /* 00915ddc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915dddu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00915ddd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00915de1u, 5u, 0x14bc58e8ull, 0x0ull);
    {   /* 00915de1 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x915de6u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00915de6u);
    s3_instruction(c, 0x00915de6u, 5u, 0x4062dfbbull, 0x0ull);
    c->r[3] = 0x4062dfu;  /* 00915de6 MOV EBX,0x4062df */
    s3_instruction(c, 0x00915debu, 1u, 0x53ull, 0x0ull);
    {   /* 00915deb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915decu, 5u, 0x4a9cdebfull, 0x0ull);
    c->r[7] = 0x4a9cdeu;  /* 00915dec MOV EDI,0x4a9cde */
    s3_instruction(c, 0x00915df1u, 1u, 0x57ull, 0x0ull);
    {   /* 00915df1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915df2u, 2u, 0x56aull, 0x0ull);
    {   /* 00915df2 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915df4u, 2u, 0x46aull, 0x0ull);
    {   /* 00915df4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915df6u, 6u, 0x98868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x98u);  /* 00915df6 LEA EAX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00915dfcu, 1u, 0x50ull, 0x0ull);
    {   /* 00915dfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915dfdu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00915dfd MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00915e01u, 5u, 0x14bc38e8ull, 0x0ull);
    {   /* 00915e01 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x915e06u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00915e06u);
    s3_instruction(c, 0x00915e06u, 1u, 0x53ull, 0x0ull);
    {   /* 00915e06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915e07u, 1u, 0x57ull, 0x0ull);
    {   /* 00915e07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915e08u, 2u, 0x56aull, 0x0ull);
    {   /* 00915e08 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915e0au, 2u, 0x46aull, 0x0ull);
    {   /* 00915e0a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915e0cu, 6u, 0xac868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xacu);  /* 00915e0c LEA EAX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00915e12u, 1u, 0x50ull, 0x0ull);
    {   /* 00915e12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915e13u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00915e13 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00915e17u, 5u, 0x14bc22e8ull, 0x0ull);
    {   /* 00915e17 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x915e1cu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00915e1cu);
    s3_instruction(c, 0x00915e1cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00915e1c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00915e1fu, 2u, 0x16aull, 0x0ull);
    {   /* 00915e1f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915e21u, 2u, 0x6aull, 0x0ull);
    {   /* 00915e21 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915e23u, 2u, 0x16aull, 0x0ull);
    {   /* 00915e23 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915e25u, 2u, 0xa6aull, 0x0ull);
    {   /* 00915e25 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915e27u, 5u, 0x13068ull, 0x0ull);
    {   /* 00915e27 PUSH 0x130 */
        uint32_t v_ = 0x130u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915e2cu, 5u, 0xe968ull, 0x0ull);
    {   /* 00915e2c PUSH 0xe9 */
        uint32_t v_ = 0xe9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915e31u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00915e31 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915e34u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00915e34 MOV ECX,ESI */
    s3_instruction(c, 0x00915e36u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00915e36 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915e39u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00915e39 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00915e3du, 6u, 0xb3c21c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3c21cu));  /* 00915e3d MOV dword ptr [ESI],0xb3c21c */
    s3_instruction(c, 0x00915e43u, 7u, 0xb3c1d00446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3c1d0u));  /* 00915e43 MOV dword ptr [ESI + 0x4],0xb3c1d0 */
    s3_instruction(c, 0x00915e4au, 7u, 0xb3c1cc0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3c1ccu));  /* 00915e4a MOV dword ptr [ESI + 0x8],0xb3c1cc */
    s3_instruction(c, 0x00915e51u, 6u, 0x948689ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 00915e51 MOV dword ptr [ESI + 0x94],EAX */
    s3_instruction(c, 0x00915e57u, 5u, 0xc8676e8ull, 0x0ull);
    {   /* 00915e57 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x915e5cu);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00915e5cu);
    s3_instruction(c, 0x00915e5cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00915e5c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00915e5fu, 1u, 0x5full, 0x0ull);
    {   /* 00915e5f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00915e60u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00915e60 MOV EAX,ESI */
    s3_instruction(c, 0x00915e62u, 1u, 0x5eull, 0x0ull);
    {   /* 00915e62 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00915e63u, 1u, 0x5bull, 0x0ull);
    {   /* 00915e63 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00915e64u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00915e64 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00915e6bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00915e6b LEAVE */
    s3_instruction(c, 0x00915e6cu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00915e6c RET 0xc */
}
void fn_00917388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00917388u, 5u, 0xad955cb8ull, 0x0ull);
    c->r[0] = 0xad955cu;  /* 00917388 MOV EAX,0xad955c */
    s3_instruction(c, 0x0091738du, 5u, 0x149806e8ull, 0x0ull);
    {   /* 0091738d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x917392u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00917392u);
    s3_instruction(c, 0x00917392u, 1u, 0x51ull, 0x0ull);
    {   /* 00917392 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917393u, 1u, 0x53ull, 0x0ull);
    {   /* 00917393 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917394u, 1u, 0x56ull, 0x0ull);
    {   /* 00917394 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917395u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00917395 MOV ESI,ECX */
    s3_instruction(c, 0x00917397u, 1u, 0x57ull, 0x0ull);
    {   /* 00917397 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917398u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00917398 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0091739bu, 5u, 0xc6fe3e8ull, 0x0ull);
    {   /* 0091739b CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x9173a0u);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x009173a0u);
    s3_instruction(c, 0x009173a0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009173a0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009173a4u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 009173a4 LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x009173a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009173a7 MOV ECX,EAX */
    s3_instruction(c, 0x009173a9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 009173a9 NEG ECX */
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
    s3_instruction(c, 0x009173abu, 3u, 0x94508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xffffff94u);  /* 009173ab LEA EDX,dword ptr [EAX + -0x6c] */
    s3_instruction(c, 0x009173aeu, 2u, 0xc91bull, 0x0ull);
    {   /* 009173ae SBB ECX,ECX */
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
    s3_instruction(c, 0x009173b0u, 2u, 0xca23ull, 0x0ull);
    {   /* 009173b0 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009173b2u, 6u, 0xbf11bc0d89ull, 0x0ull);
    wr32(0xbf11bcu, (uint32_t)(c->r[1]));  /* 009173b2 MOV dword ptr [0xbf11bc],ECX */
    s3_instruction(c, 0x009173b8u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 009173b8 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009173bdu, 5u, 0x47391d68ull, 0x0ull);
    {   /* 009173bd PUSH 0x47391d */
        uint32_t v_ = 0x47391du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009173c2u, 2u, 0x26aull, 0x0ull);
    {   /* 009173c2 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009173c4u, 2u, 0x86aull, 0x0ull);
    {   /* 009173c4 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009173c6u, 1u, 0x50ull, 0x0ull);
    {   /* 009173c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009173c7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009173c7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009173cbu, 5u, 0x14a66ee8ull, 0x0ull);
    {   /* 009173cb CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x9173d0u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x009173d0u);
    s3_instruction(c, 0x009173d0u, 4u, 0x7c6683ull, 0x0ull);
    {   /* 009173d0 AND dword ptr [ESI + 0x7c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x7cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009173d4u, 5u, 0x41456968ull, 0x0ull);
    {   /* 009173d4 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009173d9u, 5u, 0x46341468ull, 0x0ull);
    {   /* 009173d9 PUSH 0x463414 */
        uint32_t v_ = 0x463414u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009173deu, 2u, 0x56aull, 0x0ull);
    {   /* 009173de PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009173e0u, 2u, 0x46aull, 0x0ull);
    {   /* 009173e0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009173e2u, 6u, 0x80868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x80u);  /* 009173e2 LEA EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x009173e8u, 1u, 0x50ull, 0x0ull);
    {   /* 009173e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009173e9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009173e9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009173edu, 5u, 0x14a64ce8ull, 0x0ull);
    {   /* 009173ed CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x9173f2u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x009173f2u);
    s3_instruction(c, 0x009173f2u, 5u, 0x4062dfbbull, 0x0ull);
    c->r[3] = 0x4062dfu;  /* 009173f2 MOV EBX,0x4062df */
    s3_instruction(c, 0x009173f7u, 1u, 0x53ull, 0x0ull);
    {   /* 009173f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009173f8u, 5u, 0x4a9cdebfull, 0x0ull);
    c->r[7] = 0x4a9cdeu;  /* 009173f8 MOV EDI,0x4a9cde */
    s3_instruction(c, 0x009173fdu, 1u, 0x57ull, 0x0ull);
    {   /* 009173fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009173feu, 2u, 0x56aull, 0x0ull);
    {   /* 009173fe PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917400u, 2u, 0x46aull, 0x0ull);
    {   /* 00917400 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917402u, 6u, 0x98868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x98u);  /* 00917402 LEA EAX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00917408u, 1u, 0x50ull, 0x0ull);
    {   /* 00917408 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917409u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00917409 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0091740du, 5u, 0x14a62ce8ull, 0x0ull);
    {   /* 0091740d CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x917412u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00917412u);
    s3_instruction(c, 0x00917412u, 1u, 0x53ull, 0x0ull);
    {   /* 00917412 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917413u, 1u, 0x57ull, 0x0ull);
    {   /* 00917413 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917414u, 2u, 0x56aull, 0x0ull);
    {   /* 00917414 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917416u, 2u, 0x46aull, 0x0ull);
    {   /* 00917416 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917418u, 6u, 0xac868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xacu);  /* 00917418 LEA EAX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x0091741eu, 1u, 0x50ull, 0x0ull);
    {   /* 0091741e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091741fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0091741f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00917423u, 5u, 0x14a616e8ull, 0x0ull);
    {   /* 00917423 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x917428u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00917428u);
    s3_instruction(c, 0x00917428u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00917428 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091742bu, 2u, 0x16aull, 0x0ull);
    {   /* 0091742b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091742du, 2u, 0x6aull, 0x0ull);
    {   /* 0091742d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091742fu, 2u, 0x16aull, 0x0ull);
    {   /* 0091742f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917431u, 2u, 0xa6aull, 0x0ull);
    {   /* 00917431 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917433u, 5u, 0x13068ull, 0x0ull);
    {   /* 00917433 PUSH 0x130 */
        uint32_t v_ = 0x130u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917438u, 5u, 0xe968ull, 0x0ull);
    {   /* 00917438 PUSH 0xe9 */
        uint32_t v_ = 0xe9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091743du, 3u, 0x1075ffull, 0x0ull);
    {   /* 0091743d PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917440u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00917440 MOV ECX,ESI */
    s3_instruction(c, 0x00917442u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00917442 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00917445); return;
}
void fn_00917445(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00917445u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00917445 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00917449u, 6u, 0xb3c2a006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3c2a0u));  /* 00917449 MOV dword ptr [ESI],0xb3c2a0 */
    s3_instruction(c, 0x0091744fu, 7u, 0xb3c2540446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3c254u));  /* 0091744f MOV dword ptr [ESI + 0x4],0xb3c254 */
    s3_instruction(c, 0x00917456u, 7u, 0xb3c2500846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3c250u));  /* 00917456 MOV dword ptr [ESI + 0x8],0xb3c250 */
    s3_instruction(c, 0x0091745du, 6u, 0x948689ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 0091745d MOV dword ptr [ESI + 0x94],EAX */
    s3_instruction(c, 0x00917463u, 5u, 0xc706ae8ull, 0x0ull);
    {   /* 00917463 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x917468u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00917468u);
    s3_instruction(c, 0x00917468u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00917468 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091746bu, 1u, 0x5full, 0x0ull);
    {   /* 0091746b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091746cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0091746c MOV EAX,ESI */
    s3_instruction(c, 0x0091746eu, 1u, 0x5eull, 0x0ull);
    {   /* 0091746e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091746fu, 1u, 0x5bull, 0x0ull);
    {   /* 0091746f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00917470u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00917470 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00917477u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00917477 LEAVE */
    s3_instruction(c, 0x00917478u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00917478 RET 0xc */
}
void fn_009198e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009198e4u, 1u, 0x56ull, 0x0ull);
    {   /* 009198e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009198e5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009198e5 MOV ESI,ECX */
    s3_instruction(c, 0x009198e7u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 009198e7 CALL 0x919908 */
        c->r[4] -= 4; wr32(c->r[4], 0x9198ecu);
        CALL_FN(00919908);
    }
    s3_verify_return(c, 0x009198ecu);
    s3_instruction(c, 0x009198ecu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009198ec TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009198f1u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00919901; }  /* 009198f1 JE 0x919901 */
    s3_instruction(c, 0x009198f3u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009198f3 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009198f6u, 1u, 0x50ull, 0x0ull);
    {   /* 009198f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009198f7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009198f7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009198fcu, 5u, 0xffae98ece8ull, 0x0ull);
    {   /* 009198fc CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x919901u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00919901u);
L_00919901: ;
    s3_instruction(c, 0x00919901u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00919901 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00919904u, 1u, 0x5eull, 0x0ull);
    {   /* 00919904 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00919905u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00919905 RET 0x4 */
}
void fn_00919908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00919908u, 5u, 0xad9c47b8ull, 0x0ull);
    c->r[0] = 0xad9c47u;  /* 00919908 MOV EAX,0xad9c47 */
    s3_instruction(c, 0x0091990du, 5u, 0x147286e8ull, 0x0ull);
    {   /* 0091990d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x919912u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00919912u);
    s3_instruction(c, 0x00919912u, 1u, 0x51ull, 0x0ull);
    {   /* 00919912 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919913u, 1u, 0x53ull, 0x0ull);
    {   /* 00919913 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919914u, 1u, 0x56ull, 0x0ull);
    {   /* 00919914 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919915u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00919915 MOV ESI,ECX */
    s3_instruction(c, 0x00919917u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00919917 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0091991au, 6u, 0xb3c35c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3c35cu));  /* 0091991a MOV dword ptr [EAX],0xb3c35c */
    s3_instruction(c, 0x00919920u, 7u, 0xb3c310fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3c310u));  /* 00919920 MOV dword ptr [ESI + -0x4],0xb3c310 */
    s3_instruction(c, 0x00919927u, 1u, 0x57ull, 0x0ull);
    {   /* 00919927 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919928u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00919928 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0091992bu, 6u, 0xb3c30c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3c30cu));  /* 0091992b MOV dword ptr [ESI],0xb3c30c */
    s3_instruction(c, 0x00919931u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00919931 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00919937u, 1u, 0x50ull, 0x0ull);
    {   /* 00919937 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919938u, 7u, 0x13fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x13u));  /* 00919938 MOV dword ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091993fu, 5u, 0xffee4b55e8ull, 0x0ull);
    {   /* 0091993f CALL 0x7fe499 */
        c->r[4] -= 4; wr32(c->r[4], 0x919944u);
        recomp_call(c, 0x7fe499u);
    }
    s3_verify_return(c, 0x00919944u);
    s3_instruction(c, 0x00919944u, 6u, 0x87c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x87cu));  /* 00919944 MOV ECX,dword ptr [ESI + 0x87c] */
    s3_instruction(c, 0x0091994au, 2u, 0xc985ull, 0x0ull);
    {   /* 0091994a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091994cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00919958; }  /* 0091994c JE 0x919958 */
    s3_instruction(c, 0x0091994eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0091994e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00919950u, 2u, 0x16aull, 0x0ull);
    {   /* 00919950 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919952u, 1u, 0x5full, 0x0ull);
    {   /* 00919952 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00919953u, 1u, 0x57ull, 0x0ull);
    {   /* 00919953 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919954u, 2u, 0x10ffull, 0x0ull);
    {   /* 00919954 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x919956u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00919956u);
    s3_instruction(c, 0x00919956u, 2u, 0x3ebull, 0x0ull);
    goto L_0091995b;  /* 00919956 JMP 0x91995b */
L_00919958: ;
    s3_instruction(c, 0x00919958u, 2u, 0x16aull, 0x0ull);
    {   /* 00919958 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091995au, 1u, 0x5full, 0x0ull);
    {   /* 0091995a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0091995b: ;
    s3_instruction(c, 0x0091995bu, 6u, 0x8808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x880u));  /* 0091995b MOV ECX,dword ptr [ESI + 0x880] */
    s3_instruction(c, 0x00919961u, 2u, 0xc985ull, 0x0ull);
    {   /* 00919961 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00919963u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091996a; }  /* 00919963 JE 0x91996a */
    s3_instruction(c, 0x00919965u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00919965 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00919967u, 1u, 0x57ull, 0x0ull);
    {   /* 00919967 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919968u, 2u, 0x10ffull, 0x0ull);
    {   /* 00919968 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x91996au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091996au);
L_0091996a: ;
    s3_instruction(c, 0x0091996au, 6u, 0x8848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x884u));  /* 0091996a MOV ECX,dword ptr [ESI + 0x884] */
    s3_instruction(c, 0x00919970u, 2u, 0xc985ull, 0x0ull);
    {   /* 00919970 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00919972u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00919979; }  /* 00919972 JE 0x919979 */
    s3_instruction(c, 0x00919974u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00919974 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00919976u, 1u, 0x57ull, 0x0ull);
    {   /* 00919976 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919977u, 2u, 0x10ffull, 0x0ull);
    {   /* 00919977 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x919979u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00919979u);
L_00919979: ;
    s3_instruction(c, 0x00919979u, 6u, 0x8888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x888u));  /* 00919979 MOV ECX,dword ptr [ESI + 0x888] */
    s3_instruction(c, 0x0091997fu, 2u, 0xc985ull, 0x0ull);
    {   /* 0091997f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00919981u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00919988; }  /* 00919981 JE 0x919988 */
    s3_instruction(c, 0x00919983u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00919983 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00919985u, 1u, 0x57ull, 0x0ull);
    {   /* 00919985 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919986u, 2u, 0x10ffull, 0x0ull);
    {   /* 00919986 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x919988u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00919988u);
L_00919988: ;
    s3_instruction(c, 0x00919988u, 6u, 0x8908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x890u));  /* 00919988 MOV ECX,dword ptr [ESI + 0x890] */
    s3_instruction(c, 0x0091998eu, 2u, 0xc985ull, 0x0ull);
    {   /* 0091998e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00919990u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00919997; }  /* 00919990 JE 0x919997 */
    s3_instruction(c, 0x00919992u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00919992 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00919994u, 1u, 0x57ull, 0x0ull);
    {   /* 00919994 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919995u, 2u, 0x10ffull, 0x0ull);
    {   /* 00919995 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x919997u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00919997u);
L_00919997: ;
    s3_instruction(c, 0x00919997u, 6u, 0xbf11b80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf11b8u);  /* 00919997 MOV ECX,dword ptr [0xbf11b8] */
    s3_instruction(c, 0x0091999du, 2u, 0xc985ull, 0x0ull);
    {   /* 0091999d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091999fu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009199b7; }  /* 0091999f JE 0x9199b7 */
    s3_instruction(c, 0x009199a1u, 5u, 0xc6709e8ull, 0x0ull);
    {   /* 009199a1 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x9199a6u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x009199a6u);
    s3_instruction(c, 0x009199a6u, 5u, 0xbf11b8a1ull, 0x0ull);
    c->r[0] = rd32(0xbf11b8u);  /* 009199a6 MOV EAX,dword ptr [0xbf11b8] */
    s3_instruction(c, 0x009199abu, 2u, 0xc085ull, 0x0ull);
    {   /* 009199ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009199adu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009199b7; }  /* 009199ad JE 0x9199b7 */
    s3_instruction(c, 0x009199afu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 009199af LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x009199b2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009199b2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009199b4u, 1u, 0x57ull, 0x0ull);
    {   /* 009199b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009199b5u, 2u, 0x10ffull, 0x0ull);
    {   /* 009199b5 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9199b7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009199b7u);
L_009199b7: ;
    s3_instruction(c, 0x009199b7u, 6u, 0xbf11c00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf11c0u);  /* 009199b7 MOV ECX,dword ptr [0xbf11c0] */
    s3_instruction(c, 0x009199bdu, 2u, 0xc985ull, 0x0ull);
    {   /* 009199bd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009199bfu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009199d7; }  /* 009199bf JE 0x9199d7 */
    s3_instruction(c, 0x009199c1u, 5u, 0xc66e9e8ull, 0x0ull);
    {   /* 009199c1 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x9199c6u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x009199c6u);
    s3_instruction(c, 0x009199c6u, 5u, 0xbf11c0a1ull, 0x0ull);
    c->r[0] = rd32(0xbf11c0u);  /* 009199c6 MOV EAX,dword ptr [0xbf11c0] */
    s3_instruction(c, 0x009199cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 009199cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009199cdu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009199d7; }  /* 009199cd JE 0x9199d7 */
    s3_instruction(c, 0x009199cfu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 009199cf LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x009199d2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009199d2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009199d4u, 1u, 0x57ull, 0x0ull);
    {   /* 009199d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009199d5u, 2u, 0x10ffull, 0x0ull);
    {   /* 009199d5 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9199d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009199d7u);
L_009199d7: ;
    s3_instruction(c, 0x009199d7u, 6u, 0xbf11bc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf11bcu);  /* 009199d7 MOV ECX,dword ptr [0xbf11bc] */
    s3_instruction(c, 0x009199ddu, 2u, 0xc985ull, 0x0ull);
    {   /* 009199dd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009199dfu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009199f7; }  /* 009199df JE 0x9199f7 */
    s3_instruction(c, 0x009199e1u, 5u, 0xc66c9e8ull, 0x0ull);
    {   /* 009199e1 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x9199e6u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x009199e6u);
    s3_instruction(c, 0x009199e6u, 5u, 0xbf11bca1ull, 0x0ull);
    c->r[0] = rd32(0xbf11bcu);  /* 009199e6 MOV EAX,dword ptr [0xbf11bc] */
    s3_instruction(c, 0x009199ebu, 2u, 0xc085ull, 0x0ull);
    {   /* 009199eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009199edu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009199f7; }  /* 009199ed JE 0x9199f7 */
    s3_instruction(c, 0x009199efu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 009199ef LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x009199f2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009199f2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009199f4u, 1u, 0x57ull, 0x0ull);
    {   /* 009199f4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009199f5u, 2u, 0x10ffull, 0x0ull);
    {   /* 009199f5 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9199f7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009199f7u);
L_009199f7: ;
    s3_instruction(c, 0x009199f7u, 6u, 0x8ac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8acu));  /* 009199f7 MOV EAX,dword ptr [ESI + 0x8ac] */
    s3_instruction(c, 0x009199fdu, 2u, 0xc085ull, 0x0ull);
    {   /* 009199fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009199ffu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 009199ff MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00919a03u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00919a0b; }  /* 00919a03 JE 0x919a0b */
    s3_instruction(c, 0x00919a05u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00919a05 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00919a07u, 1u, 0x50ull, 0x0ull);
    {   /* 00919a07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919a08u, 3u, 0x851ffull, 0x0ull);
    {   /* 00919a08 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x919a0bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00919a0bu);
L_00919a0b: ;
    s3_instruction(c, 0x00919a0bu, 6u, 0x8a8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8a8u));  /* 00919a0b MOV EAX,dword ptr [ESI + 0x8a8] */
    s3_instruction(c, 0x00919a11u, 2u, 0xc085ull, 0x0ull);
    {   /* 00919a11 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00919a13u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00919a13 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00919a17u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00919a1f; }  /* 00919a17 JE 0x919a1f */
    s3_instruction(c, 0x00919a19u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00919a19 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00919a1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00919a1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919a1cu, 3u, 0x851ffull, 0x0ull);
    {   /* 00919a1c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x919a1fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00919a1fu);
L_00919a1f: ;
    s3_instruction(c, 0x00919a1fu, 6u, 0x8a4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8a4u));  /* 00919a1f MOV EAX,dword ptr [ESI + 0x8a4] */
    s3_instruction(c, 0x00919a25u, 2u, 0xc085ull, 0x0ull);
    {   /* 00919a25 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00919a27u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00919a27 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00919a2bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00919a33; }  /* 00919a2b JE 0x919a33 */
    s3_instruction(c, 0x00919a2du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00919a2d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00919a2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00919a2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919a30u, 3u, 0x851ffull, 0x0ull);
    {   /* 00919a30 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x919a33u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00919a33u);
L_00919a33: ;
    s3_instruction(c, 0x00919a33u, 6u, 0x8a0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8a0u));  /* 00919a33 MOV EAX,dword ptr [ESI + 0x8a0] */
    s3_instruction(c, 0x00919a39u, 2u, 0xc085ull, 0x0ull);
    {   /* 00919a39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00919a3bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00919a3b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00919a3fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00919a47; }  /* 00919a3f JE 0x919a47 */
    s3_instruction(c, 0x00919a41u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00919a41 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00919a43u, 1u, 0x50ull, 0x0ull);
    {   /* 00919a43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919a44u, 3u, 0x851ffull, 0x0ull);
    {   /* 00919a44 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x919a47u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00919a47u);
L_00919a47: ;
    s3_instruction(c, 0x00919a47u, 6u, 0x89c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x89cu));  /* 00919a47 MOV EAX,dword ptr [ESI + 0x89c] */
    s3_instruction(c, 0x00919a4du, 2u, 0xc085ull, 0x0ull);
    {   /* 00919a4d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00919a4fu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00919a4f MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00919a53u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00919a5b; }  /* 00919a53 JE 0x919a5b */
    s3_instruction(c, 0x00919a55u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00919a55 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00919a57u, 1u, 0x50ull, 0x0ull);
    {   /* 00919a57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919a58u, 3u, 0x851ffull, 0x0ull);
    {   /* 00919a58 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x919a5bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00919a5bu);
L_00919a5b: ;
    s3_instruction(c, 0x00919a5bu, 6u, 0x898868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x898u));  /* 00919a5b MOV EAX,dword ptr [ESI + 0x898] */
    s3_instruction(c, 0x00919a61u, 2u, 0xc085ull, 0x0ull);
    {   /* 00919a61 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00919a63u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00919a63 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00919a67u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00919a6f; }  /* 00919a67 JE 0x919a6f */
    s3_instruction(c, 0x00919a69u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00919a69 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00919a6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00919a6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919a6cu, 3u, 0x851ffull, 0x0ull);
    {   /* 00919a6c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x919a6fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00919a6fu);
L_00919a6f: ;
    s3_instruction(c, 0x00919a6fu, 6u, 0x894868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x894u));  /* 00919a6f MOV EAX,dword ptr [ESI + 0x894] */
    s3_instruction(c, 0x00919a75u, 2u, 0xc085ull, 0x0ull);
    {   /* 00919a75 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00919a77u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00919a77 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00919a7bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00919a83; }  /* 00919a7b JE 0x919a83 */
    s3_instruction(c, 0x00919a7du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00919a7d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00919a7fu, 1u, 0x50ull, 0x0ull);
    {   /* 00919a7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919a80u, 3u, 0x851ffull, 0x0ull);
    {   /* 00919a80 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x919a83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00919a83u);
L_00919a83: ;
    s3_instruction(c, 0x00919a83u, 6u, 0x8788e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x878u);  /* 00919a83 LEA ECX,dword ptr [ESI + 0x878] */
    s3_instruction(c, 0x00919a89u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00919a89 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00919a8du, 5u, 0xffaec84de8ull, 0x0ull);
    {   /* 00919a8d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x919a92u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00919a92u);
    s3_instruction(c, 0x00919a92u, 5u, 0x4284fabfull, 0x0ull);
    c->r[7] = 0x4284fau;  /* 00919a92 MOV EDI,0x4284fa */
    s3_instruction(c, 0x00919a97u, 1u, 0x57ull, 0x0ull);
    {   /* 00919a97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919a98u, 2u, 0x26aull, 0x0ull);
    {   /* 00919a98 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919a9au, 2u, 0x86aull, 0x0ull);
    {   /* 00919a9a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919a9cu, 1u, 0x5bull, 0x0ull);
    {   /* 00919a9c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00919a9du, 1u, 0x53ull, 0x0ull);
    {   /* 00919a9d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919a9eu, 6u, 0x7c8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7c8u);  /* 00919a9e LEA EAX,dword ptr [ESI + 0x7c8] */
    s3_instruction(c, 0x00919aa4u, 1u, 0x50ull, 0x0ull);
    {   /* 00919aa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919aa5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00919aa5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00919aa9u, 5u, 0x1475eae8ull, 0x0ull);
    {   /* 00919aa9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x919aaeu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00919aaeu);
    s3_instruction(c, 0x00919aaeu, 1u, 0x57ull, 0x0ull);
    {   /* 00919aae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919aafu, 2u, 0xf6aull, 0x0ull);
    {   /* 00919aaf PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919ab1u, 1u, 0x53ull, 0x0ull);
    {   /* 00919ab1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919ab2u, 6u, 0x750868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x750u);  /* 00919ab2 LEA EAX,dword ptr [ESI + 0x750] */
    s3_instruction(c, 0x00919ab8u, 1u, 0x50ull, 0x0ull);
    {   /* 00919ab8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919ab9u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00919ab9 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00919abdu, 5u, 0x1475d6e8ull, 0x0ull);
    {   /* 00919abd CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x919ac2u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00919ac2u);
    s3_instruction(c, 0x00919ac2u, 1u, 0x57ull, 0x0ull);
    {   /* 00919ac2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919ac3u, 2u, 0xc6aull, 0x0ull);
    {   /* 00919ac3 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919ac5u, 1u, 0x53ull, 0x0ull);
    {   /* 00919ac5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919ac6u, 6u, 0x6f0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6f0u);  /* 00919ac6 LEA EAX,dword ptr [ESI + 0x6f0] */
    s3_instruction(c, 0x00919accu, 1u, 0x50ull, 0x0ull);
    {   /* 00919acc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919acdu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00919acd MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00919ad0u, 5u, 0x1475c3e8ull, 0x0ull);
    {   /* 00919ad0 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x919ad5u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00919ad5u);
    s3_instruction(c, 0x00919ad5u, 1u, 0x57ull, 0x0ull);
    {   /* 00919ad5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919ad6u, 2u, 0x66aull, 0x0ull);
    {   /* 00919ad6 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919ad8u, 1u, 0x53ull, 0x0ull);
    {   /* 00919ad8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919ad9u, 6u, 0x6c0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6c0u);  /* 00919ad9 LEA EAX,dword ptr [ESI + 0x6c0] */
    s3_instruction(c, 0x00919adfu, 1u, 0x50ull, 0x0ull);
    {   /* 00919adf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919ae0u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00919ae0 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00919ae4u, 5u, 0x1475afe8ull, 0x0ull);
    {   /* 00919ae4 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x919ae9u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00919ae9u);
    s3_instruction(c, 0x00919ae9u, 1u, 0x57ull, 0x0ull);
    {   /* 00919ae9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919aeau, 2u, 0xc6aull, 0x0ull);
    {   /* 00919aea PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919aecu, 1u, 0x53ull, 0x0ull);
    {   /* 00919aec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919aedu, 6u, 0x660868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x660u);  /* 00919aed LEA EAX,dword ptr [ESI + 0x660] */
    s3_instruction(c, 0x00919af3u, 1u, 0x50ull, 0x0ull);
    {   /* 00919af3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919af4u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00919af4 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00919af8u, 5u, 0x14759be8ull, 0x0ull);
    {   /* 00919af8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x919afdu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00919afdu);
    s3_instruction(c, 0x00919afdu, 1u, 0x57ull, 0x0ull);
    {   /* 00919afd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919afeu, 2u, 0x96aull, 0x0ull);
    {   /* 00919afe PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919b00u, 1u, 0x53ull, 0x0ull);
    {   /* 00919b00 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919b01u, 6u, 0x618868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x618u);  /* 00919b01 LEA EAX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x00919b07u, 1u, 0x50ull, 0x0ull);
    {   /* 00919b07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919b08u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00919b08 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00919b0cu, 5u, 0x147587e8ull, 0x0ull);
    {   /* 00919b0c CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x919b11u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00919b11u);
    s3_instruction(c, 0x00919b11u, 1u, 0x57ull, 0x0ull);
    {   /* 00919b11 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919b12u, 2u, 0xb6aull, 0x0ull);
    {   /* 00919b12 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919b14u, 1u, 0x53ull, 0x0ull);
    {   /* 00919b14 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919b15u, 6u, 0x5c0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5c0u);  /* 00919b15 LEA EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x00919b1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00919b1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919b1cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00919b1c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00919b20u, 5u, 0x147573e8ull, 0x0ull);
    {   /* 00919b20 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x919b25u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00919b25u);
    s3_instruction(c, 0x00919b25u, 6u, 0x5b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b4u);  /* 00919b25 LEA ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x00919b2bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00919b2b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00919b2fu, 5u, 0xffb0ee1de8ull, 0x0ull);
    {   /* 00919b2f CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x919b34u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x00919b34u);
    s3_instruction(c, 0x00919b34u, 6u, 0x5ac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5acu);  /* 00919b34 LEA ECX,dword ptr [ESI + 0x5ac] */
    s3_instruction(c, 0x00919b3au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00919b3a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00919b3eu, 5u, 0xffb0edf8e8ull, 0x0ull);
    {   /* 00919b3e CALL 0x42893b */
        c->r[4] -= 4; wr32(c->r[4], 0x919b43u);
        recomp_call(c, 0x42893bu);
    }
    s3_verify_return(c, 0x00919b43u);
    s3_instruction(c, 0x00919b43u, 6u, 0x5a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5a8u);  /* 00919b43 LEA ECX,dword ptr [ESI + 0x5a8] */
    s3_instruction(c, 0x00919b49u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00919b49 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00919b4du, 5u, 0xffaec78de8ull, 0x0ull);
    {   /* 00919b4d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x919b52u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00919b52u);
    s3_instruction(c, 0x00919b52u, 7u, 0xbed7842583ull, 0x0ull);
    {   /* 00919b52 AND dword ptr [0xbed784],0x0 */
        uint32_t ad_ = 0xbed784u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00919b59u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00919b59 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00919b5du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00919b5d MOV ECX,ESI */
    s3_instruction(c, 0x00919b5fu, 5u, 0x1270ee8ull, 0x0ull);
    {   /* 00919b5f CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x919b64u);
        recomp_call(c, 0x92c272u);
    }
    s3_verify_return(c, 0x00919b64u);
    s3_instruction(c, 0x00919b64u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00919b64 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00919b67u, 1u, 0x5full, 0x0ull);
    {   /* 00919b67 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00919b68u, 1u, 0x5eull, 0x0ull);
    {   /* 00919b68 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00919b69u, 1u, 0x5bull, 0x0ull);
    {   /* 00919b69 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00919b6au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00919b6a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00919b71u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00919b71 LEAVE */
    s3_instruction(c, 0x00919b72u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00919b72 RET */
}
static void body_0091e2e0(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x91e34eu: goto L_0091e34e;
    default: break;
    }
    s3_instruction(c, 0x0091e2e0u, 5u, 0xada58ab8ull, 0x0ull);
    c->r[0] = 0xada58au;  /* 0091e2e0 MOV EAX,0xada58a */
    s3_instruction(c, 0x0091e2e5u, 5u, 0x1428aee8ull, 0x0ull);
    {   /* 0091e2e5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e2eau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0091e2eau);
    s3_instruction(c, 0x0091e2eau, 1u, 0x56ull, 0x0ull);
    {   /* 0091e2ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e2ebu, 2u, 0xf633ull, 0x0ull);
    {   /* 0091e2eb XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e2edu, 3u, 0x87539ull, 0x0ull);
    {   /* 0091e2ed CMP dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0091e2f0u, 1u, 0x57ull, 0x0ull);
    {   /* 0091e2f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e2f1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0091e2f1 MOV EDI,ECX */
    s3_instruction(c, 0x0091e2f3u, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091e34e; }  /* 0091e2f3 JE 0x91e34e */
    s3_instruction(c, 0x0091e2f5u, 6u, 0x870b739ull, 0x0ull);
    {   /* 0091e2f5 CMP dword ptr [EDI + 0x870],ESI */
        uint32_t ad_ = (c->r[7] + 0x870u);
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
    s3_instruction(c, 0x0091e2fbu, 2u, 0x5175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091e34e; }  /* 0091e2fb JNE 0x91e34e */
    s3_instruction(c, 0x0091e2fdu, 5u, 0xc068ull, 0x0ull);
    {   /* 0091e2fd PUSH 0xc0 */
        uint32_t v_ = 0xc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e302u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0091e302 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0091e307u, 5u, 0xffae4d59e8ull, 0x0ull);
    {   /* 0091e307 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e30cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0091e30cu);
    TAIL_FN2(0091e30c); return;
L_0091e34e: ;
    s3_instruction(c, 0x0091e34eu, 6u, 0x86c878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x86cu);  /* 0091e34e LEA EAX,dword ptr [EDI + 0x86c] */
    s3_instruction(c, 0x0091e354u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e354 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e355u, 1u, 0x51ull, 0x0ull);
    {   /* 0091e355 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e356u, 6u, 0x8948f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x894u));  /* 0091e356 MOV ECX,dword ptr [EDI + 0x894] */
    s3_instruction(c, 0x0091e35cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091e35c MOV EAX,ESP */
    s3_instruction(c, 0x0091e35eu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0091e35e MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0091e361u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e361 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e362u, 5u, 0xffb0829de8ull, 0x0ull);
    {   /* 0091e362 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e367u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0091e367u);
    s3_instruction(c, 0x0091e367u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0091e367 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0091e369u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0091e369 MOV ECX,EDI */
    s3_instruction(c, 0x0091e36bu, 3u, 0x4050ffull, 0x0ull);
    {   /* 0091e36b CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x91e36eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e36eu);
    s3_instruction(c, 0x0091e36eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0091e36e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091e371u, 1u, 0x5full, 0x0ull);
    {   /* 0091e371 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091e372u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0091e372 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0091e379u, 1u, 0x5eull, 0x0ull);
    {   /* 0091e379 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091e37au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091e37a LEAVE */
    s3_instruction(c, 0x0091e37bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0091e37b RET 0x4 */
}
void fn_0091e2e0(X86 *RECOMP_CTX c) { body_0091e2e0(c, 0u); }
void fn_0091e34e(X86 *RECOMP_CTX c) { body_0091e2e0(c, 0x91e34eu); }
void fn_0091e30c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091e30cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0091e30c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0091e30fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0091e30f CMP EAX,ESI */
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
    s3_instruction(c, 0x0091e311u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0091e311 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0091e314u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091e338; }  /* 0091e314 JE 0x91e338 */
    s3_instruction(c, 0x0091e316u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0091e316 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0091e319u, 3u, 0x4778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x4u);  /* 0091e319 LEA ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0091e31cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091e31c MOV ECX,ESI */
    s3_instruction(c, 0x0091e31eu, 3u, 0x3050ffull, 0x0ull);
    {   /* 0091e31e CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x91e321u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e321u);
    s3_instruction(c, 0x0091e321u, 3u, 0x56c083ull, 0x0ull);
    {   /* 0091e321 ADD EAX,0x56 */
        uint32_t a_ = c->r[0], b_ = 0x56u;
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
    s3_instruction(c, 0x0091e324u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e324 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e325u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0091e325 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0091e327u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091e327 MOV ECX,ESI */
    s3_instruction(c, 0x0091e329u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0091e329 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x91e32cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e32cu);
    s3_instruction(c, 0x0091e32cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0091e32c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091e32fu, 1u, 0x50ull, 0x0ull);
    {   /* 0091e32f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e330u, 1u, 0x57ull, 0x0ull);
    {   /* 0091e330 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e331u, 5u, 0xffff7a46e8ull, 0x0ull);
    {   /* 0091e331 CALL 0x915d7c */
        c->r[4] -= 4; wr32(c->r[4], 0x91e336u);
        CALL_FN(00915d7c);
    }
    s3_verify_return(c, 0x0091e336u);
    s3_instruction(c, 0x0091e336u, 2u, 0x2ebull, 0x0ull);
    goto L_0091e33a;  /* 0091e336 JMP 0x91e33a */
L_0091e338: ;
    s3_instruction(c, 0x0091e338u, 2u, 0xc033ull, 0x0ull);
    {   /* 0091e338 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0091e33a: ;
    s3_instruction(c, 0x0091e33au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091e33a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e33eu, 6u, 0x8948789ull, 0x0ull);
    wr32((c->r[7] + 0x894u), (uint32_t)(c->r[0]));  /* 0091e33e MOV dword ptr [EDI + 0x894],EAX */
    s3_instruction(c, 0x0091e344u, 10u, 0x10000087087c7ull, 0x0ull);
    wr32((c->r[7] + 0x870u), (uint32_t)(0x1u));  /* 0091e344 MOV dword ptr [EDI + 0x870],0x1 */
    TAIL_FN(0091e34e); return;
}
void fn_0091e37e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091e37eu, 5u, 0xada5f4b8ull, 0x0ull);
    c->r[0] = 0xada5f4u;  /* 0091e37e MOV EAX,0xada5f4 */
    s3_instruction(c, 0x0091e383u, 5u, 0x142810e8ull, 0x0ull);
    {   /* 0091e383 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e388u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0091e388u);
    s3_instruction(c, 0x0091e388u, 3u, 0x44ec83ull, 0x0ull);
    {   /* 0091e388 SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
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
    s3_instruction(c, 0x0091e38bu, 1u, 0x53ull, 0x0ull);
    {   /* 0091e38b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e38cu, 1u, 0x56ull, 0x0ull);
    {   /* 0091e38c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e38du, 1u, 0x57ull, 0x0ull);
    {   /* 0091e38d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e38eu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0091e38e MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0091e391u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0091e391 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091e394u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0091e394 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e396u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0091e396 CMP ECX,EBX */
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
    s3_instruction(c, 0x0091e398u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0091e398 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0091e39bu, 6u, 0x2b5840full, 0x0ull);
    if (c->eflags_zf) { goto L_0091e656; }  /* 0091e39b JE 0x91e656 */
    s3_instruction(c, 0x0091e3a1u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091e3a1 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091e3a4u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e3a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e3a5u, 5u, 0xffb228aae8ull, 0x0ull);
    {   /* 0091e3a5 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e3aau);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x0091e3aau);
    s3_instruction(c, 0x0091e3aau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0091e3aa MOV ESI,EAX */
    s3_instruction(c, 0x0091e3acu, 2u, 0x1e39ull, 0x0ull);
    {   /* 0091e3ac CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0091e3aeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0091e3ae MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0091e3b2u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0091e3b2 MOV EDI,0x80004003 */
    s3_instruction(c, 0x0091e3b7u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091e3bf; }  /* 0091e3b7 JNE 0x91e3bf */
    s3_instruction(c, 0x0091e3b9u, 1u, 0x57ull, 0x0ull);
    {   /* 0091e3b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e3bau, 5u, 0x141a25e8ull, 0x0ull);
    {   /* 0091e3ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e3bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091e3bfu);
L_0091e3bf: ;
    s3_instruction(c, 0x0091e3bfu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0091e3bf MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0091e3c1u, 5u, 0xffb07729e8ull, 0x0ull);
    {   /* 0091e3c1 CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x91e3c6u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x0091e3c6u);
    s3_instruction(c, 0x0091e3c6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0091e3c6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e3cau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0091e3ca LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091e3cdu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0091e3cd MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0091e3d0u, 5u, 0xffaf72c9e8ull, 0x0ull);
    {   /* 0091e3d0 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x91e3d5u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0091e3d5u);
    s3_instruction(c, 0x0091e3d5u, 3u, 0x85d39ull, 0x0ull);
    {   /* 0091e3d5 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x0091e3d8u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091e3e0; }  /* 0091e3d8 JNE 0x91e3e0 */
    s3_instruction(c, 0x0091e3dau, 1u, 0x57ull, 0x0ull);
    {   /* 0091e3da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e3dbu, 5u, 0x141a04e8ull, 0x0ull);
    {   /* 0091e3db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e3e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091e3e0u);
L_0091e3e0: ;
    s3_instruction(c, 0x0091e3e0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0091e3e0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091e3e3u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091e3e3 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091e3e6u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e3e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e3e7u, 5u, 0xffb22868e8ull, 0x0ull);
    {   /* 0091e3e7 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e3ecu);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x0091e3ecu);
    s3_instruction(c, 0x0091e3ecu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0091e3ec MOV ESI,EAX */
    s3_instruction(c, 0x0091e3eeu, 2u, 0x1e39ull, 0x0ull);
    {   /* 0091e3ee CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0091e3f0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0091e3f0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0091e3f4u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091e3fc; }  /* 0091e3f4 JNE 0x91e3fc */
    s3_instruction(c, 0x0091e3f6u, 1u, 0x57ull, 0x0ull);
    {   /* 0091e3f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e3f7u, 5u, 0x1419e8e8ull, 0x0ull);
    {   /* 0091e3f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e3fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091e3fcu);
L_0091e3fc: ;
    s3_instruction(c, 0x0091e3fcu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0091e3fc MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0091e3feu, 5u, 0xffb07713e8ull, 0x0ull);
    {   /* 0091e3fe CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e403u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x0091e403u);
    s3_instruction(c, 0x0091e403u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0091e403 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e407u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0091e407 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091e40au, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0091e40a MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0091e40du, 5u, 0xffaf728ce8ull, 0x0ull);
    {   /* 0091e40d CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x91e412u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0091e412u);
    s3_instruction(c, 0x0091e412u, 3u, 0x85d39ull, 0x0ull);
    {   /* 0091e412 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x0091e415u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091e41d; }  /* 0091e415 JNE 0x91e41d */
    s3_instruction(c, 0x0091e417u, 1u, 0x57ull, 0x0ull);
    {   /* 0091e417 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e418u, 5u, 0x1419c7e8ull, 0x0ull);
    {   /* 0091e418 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e41du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091e41du);
L_0091e41d: ;
    s3_instruction(c, 0x0091e41du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0091e41d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091e420u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091e420 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091e423u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e423 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e424u, 5u, 0xffb2282be8ull, 0x0ull);
    {   /* 0091e424 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e429u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x0091e429u);
    s3_instruction(c, 0x0091e429u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0091e429 MOV ESI,EAX */
    s3_instruction(c, 0x0091e42bu, 2u, 0x1e39ull, 0x0ull);
    {   /* 0091e42b CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0091e42du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0091e42d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0091e431u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091e439; }  /* 0091e431 JNE 0x91e439 */
    s3_instruction(c, 0x0091e433u, 1u, 0x57ull, 0x0ull);
    {   /* 0091e433 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e434u, 5u, 0x1419abe8ull, 0x0ull);
    {   /* 0091e434 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e439u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091e439u);
L_0091e439: ;
    s3_instruction(c, 0x0091e439u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0091e439 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0091e43bu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0091e43b LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0091e43eu, 1u, 0x50ull, 0x0ull);
    {   /* 0091e43e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e43fu, 5u, 0xffb2365de8ull, 0x0ull);
    {   /* 0091e43f CALL 0x441aa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e444u);
        recomp_call(c, 0x441aa1u);
    }
    s3_verify_return(c, 0x0091e444u);
    s3_instruction(c, 0x0091e444u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0091e444 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091e447u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0091e447 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0091e44bu, 5u, 0xffaf724ee8ull, 0x0ull);
    {   /* 0091e44b CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x91e450u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0091e450u);
    s3_instruction(c, 0x0091e450u, 3u, 0x85d39ull, 0x0ull);
    {   /* 0091e450 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x0091e453u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091e45b; }  /* 0091e453 JNE 0x91e45b */
    s3_instruction(c, 0x0091e455u, 1u, 0x57ull, 0x0ull);
    {   /* 0091e455 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e456u, 5u, 0x141989e8ull, 0x0ull);
    {   /* 0091e456 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e45bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091e45bu);
L_0091e45b: ;
    s3_instruction(c, 0x0091e45bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0091e45b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091e45eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0091e45e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0091e461u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e461 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e462u, 5u, 0xffb227ede8ull, 0x0ull);
    {   /* 0091e462 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e467u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x0091e467u);
    s3_instruction(c, 0x0091e467u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0091e467 MOV ESI,EAX */
    s3_instruction(c, 0x0091e469u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0091e469 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0091e46bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0091e46b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0091e46fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091e477; }  /* 0091e46f JNE 0x91e477 */
    s3_instruction(c, 0x0091e471u, 1u, 0x57ull, 0x0ull);
    {   /* 0091e471 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e472u, 5u, 0x14196de8ull, 0x0ull);
    {   /* 0091e472 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e477u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091e477u);
L_0091e477: ;
    s3_instruction(c, 0x0091e477u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 0091e477 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x0091e479u, 5u, 0xbf0b70beull, 0x0ull);
    c->r[6] = 0xbf0b70u;  /* 0091e479 MOV ESI,0xbf0b70 */
    s3_instruction(c, 0x0091e47eu, 3u, 0xc07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffc0u);  /* 0091e47e LEA EDI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091e481u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0091e481 MOVSD */
    s3_instruction(c, 0x0091e482u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0091e482 MOVSD */
    s3_instruction(c, 0x0091e483u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0091e483 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0091e485u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0091e485 MOVSD */
    s3_instruction(c, 0x0091e486u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0091e486 MOVSD */
    s3_instruction(c, 0x0091e487u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0091e487 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0091e48au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0091e48a MOV EDI,ESP */
    s3_instruction(c, 0x0091e48cu, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 0091e48c LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091e48fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0091e48f MOVSD */
    s3_instruction(c, 0x0091e490u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0091e490 MOVSD */
    s3_instruction(c, 0x0091e491u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0091e491 MOVSD */
    s3_instruction(c, 0x0091e492u, 1u, 0x53ull, 0x0ull);
    {   /* 0091e492 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e493u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0091e493 MOVSD */
    s3_instruction(c, 0x0091e494u, 3u, 0x6450ffull, 0x0ull);
    {   /* 0091e494 CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x91e497u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e497u);
    s3_instruction(c, 0x0091e497u, 2u, 0xc085ull, 0x0ull);
    {   /* 0091e497 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e499u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091e4a7; }  /* 0091e499 JGE 0x91e4a7 */
    s3_instruction(c, 0x0091e49bu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0091e49b PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e4a0u, 1u, 0x53ull, 0x0ull);
    {   /* 0091e4a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e4a1u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e4a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e4a2u, 5u, 0x14194be8ull, 0x0ull);
    {   /* 0091e4a2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e4a7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0091e4a7u);
L_0091e4a7: ;
    s3_instruction(c, 0x0091e4a7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0091e4a7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0091e4aau, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0091e4aa MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0091e4aeu, 5u, 0xffaf71ebe8ull, 0x0ull);
    {   /* 0091e4ae CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x91e4b3u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0091e4b3u);
    s3_instruction(c, 0x0091e4b3u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0091e4b3 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0091e4b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e4b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e4b7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0091e4b7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091e4bau, 5u, 0xffb09d3ce8ull, 0x0ull);
    {   /* 0091e4ba CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x91e4bfu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0091e4bfu);
    s3_instruction(c, 0x0091e4bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091e4bf MOV ECX,EAX */
    s3_instruction(c, 0x0091e4c1u, 5u, 0xffb2278ee8ull, 0x0ull);
    {   /* 0091e4c1 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e4c6u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x0091e4c6u);
    s3_instruction(c, 0x0091e4c6u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0091e4c6 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0091e4c9u, 1u, 0x51ull, 0x0ull);
    {   /* 0091e4c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e4cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091e4ca MOV ECX,EAX */
    s3_instruction(c, 0x0091e4ccu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0091e4cc MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0091e4d0u, 5u, 0xffb14725e8ull, 0x0ull);
    {   /* 0091e4d0 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x91e4d5u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x0091e4d5u);
    s3_instruction(c, 0x0091e4d5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091e4d5 MOV ECX,EAX */
    s3_instruction(c, 0x0091e4d7u, 5u, 0xffb18fc1e8ull, 0x0ull);
    {   /* 0091e4d7 CALL 0x43749d */
        c->r[4] -= 4; wr32(c->r[4], 0x91e4dcu);
        recomp_call(c, 0x43749du);
    }
    s3_verify_return(c, 0x0091e4dcu);
    s3_instruction(c, 0x0091e4dcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0091e4dc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0091e4dfu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0091e4df MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0091e4e3u, 5u, 0xffaf71b6e8ull, 0x0ull);
    {   /* 0091e4e3 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x91e4e8u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0091e4e8u);
    s3_instruction(c, 0x0091e4e8u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0091e4e8 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0091e4edu, 1u, 0x57ull, 0x0ull);
    {   /* 0091e4ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e4eeu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0091e4ee LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091e4f1u, 5u, 0xffb0868fe8ull, 0x0ull);
    {   /* 0091e4f1 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e4f6u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0091e4f6u);
    s3_instruction(c, 0x0091e4f6u, 1u, 0x57ull, 0x0ull);
    {   /* 0091e4f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e4f7u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0091e4f7 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0091e4fau, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0091e4fa MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0091e4feu, 5u, 0xffb08682e8ull, 0x0ull);
    {   /* 0091e4fe CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e503u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0091e503u);
    s3_instruction(c, 0x0091e503u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0091e503 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0091e506u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e506 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e507u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0091e507 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091e50au, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0091e50a MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0091e50eu, 5u, 0xffb09ce8e8ull, 0x0ull);
    {   /* 0091e50e CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x91e513u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0091e513u);
    s3_instruction(c, 0x0091e513u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091e513 MOV ECX,EAX */
    s3_instruction(c, 0x0091e515u, 5u, 0xffb2273ae8ull, 0x0ull);
    {   /* 0091e515 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e51au);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x0091e51au);
    s3_instruction(c, 0x0091e51au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0091e51a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091e51du, 1u, 0x51ull, 0x0ull);
    {   /* 0091e51d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e51eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0091e51e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0091e521u, 1u, 0x51ull, 0x0ull);
    {   /* 0091e521 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e522u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0091e522 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e525u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091e525 MOV ECX,EAX */
    s3_instruction(c, 0x0091e527u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0091e527 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e52au, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0091e52a MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0091e52eu, 5u, 0xffb146c7e8ull, 0x0ull);
    {   /* 0091e52e CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x91e533u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x0091e533u);
    s3_instruction(c, 0x0091e533u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091e533 MOV ECX,EAX */
    s3_instruction(c, 0x0091e535u, 5u, 0xffb146f3e8ull, 0x0ull);
    {   /* 0091e535 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x91e53au);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x0091e53au);
    s3_instruction(c, 0x0091e53au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0091e53a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0091e53du, 5u, 0xffaf715ce8ull, 0x0ull);
    {   /* 0091e53d CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x91e542u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0091e542u);
    s3_instruction(c, 0x0091e542u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0091e542 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0091e545u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e545 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e546u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0091e546 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0091e54au, 5u, 0xffae43cee8ull, 0x0ull);
    {   /* 0091e54a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91e54fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0091e54fu);
    s3_instruction(c, 0x0091e54fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091e54f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e551u, 1u, 0x59ull, 0x0ull);
    {   /* 0091e551 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091e552u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091e55a; }  /* 0091e552 JGE 0x91e55a */
    s3_instruction(c, 0x0091e554u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e554 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e555u, 5u, 0x14188ae8ull, 0x0ull);
    {   /* 0091e555 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e55au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091e55au);
L_0091e55a: ;
    s3_instruction(c, 0x0091e55au, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0091e55a LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091e55du, 1u, 0x50ull, 0x0ull);
    {   /* 0091e55d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e55eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0091e55e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0091e562u, 5u, 0xffae43b6e8ull, 0x0ull);
    {   /* 0091e562 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91e567u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0091e567u);
    s3_instruction(c, 0x0091e567u, 2u, 0xc085ull, 0x0ull);
    {   /* 0091e567 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e569u, 1u, 0x59ull, 0x0ull);
    {   /* 0091e569 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091e56au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091e572; }  /* 0091e56a JGE 0x91e572 */
    s3_instruction(c, 0x0091e56cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091e56c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e56du, 5u, 0x141872e8ull, 0x0ull);
    {   /* 0091e56d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e572u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091e572u);
L_0091e572: ;
    s3_instruction(c, 0x0091e572u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0091e572 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091e575u, 3u, 0x4708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x4u);  /* 0091e575 LEA ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0091e578u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0091e578 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0091e57au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091e57a MOV ECX,ESI */
    s3_instruction(c, 0x0091e57cu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0091e57c CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x91e57fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e57fu);
    s3_instruction(c, 0x0091e57fu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0091e57f MOV EBX,EAX */
    s3_instruction(c, 0x0091e581u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0091e581 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0091e584u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0091e584 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0091e586u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0091e586 NEG EAX */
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
    s3_instruction(c, 0x0091e588u, 2u, 0xc01bull, 0x0ull);
    {   /* 0091e588 SBB EAX,EAX */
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
    s3_instruction(c, 0x0091e58au, 5u, 0xfffffec925ull, 0x0ull);
    {   /* 0091e58a AND EAX,0xfffffec9 */
        uint32_t r_ = (c->r[0] & 0xfffffec9u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e58fu, 5u, 0x13705ull, 0x0ull);
    {   /* 0091e58f ADD EAX,0x137 */
        uint32_t a_ = c->r[0], b_ = 0x137u;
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
    s3_instruction(c, 0x0091e594u, 2u, 0xd803ull, 0x0ull);
    {   /* 0091e594 ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x0091e596u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0091e596 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0091e599u, 2u, 0xc32bull, 0x0ull);
    {   /* 0091e599 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0091e59bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091e59b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e59cu, 5u, 0x143492e8ull, 0x0ull);
    {   /* 0091e59c CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e5a1u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x0091e5a1u);
    s3_instruction(c, 0x0091e5a1u, 1u, 0x59ull, 0x0ull);
    {   /* 0091e5a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091e5a2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0091e5a2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091e5a5u, 6u, 0x7e88189ull, 0x0ull);
    wr32((c->r[1] + 0x7e8u), (uint32_t)(c->r[0]));  /* 0091e5a5 MOV dword ptr [ECX + 0x7e8],EAX */
    s3_instruction(c, 0x0091e5abu, 1u, 0x57ull, 0x0ull);
    {   /* 0091e5ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e5acu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0091e5ac LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0091e5afu, 5u, 0xffb085d1e8ull, 0x0ull);
    {   /* 0091e5af CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e5b4u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0091e5b4u);
    s3_instruction(c, 0x0091e5b4u, 2u, 0x36aull, 0x0ull);
    {   /* 0091e5b4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e5b6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0091e5b6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091e5b9u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0091e5b9 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0091e5bdu, 5u, 0xffb09c39e8ull, 0x0ull);
    {   /* 0091e5bd CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x91e5c2u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0091e5c2u);
    s3_instruction(c, 0x0091e5c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091e5c2 MOV ECX,EAX */
    s3_instruction(c, 0x0091e5c4u, 5u, 0xffb18eade8ull, 0x0ull);
    {   /* 0091e5c4 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e5c9u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x0091e5c9u);
    s3_instruction(c, 0x0091e5c9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0091e5c9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091e5ccu, 6u, 0x7e88103ull, 0x0ull);
    {   /* 0091e5cc ADD EAX,dword ptr [ECX + 0x7e8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x7e8u));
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
    s3_instruction(c, 0x0091e5d2u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0091e5d2 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091e5d5u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e5d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e5d6u, 5u, 0xffb065b6e8ull, 0x0ull);
    {   /* 0091e5d6 CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e5dbu);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x0091e5dbu);
    s3_instruction(c, 0x0091e5dbu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0091e5db LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0091e5deu, 1u, 0x50ull, 0x0ull);
    {   /* 0091e5de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e5dfu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0091e5df LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091e5e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e5e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e5e3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0091e5e3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0091e5e5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091e5e5 MOV ECX,ESI */
    s3_instruction(c, 0x0091e5e7u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0091e5e7 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0091e5ebu, 3u, 0x3050ffull, 0x0ull);
    {   /* 0091e5eb CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x91e5eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e5eeu);
    s3_instruction(c, 0x0091e5eeu, 3u, 0x56c083ull, 0x0ull);
    {   /* 0091e5ee ADD EAX,0x56 */
        uint32_t a_ = c->r[0], b_ = 0x56u;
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
    s3_instruction(c, 0x0091e5f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e5f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e5f2u, 1u, 0x53ull, 0x0ull);
    {   /* 0091e5f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e5f3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0091e5f3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091e5f6u, 5u, 0xffb09c00e8ull, 0x0ull);
    {   /* 0091e5f6 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x91e5fbu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0091e5fbu);
    s3_instruction(c, 0x0091e5fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091e5fb MOV ECX,EAX */
    s3_instruction(c, 0x0091e5fdu, 5u, 0xffb1462be8ull, 0x0ull);
    {   /* 0091e5fd CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x91e602u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x0091e602u);
    s3_instruction(c, 0x0091e602u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0091e602 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091e605u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e605 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e606u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0091e606 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0091e60au, 5u, 0xffae430ee8ull, 0x0ull);
    {   /* 0091e60a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91e60fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0091e60fu);
    s3_instruction(c, 0x0091e60fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091e60f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e611u, 1u, 0x59ull, 0x0ull);
    {   /* 0091e611 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091e612u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091e61a; }  /* 0091e612 JGE 0x91e61a */
    s3_instruction(c, 0x0091e614u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e614 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e615u, 5u, 0x1417cae8ull, 0x0ull);
    {   /* 0091e615 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e61au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091e61au);
L_0091e61a: ;
    s3_instruction(c, 0x0091e61au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0091e61a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0091e61du, 1u, 0x50ull, 0x0ull);
    {   /* 0091e61d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e61eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0091e61e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0091e622u, 5u, 0xffae42f6e8ull, 0x0ull);
    {   /* 0091e622 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91e627u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0091e627u);
    s3_instruction(c, 0x0091e627u, 2u, 0xc085ull, 0x0ull);
    {   /* 0091e627 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e629u, 1u, 0x59ull, 0x0ull);
    {   /* 0091e629 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091e62au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091e632; }  /* 0091e62a JGE 0x91e632 */
    s3_instruction(c, 0x0091e62cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091e62c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e62du, 5u, 0x1417b2e8ull, 0x0ull);
    {   /* 0091e62d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e632u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091e632u);
L_0091e632: ;
    s3_instruction(c, 0x0091e632u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0091e632 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0091e635u, 2u, 0xc933ull, 0x0ull);
    {   /* 0091e635 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e637u, 2u, 0x839ull, 0x0ull);
    {   /* 0091e637 CMP dword ptr [EAX],ECX */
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
    s3_instruction(c, 0x0091e639u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0091e639 SETE CL */
    s3_instruction(c, 0x0091e63cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0091e63c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e640u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0091e640 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0091e642u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0091e642 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0091e645u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e645 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e646u, 5u, 0xffae42d2e8ull, 0x0ull);
    {   /* 0091e646 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91e64bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0091e64bu);
    s3_instruction(c, 0x0091e64bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091e64b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e64du, 1u, 0x59ull, 0x0ull);
    {   /* 0091e64d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091e64eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091e656; }  /* 0091e64e JGE 0x91e656 */
    s3_instruction(c, 0x0091e650u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e651u, 5u, 0x14178ee8ull, 0x0ull);
    {   /* 0091e651 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e656u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0091e656u);
L_0091e656: ;
    s3_instruction(c, 0x0091e656u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0091e656 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091e659u, 5u, 0xffaf7067e8ull, 0x0ull);
    {   /* 0091e659 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e65eu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0091e65eu);
    s3_instruction(c, 0x0091e65eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0091e65e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091e661u, 1u, 0x5full, 0x0ull);
    {   /* 0091e661 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091e662u, 1u, 0x5eull, 0x0ull);
    {   /* 0091e662 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091e663u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0091e663 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0091e66au, 1u, 0x5bull, 0x0ull);
    {   /* 0091e66a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0091e66bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091e66b LEAVE */
    s3_instruction(c, 0x0091e66cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0091e66c RET 0x8 */
}
static void body_0091e66f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x91e6d3u: goto L_0091e6d3;
    default: break;
    }
    s3_instruction(c, 0x0091e66fu, 5u, 0xada60ab8ull, 0x0ull);
    c->r[0] = 0xada60au;  /* 0091e66f MOV EAX,0xada60a */
    s3_instruction(c, 0x0091e674u, 5u, 0x14251fe8ull, 0x0ull);
    {   /* 0091e674 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e679u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0091e679u);
    s3_instruction(c, 0x0091e679u, 1u, 0x56ull, 0x0ull);
    {   /* 0091e679 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e67au, 2u, 0xf633ull, 0x0ull);
    {   /* 0091e67a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e67cu, 3u, 0x87539ull, 0x0ull);
    {   /* 0091e67c CMP dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0091e67fu, 1u, 0x57ull, 0x0ull);
    {   /* 0091e67f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e680u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0091e680 MOV EDI,ECX */
    s3_instruction(c, 0x0091e682u, 2u, 0x4f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091e6d3; }  /* 0091e682 JE 0x91e6d3 */
    s3_instruction(c, 0x0091e684u, 6u, 0x870b739ull, 0x0ull);
    {   /* 0091e684 CMP dword ptr [EDI + 0x870],ESI */
        uint32_t ad_ = (c->r[7] + 0x870u);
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
    s3_instruction(c, 0x0091e68au, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091e6d3; }  /* 0091e68a JNE 0x91e6d3 */
    s3_instruction(c, 0x0091e68cu, 5u, 0xc068ull, 0x0ull);
    {   /* 0091e68c PUSH 0xc0 */
        uint32_t v_ = 0xc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e691u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0091e691 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0091e696u, 5u, 0xffae49cae8ull, 0x0ull);
    {   /* 0091e696 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e69bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0091e69bu);
    TAIL_FN2(0091e69b); return;
L_0091e6d3: ;
    s3_instruction(c, 0x0091e6d3u, 6u, 0x874878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x874u);  /* 0091e6d3 LEA EAX,dword ptr [EDI + 0x874] */
    s3_instruction(c, 0x0091e6d9u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e6d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e6dau, 1u, 0x51ull, 0x0ull);
    {   /* 0091e6da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e6dbu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091e6db MOV EAX,ESP */
    s3_instruction(c, 0x0091e6ddu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0091e6dd MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0091e6e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e6e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e6e1u, 5u, 0x2be8e8ull, 0x0ull);
    {   /* 0091e6e1 CALL 0x9212ce */
        c->r[4] -= 4; wr32(c->r[4], 0x91e6e6u);
        CALL_FN(009212ce);
    }
    s3_verify_return(c, 0x0091e6e6u);
    s3_instruction(c, 0x0091e6e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091e6e6 MOV ECX,EAX */
    s3_instruction(c, 0x0091e6e8u, 5u, 0xffb07f17e8ull, 0x0ull);
    {   /* 0091e6e8 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e6edu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0091e6edu);
    s3_instruction(c, 0x0091e6edu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0091e6ed MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0091e6efu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0091e6ef MOV ECX,EDI */
    s3_instruction(c, 0x0091e6f1u, 3u, 0x4050ffull, 0x0ull);
    {   /* 0091e6f1 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x91e6f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e6f4u);
    s3_instruction(c, 0x0091e6f4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0091e6f4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091e6f7u, 1u, 0x5full, 0x0ull);
    {   /* 0091e6f7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091e6f8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0091e6f8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0091e6ffu, 1u, 0x5eull, 0x0ull);
    {   /* 0091e6ff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091e700u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091e700 LEAVE */
    s3_instruction(c, 0x0091e701u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0091e701 RET 0x4 */
}
void fn_0091e66f(X86 *RECOMP_CTX c) { body_0091e66f(c, 0u); }
void fn_0091e6d3(X86 *RECOMP_CTX c) { body_0091e66f(c, 0x91e6d3u); }
void fn_0091e69b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091e69bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0091e69b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0091e69eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0091e69e CMP EAX,ESI */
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
    s3_instruction(c, 0x0091e6a0u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0091e6a0 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0091e6a3u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091e6c5; }  /* 0091e6a3 JE 0x91e6c5 */
    s3_instruction(c, 0x0091e6a5u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0091e6a5 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0091e6a8u, 3u, 0x4778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x4u);  /* 0091e6a8 LEA ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0091e6abu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091e6ab MOV ECX,ESI */
    s3_instruction(c, 0x0091e6adu, 3u, 0x3050ffull, 0x0ull);
    {   /* 0091e6ad CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x91e6b0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e6b0u);
    s3_instruction(c, 0x0091e6b0u, 3u, 0x56c083ull, 0x0ull);
    {   /* 0091e6b0 ADD EAX,0x56 */
        uint32_t a_ = c->r[0], b_ = 0x56u;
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
    s3_instruction(c, 0x0091e6b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0091e6b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e6b4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0091e6b4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0091e6b6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091e6b6 MOV ECX,ESI */
    s3_instruction(c, 0x0091e6b8u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0091e6b8 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x91e6bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e6bbu);
    s3_instruction(c, 0x0091e6bbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0091e6bb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091e6beu, 1u, 0x50ull, 0x0ull);
    {   /* 0091e6be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e6bfu, 1u, 0x57ull, 0x0ull);
    {   /* 0091e6bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e6c0u, 5u, 0xffff8cc3e8ull, 0x0ull);
    {   /* 0091e6c0 CALL 0x917388 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e6c5u);
        CALL_FN(00917388);
    }
    s3_verify_return(c, 0x0091e6c5u);
L_0091e6c5: ;
    s3_instruction(c, 0x0091e6c5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091e6c5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e6c9u, 10u, 0x10000087887c7ull, 0x0ull);
    wr32((c->r[7] + 0x878u), (uint32_t)(0x1u));  /* 0091e6c9 MOV dword ptr [EDI + 0x878],0x1 */
    TAIL_FN(0091e6d3); return;
}
void fn_0091f7d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091f7d9u, 1u, 0x56ull, 0x0ull);
    {   /* 0091f7d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f7dau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091f7da MOV ESI,ECX */
    s3_instruction(c, 0x0091f7dcu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0091f7dc CALL 0x91f7fd */
        c->r[4] -= 4; wr32(c->r[4], 0x91f7e1u);
        CALL_FN(0091f7fd);
    }
    s3_verify_return(c, 0x0091f7e1u);
    s3_instruction(c, 0x0091f7e1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0091f7e1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f7e6u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f7f6; }  /* 0091f7e6 JE 0x91f7f6 */
    s3_instruction(c, 0x0091f7e8u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0091f7e8 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0091f7ebu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f7eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f7ecu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0091f7ec MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0091f7f1u, 5u, 0xffae39f7e8ull, 0x0ull);
    {   /* 0091f7f1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x91f7f6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0091f7f6u);
L_0091f7f6: ;
    s3_instruction(c, 0x0091f7f6u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0091f7f6 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0091f7f9u, 1u, 0x5eull, 0x0ull);
    {   /* 0091f7f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091f7fau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0091f7fa RET 0x4 */
}
void fn_0091f7fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091f7fdu, 5u, 0xada937b8ull, 0x0ull);
    c->r[0] = 0xada937u;  /* 0091f7fd MOV EAX,0xada937 */
    s3_instruction(c, 0x0091f802u, 5u, 0x141391e8ull, 0x0ull);
    {   /* 0091f802 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f807u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0091f807u);
    s3_instruction(c, 0x0091f807u, 1u, 0x51ull, 0x0ull);
    {   /* 0091f807 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f808u, 1u, 0x56ull, 0x0ull);
    {   /* 0091f808 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f809u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091f809 MOV ESI,ECX */
    s3_instruction(c, 0x0091f80bu, 7u, 0xb3c82cf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3c82cu));  /* 0091f80b MOV dword ptr [ESI + -0x8],0xb3c82c */
    s3_instruction(c, 0x0091f812u, 7u, 0xb3c7e0fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3c7e0u));  /* 0091f812 MOV dword ptr [ESI + -0x4],0xb3c7e0 */
    s3_instruction(c, 0x0091f819u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0091f819 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0091f81cu, 6u, 0xb3c7dc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3c7dcu));  /* 0091f81c MOV dword ptr [ESI],0xb3c7dc */
    s3_instruction(c, 0x0091f822u, 6u, 0x5d4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d4u));  /* 0091f822 MOV EAX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x0091f828u, 2u, 0xc085ull, 0x0ull);
    {   /* 0091f828 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f82au, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 0091f82a MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0091f831u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f839; }  /* 0091f831 JE 0x91f839 */
    s3_instruction(c, 0x0091f833u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091f833 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091f835u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f835 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f836u, 3u, 0x851ffull, 0x0ull);
    {   /* 0091f836 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91f839u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091f839u);
L_0091f839: ;
    s3_instruction(c, 0x0091f839u, 6u, 0x5d0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d0u));  /* 0091f839 MOV EAX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x0091f83fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091f83f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f841u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0091f841 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0091f845u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f84d; }  /* 0091f845 JE 0x91f84d */
    s3_instruction(c, 0x0091f847u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091f847 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091f849u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f849 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f84au, 3u, 0x851ffull, 0x0ull);
    {   /* 0091f84a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91f84du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091f84du);
L_0091f84d: ;
    s3_instruction(c, 0x0091f84du, 6u, 0x5cc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5ccu));  /* 0091f84d MOV EAX,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x0091f853u, 2u, 0xc085ull, 0x0ull);
    {   /* 0091f853 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f855u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0091f855 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0091f859u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f861; }  /* 0091f859 JE 0x91f861 */
    s3_instruction(c, 0x0091f85bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091f85b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091f85du, 1u, 0x50ull, 0x0ull);
    {   /* 0091f85d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f85eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0091f85e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91f861u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091f861u);
L_0091f861: ;
    s3_instruction(c, 0x0091f861u, 6u, 0x5c8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c8u));  /* 0091f861 MOV EAX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x0091f867u, 2u, 0xc085ull, 0x0ull);
    {   /* 0091f867 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f869u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0091f869 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0091f86du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f875; }  /* 0091f86d JE 0x91f875 */
    s3_instruction(c, 0x0091f86fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091f86f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091f871u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f871 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f872u, 3u, 0x851ffull, 0x0ull);
    {   /* 0091f872 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91f875u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091f875u);
L_0091f875: ;
    s3_instruction(c, 0x0091f875u, 6u, 0x5c4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c4u));  /* 0091f875 MOV EAX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x0091f87bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091f87b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f87du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0091f87d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0091f881u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f889; }  /* 0091f881 JE 0x91f889 */
    s3_instruction(c, 0x0091f883u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091f883 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091f885u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f885 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f886u, 3u, 0x851ffull, 0x0ull);
    {   /* 0091f886 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91f889u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091f889u);
L_0091f889: ;
    s3_instruction(c, 0x0091f889u, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 0091f889 MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0091f88fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091f88f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f891u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0091f891 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0091f895u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f89d; }  /* 0091f895 JE 0x91f89d */
    s3_instruction(c, 0x0091f897u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091f897 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091f899u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f899 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f89au, 3u, 0x851ffull, 0x0ull);
    {   /* 0091f89a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91f89du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091f89du);
L_0091f89d: ;
    s3_instruction(c, 0x0091f89du, 6u, 0x5bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5bcu));  /* 0091f89d MOV EAX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0091f8a3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0091f8a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f8a5u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0091f8a5 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0091f8a9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f8b1; }  /* 0091f8a9 JE 0x91f8b1 */
    s3_instruction(c, 0x0091f8abu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091f8ab MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091f8adu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f8ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f8aeu, 3u, 0x851ffull, 0x0ull);
    {   /* 0091f8ae CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91f8b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091f8b1u);
L_0091f8b1: ;
    s3_instruction(c, 0x0091f8b1u, 6u, 0x5b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b8u));  /* 0091f8b1 MOV EAX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x0091f8b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0091f8b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f8b9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0091f8b9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0091f8bdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f8c5; }  /* 0091f8bd JE 0x91f8c5 */
    s3_instruction(c, 0x0091f8bfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091f8bf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091f8c1u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f8c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f8c2u, 3u, 0x851ffull, 0x0ull);
    {   /* 0091f8c2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91f8c5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091f8c5u);
L_0091f8c5: ;
    s3_instruction(c, 0x0091f8c5u, 6u, 0x5b4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b4u));  /* 0091f8c5 MOV EAX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x0091f8cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091f8cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f8cdu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0091f8cd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0091f8d1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f8d9; }  /* 0091f8d1 JE 0x91f8d9 */
    s3_instruction(c, 0x0091f8d3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091f8d3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091f8d5u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f8d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f8d6u, 3u, 0x851ffull, 0x0ull);
    {   /* 0091f8d6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91f8d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091f8d9u);
L_0091f8d9: ;
    s3_instruction(c, 0x0091f8d9u, 6u, 0x5b0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b0u));  /* 0091f8d9 MOV EAX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x0091f8dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091f8df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f8e1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0091f8e1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0091f8e5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f8ed; }  /* 0091f8e5 JE 0x91f8ed */
    s3_instruction(c, 0x0091f8e7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091f8e7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091f8e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f8e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f8eau, 3u, 0x851ffull, 0x0ull);
    {   /* 0091f8ea CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91f8edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091f8edu);
L_0091f8ed: ;
    s3_instruction(c, 0x0091f8edu, 6u, 0x5ac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5acu));  /* 0091f8ed MOV EAX,dword ptr [ESI + 0x5ac] */
    s3_instruction(c, 0x0091f8f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0091f8f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f8f5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0091f8f5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0091f8f9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f901; }  /* 0091f8f9 JE 0x91f901 */
    s3_instruction(c, 0x0091f8fbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091f8fb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091f8fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f8fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f8feu, 3u, 0x851ffull, 0x0ull);
    {   /* 0091f8fe CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91f901u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091f901u);
L_0091f901: ;
    s3_instruction(c, 0x0091f901u, 6u, 0x5a8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5a8u));  /* 0091f901 MOV EAX,dword ptr [ESI + 0x5a8] */
    s3_instruction(c, 0x0091f907u, 2u, 0xc085ull, 0x0ull);
    {   /* 0091f907 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f909u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0091f909 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0091f90du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f915; }  /* 0091f90d JE 0x91f915 */
    s3_instruction(c, 0x0091f90fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091f90f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091f911u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f911 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f912u, 3u, 0x851ffull, 0x0ull);
    {   /* 0091f912 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91f915u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091f915u);
L_0091f915: ;
    s3_instruction(c, 0x0091f915u, 7u, 0xbf11b42583ull, 0x0ull);
    {   /* 0091f915 AND dword ptr [0xbf11b4],0x0 */
        uint32_t ad_ = 0xbf11b4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f91cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091f91c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f920u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091f920 MOV ECX,ESI */
    s3_instruction(c, 0x0091f922u, 5u, 0xc94be8ull, 0x0ull);
    {   /* 0091f922 CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f927u);
        recomp_call(c, 0x92c272u);
    }
    s3_verify_return(c, 0x0091f927u);
    s3_instruction(c, 0x0091f927u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0091f927 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091f92au, 1u, 0x5eull, 0x0ull);
    {   /* 0091f92a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091f92bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0091f92b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0091f932u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091f932 LEAVE */
    s3_instruction(c, 0x0091f933u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0091f933 RET */
}
