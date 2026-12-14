#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00796685(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00796685u, 1u, 0x56ull, 0x0ull);
    {   /* 00796685 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00796686u, 2u, 0xf633ull, 0x0ull);
    {   /* 00796686 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00796688: ;
    s3_instruction(c, 0x00796688u, 6u, 0xbf0700b6ffull, 0x0ull);
    {   /* 00796688 PUSH dword ptr [ESI + 0xbf0700] */
        uint32_t v_ = rd32((c->r[6] + 0xbf0700u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079668eu, 6u, 0xaf00b815ffull, 0x0ull);
    {   /* 0079668e CALL dword ptr [0xaf00b8] */
        uint32_t t_ = rd32(0xaf00b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x796694u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00796694u);
    s3_instruction(c, 0x00796694u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00796694 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00796697u, 3u, 0x24fe83ull, 0x0ull);
    {   /* 00796697 CMP ESI,0x24 */
        uint32_t a_ = c->r[6], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079669au, 2u, 0xec72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00796688; }  /* 0079669a JB 0x796688 */
    s3_instruction(c, 0x0079669cu, 1u, 0x5eull, 0x0ull);
    {   /* 0079669c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079669du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079669d RET */
}
void fn_00796d51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00796d51u, 7u, 0x100bf00f005f6ull, 0x0ull);
    {   /* 00796d51 TEST byte ptr [0xbf00f0],0x1 */
        uint32_t r_ = (rd8(0xbf00f0u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00796d58u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00796d6b; }  /* 00796d58 JNE 0x796d6b */
    s3_instruction(c, 0x00796d5au, 7u, 0x100bf00f00d80ull, 0x0ull);
    {   /* 00796d5a OR byte ptr [0xbf00f0],0x1 */
        uint32_t ad_ = 0xbf00f0u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00796d61u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00796d61 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00796d66u, 5u, 0xdf9e9ull, 0x0ull);
    TAIL_FN(00797b64); return;  /* 00796d66 JMP 0x797b64 */
L_00796d6b: ;
    s3_instruction(c, 0x00796d6bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00796d6b RET */
}
void fn_00796d8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00796d8cu, 7u, 0x200bf00f005f6ull, 0x0ull);
    {   /* 00796d8c TEST byte ptr [0xbf00f0],0x2 */
        uint32_t r_ = (rd8(0xbf00f0u) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00796d93u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00796da6; }  /* 00796d93 JNE 0x796da6 */
    s3_instruction(c, 0x00796d95u, 7u, 0x200bf00f00d80ull, 0x0ull);
    {   /* 00796d95 OR byte ptr [0xbf00f0],0x2 */
        uint32_t ad_ = 0xbf00f0u;
        uint32_t r_ = (rd8(ad_) | 0x2u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00796d9cu, 5u, 0xbf0a90b9ull, 0x0ull);
    c->r[1] = 0xbf0a90u;  /* 00796d9c MOV ECX,0xbf0a90 */
    s3_instruction(c, 0x00796da1u, 5u, 0xe9de9ull, 0x0ull);
    TAIL_FN(00797c43); return;  /* 00796da1 JMP 0x797c43 */
L_00796da6: ;
    s3_instruction(c, 0x00796da6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00796da6 RET */
}
void fn_00796dc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00796dc7u, 7u, 0x400bf00f005f6ull, 0x0ull);
    {   /* 00796dc7 TEST byte ptr [0xbf00f0],0x4 */
        uint32_t r_ = (rd8(0xbf00f0u) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00796dceu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00796de1; }  /* 00796dce JNE 0x796de1 */
    s3_instruction(c, 0x00796dd0u, 7u, 0x400bf00f00d80ull, 0x0ull);
    {   /* 00796dd0 OR byte ptr [0xbf00f0],0x4 */
        uint32_t ad_ = 0xbf00f0u;
        uint32_t r_ = (rd8(ad_) | 0x4u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00796dd7u, 5u, 0xbf0ba8b9ull, 0x0ull);
    c->r[1] = 0xbf0ba8u;  /* 00796dd7 MOV ECX,0xbf0ba8 */
    s3_instruction(c, 0x00796ddcu, 5u, 0xecbe9ull, 0x0ull);
    TAIL_FN(00797cac); return;  /* 00796ddc JMP 0x797cac */
L_00796de1: ;
    s3_instruction(c, 0x00796de1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00796de1 RET */
}
void fn_00796e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00796e00u, 7u, 0x800bf00f005f6ull, 0x0ull);
    {   /* 00796e00 TEST byte ptr [0xbf00f0],0x8 */
        uint32_t r_ = (rd8(0xbf00f0u) & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00796e07u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00796e1a; }  /* 00796e07 JNE 0x796e1a */
    s3_instruction(c, 0x00796e09u, 7u, 0x800bf00f00d80ull, 0x0ull);
    {   /* 00796e09 OR byte ptr [0xbf00f0],0x8 */
        uint32_t ad_ = 0xbf00f0u;
        uint32_t r_ = (rd8(ad_) | 0x8u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00796e10u, 5u, 0xbf0998b9ull, 0x0ull);
    c->r[1] = 0xbf0998u;  /* 00796e10 MOV ECX,0xbf0998 */
    s3_instruction(c, 0x00796e15u, 5u, 0xc5e9ull, 0x0ull);
    TAIL_FN(00796edf); return;  /* 00796e15 JMP 0x796edf */
L_00796e1a: ;
    s3_instruction(c, 0x00796e1au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00796e1a RET */
}
void fn_00796e3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00796e3bu, 5u, 0xbf07f8b9ull, 0x0ull);
    c->r[1] = 0xbf07f8u;  /* 00796e3b MOV ECX,0xbf07f8 */
    s3_instruction(c, 0x00796e40u, 5u, 0x1fbe9ull, 0x0ull);
    TAIL_FN(00797040); return;  /* 00796e40 JMP 0x797040 */
}
void fn_00796e65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00796e65u, 5u, 0xbf0b70b9ull, 0x0ull);
    c->r[1] = 0xbf0b70u;  /* 00796e65 MOV ECX,0xbf0b70 */
    s3_instruction(c, 0x00796e6au, 5u, 0xffc6cab4e9ull, 0x0ull);
    c->eip = 0x796e6au; recomp_jump(c, 0x403923u); return;  /* 00796e6a JMP 0x403923 */
}
void fn_00796e8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00796e8fu, 7u, 0x1000bf00f005f6ull, 0x0ull);
    {   /* 00796e8f TEST byte ptr [0xbf00f0],0x10 */
        uint32_t r_ = (rd8(0xbf00f0u) & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00796e96u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00796ea9; }  /* 00796e96 JNE 0x796ea9 */
    s3_instruction(c, 0x00796e98u, 7u, 0x1000bf00f00d80ull, 0x0ull);
    {   /* 00796e98 OR byte ptr [0xbf00f0],0x10 */
        uint32_t ad_ = 0xbf00f0u;
        uint32_t r_ = (rd8(ad_) | 0x10u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00796e9fu, 5u, 0xbf0bf8b9ull, 0x0ull);
    c->r[1] = 0xbf0bf8u;  /* 00796e9f MOV ECX,0xbf0bf8 */
    s3_instruction(c, 0x00796ea4u, 5u, 0xd76e9ull, 0x0ull);
    TAIL_FN(00797c1f); return;  /* 00796ea4 JMP 0x797c1f */
L_00796ea9: ;
    s3_instruction(c, 0x00796ea9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00796ea9 RET */
}
void fn_00796edf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00796edfu, 1u, 0x56ull, 0x0ull);
    {   /* 00796edf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00796ee0u, 2u, 0x318bull, 0x0ull);
    c->r[6] = rd32(c->r[1]);  /* 00796ee0 MOV ESI,dword ptr [ECX] */
L_00796ee2: ;
    s3_instruction(c, 0x00796ee2u, 2u, 0xf685ull, 0x0ull);
    {   /* 00796ee2 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00796ee4u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00796ef7; }  /* 00796ee4 JE 0x796ef7 */
    s3_instruction(c, 0x00796ee6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00796ee6 MOV ECX,ESI */
    s3_instruction(c, 0x00796ee8u, 2u, 0xc985ull, 0x0ull);
    {   /* 00796ee8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00796eeau, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00796eea MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00796eedu, 2u, 0xf374ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00796ee2; }  /* 00796eed JE 0x796ee2 */
    s3_instruction(c, 0x00796eefu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00796eef MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00796ef1u, 2u, 0x16aull, 0x0ull);
    {   /* 00796ef1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00796ef3u, 2u, 0x10ffull, 0x0ull);
    {   /* 00796ef3 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x796ef5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00796ef5u);
    s3_instruction(c, 0x00796ef5u, 2u, 0xebebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00796ee2;  /* 00796ef5 JMP 0x796ee2 */
L_00796ef7: ;
    s3_instruction(c, 0x00796ef7u, 1u, 0x5eull, 0x0ull);
    {   /* 00796ef7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00796ef8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00796ef8 RET */
}
void fn_00797040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00797040u, 6u, 0x110b1ffull, 0x0ull);
    {   /* 00797040 PUSH dword ptr [ECX + 0x110] */
        uint32_t v_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797046u, 6u, 0xaf00c815ffull, 0x0ull);
    {   /* 00797046 CALL dword ptr [0xaf00c8] */
        uint32_t t_ = rd32(0xaf00c8u);
        c->r[4] -= 4; wr32(c->r[4], 0x79704cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079704cu);
    s3_instruction(c, 0x0079704cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079704c RET */
}
void fn_00797b64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00797b64u, 5u, 0xab6b6bb8ull, 0x0ull);
    c->r[0] = 0xab6b6bu;  /* 00797b64 MOV EAX,0xab6b6b */
    s3_instruction(c, 0x00797b69u, 5u, 0x2c902ae8ull, 0x0ull);
    {   /* 00797b69 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x797b6eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00797b6eu);
    s3_instruction(c, 0x00797b6eu, 1u, 0x51ull, 0x0ull);
    {   /* 00797b6e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797b6fu, 1u, 0x53ull, 0x0ull);
    {   /* 00797b6f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797b70u, 1u, 0x56ull, 0x0ull);
    {   /* 00797b70 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797b71u, 1u, 0x57ull, 0x0ull);
    {   /* 00797b71 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797b72u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00797b72 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00797b75u, 2u, 0xff33ull, 0x0ull);
    {   /* 00797b75 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00797b77u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00797b77 MOV dword ptr [EBP + -0x4],EDI */
L_00797b7a: ;
    s3_instruction(c, 0x00797b7au, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00797b7a MOV EAX,EDI */
    s3_instruction(c, 0x00797b7cu, 3u, 0xe883ull, 0x0ull);
    {   /* 00797b7c SUB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x00797b7fu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00797b9a; }  /* 00797b7f JE 0x797b9a */
    s3_instruction(c, 0x00797b81u, 1u, 0x48ull, 0x0ull);
    {   /* 00797b81 DEC EAX */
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
    s3_instruction(c, 0x00797b82u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00797b96; }  /* 00797b82 JE 0x797b96 */
    s3_instruction(c, 0x00797b84u, 1u, 0x48ull, 0x0ull);
    {   /* 00797b84 DEC EAX */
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
    s3_instruction(c, 0x00797b85u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00797b92; }  /* 00797b85 JE 0x797b92 */
    s3_instruction(c, 0x00797b87u, 1u, 0x48ull, 0x0ull);
    {   /* 00797b87 DEC EAX */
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
    s3_instruction(c, 0x00797b88u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00797b8e; }  /* 00797b88 JE 0x797b8e */
    s3_instruction(c, 0x00797b8au, 2u, 0xdb33ull, 0x0ull);
    {   /* 00797b8a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00797b8cu, 2u, 0xfebull, 0x0ull);
    goto L_00797b9d;  /* 00797b8c JMP 0x797b9d */
L_00797b8e: ;
    s3_instruction(c, 0x00797b8eu, 2u, 0x86aull, 0x0ull);
    {   /* 00797b8e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797b90u, 2u, 0xaebull, 0x0ull);
    goto L_00797b9c;  /* 00797b90 JMP 0x797b9c */
L_00797b92: ;
    s3_instruction(c, 0x00797b92u, 2u, 0x106aull, 0x0ull);
    {   /* 00797b92 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797b94u, 2u, 0x6ebull, 0x0ull);
    goto L_00797b9c;  /* 00797b94 JMP 0x797b9c */
L_00797b96: ;
    s3_instruction(c, 0x00797b96u, 2u, 0x206aull, 0x0ull);
    {   /* 00797b96 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797b98u, 2u, 0x2ebull, 0x0ull);
    goto L_00797b9c;  /* 00797b98 JMP 0x797b9c */
L_00797b9a: ;
    s3_instruction(c, 0x00797b9au, 2u, 0x406aull, 0x0ull);
    {   /* 00797b9a PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00797b9c: ;
    s3_instruction(c, 0x00797b9cu, 1u, 0x5bull, 0x0ull);
    {   /* 00797b9c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00797b9d: ;
    s3_instruction(c, 0x00797b9du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00797b9d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00797ba0u, 4u, 0x1cb8748bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[7] * 4u + 0x1cu));  /* 00797ba0 MOV ESI,dword ptr [EAX + EDI*0x4 + 0x1c] */
L_00797ba4: ;
    s3_instruction(c, 0x00797ba4u, 2u, 0xf685ull, 0x0ull);
    {   /* 00797ba4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00797ba6u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00797bb8; }  /* 00797ba6 JE 0x797bb8 */
    s3_instruction(c, 0x00797ba8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00797ba8 MOV EAX,ESI */
    s3_instruction(c, 0x00797baau, 3u, 0xf8768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xfffffff8u));  /* 00797baa MOV ESI,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00797badu, 1u, 0x53ull, 0x0ull);
    {   /* 00797bad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797baeu, 1u, 0x50ull, 0x0ull);
    {   /* 00797bae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797bafu, 5u, 0x19e8ull, 0x0ull);
    {   /* 00797baf CALL 0x797bcd */
        c->r[4] -= 4; wr32(c->r[4], 0x797bb4u);
        CALL_FN(00797bcd);
    }
    s3_verify_return(c, 0x00797bb4u);
    s3_instruction(c, 0x00797bb4u, 1u, 0x59ull, 0x0ull);
    {   /* 00797bb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00797bb5u, 1u, 0x59ull, 0x0ull);
    {   /* 00797bb5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00797bb6u, 2u, 0xecebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00797ba4;  /* 00797bb6 JMP 0x797ba4 */
L_00797bb8: ;
    s3_instruction(c, 0x00797bb8u, 1u, 0x47ull, 0x0ull);
    {   /* 00797bb8 INC EDI */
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
    s3_instruction(c, 0x00797bb9u, 3u, 0x4ff83ull, 0x0ull);
    {   /* 00797bb9 CMP EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00797bbcu, 2u, 0xbc7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00797b7a; }  /* 00797bbc JL 0x797b7a */
    s3_instruction(c, 0x00797bbeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00797bbe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00797bc1u, 1u, 0x5full, 0x0ull);
    {   /* 00797bc1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00797bc2u, 1u, 0x5eull, 0x0ull);
    {   /* 00797bc2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00797bc3u, 1u, 0x5bull, 0x0ull);
    {   /* 00797bc3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00797bc4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00797bc4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00797bcbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00797bcb LEAVE */
    s3_instruction(c, 0x00797bccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00797bcc RET */
}
void fn_00797bcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00797bcdu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00797bcd MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00797bd1u, 3u, 0x8e883ull, 0x0ull);
    {   /* 00797bd1 SUB EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x00797bd4u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00797be9; }  /* 00797bd4 JE 0x797be9 */
    s3_instruction(c, 0x00797bd6u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00797bd6 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x00797bd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00797bd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797bdau, 2u, 0x6aull, 0x0ull);
    {   /* 00797bda PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797bdcu, 6u, 0xbf032c15ffull, 0x0ull);
    {   /* 00797bdc CALL dword ptr [0xbf032c] */
        uint32_t t_ = rd32(0xbf032cu);
        c->r[4] -= 4; wr32(c->r[4], 0x797be2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00797be2u);
    s3_instruction(c, 0x00797be2u, 1u, 0x50ull, 0x0ull);
    {   /* 00797be2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797be3u, 6u, 0xbf032815ffull, 0x0ull);
    {   /* 00797be3 CALL dword ptr [0xbf0328] */
        uint32_t t_ = rd32(0xbf0328u);
        c->r[4] -= 4; wr32(c->r[4], 0x797be9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00797be9u);
L_00797be9: ;
    s3_instruction(c, 0x00797be9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00797be9 RET */
}
void fn_00797c1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00797c1fu, 1u, 0x56ull, 0x0ull);
    {   /* 00797c1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797c20u, 1u, 0x57ull, 0x0ull);
    {   /* 00797c20 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797c21u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00797c21 MOV ESI,ECX */
    s3_instruction(c, 0x00797c23u, 2u, 0xff33ull, 0x0ull);
    {   /* 00797c23 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00797c25: ;
    s3_instruction(c, 0x00797c25u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00797c25 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00797c28u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00797c3a; }  /* 00797c28 JE 0x797c3a */
    s3_instruction(c, 0x00797c2au, 3u, 0x32ff83ull, 0x0ull);
    {   /* 00797c2a CMP EDI,0x32 */
        uint32_t a_ = c->r[7], b_ = 0x32u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00797c2du, 2u, 0xb7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00797c3a; }  /* 00797c2d JGE 0x797c3a */
    s3_instruction(c, 0x00797c2fu, 2u, 0x646aull, 0x0ull);
    {   /* 00797c2f PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797c31u, 6u, 0xbf02f415ffull, 0x0ull);
    {   /* 00797c31 CALL dword ptr [0xbf02f4] */
        uint32_t t_ = rd32(0xbf02f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x797c37u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00797c37u);
    s3_instruction(c, 0x00797c37u, 1u, 0x47ull, 0x0ull);
    {   /* 00797c37 INC EDI */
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
    s3_instruction(c, 0x00797c38u, 2u, 0xebebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00797c25;  /* 00797c38 JMP 0x797c25 */
L_00797c3a: ;
    s3_instruction(c, 0x00797c3au, 6u, 0xaf035815ffull, 0x0ull);
    {   /* 00797c3a CALL dword ptr [0xaf0358] */
        uint32_t t_ = rd32(0xaf0358u);
        c->r[4] -= 4; wr32(c->r[4], 0x797c40u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00797c40u);
    s3_instruction(c, 0x00797c40u, 1u, 0x5full, 0x0ull);
    {   /* 00797c40 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00797c41u, 1u, 0x5eull, 0x0ull);
    {   /* 00797c41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00797c42u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00797c42 RET */
}
void fn_00797c43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00797c43u, 5u, 0xab6b83b8ull, 0x0ull);
    c->r[0] = 0xab6b83u;  /* 00797c43 MOV EAX,0xab6b83 */
    s3_instruction(c, 0x00797c48u, 5u, 0x2c8f4be8ull, 0x0ull);
    {   /* 00797c48 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x797c4du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00797c4du);
    s3_instruction(c, 0x00797c4du, 1u, 0x51ull, 0x0ull);
    {   /* 00797c4d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797c4eu, 1u, 0x53ull, 0x0ull);
    {   /* 00797c4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797c4fu, 1u, 0x56ull, 0x0ull);
    {   /* 00797c4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797c50u, 1u, 0x57ull, 0x0ull);
    {   /* 00797c50 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797c51u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00797c51 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00797c54u, 2u, 0xff33ull, 0x0ull);
    {   /* 00797c54 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00797c56u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00797c56 MOV dword ptr [EBP + -0x4],EDI */
L_00797c59: ;
    s3_instruction(c, 0x00797c59u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00797c59 MOV EAX,EDI */
    s3_instruction(c, 0x00797c5bu, 3u, 0xe883ull, 0x0ull);
    {   /* 00797c5b SUB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x00797c5eu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00797c79; }  /* 00797c5e JE 0x797c79 */
    s3_instruction(c, 0x00797c60u, 1u, 0x48ull, 0x0ull);
    {   /* 00797c60 DEC EAX */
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
    s3_instruction(c, 0x00797c61u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00797c75; }  /* 00797c61 JE 0x797c75 */
    s3_instruction(c, 0x00797c63u, 1u, 0x48ull, 0x0ull);
    {   /* 00797c63 DEC EAX */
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
    s3_instruction(c, 0x00797c64u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00797c71; }  /* 00797c64 JE 0x797c71 */
    s3_instruction(c, 0x00797c66u, 1u, 0x48ull, 0x0ull);
    {   /* 00797c66 DEC EAX */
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
    s3_instruction(c, 0x00797c67u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00797c6d; }  /* 00797c67 JE 0x797c6d */
    s3_instruction(c, 0x00797c69u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00797c69 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00797c6bu, 2u, 0xfebull, 0x0ull);
    goto L_00797c7c;  /* 00797c6b JMP 0x797c7c */
L_00797c6d: ;
    s3_instruction(c, 0x00797c6du, 2u, 0x86aull, 0x0ull);
    {   /* 00797c6d PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797c6fu, 2u, 0xaebull, 0x0ull);
    goto L_00797c7b;  /* 00797c6f JMP 0x797c7b */
L_00797c71: ;
    s3_instruction(c, 0x00797c71u, 2u, 0x106aull, 0x0ull);
    {   /* 00797c71 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797c73u, 2u, 0x6ebull, 0x0ull);
    goto L_00797c7b;  /* 00797c73 JMP 0x797c7b */
L_00797c75: ;
    s3_instruction(c, 0x00797c75u, 2u, 0x206aull, 0x0ull);
    {   /* 00797c75 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797c77u, 2u, 0x2ebull, 0x0ull);
    goto L_00797c7b;  /* 00797c77 JMP 0x797c7b */
L_00797c79: ;
    s3_instruction(c, 0x00797c79u, 2u, 0x406aull, 0x0ull);
    {   /* 00797c79 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00797c7b: ;
    s3_instruction(c, 0x00797c7bu, 1u, 0x5bull, 0x0ull);
    {   /* 00797c7b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00797c7c: ;
    s3_instruction(c, 0x00797c7cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00797c7c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00797c7fu, 4u, 0x1cb8748bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[7] * 4u + 0x1cu));  /* 00797c7f MOV ESI,dword ptr [EAX + EDI*0x4 + 0x1c] */
L_00797c83: ;
    s3_instruction(c, 0x00797c83u, 2u, 0xf685ull, 0x0ull);
    {   /* 00797c83 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00797c85u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00797c97; }  /* 00797c85 JE 0x797c97 */
    s3_instruction(c, 0x00797c87u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00797c87 MOV EAX,ESI */
    s3_instruction(c, 0x00797c89u, 3u, 0xf8768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xfffffff8u));  /* 00797c89 MOV ESI,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00797c8cu, 1u, 0x53ull, 0x0ull);
    {   /* 00797c8c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797c8du, 1u, 0x50ull, 0x0ull);
    {   /* 00797c8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797c8eu, 5u, 0xffffff3ae8ull, 0x0ull);
    {   /* 00797c8e CALL 0x797bcd */
        c->r[4] -= 4; wr32(c->r[4], 0x797c93u);
        CALL_FN(00797bcd);
    }
    s3_verify_return(c, 0x00797c93u);
    s3_instruction(c, 0x00797c93u, 1u, 0x59ull, 0x0ull);
    {   /* 00797c93 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00797c94u, 1u, 0x59ull, 0x0ull);
    {   /* 00797c94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00797c95u, 2u, 0xecebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00797c83;  /* 00797c95 JMP 0x797c83 */
L_00797c97: ;
    s3_instruction(c, 0x00797c97u, 1u, 0x47ull, 0x0ull);
    {   /* 00797c97 INC EDI */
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
    s3_instruction(c, 0x00797c98u, 3u, 0x4ff83ull, 0x0ull);
    {   /* 00797c98 CMP EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00797c9bu, 2u, 0xbc7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00797c59; }  /* 00797c9b JL 0x797c59 */
    s3_instruction(c, 0x00797c9du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00797c9d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00797ca0u, 1u, 0x5full, 0x0ull);
    {   /* 00797ca0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00797ca1u, 1u, 0x5eull, 0x0ull);
    {   /* 00797ca1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00797ca2u, 1u, 0x5bull, 0x0ull);
    {   /* 00797ca2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00797ca3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00797ca3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00797caau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00797caa LEAVE */
    s3_instruction(c, 0x00797cabu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00797cab RET */
}
void fn_00797cac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00797cacu, 5u, 0xab6b9bb8ull, 0x0ull);
    c->r[0] = 0xab6b9bu;  /* 00797cac MOV EAX,0xab6b9b */
    s3_instruction(c, 0x00797cb1u, 5u, 0x2c8ee2e8ull, 0x0ull);
    {   /* 00797cb1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x797cb6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00797cb6u);
    s3_instruction(c, 0x00797cb6u, 1u, 0x51ull, 0x0ull);
    {   /* 00797cb6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797cb7u, 1u, 0x53ull, 0x0ull);
    {   /* 00797cb7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797cb8u, 1u, 0x56ull, 0x0ull);
    {   /* 00797cb8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797cb9u, 1u, 0x57ull, 0x0ull);
    {   /* 00797cb9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797cbau, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00797cba MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00797cbdu, 2u, 0xff33ull, 0x0ull);
    {   /* 00797cbd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00797cbfu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00797cbf MOV dword ptr [EBP + -0x4],EDI */
L_00797cc2: ;
    s3_instruction(c, 0x00797cc2u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00797cc2 MOV EAX,EDI */
    s3_instruction(c, 0x00797cc4u, 3u, 0xe883ull, 0x0ull);
    {   /* 00797cc4 SUB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x00797cc7u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00797ce2; }  /* 00797cc7 JE 0x797ce2 */
    s3_instruction(c, 0x00797cc9u, 1u, 0x48ull, 0x0ull);
    {   /* 00797cc9 DEC EAX */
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
    s3_instruction(c, 0x00797ccau, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00797cde; }  /* 00797cca JE 0x797cde */
    s3_instruction(c, 0x00797cccu, 1u, 0x48ull, 0x0ull);
    {   /* 00797ccc DEC EAX */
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
    s3_instruction(c, 0x00797ccdu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00797cda; }  /* 00797ccd JE 0x797cda */
    s3_instruction(c, 0x00797ccfu, 1u, 0x48ull, 0x0ull);
    {   /* 00797ccf DEC EAX */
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
    s3_instruction(c, 0x00797cd0u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00797cd6; }  /* 00797cd0 JE 0x797cd6 */
    s3_instruction(c, 0x00797cd2u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00797cd2 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00797cd4u, 2u, 0xfebull, 0x0ull);
    goto L_00797ce5;  /* 00797cd4 JMP 0x797ce5 */
L_00797cd6: ;
    s3_instruction(c, 0x00797cd6u, 2u, 0x86aull, 0x0ull);
    {   /* 00797cd6 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797cd8u, 2u, 0xaebull, 0x0ull);
    goto L_00797ce4;  /* 00797cd8 JMP 0x797ce4 */
L_00797cda: ;
    s3_instruction(c, 0x00797cdau, 2u, 0x106aull, 0x0ull);
    {   /* 00797cda PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797cdcu, 2u, 0x6ebull, 0x0ull);
    goto L_00797ce4;  /* 00797cdc JMP 0x797ce4 */
L_00797cde: ;
    s3_instruction(c, 0x00797cdeu, 2u, 0x206aull, 0x0ull);
    {   /* 00797cde PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797ce0u, 2u, 0x2ebull, 0x0ull);
    goto L_00797ce4;  /* 00797ce0 JMP 0x797ce4 */
L_00797ce2: ;
    s3_instruction(c, 0x00797ce2u, 2u, 0x406aull, 0x0ull);
    {   /* 00797ce2 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00797ce4: ;
    s3_instruction(c, 0x00797ce4u, 1u, 0x5bull, 0x0ull);
    {   /* 00797ce4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00797ce5: ;
    s3_instruction(c, 0x00797ce5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00797ce5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00797ce8u, 4u, 0x1cb8748bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[7] * 4u + 0x1cu));  /* 00797ce8 MOV ESI,dword ptr [EAX + EDI*0x4 + 0x1c] */
L_00797cec: ;
    s3_instruction(c, 0x00797cecu, 2u, 0xf685ull, 0x0ull);
    {   /* 00797cec TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00797ceeu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00797d00; }  /* 00797cee JE 0x797d00 */
    s3_instruction(c, 0x00797cf0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00797cf0 MOV EAX,ESI */
    s3_instruction(c, 0x00797cf2u, 3u, 0xf8768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xfffffff8u));  /* 00797cf2 MOV ESI,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00797cf5u, 1u, 0x53ull, 0x0ull);
    {   /* 00797cf5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797cf6u, 1u, 0x50ull, 0x0ull);
    {   /* 00797cf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00797cf7u, 5u, 0xfffffed1e8ull, 0x0ull);
    {   /* 00797cf7 CALL 0x797bcd */
        c->r[4] -= 4; wr32(c->r[4], 0x797cfcu);
        CALL_FN(00797bcd);
    }
    s3_verify_return(c, 0x00797cfcu);
    s3_instruction(c, 0x00797cfcu, 1u, 0x59ull, 0x0ull);
    {   /* 00797cfc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00797cfdu, 1u, 0x59ull, 0x0ull);
    {   /* 00797cfd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00797cfeu, 2u, 0xecebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00797cec;  /* 00797cfe JMP 0x797cec */
L_00797d00: ;
    s3_instruction(c, 0x00797d00u, 1u, 0x47ull, 0x0ull);
    {   /* 00797d00 INC EDI */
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
    s3_instruction(c, 0x00797d01u, 3u, 0x4ff83ull, 0x0ull);
    {   /* 00797d01 CMP EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00797d04u, 2u, 0xbc7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00797cc2; }  /* 00797d04 JL 0x797cc2 */
    s3_instruction(c, 0x00797d06u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00797d06 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00797d09u, 1u, 0x5full, 0x0ull);
    {   /* 00797d09 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00797d0au, 1u, 0x5eull, 0x0ull);
    {   /* 00797d0a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00797d0bu, 1u, 0x5bull, 0x0ull);
    {   /* 00797d0b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00797d0cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00797d0c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00797d13u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00797d13 LEAVE */
    s3_instruction(c, 0x00797d14u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00797d14 RET */
}
void fn_00799cee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00799ceeu, 5u, 0xbf0118b9ull, 0x0ull);
    c->r[1] = 0xbf0118u;  /* 00799cee MOV ECX,0xbf0118 */
    s3_instruction(c, 0x00799cf3u, 5u, 0xffc6c5e7e9ull, 0x0ull);
    c->eip = 0x799cf3u; recomp_jump(c, 0x4062dfu); return;  /* 00799cf3 JMP 0x4062df */
}
void fn_0079ba90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079ba90u, 5u, 0xbf0d04b9ull, 0x0ull);
    c->r[1] = 0xbf0d04u;  /* 0079ba90 MOV ECX,0xbf0d04 */
    s3_instruction(c, 0x0079ba95u, 5u, 0xffc6a845e9ull, 0x0ull);
    c->eip = 0x79ba95u; recomp_jump(c, 0x4062dfu); return;  /* 0079ba95 JMP 0x4062df */
}
