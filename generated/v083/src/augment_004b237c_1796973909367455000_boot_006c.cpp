#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_006c002a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6c002fu: goto L_006c002f;
    case 0x6c0041u: goto L_006c0041;
    default: break;
    }
    s3_instruction(c, 0x006c002au, 5u, 0xaa8318b8ull, 0x0ull);
    c->r[0] = 0xaa8318u;  /* 006c002a MOV EAX,0xaa8318 */
L_006c002f: ;
    s3_instruction(c, 0x006c002fu, 5u, 0x3a0b64e8ull, 0x0ull);
    {   /* 006c002f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c0034u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006c0034u);
    s3_instruction(c, 0x006c0034u, 3u, 0x6cec83ull, 0x0ull);
    {   /* 006c0034 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    s3_instruction(c, 0x006c0037u, 2u, 0x46aull, 0x0ull);
    {   /* 006c0037 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c0039u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 006c0039 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006c003cu, 5u, 0xfffe6f85e8ull, 0x0ull);
    {   /* 006c003c CALL 0x6a6fc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c0041u);
        recomp_call(c, 0x6a6fc6u);
    }
    s3_verify_return(c, 0x006c0041u);
L_006c0041: ;
    s3_instruction(c, 0x006c0041u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006c0041 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c0045u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 006c0045 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006c0048u, 1u, 0x50ull, 0x0ull);
    {   /* 006c0048 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c0049u, 5u, 0xffffece8e8ull, 0x0ull);
    {   /* 006c0049 CALL 0x6bed36 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c004eu);
        recomp_call(c, 0x6bed36u);
    }
    s3_verify_return(c, 0x006c004eu);
    s3_instruction(c, 0x006c004eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006c004e MOV ECX,EAX */
    s3_instruction(c, 0x006c0050u, 5u, 0xffffe9bee8ull, 0x0ull);
    {   /* 006c0050 CALL 0x6bea13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c0055u);
        recomp_call(c, 0x6bea13u);
    }
    s3_verify_return(c, 0x006c0055u);
    s3_instruction(c, 0x006c0055u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006c0055 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006c0058u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006c0058 NEG EAX */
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
    s3_instruction(c, 0x006c005au, 2u, 0xc01bull, 0x0ull);
    {   /* 006c005a SBB EAX,EAX */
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
    s3_instruction(c, 0x006c005cu, 3u, 0xbc4523ull, 0x0ull);
    {   /* 006c005c AND EAX,dword ptr [EBP + -0x44] */
        uint32_t r_ = (c->r[0] & rd32((c->r[5] + 0xffffffbcu))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c005fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006c005f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006c0066u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006c0066 LEAVE */
    s3_instruction(c, 0x006c0067u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c0067 RET */
}
void fn_006c002a(X86 *RECOMP_CTX c) { body_006c002a(c, 0u); }
void fn_006c002f(X86 *RECOMP_CTX c) { body_006c002a(c, 0x6c002fu); }
void fn_006c0041(X86 *RECOMP_CTX c) { body_006c002a(c, 0x6c0041u); }
void fn_006c0042(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c0042u, 2u, 0xfc65ull, 0x0ull);
    c->eflags_df = 0;  /* 006c0042 CLD */
    s3_instruction(c, 0x006c0044u, 6u, 0xe85088458d00ull, 0x0ull);
    {   /* 006c0044 ADD byte ptr [EBP + -0x17af77bb],CL */
        uint32_t ad_ = (c->r[5] + 0xe8508845u);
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
    s3_instruction(c, 0x006c004au, 5u, 0x8bffffece8ull, 0x0ull);
    recomp_unmodelled(c, 0x006c004au);  /* 006c004a CALL 0x8c6c003b */
    s3_instruction(c, 0x006c004fu, 4u, 0xe9bee8c8ull, 0x0ull);
    recomp_unmodelled(c, 0x006c004fu);  /* 006c004f ENTER -0x4118,-0x17 */
    c->eip = 0x6c004fu; recomp_jump(c, 0x6c0053u); return;
}
static void body_006c0061(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6c0066u: goto L_006c0066;
    case 0x6c0067u: goto L_006c0067;
    default: break;
    }
    s3_instruction(c, 0x006c0061u, 5u, 0xdull, 0x0ull);
    {   /* 006c0061 OR EAX,0x0 */
        uint32_t r_ = (c->r[0] | 0x0u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006c0066: ;
    s3_instruction(c, 0x006c0066u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006c0066 LEAVE */
L_006c0067: ;
    s3_instruction(c, 0x006c0067u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c0067 RET */
}
void fn_006c0061(X86 *RECOMP_CTX c) { body_006c0061(c, 0u); }
void fn_006c0066(X86 *RECOMP_CTX c) { body_006c0061(c, 0x6c0066u); }
void fn_006c0067(X86 *RECOMP_CTX c) { body_006c0061(c, 0x6c0067u); }
void fn_006c0062(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c0062u, 2u, 0x0ull, 0x0ull);
    {   /* 006c0062 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x006c0064u, 2u, 0x0ull, 0x0ull);
    {   /* 006c0064 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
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
    TAIL_FN(006c0066); return;
}
static void body_006c0063(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6c0065u: goto L_006c0065;
    default: break;
    }
    s3_instruction(c, 0x006c0063u, 2u, 0x0ull, 0x0ull);
    {   /* 006c0063 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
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
L_006c0065: ;
    s3_instruction(c, 0x006c0065u, 2u, 0xc900ull, 0x0ull);
    {   /* 006c0065 ADD CL,CL */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN2(006c0067); return;
}
void fn_006c0063(X86 *RECOMP_CTX c) { body_006c0063(c, 0u); }
void fn_006c0065(X86 *RECOMP_CTX c) { body_006c0063(c, 0x6c0065u); }
static void body_006c006b(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6c0071u: goto L_006c0071;
    case 0x6c0077u: goto L_006c0077;
    default: break;
    }
    s3_instruction(c, 0x006c006bu, 1u, 0xaaull, 0x0ull);
    stosb(c);  /* 006c006b STOSB */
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
L_006c0071: ;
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
L_006c0077: ;
    s3_instruction(c, 0x006c0077u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 006c0077 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006c007au, 5u, 0xfffe6f47e8ull, 0x0ull);
    {   /* 006c007a CALL 0x6a6fc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c007fu);
        recomp_call(c, 0x6a6fc6u);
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
void fn_006c006b(X86 *RECOMP_CTX c) { body_006c006b(c, 0u); }
void fn_006c0071(X86 *RECOMP_CTX c) { body_006c006b(c, 0x6c0071u); }
void fn_006c0077(X86 *RECOMP_CTX c) { body_006c006b(c, 0x6c0077u); }
void fn_006c006f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c006fu, 2u, 0x3a0bull, 0x0ull);
    {   /* 006c006f OR EDI,dword ptr [EDX] */
        uint32_t r_ = (c->r[7] | rd32(c->r[2])) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(006c0071); return;
}
static void body_006c0070(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6c0072u: goto L_006c0072;
    case 0x6c0075u: goto L_006c0075;
    default: break;
    }
    s3_instruction(c, 0x006c0070u, 2u, 0x3aull, 0x0ull);
    {   /* 006c0070 CMP AL,byte ptr [EAX] */
        uint32_t a_ = (uint8_t)c->r[0], b_ = rd8(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006c0072: ;
    s3_instruction(c, 0x006c0072u, 3u, 0x6cec83ull, 0x0ull);
    {   /* 006c0072 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
L_006c0075: ;
    s3_instruction(c, 0x006c0075u, 2u, 0x86aull, 0x0ull);
    {   /* 006c0075 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(006c0077); return;
}
void fn_006c0070(X86 *RECOMP_CTX c) { body_006c0070(c, 0u); }
void fn_006c0072(X86 *RECOMP_CTX c) { body_006c0070(c, 0x6c0072u); }
void fn_006c0075(X86 *RECOMP_CTX c) { body_006c0070(c, 0x6c0075u); }
void fn_006c0073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c0073u, 1u, 0xecull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, (uint16_t)c->r[2], 1)) & 0xffu);  /* 006c0073 IN AL,DX */
    s3_instruction(c, 0x006c0074u, 1u, 0x6cull, 0x0ull);
    insb(c);  /* 006c0074 INSB */
    TAIL_FN(006c0075); return;
}
void fn_006c63bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c63bbu, 1u, 0x55ull, 0x0ull);
    {   /* 006c63bb PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c63bcu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006c63bc MOV EBP,ESP */
    s3_instruction(c, 0x006c63beu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c63be MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c63c1u, 1u, 0x53ull, 0x0ull);
    {   /* 006c63c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c63c2u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006c63c2 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c63c5u, 3u, 0x84339ull, 0x0ull);
    {   /* 006c63c5 CMP dword ptr [EBX + 0x8],EAX */
        uint32_t ad_ = (c->r[3] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c63c8u, 1u, 0x56ull, 0x0ull);
    {   /* 006c63c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c63c9u, 1u, 0x57ull, 0x0ull);
    {   /* 006c63c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c63cau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006c63ca MOV EDI,ECX */
    s3_instruction(c, 0x006c63ccu, 2u, 0x573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006c63d3; }  /* 006c63cc JAE 0x6c63d3 */
    s3_instruction(c, 0x006c63ceu, 5u, 0x3998e6e8ull, 0x0ull);
    {   /* 006c63ce CALL 0xa5fcb9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c63d3u);
        CALL_FN(00a5fcb9);
    }
    s3_verify_return(c, 0x006c63d3u);
L_006c63d3: ;
    s3_instruction(c, 0x006c63d3u, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 006c63d3 MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x006c63d6u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c63d6 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c63d9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006c63d9 MOV ESI,EAX */
    s3_instruction(c, 0x006c63dbu, 2u, 0xf12bull, 0x0ull);
    {   /* 006c63db SUB ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c63ddu, 3u, 0x107539ull, 0x0ull);
    {   /* 006c63dd CMP dword ptr [EBP + 0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x006c63e0u, 2u, 0x373ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006c63e5; }  /* 006c63e0 JAE 0x6c63e5 */
    s3_instruction(c, 0x006c63e2u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 006c63e2 MOV ESI,dword ptr [EBP + 0x10] */
L_006c63e5: ;
    s3_instruction(c, 0x006c63e5u, 2u, 0xfb3bull, 0x0ull);
    {   /* 006c63e5 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c63e7u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c6407; }  /* 006c63e7 JNE 0x6c6407 */
    s3_instruction(c, 0x006c63e9u, 6u, 0xaf88c035ffull, 0x0ull);
    {   /* 006c63e9 PUSH dword ptr [0xaf88c0] */
        uint32_t v_ = rd32(0xaf88c0u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c63efu, 2u, 0xf103ull, 0x0ull);
    {   /* 006c63ef ADD ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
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
    s3_instruction(c, 0x006c63f1u, 1u, 0x56ull, 0x0ull);
    {   /* 006c63f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c63f2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c63f2 MOV ECX,EDI */
    s3_instruction(c, 0x006c63f4u, 5u, 0x90e8ull, 0x0ull);
    {   /* 006c63f4 CALL 0x6c6489 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c63f9u);
        CALL_FN(006c6489);
    }
    s3_verify_return(c, 0x006c63f9u);
    s3_instruction(c, 0x006c63f9u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006c63f9 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c63fcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c63fc MOV ECX,EDI */
    s3_instruction(c, 0x006c63feu, 2u, 0x6aull, 0x0ull);
    {   /* 006c63fe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c6400u, 5u, 0x84e8ull, 0x0ull);
    {   /* 006c6400 CALL 0x6c6489 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c6405u);
        CALL_FN(006c6489);
    }
    s3_verify_return(c, 0x006c6405u);
    s3_instruction(c, 0x006c6405u, 2u, 0x79ebull, 0x0ull);
    goto L_006c6480;  /* 006c6405 JMP 0x6c6480 */
L_006c6407: ;
    s3_instruction(c, 0x006c6407u, 2u, 0xf685ull, 0x0ull);
    {   /* 006c6407 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c6409u, 2u, 0x3f76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006c644a; }  /* 006c6409 JBE 0x6c644a */
    s3_instruction(c, 0x006c640bu, 2u, 0xf03bull, 0x0ull);
    {   /* 006c640b CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c640du, 2u, 0x3b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c644a; }  /* 006c640d JNE 0x6c644a */
    s3_instruction(c, 0x006c640fu, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 006c640f MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x006c6412u, 2u, 0xc085ull, 0x0ull);
    {   /* 006c6412 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c6414u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c641b; }  /* 006c6414 JNE 0x6c641b */
    s3_instruction(c, 0x006c6416u, 5u, 0xaf88c4b8ull, 0x0ull);
    c->r[0] = 0xaf88c4u;  /* 006c6416 MOV EAX,0xaf88c4 */
L_006c641b: ;
    s3_instruction(c, 0x006c641bu, 4u, 0xfeff7880ull, 0x0ull);
    {   /* 006c641b CMP byte ptr [EAX + -0x1],0xfe */
        uint32_t ad_ = (c->r[0] + 0xffffffffu);
        uint32_t a_ = rd8(ad_), b_ = 0xfeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c641fu, 2u, 0x2973ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006c644a; }  /* 006c641f JAE 0x6c644a */
    s3_instruction(c, 0x006c6421u, 2u, 0x16aull, 0x0ull);
    {   /* 006c6421 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c6423u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c6423 MOV ECX,EDI */
    s3_instruction(c, 0x006c6425u, 5u, 0x18de8ull, 0x0ull);
    {   /* 006c6425 CALL 0x6c65b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c642au);
        recomp_call(c, 0x6c65b7u);
    }
    s3_verify_return(c, 0x006c642au);
    s3_instruction(c, 0x006c642au, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 006c642a MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x006c642du, 2u, 0xc085ull, 0x0ull);
    {   /* 006c642d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c642fu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c6436; }  /* 006c642f JNE 0x6c6436 */
    s3_instruction(c, 0x006c6431u, 5u, 0xaf88c4b8ull, 0x0ull);
    c->r[0] = 0xaf88c4u;  /* 006c6431 MOV EAX,0xaf88c4 */
L_006c6436: ;
    s3_instruction(c, 0x006c6436u, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 006c6436 MOV dword ptr [EDI + 0x4],EAX */
    s3_instruction(c, 0x006c6439u, 3u, 0x84b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x8u));  /* 006c6439 MOV ECX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x006c643cu, 3u, 0x84f89ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[1]));  /* 006c643c MOV dword ptr [EDI + 0x8],ECX */
    s3_instruction(c, 0x006c643fu, 3u, 0xc4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 006c643f MOV ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x006c6442u, 3u, 0xc4f89ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[1]));  /* 006c6442 MOV dword ptr [EDI + 0xc],ECX */
    s3_instruction(c, 0x006c6445u, 3u, 0xff40feull, 0x0ull);
    {   /* 006c6445 INC byte ptr [EAX + -0x1] */
        uint32_t ad_ = (c->r[0] + 0xffffffffu);
        uint32_t a_ = rd8(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c6448u, 2u, 0x36ebull, 0x0ull);
    goto L_006c6480;  /* 006c6448 JMP 0x6c6480 */
L_006c644a: ;
    s3_instruction(c, 0x006c644au, 2u, 0x16aull, 0x0ull);
    {   /* 006c644a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c644cu, 1u, 0x56ull, 0x0ull);
    {   /* 006c644c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c644du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c644d MOV ECX,EDI */
    s3_instruction(c, 0x006c644fu, 5u, 0x12f0e8ull, 0x0ull);
    {   /* 006c644f CALL 0x6c7744 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c6454u);
        CALL_FN(006c7744);
    }
    s3_verify_return(c, 0x006c6454u);
    s3_instruction(c, 0x006c6454u, 2u, 0xc084ull, 0x0ull);
    {   /* 006c6454 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c6456u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c6480; }  /* 006c6456 JE 0x6c6480 */
    s3_instruction(c, 0x006c6458u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 006c6458 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x006c645bu, 2u, 0xc085ull, 0x0ull);
    {   /* 006c645b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c645du, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c6464; }  /* 006c645d JNE 0x6c6464 */
    s3_instruction(c, 0x006c645fu, 5u, 0xaf88c4b8ull, 0x0ull);
    c->r[0] = 0xaf88c4u;  /* 006c645f MOV EAX,0xaf88c4 */
L_006c6464: ;
    s3_instruction(c, 0x006c6464u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c6464 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c6467u, 1u, 0x56ull, 0x0ull);
    {   /* 006c6467 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c6468u, 2u, 0xc103ull, 0x0ull);
    {   /* 006c6468 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x006c646au, 1u, 0x50ull, 0x0ull);
    {   /* 006c646a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c646bu, 3u, 0x477ffull, 0x0ull);
    {   /* 006c646b PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c646eu, 5u, 0x39a78de8ull, 0x0ull);
    {   /* 006c646e CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c6473u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x006c6473u);
    s3_instruction(c, 0x006c6473u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006c6473 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006c6476u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006c6476 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c6479u, 3u, 0x87789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[6]));  /* 006c6479 MOV dword ptr [EDI + 0x8],ESI */
    s3_instruction(c, 0x006c647cu, 4u, 0x302480ull, 0x0ull);
    {   /* 006c647c AND byte ptr [EAX + ESI*0x1],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[6]);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006c6480: ;
    s3_instruction(c, 0x006c6480u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006c6480 MOV EAX,EDI */
    s3_instruction(c, 0x006c6482u, 1u, 0x5full, 0x0ull);
    {   /* 006c6482 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c6483u, 1u, 0x5eull, 0x0ull);
    {   /* 006c6483 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c6484u, 1u, 0x5bull, 0x0ull);
    {   /* 006c6484 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c6485u, 1u, 0x5dull, 0x0ull);
    {   /* 006c6485 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x006c6486u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006c6486 RET 0xc */
}
void fn_006c6489(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c6489u, 1u, 0x53ull, 0x0ull);
    {   /* 006c6489 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c648au, 1u, 0x56ull, 0x0ull);
    {   /* 006c648a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c648bu, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 006c648b MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006c648fu, 1u, 0x57ull, 0x0ull);
    {   /* 006c648f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c6490u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006c6490 MOV EDI,ECX */
    s3_instruction(c, 0x006c6492u, 3u, 0x87739ull, 0x0ull);
    {   /* 006c6492 CMP dword ptr [EDI + 0x8],ESI */
        uint32_t ad_ = (c->r[7] + 0x8u);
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
    s3_instruction(c, 0x006c6495u, 2u, 0x573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006c649c; }  /* 006c6495 JAE 0x6c649c */
    s3_instruction(c, 0x006c6497u, 5u, 0x39981de8ull, 0x0ull);
    {   /* 006c6497 CALL 0xa5fcb9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c649cu);
        CALL_FN(00a5fcb9);
    }
    s3_verify_return(c, 0x006c649cu);
L_006c649c: ;
    s3_instruction(c, 0x006c649cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c649c MOV ECX,EDI */
    s3_instruction(c, 0x006c649eu, 5u, 0x1326e8ull, 0x0ull);
    {   /* 006c649e CALL 0x6c77c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c64a3u);
        recomp_call(c, 0x6c77c9u);
    }
    s3_verify_return(c, 0x006c64a3u);
    s3_instruction(c, 0x006c64a3u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c64a3 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c64a6u, 4u, 0x14245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x14u));  /* 006c64a6 MOV EBX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x006c64aau, 2u, 0xc62bull, 0x0ull);
    {   /* 006c64aa SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x006c64acu, 2u, 0xc33bull, 0x0ull);
    {   /* 006c64ac CMP EAX,EBX */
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
    s3_instruction(c, 0x006c64aeu, 2u, 0x273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006c64b2; }  /* 006c64ae JAE 0x6c64b2 */
    s3_instruction(c, 0x006c64b0u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 006c64b0 MOV EBX,EAX */
L_006c64b2: ;
    s3_instruction(c, 0x006c64b2u, 2u, 0xdb85ull, 0x0ull);
    {   /* 006c64b2 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c64b4u, 2u, 0x3276ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006c64e8; }  /* 006c64b4 JBE 0x6c64e8 */
    s3_instruction(c, 0x006c64b6u, 3u, 0x44f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 006c64b6 MOV ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006c64b9u, 2u, 0xc32bull, 0x0ull);
    {   /* 006c64b9 SUB EAX,EBX */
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
    s3_instruction(c, 0x006c64bbu, 2u, 0xce03ull, 0x0ull);
    {   /* 006c64bb ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x006c64bdu, 1u, 0x50ull, 0x0ull);
    {   /* 006c64bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c64beu, 3u, 0x19048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[3]);  /* 006c64be LEA EAX,dword ptr [ECX + EBX*0x1] */
    s3_instruction(c, 0x006c64c1u, 1u, 0x50ull, 0x0ull);
    {   /* 006c64c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c64c2u, 1u, 0x51ull, 0x0ull);
    {   /* 006c64c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c64c3u, 5u, 0x39b088e8ull, 0x0ull);
    {   /* 006c64c3 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c64c8u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x006c64c8u);
    s3_instruction(c, 0x006c64c8u, 3u, 0x8778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x8u));  /* 006c64c8 MOV ESI,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c64cbu, 3u, 0xcc483ull, 0x0ull);
    {   /* 006c64cb ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c64ceu, 2u, 0x6aull, 0x0ull);
    {   /* 006c64ce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c64d0u, 2u, 0xf32bull, 0x0ull);
    {   /* 006c64d0 SUB ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c64d2u, 1u, 0x56ull, 0x0ull);
    {   /* 006c64d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c64d3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c64d3 MOV ECX,EDI */
    s3_instruction(c, 0x006c64d5u, 5u, 0x126ae8ull, 0x0ull);
    {   /* 006c64d5 CALL 0x6c7744 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c64dau);
        CALL_FN(006c7744);
    }
    s3_verify_return(c, 0x006c64dau);
    s3_instruction(c, 0x006c64dau, 2u, 0xc084ull, 0x0ull);
    {   /* 006c64da TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c64dcu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c64e8; }  /* 006c64dc JE 0x6c64e8 */
    s3_instruction(c, 0x006c64deu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006c64de MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006c64e1u, 3u, 0x87789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[6]));  /* 006c64e1 MOV dword ptr [EDI + 0x8],ESI */
    s3_instruction(c, 0x006c64e4u, 4u, 0x62480ull, 0x0ull);
    {   /* 006c64e4 AND byte ptr [ESI + EAX*0x1],0x0 */
        uint32_t ad_ = (c->r[6] + c->r[0]);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006c64e8: ;
    s3_instruction(c, 0x006c64e8u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006c64e8 MOV EAX,EDI */
    s3_instruction(c, 0x006c64eau, 1u, 0x5full, 0x0ull);
    {   /* 006c64ea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c64ebu, 1u, 0x5eull, 0x0ull);
    {   /* 006c64eb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c64ecu, 1u, 0x5bull, 0x0ull);
    {   /* 006c64ec POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c64edu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006c64ed RET 0x8 */
}
void fn_006c754a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c754au, 7u, 0x8508b0c4d8bc1ull, 0x0ull);
    {   /* 006c754a ROR dword ptr [EBX + 0x508b0c4d],0x8 */
        uint32_t ad_ = (c->r[3] + 0x508b0c4du);
        wr32(ad_, (uint32_t)(ror32_f(c, rd32(ad_), 0x8u)));
    }
    s3_instruction(c, 0x006c7551u, 2u, 0xca3bull, 0x0ull);
    {   /* 006c7551 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7553u, 1u, 0x53ull, 0x0ull);
    {   /* 006c7553 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7554u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006c7554 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c7557u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006c7557 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006c755au, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c7576; }  /* 006c755a JE 0x6c7576 */
    s3_instruction(c, 0x006c755cu, 1u, 0x56ull, 0x0ull);
    {   /* 006c755c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c755du, 1u, 0x57ull, 0x0ull);
    {   /* 006c755d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006c755e: ;
    s3_instruction(c, 0x006c755eu, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 006c755e MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c7561u, 4u, 0x180c4583ull, 0x0ull);
    {   /* 006c7561 ADD dword ptr [EBP + 0xc],0x18 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x18u;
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
    s3_instruction(c, 0x006c7565u, 2u, 0x66aull, 0x0ull);
    {   /* 006c7565 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7567u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 006c7567 MOV EDI,EBX */
    s3_instruction(c, 0x006c7569u, 1u, 0x59ull, 0x0ull);
    {   /* 006c7569 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c756au, 3u, 0x18c383ull, 0x0ull);
    {   /* 006c756a ADD EBX,0x18 */
        uint32_t a_ = c->r[3], b_ = 0x18u;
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
    s3_instruction(c, 0x006c756du, 3u, 0xc5539ull, 0x0ull);
    {   /* 006c756d CMP dword ptr [EBP + 0xc],EDX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x006c7570u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006c7570 MOVSD.REP */
    s3_instruction(c, 0x006c7572u, 2u, 0xea75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c755e; }  /* 006c7572 JNE 0x6c755e */
    s3_instruction(c, 0x006c7574u, 1u, 0x5full, 0x0ull);
    {   /* 006c7574 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c7575u, 1u, 0x5eull, 0x0ull);
    {   /* 006c7575 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_006c7576: ;
    s3_instruction(c, 0x006c7576u, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 006c7576 MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006c7579u, 3u, 0x85889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 006c7579 MOV dword ptr [EAX + 0x8],EBX */
    s3_instruction(c, 0x006c757cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c757c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c757fu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006c757f MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006c7582u, 1u, 0x5bull, 0x0ull);
    {   /* 006c7582 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c7583u, 1u, 0x5dull, 0x0ull);
    {   /* 006c7583 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x006c7584u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006c7584 RET 0x8 */
}
void fn_006c7744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c7744u, 1u, 0x56ull, 0x0ull);
    {   /* 006c7744 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7745u, 1u, 0x57ull, 0x0ull);
    {   /* 006c7745 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7746u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 006c7746 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006c774au, 3u, 0xfdff83ull, 0x0ull);
    {   /* 006c774a CMP EDI,-0x3 */
        uint32_t a_ = c->r[7], b_ = 0xfffffffdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c774du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c774d MOV ESI,ECX */
    s3_instruction(c, 0x006c774fu, 2u, 0x576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006c7756; }  /* 006c774f JBE 0x6c7756 */
    s3_instruction(c, 0x006c7751u, 5u, 0x398337e8ull, 0x0ull);
    {   /* 006c7751 CALL 0xa5fa8d */
        c->r[4] -= 4; wr32(c->r[4], 0x6c7756u);
        recomp_call(c, 0xa5fa8du);
    }
    s3_verify_return(c, 0x006c7756u);
L_006c7756: ;
    s3_instruction(c, 0x006c7756u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 006c7756 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006c7759u, 2u, 0xd233ull, 0x0ull);
    {   /* 006c7759 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c775bu, 2u, 0xca3bull, 0x0ull);
    {   /* 006c775b CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c775du, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c777f; }  /* 006c775d JE 0x6c777f */
    s3_instruction(c, 0x006c775fu, 3u, 0xff418aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + 0xffffffffu))) & 0xffu);  /* 006c775f MOV AL,byte ptr [ECX + -0x1] */
    s3_instruction(c, 0x006c7762u, 2u, 0xc23aull, 0x0ull);
    {   /* 006c7762 CMP AL,DL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7764u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c777f; }  /* 006c7764 JE 0x6c777f */
    s3_instruction(c, 0x006c7766u, 2u, 0xff3cull, 0x0ull);
    {   /* 006c7766 CMP AL,0xff */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7768u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c777f; }  /* 006c7768 JE 0x6c777f */
    s3_instruction(c, 0x006c776au, 2u, 0xfa3bull, 0x0ull);
    {   /* 006c776a CMP EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c776cu, 2u, 0x4c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c77ba; }  /* 006c776c JNE 0x6c77ba */
    s3_instruction(c, 0x006c776eu, 2u, 0xc8feull, 0x0ull);
    {   /* 006c776e DEC AL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7770u, 3u, 0xff4188ull, 0x0ull);
    wr8((c->r[1] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 006c7770 MOV byte ptr [ECX + -0x1],AL */
    s3_instruction(c, 0x006c7773u, 1u, 0x52ull, 0x0ull);
    {   /* 006c7773 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006c7774: ;
    s3_instruction(c, 0x006c7774u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006c7774 MOV ECX,ESI */
    s3_instruction(c, 0x006c7776u, 5u, 0xffffee3ce8ull, 0x0ull);
    {   /* 006c7776 CALL 0x6c65b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c777bu);
        recomp_call(c, 0x6c65b7u);
    }
    s3_verify_return(c, 0x006c777bu);
L_006c777b: ;
    s3_instruction(c, 0x006c777bu, 2u, 0xc032ull, 0x0ull);
    {   /* 006c777b XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c777du, 2u, 0x45ebull, 0x0ull);
    goto L_006c77c4;  /* 006c777d JMP 0x6c77c4 */
L_006c777f: ;
    s3_instruction(c, 0x006c777fu, 2u, 0xfa3bull, 0x0ull);
    {   /* 006c777f CMP EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7781u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c7798; }  /* 006c7781 JNE 0x6c7798 */
    s3_instruction(c, 0x006c7783u, 4u, 0x10245438ull, 0x0ull);
    {   /* 006c7783 CMP byte ptr [ESP + 0x10],DL */
        uint32_t ad_ = (c->r[4] + 0x10u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7787u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c778d; }  /* 006c7787 JE 0x6c778d */
    s3_instruction(c, 0x006c7789u, 2u, 0x16aull, 0x0ull);
    {   /* 006c7789 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c778bu, 2u, 0xe7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c7774;  /* 006c778b JMP 0x6c7774 */
L_006c778d: ;
    s3_instruction(c, 0x006c778du, 2u, 0xca3bull, 0x0ull);
    {   /* 006c778d CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c778fu, 2u, 0xea74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c777b; }  /* 006c778f JE 0x6c777b */
    s3_instruction(c, 0x006c7791u, 3u, 0x85689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[2]));  /* 006c7791 MOV dword ptr [ESI + 0x8],EDX */
    s3_instruction(c, 0x006c7794u, 2u, 0x1188ull, 0x0ull);
    wr8(c->r[1], (uint8_t)((uint8_t)c->r[2]));  /* 006c7794 MOV byte ptr [ECX],DL */
    s3_instruction(c, 0x006c7796u, 2u, 0xe3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c777b;  /* 006c7796 JMP 0x6c777b */
L_006c7798: ;
    s3_instruction(c, 0x006c7798u, 4u, 0x10245438ull, 0x0ull);
    {   /* 006c7798 CMP byte ptr [ESP + 0x10],DL */
        uint32_t ad_ = (c->r[4] + 0x10u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c779cu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c77b5; }  /* 006c779c JE 0x6c77b5 */
    s3_instruction(c, 0x006c779eu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 006c779e MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006c77a1u, 3u, 0x1ff883ull, 0x0ull);
    {   /* 006c77a1 CMP EAX,0x1f */
        uint32_t a_ = c->r[0], b_ = 0x1fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c77a4u, 2u, 0x477ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006c77aa; }  /* 006c77a4 JA 0x6c77aa */
    s3_instruction(c, 0x006c77a6u, 2u, 0xc73bull, 0x0ull);
    {   /* 006c77a6 CMP EAX,EDI */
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
    s3_instruction(c, 0x006c77a8u, 2u, 0x1873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006c77c2; }  /* 006c77a8 JAE 0x6c77c2 */
L_006c77aa: ;
    s3_instruction(c, 0x006c77aau, 2u, 0x16aull, 0x0ull);
    {   /* 006c77aa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c77acu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006c77ac MOV ECX,ESI */
    s3_instruction(c, 0x006c77aeu, 5u, 0xffffee04e8ull, 0x0ull);
    {   /* 006c77ae CALL 0x6c65b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c77b3u);
        recomp_call(c, 0x6c65b7u);
    }
    s3_verify_return(c, 0x006c77b3u);
    s3_instruction(c, 0x006c77b3u, 2u, 0x5ebull, 0x0ull);
    goto L_006c77ba;  /* 006c77b3 JMP 0x6c77ba */
L_006c77b5: ;
    s3_instruction(c, 0x006c77b5u, 3u, 0xc7e39ull, 0x0ull);
    {   /* 006c77b5 CMP dword ptr [ESI + 0xc],EDI */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c77b8u, 2u, 0x873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006c77c2; }  /* 006c77b8 JAE 0x6c77c2 */
L_006c77ba: ;
    s3_instruction(c, 0x006c77bau, 1u, 0x57ull, 0x0ull);
    {   /* 006c77ba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c77bbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006c77bb MOV ECX,ESI */
    s3_instruction(c, 0x006c77bdu, 5u, 0x3bc2e8ull, 0x0ull);
    {   /* 006c77bd CALL 0x6cb384 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c77c2u);
        recomp_call(c, 0x6cb384u);
    }
    s3_verify_return(c, 0x006c77c2u);
L_006c77c2: ;
    s3_instruction(c, 0x006c77c2u, 2u, 0x1b0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 006c77c2 MOV AL,0x1 */
L_006c77c4: ;
    s3_instruction(c, 0x006c77c4u, 1u, 0x5full, 0x0ull);
    {   /* 006c77c4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c77c5u, 1u, 0x5eull, 0x0ull);
    {   /* 006c77c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c77c6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006c77c6 RET 0x8 */
}
