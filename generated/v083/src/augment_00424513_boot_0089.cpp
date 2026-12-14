#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008930c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008930c1u, 5u, 0xacc1e8b8ull, 0x0ull);
    c->r[0] = 0xacc1e8u;  /* 008930c1 MOV EAX,0xacc1e8 */
    s3_instruction(c, 0x008930c6u, 5u, 0x1cdacde8ull, 0x0ull);
    {   /* 008930c6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8930cbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008930cbu);
    s3_instruction(c, 0x008930cbu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008930cb SUB ESP,0x10 */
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
    s3_instruction(c, 0x008930ceu, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 008930ce MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x008930d1u, 2u, 0xc085ull, 0x0ull);
    {   /* 008930d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008930d3u, 1u, 0x53ull, 0x0ull);
    {   /* 008930d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008930d4u, 3u, 0xc598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0xcu);  /* 008930d4 LEA EBX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x008930d7u, 1u, 0x56ull, 0x0ull);
    {   /* 008930d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008930d8u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 008930d8 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x008930dbu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008930f5; }  /* 008930db JE 0x8930f5 */
    s3_instruction(c, 0x008930ddu, 3u, 0x84b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x8u));  /* 008930dd MOV ECX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x008930e0u, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 008930e0 LEA ECX,dword ptr [EAX + ECX*0x4] */
L_008930e3: ;
    s3_instruction(c, 0x008930e3u, 2u, 0xc13bull, 0x0ull);
    {   /* 008930e3 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008930e5u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_008930f5; }  /* 008930e5 JAE 0x8930f5 */
    s3_instruction(c, 0x008930e7u, 3u, 0x3883ull, 0x0ull);
    {   /* 008930e7 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x008930eau, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008930f1; }  /* 008930ea JNE 0x8930f1 */
    s3_instruction(c, 0x008930ecu, 3u, 0x4c083ull, 0x0ull);
    {   /* 008930ec ADD EAX,0x4 */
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
    s3_instruction(c, 0x008930efu, 2u, 0xf2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008930e3;  /* 008930ef JMP 0x8930e3 */
L_008930f1: ;
    s3_instruction(c, 0x008930f1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008930f1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008930f3u, 2u, 0x2ebull, 0x0ull);
    goto L_008930f7;  /* 008930f3 JMP 0x8930f7 */
L_008930f5: ;
    s3_instruction(c, 0x008930f5u, 2u, 0xc033ull, 0x0ull);
    {   /* 008930f5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008930f7: ;
    s3_instruction(c, 0x008930f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 008930f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008930f9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008930f9 MOV ESI,EAX */
    s3_instruction(c, 0x008930fbu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008930fb MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008930feu, 2u, 0x5474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00893154; }  /* 008930fe JE 0x893154 */
    s3_instruction(c, 0x00893100u, 1u, 0x57ull, 0x0ull);
    {   /* 00893100 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00893101: ;
    s3_instruction(c, 0x00893101u, 4u, 0xe86583ull, 0x0ull);
    {   /* 00893101 AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00893105u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00893105 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00893109u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00893109 MOV EDI,ESI */
    s3_instruction(c, 0x0089310bu, 3u, 0xcc683ull, 0x0ull);
    {   /* 0089310b ADD ESI,0xc */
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
    s3_instruction(c, 0x0089310eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0089310e MOV ECX,ESI */
    s3_instruction(c, 0x00893110u, 5u, 0x9bde8ull, 0x0ull);
    {   /* 00893110 CALL 0x893ad2 */
        c->r[4] -= 4; wr32(c->r[4], 0x893115u);
        recomp_call(c, 0x893ad2u);
    }
    s3_verify_return(c, 0x00893115u);
    s3_instruction(c, 0x00893115u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00893115 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00893118u, 5u, 0x99fe8ull, 0x0ull);
    {   /* 00893118 CALL 0x893abc */
        c->r[4] -= 4; wr32(c->r[4], 0x89311du);
        recomp_call(c, 0x893abcu);
    }
    s3_verify_return(c, 0x0089311du);
    s3_instruction(c, 0x0089311du, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0089311d MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00893120u, 2u, 0xf685ull, 0x0ull);
    {   /* 00893120 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00893122u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00893122 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00893125u, 3u, 0x87f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x8u));  /* 00893125 MOV EDI,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00893128u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00893133; }  /* 00893128 JNE 0x893133 */
    s3_instruction(c, 0x0089312au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0089312a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0089312du, 1u, 0x57ull, 0x0ull);
    {   /* 0089312d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089312eu, 5u, 0x185e8ull, 0x0ull);
    {   /* 0089312e CALL 0x8932b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x893133u);
        recomp_call(c, 0x8932b8u);
    }
    s3_verify_return(c, 0x00893133u);
L_00893133: ;
    s3_instruction(c, 0x00893133u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00893133 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00893137u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00893137 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0089313au, 5u, 0x97de8ull, 0x0ull);
    {   /* 0089313a CALL 0x893abc */
        c->r[4] -= 4; wr32(c->r[4], 0x89313fu);
        recomp_call(c, 0x893abcu);
    }
    s3_verify_return(c, 0x0089313fu);
    s3_instruction(c, 0x0089313fu, 2u, 0x6aull, 0x0ull);
    {   /* 0089313f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893141u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00893141 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00893144u, 1u, 0x50ull, 0x0ull);
    {   /* 00893144 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893145u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00893145 MOV ECX,EBX */
    s3_instruction(c, 0x00893147u, 5u, 0xc1be8ull, 0x0ull);
    {   /* 00893147 CALL 0x893d67 */
        c->r[4] -= 4; wr32(c->r[4], 0x89314cu);
        recomp_call(c, 0x893d67u);
    }
    s3_verify_return(c, 0x0089314cu);
    s3_instruction(c, 0x0089314cu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0089314c MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0089314fu, 2u, 0xf685ull, 0x0ull);
    {   /* 0089314f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00893151u, 2u, 0xae75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00893101; }  /* 00893151 JNE 0x893101 */
    s3_instruction(c, 0x00893153u, 1u, 0x5full, 0x0ull);
    {   /* 00893153 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00893154: ;
    s3_instruction(c, 0x00893154u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00893154 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00893157u, 1u, 0x5eull, 0x0ull);
    {   /* 00893157 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00893158u, 1u, 0x5bull, 0x0ull);
    {   /* 00893158 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00893159u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00893159 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00893160u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00893160 LEAVE */
    s3_instruction(c, 0x00893161u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00893161 RET */
}
void fn_00897b5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00897b5fu, 5u, 0xacc539b8ull, 0x0ull);
    c->r[0] = 0xacc539u;  /* 00897b5f MOV EAX,0xacc539 */
    s3_instruction(c, 0x00897b64u, 5u, 0x1c902fe8ull, 0x0ull);
    {   /* 00897b64 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x897b69u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00897b69u);
    s3_instruction(c, 0x00897b69u, 1u, 0x51ull, 0x0ull);
    {   /* 00897b69 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00897b6au, 1u, 0x56ull, 0x0ull);
    {   /* 00897b6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00897b6bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00897b6b MOV ESI,ECX */
    s3_instruction(c, 0x00897b6du, 1u, 0x57ull, 0x0ull);
    {   /* 00897b6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00897b6eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00897b6e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00897b71u, 5u, 0x14680de8ull, 0x0ull);
    {   /* 00897b71 CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x897b76u);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x00897b76u);
    s3_instruction(c, 0x00897b76u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 00897b76 LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x00897b79u, 2u, 0xc933ull, 0x0ull);
    {   /* 00897b79 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00897b7bu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00897b7b MOV EDX,EAX */
    s3_instruction(c, 0x00897b7du, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00897b7d NEG EDX */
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
    s3_instruction(c, 0x00897b7fu, 3u, 0x94788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xffffff94u);  /* 00897b7f LEA EDI,dword ptr [EAX + -0x6c] */
    s3_instruction(c, 0x00897b82u, 2u, 0xd21bull, 0x0ull);
    {   /* 00897b82 SBB EDX,EDX */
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
    s3_instruction(c, 0x00897b84u, 2u, 0xd723ull, 0x0ull);
    {   /* 00897b84 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00897b86u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00897b86 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00897b89u, 6u, 0xbf10281589ull, 0x0ull);
    wr32(0xbf1028u, (uint32_t)(c->r[2]));  /* 00897b89 MOV dword ptr [0xbf1028],EDX */
    s3_instruction(c, 0x00897b8fu, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00897b8f MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x00897b92u, 3u, 0x784e89ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[1]));  /* 00897b92 MOV dword ptr [ESI + 0x78],ECX */
    s3_instruction(c, 0x00897b95u, 6u, 0x808e89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[1]));  /* 00897b95 MOV dword ptr [ESI + 0x80],ECX */
    s3_instruction(c, 0x00897b9bu, 6u, 0x848e89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[1]));  /* 00897b9b MOV dword ptr [ESI + 0x84],ECX */
    s3_instruction(c, 0x00897ba1u, 2u, 0x16aull, 0x0ull);
    {   /* 00897ba1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00897ba3u, 1u, 0x51ull, 0x0ull);
    {   /* 00897ba3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00897ba4u, 2u, 0x16aull, 0x0ull);
    {   /* 00897ba4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00897ba6u, 2u, 0xa6aull, 0x0ull);
    {   /* 00897ba6 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00897ba8u, 5u, 0x9268ull, 0x0ull);
    {   /* 00897ba8 PUSH 0x92 */
        uint32_t v_ = 0x92u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00897badu, 5u, 0x11e68ull, 0x0ull);
    {   /* 00897bad PUSH 0x11e */
        uint32_t v_ = 0x11eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00897bb2u, 2u, 0x616aull, 0x0ull);
    {   /* 00897bb2 PUSH 0x61 */
        uint32_t v_ = 0x61u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00897bb4u, 5u, 0x10168ull, 0x0ull);
    {   /* 00897bb4 PUSH 0x101 */
        uint32_t v_ = 0x101u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00897bb9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00897bb9 MOV ECX,ESI */
    s3_instruction(c, 0x00897bbbu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00897bbb MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00897bbfu, 6u, 0xb3b1a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3b1a8u));  /* 00897bbf MOV dword ptr [ESI],0xb3b1a8 */
    s3_instruction(c, 0x00897bc5u, 7u, 0xb3b15c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3b15cu));  /* 00897bc5 MOV dword ptr [ESI + 0x4],0xb3b15c */
    s3_instruction(c, 0x00897bccu, 7u, 0xb3b1580846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3b158u));  /* 00897bcc MOV dword ptr [ESI + 0x8],0xb3b158 */
    s3_instruction(c, 0x00897bd3u, 5u, 0x1468fae8ull, 0x0ull);
    {   /* 00897bd3 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x897bd8u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00897bd8u);
    s3_instruction(c, 0x00897bd8u, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 00897bd8 CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x897bdeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00897bdeu);
    s3_instruction(c, 0x00897bdeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00897bde MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00897be1u, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 00897be1 MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x00897be7u, 1u, 0x5full, 0x0ull);
    {   /* 00897be7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00897be8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00897be8 MOV EAX,ESI */
    s3_instruction(c, 0x00897beau, 1u, 0x5eull, 0x0ull);
    {   /* 00897bea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00897bebu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00897beb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00897bf2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00897bf2 LEAVE */
    s3_instruction(c, 0x00897bf3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00897bf3 RET */
}
