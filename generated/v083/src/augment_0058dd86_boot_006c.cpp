#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_006c0069(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6c006cu: goto L_006c006c;
    default: break;
    }
    s3_instruction(c, 0x006c0069u, 2u, 0x832cull, 0x0ull);
    {   /* 006c0069 SUB AL,0x83 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x83u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c006bu, 1u, 0xaaull, 0x0ull);
    stosb(c);  /* 006c006b STOSB */
L_006c006c: ;
    s3_instruction(c, 0x006c006cu, 2u, 0xe800ull, 0x0ull);
    {   /* 006c006c ADD AL,CH */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c006eu, 3u, 0x3a0b26ull, 0x0ull);
    {   /* 006c006e OR EDI,dword ptr ES:[EDX] */
        uint32_t r_ = (c->r[7] | rd32(c->r[2])) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c0071u, 6u, 0x86a6cec8300ull, 0x0ull);
    {   /* 006c0071 ADD byte ptr [EBX + 0x86a6cec],AL */
        uint32_t ad_ = (c->r[3] + 0x86a6cecu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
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
    s3_instruction(c, 0x006c0077u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 006c0077 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006c007au, 5u, 0xfffe6f47e8ull, 0x0ull);
    {   /* 006c007a CALL 0x6a6fc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c007fu);
        CALL_FN(006a6fc6);
    }
    s3_verify_return(c, 0x006c007fu);
    s3_instruction(c, 0x006c007fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006c007f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c0083u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 006c0083 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006c0086u, 1u, 0x50ull, 0x0ull);
    {   /* 006c0086 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c0087u, 5u, 0xffffecaae8ull, 0x0ull);
    {   /* 006c0087 CALL 0x6bed36 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c008cu);
        recomp_call(c, 0x6bed36u);
    }
    s3_verify_return(c, 0x006c008cu);
    s3_instruction(c, 0x006c008cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006c008c MOV ECX,EAX */
    s3_instruction(c, 0x006c008eu, 5u, 0xffffe980e8ull, 0x0ull);
    {   /* 006c008e CALL 0x6bea13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c0093u);
        recomp_call(c, 0x6bea13u);
    }
    s3_verify_return(c, 0x006c0093u);
    s3_instruction(c, 0x006c0093u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006c0093 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006c0096u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006c0096 NEG EAX */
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
    s3_instruction(c, 0x006c0098u, 2u, 0xc01bull, 0x0ull);
    {   /* 006c0098 SBB EAX,EAX */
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
    s3_instruction(c, 0x006c009au, 3u, 0xc04523ull, 0x0ull);
    {   /* 006c009a AND EAX,dword ptr [EBP + -0x40] */
        uint32_t r_ = (c->r[0] & rd32((c->r[5] + 0xffffffc0u))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c009du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006c009d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006c00a4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006c00a4 LEAVE */
    s3_instruction(c, 0x006c00a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c00a5 RET */
}
void fn_006c0069(X86 *RECOMP_CTX c) { body_006c0069(c, 0u); }
void fn_006c006c(X86 *RECOMP_CTX c) { body_006c0069(c, 0x6c006cu); }
