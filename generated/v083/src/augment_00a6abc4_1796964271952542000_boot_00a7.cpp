#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a701a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a701a8u, 1u, 0x53ull, 0x0ull);
    {   /* 00a701a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a701a9u, 4u, 0x8245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x8u));  /* 00a701a9 MOV EBX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a701adu, 6u, 0xbf6d801d3bull, 0x0ull);
    {   /* 00a701ad CMP EBX,dword ptr [0xbf6d80] */
        uint32_t a_ = c->r[3], b_ = rd32(0xbf6d80u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a701b3u, 1u, 0x56ull, 0x0ull);
    {   /* 00a701b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a701b4u, 1u, 0x57ull, 0x0ull);
    {   /* 00a701b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a701b5u, 2u, 0x7273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a70229; }  /* 00a701b5 JAE 0xa70229 */
    s3_instruction(c, 0x00a701b7u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00a701b7 MOV EAX,EBX */
    s3_instruction(c, 0x00a701b9u, 3u, 0x5f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x5u);  /* 00a701b9 SAR EAX,0x5 */
    s3_instruction(c, 0x00a701bcu, 7u, 0xbf6c80853c8dull, 0x0ull);
    c->r[7] = (c->r[0] * 4u + 0xbf6c80u);  /* 00a701bc LEA EDI,dword ptr [EAX*0x4 + 0xbf6c80] */
    s3_instruction(c, 0x00a701c3u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00a701c3 MOV EAX,EBX */
    s3_instruction(c, 0x00a701c5u, 3u, 0x1fe083ull, 0x0ull);
    {   /* 00a701c5 AND EAX,0x1f */
        uint32_t r_ = (c->r[0] & 0x1fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a701c8u, 3u, 0xc0348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[0] * 8u);  /* 00a701c8 LEA ESI,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x00a701cbu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a701cb MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a701cdu, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 00a701cd SHL ESI,0x2 */
    s3_instruction(c, 0x00a701d0u, 5u, 0x1043044f6ull, 0x0ull);
    {   /* 00a701d0 TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[0] + c->r[6] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a701d5u, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a70229; }  /* 00a701d5 JE 0xa70229 */
    s3_instruction(c, 0x00a701d7u, 1u, 0x53ull, 0x0ull);
    {   /* 00a701d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a701d8u, 5u, 0xffffff4ae8ull, 0x0ull);
    {   /* 00a701d8 CALL 0xa70127 */
        c->r[4] -= 4; wr32(c->r[4], 0xa701ddu);
        recomp_call(c, 0xa70127u);
    }
    s3_verify_return(c, 0x00a701ddu);
    s3_instruction(c, 0x00a701ddu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a701dd MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a701dfu, 1u, 0x59ull, 0x0ull);
    {   /* 00a701df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a701e0u, 5u, 0x1043044f6ull, 0x0ull);
    {   /* 00a701e0 TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[0] + c->r[6] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a701e5u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a70210; }  /* 00a701e5 JE 0xa70210 */
    s3_instruction(c, 0x00a701e7u, 1u, 0x53ull, 0x0ull);
    {   /* 00a701e7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a701e8u, 5u, 0xfffffe51e8ull, 0x0ull);
    {   /* 00a701e8 CALL 0xa7003e */
        c->r[4] -= 4; wr32(c->r[4], 0xa701edu);
        recomp_call(c, 0xa7003eu);
    }
    s3_verify_return(c, 0x00a701edu);
    s3_instruction(c, 0x00a701edu, 1u, 0x59ull, 0x0ull);
    {   /* 00a701ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a701eeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a701ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a701efu, 6u, 0xaf022815ffull, 0x0ull);
    {   /* 00a701ef CALL dword ptr [0xaf0228] */
        uint32_t t_ = rd32(0xaf0228u);
        c->r[4] -= 4; wr32(c->r[4], 0xa701f5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a701f5u);
    s3_instruction(c, 0x00a701f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a701f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a701f7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a70203; }  /* 00a701f7 JNE 0xa70203 */
    s3_instruction(c, 0x00a701f9u, 6u, 0xaf008c15ffull, 0x0ull);
    {   /* 00a701f9 CALL dword ptr [0xaf008c] */
        uint32_t t_ = rd32(0xaf008cu);
        c->r[4] -= 4; wr32(c->r[4], 0xa701ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a701ffu);
    s3_instruction(c, 0x00a701ffu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a701ff MOV ESI,EAX */
    s3_instruction(c, 0x00a70201u, 2u, 0x2ebull, 0x0ull);
    goto L_00a70205;  /* 00a70201 JMP 0xa70205 */
L_00a70203: ;
    s3_instruction(c, 0x00a70203u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a70203 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a70205: ;
    s3_instruction(c, 0x00a70205u, 2u, 0xf685ull, 0x0ull);
    {   /* 00a70205 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a70207u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a7021e; }  /* 00a70207 JE 0xa7021e */
    s3_instruction(c, 0x00a70209u, 5u, 0xffff6c44e8ull, 0x0ull);
    {   /* 00a70209 CALL 0xa66e52 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7020eu);
        recomp_call(c, 0xa66e52u);
    }
    s3_verify_return(c, 0x00a7020eu);
    s3_instruction(c, 0x00a7020eu, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 00a7020e MOV dword ptr [EAX],ESI */
L_00a70210: ;
    s3_instruction(c, 0x00a70210u, 5u, 0xffff6c34e8ull, 0x0ull);
    {   /* 00a70210 CALL 0xa66e49 */
        c->r[4] -= 4; wr32(c->r[4], 0xa70215u);
        recomp_call(c, 0xa66e49u);
    }
    s3_verify_return(c, 0x00a70215u);
    s3_instruction(c, 0x00a70215u, 6u, 0x900c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x9u));  /* 00a70215 MOV dword ptr [EAX],0x9 */
    s3_instruction(c, 0x00a7021bu, 3u, 0xffce83ull, 0x0ull);
    {   /* 00a7021b OR ESI,0xffffffff */
        uint32_t r_ = (c->r[6] | 0xffffffffu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a7021e: ;
    s3_instruction(c, 0x00a7021eu, 1u, 0x53ull, 0x0ull);
    {   /* 00a7021e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7021fu, 5u, 0xffffff62e8ull, 0x0ull);
    {   /* 00a7021f CALL 0xa70186 */
        c->r[4] -= 4; wr32(c->r[4], 0xa70224u);
        recomp_call(c, 0xa70186u);
    }
    s3_verify_return(c, 0x00a70224u);
    s3_instruction(c, 0x00a70224u, 1u, 0x59ull, 0x0ull);
    {   /* 00a70224 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a70225u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a70225 MOV EAX,ESI */
    s3_instruction(c, 0x00a70227u, 2u, 0xeebull, 0x0ull);
    goto L_00a70237;  /* 00a70227 JMP 0xa70237 */
L_00a70229: ;
    s3_instruction(c, 0x00a70229u, 5u, 0xffff6c1be8ull, 0x0ull);
    {   /* 00a70229 CALL 0xa66e49 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7022eu);
        recomp_call(c, 0xa66e49u);
    }
    s3_verify_return(c, 0x00a7022eu);
    s3_instruction(c, 0x00a7022eu, 6u, 0x900c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x9u));  /* 00a7022e MOV dword ptr [EAX],0x9 */
    s3_instruction(c, 0x00a70234u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00a70234 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a70237: ;
    s3_instruction(c, 0x00a70237u, 1u, 0x5full, 0x0ull);
    {   /* 00a70237 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a70238u, 1u, 0x5eull, 0x0ull);
    {   /* 00a70238 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a70239u, 1u, 0x5bull, 0x0ull);
    {   /* 00a70239 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a7023au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7023a RET */
}
