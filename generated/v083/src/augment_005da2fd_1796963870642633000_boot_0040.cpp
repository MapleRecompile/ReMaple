#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0040101e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040101eu, 7u, 0x100be789005f6ull, 0x0ull);
    {   /* 0040101e TEST byte ptr [0xbe7890],0x1 */
        uint32_t r_ = (rd8(0xbe7890u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401025u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040103d; }  /* 00401025 JNE 0x40103d */
    s3_instruction(c, 0x00401027u, 5u, 0xbe78a4a1ull, 0x0ull);
    c->r[0] = rd32(0xbe78a4u);  /* 00401027 MOV EAX,dword ptr [0xbe78a4] */
    s3_instruction(c, 0x0040102cu, 7u, 0x100be78900d80ull, 0x0ull);
    {   /* 0040102c OR byte ptr [0xbe7890],0x1 */
        uint32_t ad_ = 0xbe7890u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401033u, 2u, 0xc085ull, 0x0ull);
    {   /* 00401033 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401035u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040103d; }  /* 00401035 JE 0x40103d */
    s3_instruction(c, 0x00401037u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00401037 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00401039u, 1u, 0x50ull, 0x0ull);
    {   /* 00401039 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040103au, 3u, 0x851ffull, 0x0ull);
    {   /* 0040103a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40103du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040103du);
L_0040103d: ;
    s3_instruction(c, 0x0040103du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040103d RET */
}
void fn_0040105c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040105cu, 7u, 0x200be789005f6ull, 0x0ull);
    {   /* 0040105c TEST byte ptr [0xbe7890],0x2 */
        uint32_t r_ = (rd8(0xbe7890u) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401063u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0040107b; }  /* 00401063 JNE 0x40107b */
    s3_instruction(c, 0x00401065u, 5u, 0xbe78a0a1ull, 0x0ull);
    c->r[0] = rd32(0xbe78a0u);  /* 00401065 MOV EAX,dword ptr [0xbe78a0] */
    s3_instruction(c, 0x0040106au, 7u, 0x200be78900d80ull, 0x0ull);
    {   /* 0040106a OR byte ptr [0xbe7890],0x2 */
        uint32_t ad_ = 0xbe7890u;
        uint32_t r_ = (rd8(ad_) | 0x2u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401071u, 2u, 0xc085ull, 0x0ull);
    {   /* 00401071 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00401073u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040107b; }  /* 00401073 JE 0x40107b */
    s3_instruction(c, 0x00401075u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00401075 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00401077u, 1u, 0x50ull, 0x0ull);
    {   /* 00401077 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00401078u, 3u, 0x851ffull, 0x0ull);
    {   /* 00401078 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40107bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040107bu);
L_0040107b: ;
    s3_instruction(c, 0x0040107bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040107b RET */
}
void fn_004010a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004010a9u, 5u, 0xbe788cb9ull, 0x0ull);
    c->r[1] = 0xbe788cu;  /* 004010a9 MOV ECX,0xbe788c */
    s3_instruction(c, 0x004010aeu, 5u, 0x22e1e9ull, 0x0ull);
    c->eip = 0x4010aeu; recomp_jump(c, 0x403394u); return;  /* 004010ae JMP 0x403394 */
}
void fn_004010e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004010e0u, 5u, 0xbe7888b9ull, 0x0ull);
    c->r[1] = 0xbe7888u;  /* 004010e0 MOV ECX,0xbe7888 */
    s3_instruction(c, 0x004010e5u, 5u, 0x22aae9ull, 0x0ull);
    c->eip = 0x4010e5u; recomp_jump(c, 0x403394u); return;  /* 004010e5 JMP 0x403394 */
}
void fn_00401117(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00401117u, 5u, 0xbe7884b9ull, 0x0ull);
    c->r[1] = 0xbe7884u;  /* 00401117 MOV ECX,0xbe7884 */
    s3_instruction(c, 0x0040111cu, 5u, 0x2273e9ull, 0x0ull);
    c->eip = 0x40111cu; recomp_jump(c, 0x403394u); return;  /* 0040111c JMP 0x403394 */
}
void fn_0040114e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040114eu, 5u, 0xbe7880b9ull, 0x0ull);
    c->r[1] = 0xbe7880u;  /* 0040114e MOV ECX,0xbe7880 */
    s3_instruction(c, 0x00401153u, 5u, 0x223ce9ull, 0x0ull);
    c->eip = 0x401153u; recomp_jump(c, 0x403394u); return;  /* 00401153 JMP 0x403394 */
}
void fn_00401185(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00401185u, 5u, 0xbe787cb9ull, 0x0ull);
    c->r[1] = 0xbe787cu;  /* 00401185 MOV ECX,0xbe787c */
    s3_instruction(c, 0x0040118au, 5u, 0x2205e9ull, 0x0ull);
    c->eip = 0x40118au; recomp_jump(c, 0x403394u); return;  /* 0040118a JMP 0x403394 */
}
void fn_004011bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004011bcu, 5u, 0xbe7878b9ull, 0x0ull);
    c->r[1] = 0xbe7878u;  /* 004011bc MOV ECX,0xbe7878 */
    s3_instruction(c, 0x004011c1u, 5u, 0x21cee9ull, 0x0ull);
    c->eip = 0x4011c1u; recomp_jump(c, 0x403394u); return;  /* 004011c1 JMP 0x403394 */
}
void fn_00406705(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00406705u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 00406705 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040670au, 2u, 0x66aull, 0x0ull);
    {   /* 0040670a PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040670cu, 2u, 0x46aull, 0x0ull);
    {   /* 0040670c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040670eu, 5u, 0xbe78b868ull, 0x0ull);
    {   /* 0040670e PUSH 0xbe78b8 */
        uint32_t v_ = 0xbe78b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00406713u, 5u, 0x65a980e8ull, 0x0ull);
    {   /* 00406713 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x406718u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00406718u);
    s3_instruction(c, 0x00406718u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00406718 RET */
}
