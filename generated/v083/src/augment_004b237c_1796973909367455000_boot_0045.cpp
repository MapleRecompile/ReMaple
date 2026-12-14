#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_0045002f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x450068u: goto L_00450068;
    default: break;
    }
    s3_instruction(c, 0x0045002fu, 6u, 0x500000029886ull, 0x0ull);
    {   /* 0045002f XCHG byte ptr [EAX + 0x50000002],BL */
        uint32_t ad_ = (c->r[0] + 0x50000002u);
        uint32_t t_ = recomp_lock_xchg8(ad_, (uint8_t)((uint8_t)c->r[3]));
        c->r[3] = (c->r[3] & 0xffffff00u) | ((t_) & 0xffu);
    }
    s3_instruction(c, 0x00450035u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00450035 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00450039u, 5u, 0x611a00e8ull, 0x0ull);
    {   /* 00450039 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x45003eu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0045003eu);
    s3_instruction(c, 0x0045003eu, 5u, 0x45722a68ull, 0x0ull);
    {   /* 0045003e PUSH 0x45722a */
        uint32_t v_ = 0x45722au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00450043u, 5u, 0x45722468ull, 0x0ull);
    {   /* 00450043 PUSH 0x457224 */
        uint32_t v_ = 0x457224u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00450048u, 2u, 0x2e6aull, 0x0ull);
    {   /* 00450048 PUSH 0x2e */
        uint32_t v_ = 0x2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045004au, 2u, 0x46aull, 0x0ull);
    {   /* 0045004a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045004cu, 6u, 0x520868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x520u);  /* 0045004c LEA EAX,dword ptr [ESI + 0x520] */
    s3_instruction(c, 0x00450052u, 1u, 0x50ull, 0x0ull);
    {   /* 00450052 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00450053u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00450053 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00450057u, 5u, 0x6119e2e8ull, 0x0ull);
    {   /* 00450057 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x45005cu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0045005cu);
    s3_instruction(c, 0x0045005cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0045005c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0045005fu, 6u, 0x5d89e89ull, 0x0ull);
    wr32((c->r[6] + 0x5d8u), (uint32_t)(c->r[3]));  /* 0045005f MOV dword ptr [ESI + 0x5d8],EBX */
    s3_instruction(c, 0x00450065u, 1u, 0x5full, 0x0ull);
    {   /* 00450065 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00450066u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00450066 MOV EAX,ESI */
L_00450068: ;
    s3_instruction(c, 0x00450068u, 1u, 0x5eull, 0x0ull);
    {   /* 00450068 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00450069u, 1u, 0x5bull, 0x0ull);
    {   /* 00450069 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0045006au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0045006a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00450071u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00450071 LEAVE */
    s3_instruction(c, 0x00450072u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00450072 RET */
}
void fn_0045002f(X86 *RECOMP_CTX c) { body_0045002f(c, 0u); }
void fn_00450068(X86 *RECOMP_CTX c) { body_0045002f(c, 0x450068u); }
void fn_00450056(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00450056u, 2u, 0xe802ull, 0x0ull);
    {   /* 00450056 ADD CH,AL */
        uint32_t a_ = (uint8_t)(c->r[1] >> 8), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00450058u, 2u, 0x19e2ull, 0x0ull);
    if ((c->r[1] = c->r[1] - 1u) != 0u) { c->eip = 0x450058u; recomp_jump(c, 0x450073u); return; }  /* 00450058 LOOP 0x450073 */
    s3_instruction(c, 0x0045005au, 1u, 0x61ull, 0x0ull);
    x86_popad(c);  /* 0045005a POPAD */
    s3_instruction(c, 0x0045005bu, 6u, 0x9e89f44d8b00ull, 0x0ull);
    {   /* 0045005b ADD byte ptr [EBX + -0x61760bb3],CL */
        uint32_t ad_ = (c->r[3] + 0x9e89f44du);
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
    s3_instruction(c, 0x00450061u, 6u, 0x8b5f000005d8ull, 0x0ull);
    {   /* 00450061 FADD float ptr [-0x74a10000] */
        double v_ = (double)rdf32(0x8b5f0000u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x450061u; recomp_jump(c, 0x450067u); return;
}
