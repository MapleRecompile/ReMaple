#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0051fb65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051fb65u, 2u, 0xc033ull, 0x0ull);
    {   /* 0051fb65 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fb67u, 7u, 0x2000000acb983ull, 0x0ull);
    {   /* 0051fb67 CMP dword ptr [ECX + 0xac],0x2 */
        uint32_t ad_ = (c->r[1] + 0xacu);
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
    s3_instruction(c, 0x0051fb6eu, 3u, 0xc09c0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0051fb6e SETL AL */
    s3_instruction(c, 0x0051fb71u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051fb71 RET */
}
void fn_0051fb72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051fb72u, 1u, 0x56ull, 0x0ull);
    {   /* 0051fb72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fb73u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051fb73 MOV ESI,ECX */
    s3_instruction(c, 0x0051fb75u, 5u, 0x4676dde8ull, 0x0ull);
    {   /* 0051fb75 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fb7au);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0051fb7au);
    s3_instruction(c, 0x0051fb7au, 6u, 0xac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xacu));  /* 0051fb7a MOV ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x0051fb80u, 2u, 0xd233ull, 0x0ull);
    {   /* 0051fb80 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fb82u, 2u, 0xca2bull, 0x0ull);
    {   /* 0051fb82 SUB ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    s3_instruction(c, 0x0051fb84u, 6u, 0xb9840full, 0x0ull);
    if (c->eflags_zf) { goto L_0051fc43; }  /* 0051fb84 JE 0x51fc43 */
    s3_instruction(c, 0x0051fb8au, 1u, 0x49ull, 0x0ull);
    {   /* 0051fb8a DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fb8bu, 6u, 0x9c840full, 0x0ull);
    if (c->eflags_zf) { goto L_0051fc2d; }  /* 0051fb8b JE 0x51fc2d */
    s3_instruction(c, 0x0051fb91u, 1u, 0x49ull, 0x0ull);
    {   /* 0051fb91 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fb92u, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051fbd9; }  /* 0051fb92 JE 0x51fbd9 */
    s3_instruction(c, 0x0051fb94u, 1u, 0x49ull, 0x0ull);
    {   /* 0051fb94 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fb95u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051fbbf; }  /* 0051fb95 JE 0x51fbbf */
    s3_instruction(c, 0x0051fb97u, 1u, 0x49ull, 0x0ull);
    {   /* 0051fb97 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fb98u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051fbb3; }  /* 0051fb98 JE 0x51fbb3 */
    s3_instruction(c, 0x0051fb9au, 1u, 0x49ull, 0x0ull);
    {   /* 0051fb9a DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fb9bu, 6u, 0xb6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0051fc57; }  /* 0051fb9b JNE 0x51fc57 */
    s3_instruction(c, 0x0051fba1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0051fba1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0051fba3u, 2u, 0x16aull, 0x0ull);
    {   /* 0051fba3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fba5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051fba5 MOV ECX,ESI */
    s3_instruction(c, 0x0051fba7u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0051fba7 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x51fbaau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051fbaau);
    s3_instruction(c, 0x0051fbaau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0051fbaa MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0051fbacu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051fbac MOV ECX,ESI */
    s3_instruction(c, 0x0051fbaeu, 3u, 0x3850ffull, 0x0ull);
    {   /* 0051fbae CALL dword ptr [EAX + 0x38] */
        uint32_t t_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x51fbb1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051fbb1u);
    s3_instruction(c, 0x0051fbb1u, 1u, 0x5eull, 0x0ull);
    {   /* 0051fbb1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051fbb2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051fbb2 RET */
L_0051fbb3: ;
    s3_instruction(c, 0x0051fbb3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0051fbb3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0051fbb5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051fbb5 MOV ECX,ESI */
    s3_instruction(c, 0x0051fbb7u, 3u, 0x4050ffull, 0x0ull);
    {   /* 0051fbb7 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x51fbbau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051fbbau);
    s3_instruction(c, 0x0051fbbau, 5u, 0x98e9ull, 0x0ull);
    goto L_0051fc57;  /* 0051fbba JMP 0x51fc57 */
L_0051fbbf: ;
    s3_instruction(c, 0x0051fbbfu, 6u, 0xb0862bull, 0x0ull);
    {   /* 0051fbbf SUB EAX,dword ptr [ESI + 0xb0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xb0u));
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
    s3_instruction(c, 0x0051fbc5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051fbc5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fbc7u, 6u, 0x8a8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0051fc57; }  /* 0051fbc7 JLE 0x51fc57 */
    s3_instruction(c, 0x0051fbcdu, 10u, 0x4000000ac86c7ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(0x4u));  /* 0051fbcd MOV dword ptr [ESI + 0xac],0x4 */
    s3_instruction(c, 0x0051fbd7u, 2u, 0x7eebull, 0x0ull);
    goto L_0051fc57;  /* 0051fbd7 JMP 0x51fc57 */
L_0051fbd9: ;
    s3_instruction(c, 0x0051fbd9u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0051fbd9 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0051fbdfu, 6u, 0x30b09139ull, 0x0ull);
    {   /* 0051fbdf CMP dword ptr [ECX + 0x30b0],EDX */
        uint32_t ad_ = (c->r[1] + 0x30b0u);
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
    s3_instruction(c, 0x0051fbe5u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051fbf9; }  /* 0051fbe5 JE 0x51fbf9 */
    s3_instruction(c, 0x0051fbe7u, 2u, 0x16aull, 0x0ull);
    {   /* 0051fbe7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fbe9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051fbe9 MOV ECX,ESI */
    s3_instruction(c, 0x0051fbebu, 5u, 0x97e8ull, 0x0ull);
    {   /* 0051fbeb CALL 0x51fc87 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fbf0u);
        CALL_FN(0051fc87);
    }
    s3_verify_return(c, 0x0051fbf0u);
    s3_instruction(c, 0x0051fbf0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051fbf0 MOV ECX,ESI */
    s3_instruction(c, 0x0051fbf2u, 5u, 0xffffff3ae8ull, 0x0ull);
    {   /* 0051fbf2 CALL 0x51fb31 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fbf7u);
        recomp_call(c, 0x51fb31u);
    }
    s3_verify_return(c, 0x0051fbf7u);
    s3_instruction(c, 0x0051fbf7u, 2u, 0x5eebull, 0x0ull);
    goto L_0051fc57;  /* 0051fbf7 JMP 0x51fc57 */
L_0051fbf9: ;
    s3_instruction(c, 0x0051fbf9u, 6u, 0xb89639ull, 0x0ull);
    {   /* 0051fbf9 CMP dword ptr [ESI + 0xb8],EDX */
        uint32_t ad_ = (c->r[6] + 0xb8u);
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
    s3_instruction(c, 0x0051fbffu, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051fc13; }  /* 0051fbff JNE 0x51fc13 */
    s3_instruction(c, 0x0051fc01u, 6u, 0x8c9639ull, 0x0ull);
    {   /* 0051fc01 CMP dword ptr [ESI + 0x8c],EDX */
        uint32_t ad_ = (c->r[6] + 0x8cu);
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
    s3_instruction(c, 0x0051fc07u, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051fc57; }  /* 0051fc07 JE 0x51fc57 */
    s3_instruction(c, 0x0051fc09u, 6u, 0xb4862bull, 0x0ull);
    {   /* 0051fc09 SUB EAX,dword ptr [ESI + 0xb4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xb4u));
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
    s3_instruction(c, 0x0051fc0fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0051fc0f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fc11u, 2u, 0x447eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0051fc57; }  /* 0051fc11 JLE 0x51fc57 */
L_0051fc13: ;
    s3_instruction(c, 0x0051fc13u, 6u, 0xc09639ull, 0x0ull);
    {   /* 0051fc13 CMP dword ptr [ESI + 0xc0],EDX */
        uint32_t ad_ = (c->r[6] + 0xc0u);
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
    s3_instruction(c, 0x0051fc19u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051fc22; }  /* 0051fc19 JNE 0x51fc22 */
    s3_instruction(c, 0x0051fc1bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0051fc1b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0051fc1du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051fc1d MOV ECX,ESI */
    s3_instruction(c, 0x0051fc1fu, 3u, 0x4450ffull, 0x0ull);
    {   /* 0051fc1f CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x51fc22u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051fc22u);
L_0051fc22: ;
    s3_instruction(c, 0x0051fc22u, 2u, 0x16aull, 0x0ull);
    {   /* 0051fc22 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fc24u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051fc24 MOV ECX,ESI */
    s3_instruction(c, 0x0051fc26u, 5u, 0x5ce8ull, 0x0ull);
    {   /* 0051fc26 CALL 0x51fc87 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fc2bu);
        CALL_FN(0051fc87);
    }
    s3_verify_return(c, 0x0051fc2bu);
    s3_instruction(c, 0x0051fc2bu, 2u, 0x2aebull, 0x0ull);
    goto L_0051fc57;  /* 0051fc2b JMP 0x51fc57 */
L_0051fc2d: ;
    s3_instruction(c, 0x0051fc2du, 6u, 0xb0862bull, 0x0ull);
    {   /* 0051fc2d SUB EAX,dword ptr [ESI + 0xb0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xb0u));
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
    s3_instruction(c, 0x0051fc33u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051fc33 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fc35u, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0051fc57; }  /* 0051fc35 JLE 0x51fc57 */
    s3_instruction(c, 0x0051fc37u, 10u, 0x2000000ac86c7ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(0x2u));  /* 0051fc37 MOV dword ptr [ESI + 0xac],0x2 */
    s3_instruction(c, 0x0051fc41u, 2u, 0x14ebull, 0x0ull);
    goto L_0051fc57;  /* 0051fc41 JMP 0x51fc57 */
L_0051fc43: ;
    s3_instruction(c, 0x0051fc43u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0051fc43 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0051fc48u, 6u, 0x30b09039ull, 0x0ull);
    {   /* 0051fc48 CMP dword ptr [EAX + 0x30b0],EDX */
        uint32_t ad_ = (c->r[0] + 0x30b0u);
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
    s3_instruction(c, 0x0051fc4eu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051fc57; }  /* 0051fc4e JNE 0x51fc57 */
    s3_instruction(c, 0x0051fc50u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0051fc50 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0051fc52u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051fc52 MOV ECX,ESI */
    s3_instruction(c, 0x0051fc54u, 3u, 0x3c50ffull, 0x0ull);
    {   /* 0051fc54 CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x51fc57u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051fc57u);
L_0051fc57: ;
    s3_instruction(c, 0x0051fc57u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051fc57 MOV ECX,ESI */
    s3_instruction(c, 0x0051fc59u, 5u, 0x4c0a20e8ull, 0x0ull);
    {   /* 0051fc59 CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x51fc5eu);
        recomp_call(c, 0x9e067eu);
    }
    s3_verify_return(c, 0x0051fc5eu);
    s3_instruction(c, 0x0051fc5eu, 1u, 0x5eull, 0x0ull);
    {   /* 0051fc5e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051fc5fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051fc5f RET */
}
void fn_0051fc60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051fc60u, 1u, 0x56ull, 0x0ull);
    {   /* 0051fc60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fc61u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 0051fc61 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0051fc65u, 1u, 0x56ull, 0x0ull);
    {   /* 0051fc65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fc66u, 4u, 0x102474ffull, 0x0ull);
    {   /* 0051fc66 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fc6au, 4u, 0x102474ffull, 0x0ull);
    {   /* 0051fc6a PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fc6eu, 5u, 0x4c0574e8ull, 0x0ull);
    {   /* 0051fc6e CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fc73u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x0051fc73u);
    s3_instruction(c, 0x0051fc73u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051fc73 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fc75u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051fc83; }  /* 0051fc75 JE 0x51fc83 */
    s3_instruction(c, 0x0051fc77u, 2u, 0xf685ull, 0x0ull);
    {   /* 0051fc77 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fc79u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051fc80; }  /* 0051fc79 JE 0x51fc80 */
    s3_instruction(c, 0x0051fc7bu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0051fc7b CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0051fc7eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051fc83; }  /* 0051fc7e JNE 0x51fc83 */
L_0051fc80: ;
    s3_instruction(c, 0x0051fc80u, 2u, 0x26aull, 0x0ull);
    {   /* 0051fc80 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fc82u, 1u, 0x58ull, 0x0ull);
    {   /* 0051fc82 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0051fc83: ;
    s3_instruction(c, 0x0051fc83u, 1u, 0x5eull, 0x0ull);
    {   /* 0051fc83 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051fc84u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0051fc84 RET 0xc */
}
void fn_0051fc87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051fc87u, 5u, 0xa893b0b8ull, 0x0ull);
    c->r[0] = 0xa893b0u;  /* 0051fc87 MOV EAX,0xa893b0 */
    s3_instruction(c, 0x0051fc8cu, 5u, 0x540f07e8ull, 0x0ull);
    {   /* 0051fc8c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fc91u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051fc91u);
    s3_instruction(c, 0x0051fc91u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 0051fc91 SUB ESP,0x28 */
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
    s3_instruction(c, 0x0051fc94u, 1u, 0x53ull, 0x0ull);
    {   /* 0051fc94 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fc95u, 1u, 0x56ull, 0x0ull);
    {   /* 0051fc95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fc96u, 1u, 0x57ull, 0x0ull);
    {   /* 0051fc96 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fc97u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0051fc97 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0051fc9au, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0051fc9a MOV EBX,ECX */
    s3_instruction(c, 0x0051fc9cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051fc9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fc9du, 5u, 0xfff06962e8ull, 0x0ull);
    {   /* 0051fc9d CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fca2u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0051fca2u);
    s3_instruction(c, 0x0051fca2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0051fca2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fca6u, 5u, 0x4675ace8ull, 0x0ull);
    {   /* 0051fca6 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fcabu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0051fcabu);
    s3_instruction(c, 0x0051fcabu, 4u, 0x87d83ull, 0x0ull);
    {   /* 0051fcab CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x0051fcafu, 6u, 0xb08389ull, 0x0ull);
    wr32((c->r[3] + 0xb0u), (uint32_t)(c->r[0]));  /* 0051fcaf MOV dword ptr [EBX + 0xb0],EAX */
    s3_instruction(c, 0x0051fcb5u, 6u, 0x190840full, 0x0ull);
    if (c->eflags_zf) { goto L_0051fe4b; }  /* 0051fcb5 JE 0x51fe4b */
    s3_instruction(c, 0x0051fcbbu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0051fcbb LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0051fcbeu, 1u, 0x50ull, 0x0ull);
    {   /* 0051fcbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fcbfu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0051fcbf CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x51fcc5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051fcc5u);
    s3_instruction(c, 0x0051fcc5u, 6u, 0x90838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x90u));  /* 0051fcc5 MOV EAX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x0051fccbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0051fccb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fccdu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0051fccd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0051fcd1u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051fd12; }  /* 0051fcd1 JE 0x51fd12 */
    s3_instruction(c, 0x0051fcd3u, 6u, 0xb08301ull, 0x0ull);
    {   /* 0051fcd3 ADD dword ptr [EBX + 0xb0],EAX */
        uint32_t ad_ = (c->r[3] + 0xb0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x0051fcd9u, 6u, 0xb0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb0u));  /* 0051fcd9 MOV EAX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x0051fcdfu, 2u, 0x36aull, 0x0ull);
    {   /* 0051fcdf PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fce1u, 1u, 0x50ull, 0x0ull);
    {   /* 0051fce1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fce2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0051fce2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0051fce5u, 5u, 0xffee32c1e8ull, 0x0ull);
    {   /* 0051fce5 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x51fceau);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0051fceau);
    s3_instruction(c, 0x0051fceau, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0051fcea LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0051fcedu, 1u, 0x50ull, 0x0ull);
    {   /* 0051fced PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fceeu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0051fcee LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0051fcf1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0051fcf1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0051fcf5u, 5u, 0x2c9e8ull, 0x0ull);
    {   /* 0051fcf5 CALL 0x51ffc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fcfau);
        recomp_call(c, 0x51ffc3u);
    }
    s3_verify_return(c, 0x0051fcfau);
    s3_instruction(c, 0x0051fcfau, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0051fcfa LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0051fcfdu, 1u, 0x50ull, 0x0ull);
    {   /* 0051fcfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fcfeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0051fcfe MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0051fd02u, 5u, 0xffee2c16e8ull, 0x0ull);
    {   /* 0051fd02 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x51fd07u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0051fd07u);
    s3_instruction(c, 0x0051fd07u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051fd07 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fd09u, 1u, 0x59ull, 0x0ull);
    {   /* 0051fd09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051fd0au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051fd12; }  /* 0051fd0a JGE 0x51fd12 */
    s3_instruction(c, 0x0051fd0cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051fd0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fd0du, 5u, 0x5400d2e8ull, 0x0ull);
    {   /* 0051fd0d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fd12u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051fd12u);
L_0051fd12: ;
    s3_instruction(c, 0x0051fd12u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0051fd12 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fd17u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0051fd17 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0051fd1au, 5u, 0xffee3266e8ull, 0x0ull);
    {   /* 0051fd1a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fd1fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0051fd1fu);
    s3_instruction(c, 0x0051fd1fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0051fd1f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0051fd22u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051fd22 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fd24u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0051fd24 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0051fd28u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051fd37; }  /* 0051fd28 JNE 0x51fd37 */
    s3_instruction(c, 0x0051fd2au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0051fd2a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fd2fu, 5u, 0x5400b0e8ull, 0x0ull);
    {   /* 0051fd2f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fd34u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051fd34u);
    s3_instruction(c, 0x0051fd34u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0051fd34 MOV EAX,dword ptr [EBP + -0x10] */
L_0051fd37: ;
    s3_instruction(c, 0x0051fd37u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0051fd37 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0051fd3au, 6u, 0xa88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xa8u));  /* 0051fd3a MOV ECX,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x0051fd40u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0051fd40 MOV EDI,ESP */
    s3_instruction(c, 0x0051fd42u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 0051fd42 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0051fd45u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fd45 MOVSD */
    s3_instruction(c, 0x0051fd46u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fd46 MOVSD */
    s3_instruction(c, 0x0051fd47u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0051fd47 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0051fd49u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fd49 MOVSD */
    s3_instruction(c, 0x0051fd4au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fd4a MOVSD */
    s3_instruction(c, 0x0051fd4bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0051fd4b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0051fd4eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0051fd4e MOV EDI,ESP */
    s3_instruction(c, 0x0051fd50u, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 0051fd50 LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0051fd53u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fd53 MOVSD */
    s3_instruction(c, 0x0051fd54u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fd54 MOVSD */
    s3_instruction(c, 0x0051fd55u, 1u, 0x51ull, 0x0ull);
    {   /* 0051fd55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fd56u, 6u, 0xa4b3ffull, 0x0ull);
    {   /* 0051fd56 PUSH dword ptr [EBX + 0xa4] */
        uint32_t v_ = rd32((c->r[3] + 0xa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fd5cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fd5c MOVSD */
    s3_instruction(c, 0x0051fd5du, 1u, 0x50ull, 0x0ull);
    {   /* 0051fd5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fd5eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0051fd5e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0051fd61u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fd61 MOVSD */
    s3_instruction(c, 0x0051fd62u, 6u, 0x9092ffull, 0x0ull);
    {   /* 0051fd62 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x51fd68u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051fd68u);
    s3_instruction(c, 0x0051fd68u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051fd68 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fd6au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051fd7a; }  /* 0051fd6a JGE 0x51fd7a */
    s3_instruction(c, 0x0051fd6cu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0051fd6c PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fd71u, 3u, 0x875ffull, 0x0ull);
    {   /* 0051fd71 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fd74u, 1u, 0x50ull, 0x0ull);
    {   /* 0051fd74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fd75u, 5u, 0x540078e8ull, 0x0ull);
    {   /* 0051fd75 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fd7au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0051fd7au);
L_0051fd7a: ;
    s3_instruction(c, 0x0051fd7au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0051fd7a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0051fd7du, 1u, 0x50ull, 0x0ull);
    {   /* 0051fd7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fd7eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0051fd7e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0051fd82u, 5u, 0xffee2b96e8ull, 0x0ull);
    {   /* 0051fd82 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x51fd87u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0051fd87u);
    s3_instruction(c, 0x0051fd87u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051fd87 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fd89u, 1u, 0x59ull, 0x0ull);
    {   /* 0051fd89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051fd8au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051fd92; }  /* 0051fd8a JGE 0x51fd92 */
    s3_instruction(c, 0x0051fd8cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051fd8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fd8du, 5u, 0x540052e8ull, 0x0ull);
    {   /* 0051fd8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fd92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051fd92u);
L_0051fd92: ;
    s3_instruction(c, 0x0051fd92u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0051fd92 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fd97u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0051fd97 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0051fd9au, 5u, 0xffee31e6e8ull, 0x0ull);
    {   /* 0051fd9a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fd9fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0051fd9fu);
    s3_instruction(c, 0x0051fd9fu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0051fd9f CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0051fda3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0051fda3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0051fda7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051fdb3; }  /* 0051fda7 JNE 0x51fdb3 */
    s3_instruction(c, 0x0051fda9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0051fda9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fdaeu, 5u, 0x540031e8ull, 0x0ull);
    {   /* 0051fdae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fdb3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051fdb3u);
L_0051fdb3: ;
    s3_instruction(c, 0x0051fdb3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0051fdb3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0051fdb6u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0051fdb6 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0051fdb9u, 1u, 0x50ull, 0x0ull);
    {   /* 0051fdb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fdbau, 5u, 0xffef4607e8ull, 0x0ull);
    {   /* 0051fdba CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fdbfu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0051fdbfu);
    s3_instruction(c, 0x0051fdbfu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0051fdbf MOV ESI,EAX */
    s3_instruction(c, 0x0051fdc1u, 3u, 0x3e83ull, 0x0ull);
    {   /* 0051fdc1 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0051fdc4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0051fdc4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0051fdc8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051fdd4; }  /* 0051fdc8 JNE 0x51fdd4 */
    s3_instruction(c, 0x0051fdcau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0051fdca PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fdcfu, 5u, 0x540010e8ull, 0x0ull);
    {   /* 0051fdcf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fdd4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051fdd4u);
L_0051fdd4: ;
    s3_instruction(c, 0x0051fdd4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0051fdd4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0051fdd6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0051fdd6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0051fdd9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0051fdd9 MOV EDI,ESP */
    s3_instruction(c, 0x0051fddbu, 6u, 0x848b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x84u));  /* 0051fddb MOV ECX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x0051fde1u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 0051fde1 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0051fde4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fde4 MOVSD */
    s3_instruction(c, 0x0051fde5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fde5 MOVSD */
    s3_instruction(c, 0x0051fde6u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0051fde6 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0051fde8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fde8 MOVSD */
    s3_instruction(c, 0x0051fde9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fde9 MOVSD */
    s3_instruction(c, 0x0051fdeau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0051fdea SUB ESP,0x10 */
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
    s3_instruction(c, 0x0051fdedu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0051fded MOV EDI,ESP */
    s3_instruction(c, 0x0051fdefu, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 0051fdef LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0051fdf2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fdf2 MOVSD */
    s3_instruction(c, 0x0051fdf3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fdf3 MOVSD */
    s3_instruction(c, 0x0051fdf4u, 2u, 0x6aull, 0x0ull);
    {   /* 0051fdf4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fdf6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fdf6 MOVSD */
    s3_instruction(c, 0x0051fdf7u, 1u, 0x51ull, 0x0ull);
    {   /* 0051fdf7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fdf8u, 1u, 0x50ull, 0x0ull);
    {   /* 0051fdf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fdf9u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0051fdf9 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0051fdfcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fdfc MOVSD */
    s3_instruction(c, 0x0051fdfdu, 6u, 0x9092ffull, 0x0ull);
    {   /* 0051fdfd CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x51fe03u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051fe03u);
    s3_instruction(c, 0x0051fe03u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051fe03 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fe05u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051fe15; }  /* 0051fe05 JGE 0x51fe15 */
    s3_instruction(c, 0x0051fe07u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0051fe07 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fe0cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0051fe0c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fe0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0051fe0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fe10u, 5u, 0x53ffdde8ull, 0x0ull);
    {   /* 0051fe10 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fe15u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0051fe15u);
L_0051fe15: ;
    s3_instruction(c, 0x0051fe15u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0051fe15 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0051fe18u, 5u, 0xffef5881e8ull, 0x0ull);
    {   /* 0051fe18 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x51fe1du);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0051fe1du);
    s3_instruction(c, 0x0051fe1du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0051fe1d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0051fe20u, 1u, 0x50ull, 0x0ull);
    {   /* 0051fe20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fe21u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0051fe21 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0051fe25u, 5u, 0xffee2af3e8ull, 0x0ull);
    {   /* 0051fe25 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x51fe2au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0051fe2au);
    s3_instruction(c, 0x0051fe2au, 2u, 0xc085ull, 0x0ull);
    {   /* 0051fe2a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fe2cu, 1u, 0x59ull, 0x0ull);
    {   /* 0051fe2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051fe2du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051fe35; }  /* 0051fe2d JGE 0x51fe35 */
    s3_instruction(c, 0x0051fe2fu, 1u, 0x50ull, 0x0ull);
    {   /* 0051fe2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fe30u, 5u, 0x53ffafe8ull, 0x0ull);
    {   /* 0051fe30 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fe35u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051fe35u);
L_0051fe35: ;
    s3_instruction(c, 0x0051fe35u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0051fe35 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fe39u, 10u, 0x3000000ac83c7ull, 0x0ull);
    wr32((c->r[3] + 0xacu), (uint32_t)(0x3u));  /* 0051fe39 MOV dword ptr [EBX + 0xac],0x3 */
    s3_instruction(c, 0x0051fe43u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0051fe43 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0051fe46u, 5u, 0x14ee9ull, 0x0ull);
    goto L_0051ff99;  /* 0051fe46 JMP 0x51ff99 */
L_0051fe4b: ;
    s3_instruction(c, 0x0051fe4bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0051fe4b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0051fe4eu, 1u, 0x50ull, 0x0ull);
    {   /* 0051fe4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fe4fu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0051fe4f CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x51fe55u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051fe55u);
    s3_instruction(c, 0x0051fe55u, 6u, 0x88838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x88u));  /* 0051fe55 MOV EAX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x0051fe5bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0051fe5b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fe5du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0051fe5d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0051fe61u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051fea2; }  /* 0051fe61 JE 0x51fea2 */
    s3_instruction(c, 0x0051fe63u, 6u, 0xb08301ull, 0x0ull);
    {   /* 0051fe63 ADD dword ptr [EBX + 0xb0],EAX */
        uint32_t ad_ = (c->r[3] + 0xb0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x0051fe69u, 6u, 0xb0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb0u));  /* 0051fe69 MOV EAX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x0051fe6fu, 2u, 0x36aull, 0x0ull);
    {   /* 0051fe6f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fe71u, 1u, 0x50ull, 0x0ull);
    {   /* 0051fe71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fe72u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0051fe72 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0051fe75u, 5u, 0xffee3131e8ull, 0x0ull);
    {   /* 0051fe75 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x51fe7au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0051fe7au);
    s3_instruction(c, 0x0051fe7au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0051fe7a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0051fe7du, 1u, 0x50ull, 0x0ull);
    {   /* 0051fe7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fe7eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0051fe7e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0051fe81u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0051fe81 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0051fe85u, 5u, 0x139e8ull, 0x0ull);
    {   /* 0051fe85 CALL 0x51ffc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fe8au);
        recomp_call(c, 0x51ffc3u);
    }
    s3_verify_return(c, 0x0051fe8au);
    s3_instruction(c, 0x0051fe8au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0051fe8a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0051fe8du, 1u, 0x50ull, 0x0ull);
    {   /* 0051fe8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fe8eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0051fe8e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0051fe92u, 5u, 0xffee2a86e8ull, 0x0ull);
    {   /* 0051fe92 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x51fe97u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0051fe97u);
    s3_instruction(c, 0x0051fe97u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051fe97 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fe99u, 1u, 0x59ull, 0x0ull);
    {   /* 0051fe99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051fe9au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051fea2; }  /* 0051fe9a JGE 0x51fea2 */
    s3_instruction(c, 0x0051fe9cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051fe9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fe9du, 5u, 0x53ff42e8ull, 0x0ull);
    {   /* 0051fe9d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fea2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051fea2u);
L_0051fea2: ;
    s3_instruction(c, 0x0051fea2u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0051fea2 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fea7u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0051fea7 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0051feaau, 5u, 0xffee30d6e8ull, 0x0ull);
    {   /* 0051feaa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x51feafu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0051feafu);
    s3_instruction(c, 0x0051feafu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0051feaf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0051feb2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051feb2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051feb4u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0051feb4 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0051feb8u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051fec7; }  /* 0051feb8 JNE 0x51fec7 */
    s3_instruction(c, 0x0051febau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0051feba PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051febfu, 5u, 0x53ff20e8ull, 0x0ull);
    {   /* 0051febf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51fec4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051fec4u);
    s3_instruction(c, 0x0051fec4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0051fec4 MOV EAX,dword ptr [EBP + -0x10] */
L_0051fec7: ;
    s3_instruction(c, 0x0051fec7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0051fec7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0051fecau, 6u, 0xa08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xa0u));  /* 0051feca MOV ECX,dword ptr [EBX + 0xa0] */
    s3_instruction(c, 0x0051fed0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0051fed0 MOV EDI,ESP */
    s3_instruction(c, 0x0051fed2u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 0051fed2 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0051fed5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fed5 MOVSD */
    s3_instruction(c, 0x0051fed6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fed6 MOVSD */
    s3_instruction(c, 0x0051fed7u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0051fed7 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0051fed9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fed9 MOVSD */
    s3_instruction(c, 0x0051fedau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051feda MOVSD */
    s3_instruction(c, 0x0051fedbu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0051fedb SUB ESP,0x10 */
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
    s3_instruction(c, 0x0051fedeu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0051fede MOV EDI,ESP */
    s3_instruction(c, 0x0051fee0u, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 0051fee0 LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0051fee3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fee3 MOVSD */
    s3_instruction(c, 0x0051fee4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fee4 MOVSD */
    s3_instruction(c, 0x0051fee5u, 1u, 0x51ull, 0x0ull);
    {   /* 0051fee5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051fee6u, 6u, 0x9cb3ffull, 0x0ull);
    {   /* 0051fee6 PUSH dword ptr [EBX + 0x9c] */
        uint32_t v_ = rd32((c->r[3] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051feecu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051feec MOVSD */
    s3_instruction(c, 0x0051feedu, 1u, 0x50ull, 0x0ull);
    {   /* 0051feed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051feeeu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0051feee MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0051fef1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051fef1 MOVSD */
    s3_instruction(c, 0x0051fef2u, 6u, 0x9092ffull, 0x0ull);
    {   /* 0051fef2 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x51fef8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051fef8u);
    s3_instruction(c, 0x0051fef8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051fef8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051fefau, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051ff0a; }  /* 0051fefa JGE 0x51ff0a */
    s3_instruction(c, 0x0051fefcu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0051fefc PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ff01u, 3u, 0x875ffull, 0x0ull);
    {   /* 0051ff01 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ff04u, 1u, 0x50ull, 0x0ull);
    {   /* 0051ff04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ff05u, 5u, 0x53fee8e8ull, 0x0ull);
    {   /* 0051ff05 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x51ff0au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0051ff0au);
L_0051ff0a: ;
    s3_instruction(c, 0x0051ff0au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0051ff0a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0051ff0du, 1u, 0x50ull, 0x0ull);
    {   /* 0051ff0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ff0eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0051ff0e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0051ff12u, 5u, 0xffee2a06e8ull, 0x0ull);
    {   /* 0051ff12 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x51ff17u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0051ff17u);
    s3_instruction(c, 0x0051ff17u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051ff17 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ff19u, 1u, 0x59ull, 0x0ull);
    {   /* 0051ff19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051ff1au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051ff22; }  /* 0051ff1a JGE 0x51ff22 */
    s3_instruction(c, 0x0051ff1cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051ff1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ff1du, 5u, 0x53fec2e8ull, 0x0ull);
    {   /* 0051ff1d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51ff22u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051ff22u);
L_0051ff22: ;
    s3_instruction(c, 0x0051ff22u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0051ff22 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ff27u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0051ff27 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0051ff2au, 5u, 0xfff06c56e8ull, 0x0ull);
    {   /* 0051ff2a CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x51ff2fu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0051ff2fu);
    s3_instruction(c, 0x0051ff2fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0051ff2f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051ff32u, 1u, 0x50ull, 0x0ull);
    {   /* 0051ff32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ff33u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0051ff33 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0051ff36u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0051ff36 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0051ff3au, 5u, 0xfff082bce8ull, 0x0ull);
    {   /* 0051ff3a CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x51ff3fu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0051ff3fu);
    s3_instruction(c, 0x0051ff3fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051ff3f MOV ECX,EAX */
    s3_instruction(c, 0x0051ff41u, 5u, 0xffef4480e8ull, 0x0ull);
    {   /* 0051ff41 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x51ff46u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0051ff46u);
    s3_instruction(c, 0x0051ff46u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0051ff46 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0051ff49u, 1u, 0x51ull, 0x0ull);
    {   /* 0051ff49 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ff4au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0051ff4a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0051ff4du, 1u, 0x51ull, 0x0ull);
    {   /* 0051ff4d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ff4eu, 2u, 0x6aull, 0x0ull);
    {   /* 0051ff4e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ff50u, 6u, 0x80b3ffull, 0x0ull);
    {   /* 0051ff50 PUSH dword ptr [EBX + 0x80] */
        uint32_t v_ = rd32((c->r[3] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ff56u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051ff56 MOV ECX,EAX */
    s3_instruction(c, 0x0051ff58u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0051ff58 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0051ff5cu, 5u, 0xfff12c99e8ull, 0x0ull);
    {   /* 0051ff5c CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x51ff61u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x0051ff61u);
    s3_instruction(c, 0x0051ff61u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051ff61 MOV ECX,EAX */
    s3_instruction(c, 0x0051ff63u, 5u, 0xfff12cc5e8ull, 0x0ull);
    {   /* 0051ff63 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x51ff68u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x0051ff68u);
    s3_instruction(c, 0x0051ff68u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0051ff68 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051ff6bu, 5u, 0xffef572ee8ull, 0x0ull);
    {   /* 0051ff6b CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x51ff70u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0051ff70u);
    s3_instruction(c, 0x0051ff70u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0051ff70 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0051ff73u, 1u, 0x50ull, 0x0ull);
    {   /* 0051ff73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ff74u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0051ff74 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0051ff78u, 5u, 0xffee29a0e8ull, 0x0ull);
    {   /* 0051ff78 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x51ff7du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0051ff7du);
    s3_instruction(c, 0x0051ff7du, 2u, 0xc085ull, 0x0ull);
    {   /* 0051ff7d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ff7fu, 1u, 0x59ull, 0x0ull);
    {   /* 0051ff7f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051ff80u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051ff88; }  /* 0051ff80 JGE 0x51ff88 */
    s3_instruction(c, 0x0051ff82u, 1u, 0x50ull, 0x0ull);
    {   /* 0051ff82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ff83u, 5u, 0x53fe5ce8ull, 0x0ull);
    {   /* 0051ff83 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51ff88u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051ff88u);
L_0051ff88: ;
    s3_instruction(c, 0x0051ff88u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0051ff88 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ff8cu, 10u, 0x1000000ac83c7ull, 0x0ull);
    wr32((c->r[3] + 0xacu), (uint32_t)(0x1u));  /* 0051ff8c MOV dword ptr [EBX + 0xac],0x1 */
    s3_instruction(c, 0x0051ff96u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0051ff96 LEA EAX,dword ptr [EBP + -0x24] */
L_0051ff99: ;
    s3_instruction(c, 0x0051ff99u, 1u, 0x50ull, 0x0ull);
    {   /* 0051ff99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ff9au, 5u, 0xffee297ee8ull, 0x0ull);
    {   /* 0051ff9a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x51ff9fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0051ff9fu);
    s3_instruction(c, 0x0051ff9fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0051ff9f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ffa1u, 1u, 0x59ull, 0x0ull);
    {   /* 0051ffa1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051ffa2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051ffaa; }  /* 0051ffa2 JGE 0x51ffaa */
    s3_instruction(c, 0x0051ffa4u, 1u, 0x50ull, 0x0ull);
    {   /* 0051ffa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ffa5u, 5u, 0x53fe3ae8ull, 0x0ull);
    {   /* 0051ffa5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51ffaau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051ffaau);
L_0051ffaa: ;
    s3_instruction(c, 0x0051ffaau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0051ffaa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0051ffadu, 5u, 0xffef5713e8ull, 0x0ull);
    {   /* 0051ffad CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x51ffb2u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0051ffb2u);
    s3_instruction(c, 0x0051ffb2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051ffb2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051ffb5u, 1u, 0x5full, 0x0ull);
    {   /* 0051ffb5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0051ffb6u, 1u, 0x5eull, 0x0ull);
    {   /* 0051ffb6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051ffb7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051ffb7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051ffbeu, 1u, 0x5bull, 0x0ull);
    {   /* 0051ffbe POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0051ffbfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051ffbf LEAVE */
    s3_instruction(c, 0x0051ffc0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051ffc0 RET 0x4 */
}
void fn_0051ffe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051ffe2u, 2u, 0x6aull, 0x0ull);
    {   /* 0051ffe2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ffe4u, 5u, 0xfffffc9ee8ull, 0x0ull);
    {   /* 0051ffe4 CALL 0x51fc87 */
        c->r[4] -= 4; wr32(c->r[4], 0x51ffe9u);
        CALL_FN(0051fc87);
    }
    s3_verify_return(c, 0x0051ffe9u);
    s3_instruction(c, 0x0051ffe9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051ffe9 RET */
}
void fn_0051ffea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051ffeau, 10u, 0x5000000ac81c7ull, 0x0ull);
    wr32((c->r[1] + 0xacu), (uint32_t)(0x5u));  /* 0051ffea MOV dword ptr [ECX + 0xac],0x5 */
    s3_instruction(c, 0x0051fff4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051fff4 RET */
}
void fn_0051fff5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051fff5u, 5u, 0xa893dcb8ull, 0x0ull);
    c->r[0] = 0xa893dcu;  /* 0051fff5 MOV EAX,0xa893dc */
    s3_instruction(c, 0x0051fffau, 5u, 0x540b99e8ull, 0x0ull);
    {   /* 0051fffa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51ffffu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051ffffu);
    s3_instruction(c, 0x0051ffffu, 3u, 0x24ec83ull, 0x0ull);
    {   /* 0051ffff SUB ESP,0x24 */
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
    s3_instruction(c, 0x00520002u, 1u, 0x56ull, 0x0ull);
    {   /* 00520002 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520003u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00520003 MOV ESI,ECX */
    s3_instruction(c, 0x00520005u, 6u, 0xc4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc4u));  /* 00520005 MOV EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0052000bu, 1u, 0x57ull, 0x0ull);
    {   /* 0052000b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052000cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0052000c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052000eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0052000e CMP EAX,EDI */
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
    s3_instruction(c, 0x00520010u, 6u, 0x1b3840full, 0x0ull);
    if (c->eflags_zf) { goto L_005201c9; }  /* 00520010 JE 0x5201c9 */
    s3_instruction(c, 0x00520016u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00520016 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00520019u, 6u, 0x196840full, 0x0ull);
    if (c->eflags_zf) { goto L_005201b5; }  /* 00520019 JE 0x5201b5 */
    s3_instruction(c, 0x0052001fu, 6u, 0x21f8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00520244; }  /* 0052001f JLE 0x520244 */
    s3_instruction(c, 0x00520025u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00520025 CMP EAX,0x3 */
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
    s3_instruction(c, 0x00520028u, 6u, 0x1738e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005201a1; }  /* 00520028 JLE 0x5201a1 */
    s3_instruction(c, 0x0052002eu, 3u, 0x5f883ull, 0x0ull);
    {   /* 0052002e CMP EAX,0x5 */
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
    s3_instruction(c, 0x00520031u, 6u, 0xf4840full, 0x0ull);
    if (c->eflags_zf) { goto L_0052012b; }  /* 00520031 JE 0x52012b */
    s3_instruction(c, 0x00520037u, 3u, 0x6f883ull, 0x0ull);
    {   /* 00520037 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052003au, 2u, 0x7f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005200bb; }  /* 0052003a JE 0x5200bb */
    s3_instruction(c, 0x0052003cu, 3u, 0x8f883ull, 0x0ull);
    {   /* 0052003c CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052003fu, 6u, 0x1ff850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00520244; }  /* 0052003f JNE 0x520244 */
    s3_instruction(c, 0x00520045u, 2u, 0x7f6aull, 0x0ull);
    {   /* 00520045 PUSH 0x7f */
        uint32_t v_ = 0x7fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520047u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00520047 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0052004au, 5u, 0x1cc97fe8ull, 0x0ull);
    {   /* 0052004a CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x52004fu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0052004fu);
    s3_instruction(c, 0x0052004fu, 2u, 0x376aull, 0x0ull);
    {   /* 0052004f PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520051u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00520051 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00520054u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00520054 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0052005bu, 5u, 0xffee64e9e8ull, 0x0ull);
    {   /* 0052005b CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x520060u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00520060u);
    s3_instruction(c, 0x00520060u, 1u, 0x51ull, 0x0ull);
    {   /* 00520060 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520061u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00520061 MOV ECX,ESP */
    s3_instruction(c, 0x00520063u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00520063 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00520066u, 6u, 0xc8c681ull, 0x0ull);
    {   /* 00520066 ADD ESI,0xc8 */
        uint32_t a_ = c->r[6], b_ = 0xc8u;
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
    s3_instruction(c, 0x0052006cu, 1u, 0x56ull, 0x0ull);
    {   /* 0052006c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052006du, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0052006d MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0052006fu, 5u, 0xffef8155e8ull, 0x0ull);
    {   /* 0052006f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x520074u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00520074u);
    s3_instruction(c, 0x00520074u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00520074 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00520077u, 5u, 0xfff4f353e8ull, 0x0ull);
    {   /* 00520077 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x52007cu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x0052007cu);
    s3_instruction(c, 0x0052007cu, 5u, 0xfff0859ce8ull, 0x0ull);
    {   /* 0052007c CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x520081u);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x00520081u);
    s3_instruction(c, 0x00520081u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00520081 MOV ECX,EAX */
    s3_instruction(c, 0x00520083u, 5u, 0xfff8c280e8ull, 0x0ull);
    {   /* 00520083 CALL 0x4ac308 */
        c->r[4] -= 4; wr32(c->r[4], 0x520088u);
        recomp_call(c, 0x4ac308u);
    }
    s3_verify_return(c, 0x00520088u);
    s3_instruction(c, 0x00520088u, 1u, 0x51ull, 0x0ull);
    {   /* 00520088 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520089u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00520089 MOV ECX,ESP */
    s3_instruction(c, 0x0052008bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0052008b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0052008eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0052008e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520090u, 1u, 0x50ull, 0x0ull);
    {   /* 00520090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520091u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00520091 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00520093u, 5u, 0xffef457fe8ull, 0x0ull);
    {   /* 00520093 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x520098u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00520098u);
    s3_instruction(c, 0x00520098u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00520098 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0052009bu, 5u, 0xfff4f32fe8ull, 0x0ull);
    {   /* 0052009b CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5200a0u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005200a0u);
    s3_instruction(c, 0x005200a0u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005200a0 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005200a6u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005200a6 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005200a9u, 1u, 0x50ull, 0x0ull);
    {   /* 005200a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005200aau, 5u, 0xfff762cce8ull, 0x0ull);
    {   /* 005200aa CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5200afu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005200afu);
    s3_instruction(c, 0x005200afu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005200af OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005200b3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005200b3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005200b6u, 5u, 0x184e9ull, 0x0ull);
    goto L_0052023f;  /* 005200b6 JMP 0x52023f */
L_005200bb: ;
    s3_instruction(c, 0x005200bbu, 5u, 0x9068ull, 0x0ull);
    {   /* 005200bb PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005200c0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005200c0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005200c3u, 5u, 0x1cc906e8ull, 0x0ull);
    {   /* 005200c3 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5200c8u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005200c8u);
    s3_instruction(c, 0x005200c8u, 2u, 0x166aull, 0x0ull);
    {   /* 005200c8 PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005200cau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005200ca LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005200cdu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 005200cd MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005200d4u, 5u, 0xffee6470e8ull, 0x0ull);
    {   /* 005200d4 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5200d9u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005200d9u);
    s3_instruction(c, 0x005200d9u, 1u, 0x51ull, 0x0ull);
    {   /* 005200d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005200dau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005200da MOV ECX,ESP */
    s3_instruction(c, 0x005200dcu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005200dc MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005200dfu, 6u, 0xc8c681ull, 0x0ull);
    {   /* 005200df ADD ESI,0xc8 */
        uint32_t a_ = c->r[6], b_ = 0xc8u;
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
    s3_instruction(c, 0x005200e5u, 1u, 0x56ull, 0x0ull);
    {   /* 005200e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005200e6u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 005200e6 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x005200e8u, 5u, 0xffef80dce8ull, 0x0ull);
    {   /* 005200e8 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5200edu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005200edu);
    s3_instruction(c, 0x005200edu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005200ed LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005200f0u, 5u, 0xfff4f2dae8ull, 0x0ull);
    {   /* 005200f0 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5200f5u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005200f5u);
    s3_instruction(c, 0x005200f5u, 1u, 0x51ull, 0x0ull);
    {   /* 005200f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005200f6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005200f6 MOV EAX,ESP */
    s3_instruction(c, 0x005200f8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005200f8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005200fbu, 1u, 0x50ull, 0x0ull);
    {   /* 005200fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005200fcu, 5u, 0xfff0851ce8ull, 0x0ull);
    {   /* 005200fc CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x520101u);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x00520101u);
    s3_instruction(c, 0x00520101u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00520101 MOV ECX,EAX */
    s3_instruction(c, 0x00520103u, 5u, 0x14ae8ull, 0x0ull);
    {   /* 00520103 CALL 0x520252 */
        c->r[4] -= 4; wr32(c->r[4], 0x520108u);
        recomp_call(c, 0x520252u);
    }
    s3_verify_return(c, 0x00520108u);
    s3_instruction(c, 0x00520108u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00520108 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0052010bu, 5u, 0xfff4f2bfe8ull, 0x0ull);
    {   /* 0052010b CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x520110u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00520110u);
    s3_instruction(c, 0x00520110u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00520110 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00520116u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00520116 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00520119u, 1u, 0x50ull, 0x0ull);
    {   /* 00520119 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052011au, 5u, 0xfff7625ce8ull, 0x0ull);
    {   /* 0052011a CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x52011fu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0052011fu);
    s3_instruction(c, 0x0052011fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0052011f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00520123u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00520123 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00520126u, 5u, 0x114e9ull, 0x0ull);
    goto L_0052023f;  /* 00520126 JMP 0x52023f */
L_0052012b: ;
    s3_instruction(c, 0x0052012bu, 2u, 0x7d6aull, 0x0ull);
    {   /* 0052012b PUSH 0x7d */
        uint32_t v_ = 0x7du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052012du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0052012d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00520130u, 5u, 0x1cc899e8ull, 0x0ull);
    {   /* 00520130 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x520135u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00520135u);
    s3_instruction(c, 0x00520135u, 2u, 0x176aull, 0x0ull);
    {   /* 00520135 PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520137u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00520137 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0052013au, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0052013a MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00520141u, 5u, 0xffee6403e8ull, 0x0ull);
    {   /* 00520141 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x520146u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00520146u);
    s3_instruction(c, 0x00520146u, 1u, 0x51ull, 0x0ull);
    {   /* 00520146 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520147u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00520147 MOV ECX,ESP */
    s3_instruction(c, 0x00520149u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00520149 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0052014cu, 6u, 0xc8c681ull, 0x0ull);
    {   /* 0052014c ADD ESI,0xc8 */
        uint32_t a_ = c->r[6], b_ = 0xc8u;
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
    s3_instruction(c, 0x00520152u, 1u, 0x56ull, 0x0ull);
    {   /* 00520152 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520153u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00520153 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00520155u, 5u, 0xffef806fe8ull, 0x0ull);
    {   /* 00520155 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x52015au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0052015au);
    s3_instruction(c, 0x0052015au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0052015a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0052015du, 5u, 0xfff4f26de8ull, 0x0ull);
    {   /* 0052015d CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x520162u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00520162u);
    s3_instruction(c, 0x00520162u, 5u, 0xfff084b6e8ull, 0x0ull);
    {   /* 00520162 CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x520167u);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x00520167u);
    s3_instruction(c, 0x00520167u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00520167 MOV ECX,EAX */
    s3_instruction(c, 0x00520169u, 5u, 0xfff8c19ae8ull, 0x0ull);
    {   /* 00520169 CALL 0x4ac308 */
        c->r[4] -= 4; wr32(c->r[4], 0x52016eu);
        recomp_call(c, 0x4ac308u);
    }
    s3_verify_return(c, 0x0052016eu);
    s3_instruction(c, 0x0052016eu, 1u, 0x51ull, 0x0ull);
    {   /* 0052016e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052016fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0052016f MOV ECX,ESP */
    s3_instruction(c, 0x00520171u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00520171 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00520174u, 2u, 0xff6aull, 0x0ull);
    {   /* 00520174 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520176u, 1u, 0x50ull, 0x0ull);
    {   /* 00520176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520177u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00520177 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00520179u, 5u, 0xffef4499e8ull, 0x0ull);
    {   /* 00520179 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x52017eu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0052017eu);
    s3_instruction(c, 0x0052017eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0052017e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00520181u, 5u, 0xfff4f249e8ull, 0x0ull);
    {   /* 00520181 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x520186u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00520186u);
    s3_instruction(c, 0x00520186u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00520186 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0052018cu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0052018c LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0052018fu, 1u, 0x50ull, 0x0ull);
    {   /* 0052018f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520190u, 5u, 0xfff761e6e8ull, 0x0ull);
    {   /* 00520190 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x520195u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00520195u);
    s3_instruction(c, 0x00520195u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00520195 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00520199u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00520199 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0052019cu, 5u, 0x9ee9ull, 0x0ull);
    goto L_0052023f;  /* 0052019c JMP 0x52023f */
L_005201a1: ;
    s3_instruction(c, 0x005201a1u, 2u, 0x36aull, 0x0ull);
    {   /* 005201a1 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005201a3u, 6u, 0xccb6ffull, 0x0ull);
    {   /* 005201a3 PUSH dword ptr [ESI + 0xcc] */
        uint32_t v_ = rd32((c->r[6] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005201a9u, 5u, 0x13e4bfe8ull, 0x0ull);
    {   /* 005201a9 CALL 0x65e66d */
        c->r[4] -= 4; wr32(c->r[4], 0x5201aeu);
        recomp_call(c, 0x65e66du);
    }
    s3_verify_return(c, 0x005201aeu);
    s3_instruction(c, 0x005201aeu, 1u, 0x59ull, 0x0ull);
    {   /* 005201ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005201afu, 1u, 0x59ull, 0x0ull);
    {   /* 005201af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005201b0u, 5u, 0x8fe9ull, 0x0ull);
    goto L_00520244;  /* 005201b0 JMP 0x520244 */
L_005201b5: ;
    s3_instruction(c, 0x005201b5u, 6u, 0xd0b6ffull, 0x0ull);
    {   /* 005201b5 PUSH dword ptr [ESI + 0xd0] */
        uint32_t v_ = rd32((c->r[6] + 0xd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005201bbu, 5u, 0xfff1784ce8ull, 0x0ull);
    {   /* 005201bb CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x5201c0u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x005201c0u);
    s3_instruction(c, 0x005201c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005201c0 MOV ECX,EAX */
    s3_instruction(c, 0x005201c2u, 5u, 0x10ffae8ull, 0x0ull);
    {   /* 005201c2 CALL 0x5311c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5201c7u);
        CALL_FN(005311c1);
    }
    s3_verify_return(c, 0x005201c7u);
    s3_instruction(c, 0x005201c7u, 2u, 0x7bebull, 0x0ull);
    goto L_00520244;  /* 005201c7 JMP 0x520244 */
L_005201c9: ;
    s3_instruction(c, 0x005201c9u, 2u, 0x7a6aull, 0x0ull);
    {   /* 005201c9 PUSH 0x7a */
        uint32_t v_ = 0x7au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005201cbu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005201cb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005201ceu, 5u, 0x1cc7fbe8ull, 0x0ull);
    {   /* 005201ce CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5201d3u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005201d3u);
    s3_instruction(c, 0x005201d3u, 2u, 0x56aull, 0x0ull);
    {   /* 005201d3 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005201d5u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005201d5 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005201d8u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005201d8 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005201dbu, 5u, 0xffee6369e8ull, 0x0ull);
    {   /* 005201db CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5201e0u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005201e0u);
    s3_instruction(c, 0x005201e0u, 1u, 0x51ull, 0x0ull);
    {   /* 005201e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005201e1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005201e1 MOV ECX,ESP */
    s3_instruction(c, 0x005201e3u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005201e3 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005201e6u, 6u, 0xc8c681ull, 0x0ull);
    {   /* 005201e6 ADD ESI,0xc8 */
        uint32_t a_ = c->r[6], b_ = 0xc8u;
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
    s3_instruction(c, 0x005201ecu, 1u, 0x56ull, 0x0ull);
    {   /* 005201ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005201edu, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 005201ed MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x005201efu, 5u, 0xffef7fd5e8ull, 0x0ull);
    {   /* 005201ef CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5201f4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005201f4u);
    s3_instruction(c, 0x005201f4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005201f4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005201f7u, 5u, 0xfff4f1d3e8ull, 0x0ull);
    {   /* 005201f7 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5201fcu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005201fcu);
    s3_instruction(c, 0x005201fcu, 5u, 0xfff0841ce8ull, 0x0ull);
    {   /* 005201fc CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x520201u);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x00520201u);
    s3_instruction(c, 0x00520201u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00520201 MOV ECX,EAX */
    s3_instruction(c, 0x00520203u, 5u, 0xfff8c100e8ull, 0x0ull);
    {   /* 00520203 CALL 0x4ac308 */
        c->r[4] -= 4; wr32(c->r[4], 0x520208u);
        recomp_call(c, 0x4ac308u);
    }
    s3_verify_return(c, 0x00520208u);
    s3_instruction(c, 0x00520208u, 1u, 0x51ull, 0x0ull);
    {   /* 00520208 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520209u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00520209 MOV ECX,ESP */
    s3_instruction(c, 0x0052020bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0052020b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0052020eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0052020e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520210u, 1u, 0x50ull, 0x0ull);
    {   /* 00520210 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520211u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00520211 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00520213u, 5u, 0xffef43ffe8ull, 0x0ull);
    {   /* 00520213 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x520218u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00520218u);
    s3_instruction(c, 0x00520218u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00520218 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0052021bu, 5u, 0xfff4f1afe8ull, 0x0ull);
    {   /* 0052021b CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x520220u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00520220u);
    s3_instruction(c, 0x00520220u, 1u, 0x57ull, 0x0ull);
    {   /* 00520220 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520221u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00520221 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00520224u, 5u, 0xffee6320e8ull, 0x0ull);
    {   /* 00520224 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x520229u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00520229u);
    s3_instruction(c, 0x00520229u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00520229 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0052022fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0052022f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00520232u, 1u, 0x50ull, 0x0ull);
    {   /* 00520232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520233u, 5u, 0xfff76143e8ull, 0x0ull);
    {   /* 00520233 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x520238u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00520238u);
    s3_instruction(c, 0x00520238u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00520238 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052023cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0052023c LEA ECX,dword ptr [EBP + -0x1c] */
L_0052023f: ;
    s3_instruction(c, 0x0052023fu, 5u, 0xfff08aade8ull, 0x0ull);
    {   /* 0052023f CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x520244u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00520244u);
L_00520244: ;
    s3_instruction(c, 0x00520244u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00520244 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00520247u, 1u, 0x5full, 0x0ull);
    {   /* 00520247 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00520248u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00520248 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0052024fu, 1u, 0x5eull, 0x0ull);
    {   /* 0052024f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00520250u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00520250 LEAVE */
    s3_instruction(c, 0x00520251u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00520251 RET */
}
