#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008d5251(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d5251u, 6u, 0x94818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x94u));  /* 008d5251 MOV EAX,dword ptr [ECX + 0x94] */
    s3_instruction(c, 0x008d5257u, 5u, 0x3e93dull, 0x0ull);
    {   /* 008d5257 CMP EAX,0x3e9 */
        uint32_t a_ = c->r[0], b_ = 0x3e9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d525cu, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 008d525c MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x008d5260u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d527c; }  /* 008d5260 JE 0x8d527c */
    s3_instruction(c, 0x008d5262u, 5u, 0x3eb3dull, 0x0ull);
    {   /* 008d5262 CMP EAX,0x3eb */
        uint32_t a_ = c->r[0], b_ = 0x3ebu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5267u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d527c; }  /* 008d5267 JE 0x8d527c */
    s3_instruction(c, 0x008d5269u, 5u, 0x3ea3dull, 0x0ull);
    {   /* 008d5269 CMP EAX,0x3ea */
        uint32_t a_ = c->r[0], b_ = 0x3eau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d526eu, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d5290; }  /* 008d526e JNE 0x8d5290 */
    s3_instruction(c, 0x008d5270u, 3u, 0x6fa83ull, 0x0ull);
    {   /* 008d5270 CMP EDX,0x6 */
        uint32_t a_ = c->r[2], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5273u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d5295; }  /* 008d5273 JE 0x8d5295 */
    s3_instruction(c, 0x008d5275u, 3u, 0x7fa83ull, 0x0ull);
    {   /* 008d5275 CMP EDX,0x7 */
        uint32_t a_ = c->r[2], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5278u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d5290; }  /* 008d5278 JNE 0x8d5290 */
    s3_instruction(c, 0x008d527au, 2u, 0x24ebull, 0x0ull);
    goto L_008d52a0;  /* 008d527a JMP 0x8d52a0 */
L_008d527c: ;
    s3_instruction(c, 0x008d527cu, 3u, 0x6fa83ull, 0x0ull);
    {   /* 008d527c CMP EDX,0x6 */
        uint32_t a_ = c->r[2], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d527fu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d5286; }  /* 008d527f JNE 0x8d5286 */
    s3_instruction(c, 0x008d5281u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008d5281 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008d5283u, 1u, 0x52ull, 0x0ull);
    {   /* 008d5283 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5284u, 2u, 0x1eebull, 0x0ull);
    goto L_008d52a4;  /* 008d5284 JMP 0x8d52a4 */
L_008d5286: ;
    s3_instruction(c, 0x008d5286u, 3u, 0x7fa83ull, 0x0ull);
    {   /* 008d5286 CMP EDX,0x7 */
        uint32_t a_ = c->r[2], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5289u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d5290; }  /* 008d5289 JNE 0x8d5290 */
    s3_instruction(c, 0x008d528bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008d528b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008d528du, 1u, 0x52ull, 0x0ull);
    {   /* 008d528d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d528eu, 2u, 0x14ebull, 0x0ull);
    goto L_008d52a4;  /* 008d528e JMP 0x8d52a4 */
L_008d5290: ;
    s3_instruction(c, 0x008d5290u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 008d5290 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d5293u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d529b; }  /* 008d5293 JNE 0x8d529b */
L_008d5295: ;
    s3_instruction(c, 0x008d5295u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008d5295 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008d5297u, 2u, 0x16aull, 0x0ull);
    {   /* 008d5297 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d5299u, 2u, 0x9ebull, 0x0ull);
    goto L_008d52a4;  /* 008d5299 JMP 0x8d52a4 */
L_008d529b: ;
    s3_instruction(c, 0x008d529bu, 3u, 0x2fa83ull, 0x0ull);
    {   /* 008d529b CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d529eu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d52a7; }  /* 008d529e JNE 0x8d52a7 */
L_008d52a0: ;
    s3_instruction(c, 0x008d52a0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008d52a0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008d52a2u, 2u, 0x26aull, 0x0ull);
    {   /* 008d52a2 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008d52a4: ;
    s3_instruction(c, 0x008d52a4u, 3u, 0x3450ffull, 0x0ull);
    {   /* 008d52a4 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x8d52a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008d52a7u);
L_008d52a7: ;
    s3_instruction(c, 0x008d52a7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008d52a7 RET 0x4 */
}
