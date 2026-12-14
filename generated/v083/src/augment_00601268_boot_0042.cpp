#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00420018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420018u, 1u, 0x56ull, 0x0ull);
    {   /* 00420018 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420019u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420019 MOV ESI,ECX */
    s3_instruction(c, 0x0042001bu, 5u, 0x5fbe8ull, 0x0ull);
    {   /* 0042001b CALL 0x42061b */
        c->r[4] -= 4; wr32(c->r[4], 0x420020u);
        CALL_FN(0042061b);
    }
    s3_verify_return(c, 0x00420020u);
    s3_instruction(c, 0x00420020u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420020 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420025u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420032; }  /* 00420025 JE 0x420032 */
    s3_instruction(c, 0x00420027u, 1u, 0x56ull, 0x0ull);
    {   /* 00420027 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420028u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420028 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042002du, 5u, 0xfffe31bbe8ull, 0x0ull);
    {   /* 0042002d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420032u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420032u);
L_00420032: ;
    s3_instruction(c, 0x00420032u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420032 MOV EAX,ESI */
    s3_instruction(c, 0x00420034u, 1u, 0x5eull, 0x0ull);
    {   /* 00420034 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420035u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420035 RET 0x4 */
}
void fn_00420038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420038u, 1u, 0x56ull, 0x0ull);
    {   /* 00420038 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420039u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420039 MOV ESI,ECX */
    s3_instruction(c, 0x0042003bu, 5u, 0x5e2e8ull, 0x0ull);
    {   /* 0042003b CALL 0x420622 */
        c->r[4] -= 4; wr32(c->r[4], 0x420040u);
        CALL_FN(00420622);
    }
    s3_verify_return(c, 0x00420040u);
    s3_instruction(c, 0x00420040u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420040 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420045u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420052; }  /* 00420045 JE 0x420052 */
    s3_instruction(c, 0x00420047u, 1u, 0x56ull, 0x0ull);
    {   /* 00420047 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420048u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420048 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042004du, 5u, 0xfffe319be8ull, 0x0ull);
    {   /* 0042004d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420052u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420052u);
L_00420052: ;
    s3_instruction(c, 0x00420052u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420052 MOV EAX,ESI */
    s3_instruction(c, 0x00420054u, 1u, 0x5eull, 0x0ull);
    {   /* 00420054 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420055u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420055 RET 0x4 */
}
void fn_00420078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420078u, 1u, 0x56ull, 0x0ull);
    {   /* 00420078 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420079u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420079 MOV ESI,ECX */
    s3_instruction(c, 0x0042007bu, 5u, 0x5b0e8ull, 0x0ull);
    {   /* 0042007b CALL 0x420630 */
        c->r[4] -= 4; wr32(c->r[4], 0x420080u);
        CALL_FN(00420630);
    }
    s3_verify_return(c, 0x00420080u);
    s3_instruction(c, 0x00420080u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420080 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420085u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420092; }  /* 00420085 JE 0x420092 */
    s3_instruction(c, 0x00420087u, 1u, 0x56ull, 0x0ull);
    {   /* 00420087 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420088u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420088 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042008du, 5u, 0xfffe315be8ull, 0x0ull);
    {   /* 0042008d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420092u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420092u);
L_00420092: ;
    s3_instruction(c, 0x00420092u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420092 MOV EAX,ESI */
    s3_instruction(c, 0x00420094u, 1u, 0x5eull, 0x0ull);
    {   /* 00420094 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420095u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420095 RET 0x4 */
}
void fn_00420098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420098u, 1u, 0x56ull, 0x0ull);
    {   /* 00420098 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420099u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420099 MOV ESI,ECX */
    s3_instruction(c, 0x0042009bu, 5u, 0x597e8ull, 0x0ull);
    {   /* 0042009b CALL 0x420637 */
        c->r[4] -= 4; wr32(c->r[4], 0x4200a0u);
        CALL_FN(00420637);
    }
    s3_verify_return(c, 0x004200a0u);
    s3_instruction(c, 0x004200a0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004200a0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004200a5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004200b2; }  /* 004200a5 JE 0x4200b2 */
    s3_instruction(c, 0x004200a7u, 1u, 0x56ull, 0x0ull);
    {   /* 004200a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004200a8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004200a8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004200adu, 5u, 0xfffe313be8ull, 0x0ull);
    {   /* 004200ad CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4200b2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004200b2u);
L_004200b2: ;
    s3_instruction(c, 0x004200b2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004200b2 MOV EAX,ESI */
    s3_instruction(c, 0x004200b4u, 1u, 0x5eull, 0x0ull);
    {   /* 004200b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004200b5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004200b5 RET 0x4 */
}
void fn_004200b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004200b8u, 1u, 0x56ull, 0x0ull);
    {   /* 004200b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004200b9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004200b9 MOV ESI,ECX */
    s3_instruction(c, 0x004200bbu, 5u, 0x57ee8ull, 0x0ull);
    {   /* 004200bb CALL 0x42063e */
        c->r[4] -= 4; wr32(c->r[4], 0x4200c0u);
        CALL_FN(0042063e);
    }
    s3_verify_return(c, 0x004200c0u);
    s3_instruction(c, 0x004200c0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004200c0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004200c5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004200d2; }  /* 004200c5 JE 0x4200d2 */
    s3_instruction(c, 0x004200c7u, 1u, 0x56ull, 0x0ull);
    {   /* 004200c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004200c8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004200c8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004200cdu, 5u, 0xfffe311be8ull, 0x0ull);
    {   /* 004200cd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4200d2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004200d2u);
L_004200d2: ;
    s3_instruction(c, 0x004200d2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004200d2 MOV EAX,ESI */
    s3_instruction(c, 0x004200d4u, 1u, 0x5eull, 0x0ull);
    {   /* 004200d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004200d5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004200d5 RET 0x4 */
}
void fn_004200d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004200d8u, 1u, 0x56ull, 0x0ull);
    {   /* 004200d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004200d9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004200d9 MOV ESI,ECX */
    s3_instruction(c, 0x004200dbu, 5u, 0x565e8ull, 0x0ull);
    {   /* 004200db CALL 0x420645 */
        c->r[4] -= 4; wr32(c->r[4], 0x4200e0u);
        CALL_FN(00420645);
    }
    s3_verify_return(c, 0x004200e0u);
    s3_instruction(c, 0x004200e0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004200e0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004200e5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004200f2; }  /* 004200e5 JE 0x4200f2 */
    s3_instruction(c, 0x004200e7u, 1u, 0x56ull, 0x0ull);
    {   /* 004200e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004200e8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004200e8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004200edu, 5u, 0xfffe30fbe8ull, 0x0ull);
    {   /* 004200ed CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4200f2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004200f2u);
L_004200f2: ;
    s3_instruction(c, 0x004200f2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004200f2 MOV EAX,ESI */
    s3_instruction(c, 0x004200f4u, 1u, 0x5eull, 0x0ull);
    {   /* 004200f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004200f5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004200f5 RET 0x4 */
}
void fn_004200f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004200f8u, 1u, 0x56ull, 0x0ull);
    {   /* 004200f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004200f9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004200f9 MOV ESI,ECX */
    s3_instruction(c, 0x004200fbu, 5u, 0x54ce8ull, 0x0ull);
    {   /* 004200fb CALL 0x42064c */
        c->r[4] -= 4; wr32(c->r[4], 0x420100u);
        CALL_FN(0042064c);
    }
    s3_verify_return(c, 0x00420100u);
    s3_instruction(c, 0x00420100u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420100 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420105u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420112; }  /* 00420105 JE 0x420112 */
    s3_instruction(c, 0x00420107u, 1u, 0x56ull, 0x0ull);
    {   /* 00420107 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420108u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420108 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042010du, 5u, 0xfffe30dbe8ull, 0x0ull);
    {   /* 0042010d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420112u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420112u);
L_00420112: ;
    s3_instruction(c, 0x00420112u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420112 MOV EAX,ESI */
    s3_instruction(c, 0x00420114u, 1u, 0x5eull, 0x0ull);
    {   /* 00420114 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420115u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420115 RET 0x4 */
}
void fn_00420118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420118u, 1u, 0x56ull, 0x0ull);
    {   /* 00420118 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420119u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420119 MOV ESI,ECX */
    s3_instruction(c, 0x0042011bu, 5u, 0x533e8ull, 0x0ull);
    {   /* 0042011b CALL 0x420653 */
        c->r[4] -= 4; wr32(c->r[4], 0x420120u);
        CALL_FN(00420653);
    }
    s3_verify_return(c, 0x00420120u);
    s3_instruction(c, 0x00420120u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420120 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420125u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420132; }  /* 00420125 JE 0x420132 */
    s3_instruction(c, 0x00420127u, 1u, 0x56ull, 0x0ull);
    {   /* 00420127 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420128u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420128 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042012du, 5u, 0xfffe30bbe8ull, 0x0ull);
    {   /* 0042012d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420132u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420132u);
L_00420132: ;
    s3_instruction(c, 0x00420132u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420132 MOV EAX,ESI */
    s3_instruction(c, 0x00420134u, 1u, 0x5eull, 0x0ull);
    {   /* 00420134 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420135u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420135 RET 0x4 */
}
void fn_00420138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420138u, 1u, 0x56ull, 0x0ull);
    {   /* 00420138 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420139u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420139 MOV ESI,ECX */
    s3_instruction(c, 0x0042013bu, 5u, 0x51ae8ull, 0x0ull);
    {   /* 0042013b CALL 0x42065a */
        c->r[4] -= 4; wr32(c->r[4], 0x420140u);
        CALL_FN(0042065a);
    }
    s3_verify_return(c, 0x00420140u);
    s3_instruction(c, 0x00420140u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420140 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420145u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420152; }  /* 00420145 JE 0x420152 */
    s3_instruction(c, 0x00420147u, 1u, 0x56ull, 0x0ull);
    {   /* 00420147 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420148u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420148 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042014du, 5u, 0xfffe309be8ull, 0x0ull);
    {   /* 0042014d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420152u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420152u);
L_00420152: ;
    s3_instruction(c, 0x00420152u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420152 MOV EAX,ESI */
    s3_instruction(c, 0x00420154u, 1u, 0x5eull, 0x0ull);
    {   /* 00420154 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420155u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420155 RET 0x4 */
}
void fn_00420158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420158u, 1u, 0x56ull, 0x0ull);
    {   /* 00420158 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420159u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420159 MOV ESI,ECX */
    s3_instruction(c, 0x0042015bu, 5u, 0x501e8ull, 0x0ull);
    {   /* 0042015b CALL 0x420661 */
        c->r[4] -= 4; wr32(c->r[4], 0x420160u);
        CALL_FN(00420661);
    }
    s3_verify_return(c, 0x00420160u);
    s3_instruction(c, 0x00420160u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420160 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420165u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420172; }  /* 00420165 JE 0x420172 */
    s3_instruction(c, 0x00420167u, 1u, 0x56ull, 0x0ull);
    {   /* 00420167 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420168u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420168 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042016du, 5u, 0xfffe307be8ull, 0x0ull);
    {   /* 0042016d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420172u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420172u);
L_00420172: ;
    s3_instruction(c, 0x00420172u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420172 MOV EAX,ESI */
    s3_instruction(c, 0x00420174u, 1u, 0x5eull, 0x0ull);
    {   /* 00420174 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420175u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420175 RET 0x4 */
}
void fn_00420178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420178u, 1u, 0x56ull, 0x0ull);
    {   /* 00420178 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420179u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420179 MOV ESI,ECX */
    s3_instruction(c, 0x0042017bu, 5u, 0x4e8e8ull, 0x0ull);
    {   /* 0042017b CALL 0x420668 */
        c->r[4] -= 4; wr32(c->r[4], 0x420180u);
        CALL_FN(00420668);
    }
    s3_verify_return(c, 0x00420180u);
    s3_instruction(c, 0x00420180u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420180 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420185u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420192; }  /* 00420185 JE 0x420192 */
    s3_instruction(c, 0x00420187u, 1u, 0x56ull, 0x0ull);
    {   /* 00420187 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420188u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420188 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042018du, 5u, 0xfffe305be8ull, 0x0ull);
    {   /* 0042018d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420192u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420192u);
L_00420192: ;
    s3_instruction(c, 0x00420192u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420192 MOV EAX,ESI */
    s3_instruction(c, 0x00420194u, 1u, 0x5eull, 0x0ull);
    {   /* 00420194 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420195u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420195 RET 0x4 */
}
void fn_00420198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420198u, 1u, 0x56ull, 0x0ull);
    {   /* 00420198 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420199u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420199 MOV ESI,ECX */
    s3_instruction(c, 0x0042019bu, 5u, 0x4cfe8ull, 0x0ull);
    {   /* 0042019b CALL 0x42066f */
        c->r[4] -= 4; wr32(c->r[4], 0x4201a0u);
        CALL_FN(0042066f);
    }
    s3_verify_return(c, 0x004201a0u);
    s3_instruction(c, 0x004201a0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004201a0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004201a5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004201b2; }  /* 004201a5 JE 0x4201b2 */
    s3_instruction(c, 0x004201a7u, 1u, 0x56ull, 0x0ull);
    {   /* 004201a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004201a8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004201a8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004201adu, 5u, 0xfffe303be8ull, 0x0ull);
    {   /* 004201ad CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4201b2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004201b2u);
L_004201b2: ;
    s3_instruction(c, 0x004201b2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004201b2 MOV EAX,ESI */
    s3_instruction(c, 0x004201b4u, 1u, 0x5eull, 0x0ull);
    {   /* 004201b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004201b5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004201b5 RET 0x4 */
}
void fn_004201b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004201b8u, 1u, 0x56ull, 0x0ull);
    {   /* 004201b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004201b9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004201b9 MOV ESI,ECX */
    s3_instruction(c, 0x004201bbu, 5u, 0x4b6e8ull, 0x0ull);
    {   /* 004201bb CALL 0x420676 */
        c->r[4] -= 4; wr32(c->r[4], 0x4201c0u);
        CALL_FN(00420676);
    }
    s3_verify_return(c, 0x004201c0u);
    s3_instruction(c, 0x004201c0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004201c0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004201c5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004201d2; }  /* 004201c5 JE 0x4201d2 */
    s3_instruction(c, 0x004201c7u, 1u, 0x56ull, 0x0ull);
    {   /* 004201c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004201c8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004201c8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004201cdu, 5u, 0xfffe301be8ull, 0x0ull);
    {   /* 004201cd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4201d2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004201d2u);
L_004201d2: ;
    s3_instruction(c, 0x004201d2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004201d2 MOV EAX,ESI */
    s3_instruction(c, 0x004201d4u, 1u, 0x5eull, 0x0ull);
    {   /* 004201d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004201d5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004201d5 RET 0x4 */
}
void fn_004201d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004201d8u, 1u, 0x56ull, 0x0ull);
    {   /* 004201d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004201d9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004201d9 MOV ESI,ECX */
    s3_instruction(c, 0x004201dbu, 5u, 0x49de8ull, 0x0ull);
    {   /* 004201db CALL 0x42067d */
        c->r[4] -= 4; wr32(c->r[4], 0x4201e0u);
        CALL_FN(0042067d);
    }
    s3_verify_return(c, 0x004201e0u);
    s3_instruction(c, 0x004201e0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004201e0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004201e5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004201f2; }  /* 004201e5 JE 0x4201f2 */
    s3_instruction(c, 0x004201e7u, 1u, 0x56ull, 0x0ull);
    {   /* 004201e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004201e8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004201e8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004201edu, 5u, 0xfffe2ffbe8ull, 0x0ull);
    {   /* 004201ed CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4201f2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004201f2u);
L_004201f2: ;
    s3_instruction(c, 0x004201f2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004201f2 MOV EAX,ESI */
    s3_instruction(c, 0x004201f4u, 1u, 0x5eull, 0x0ull);
    {   /* 004201f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004201f5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004201f5 RET 0x4 */
}
void fn_004201f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004201f8u, 1u, 0x56ull, 0x0ull);
    {   /* 004201f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004201f9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004201f9 MOV ESI,ECX */
    s3_instruction(c, 0x004201fbu, 5u, 0x484e8ull, 0x0ull);
    {   /* 004201fb CALL 0x420684 */
        c->r[4] -= 4; wr32(c->r[4], 0x420200u);
        CALL_FN(00420684);
    }
    s3_verify_return(c, 0x00420200u);
    s3_instruction(c, 0x00420200u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420200 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420205u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420212; }  /* 00420205 JE 0x420212 */
    s3_instruction(c, 0x00420207u, 1u, 0x56ull, 0x0ull);
    {   /* 00420207 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420208u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420208 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042020du, 5u, 0xfffe2fdbe8ull, 0x0ull);
    {   /* 0042020d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420212u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420212u);
L_00420212: ;
    s3_instruction(c, 0x00420212u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420212 MOV EAX,ESI */
    s3_instruction(c, 0x00420214u, 1u, 0x5eull, 0x0ull);
    {   /* 00420214 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420215u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420215 RET 0x4 */
}
void fn_00420218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420218u, 1u, 0x56ull, 0x0ull);
    {   /* 00420218 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420219u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420219 MOV ESI,ECX */
    s3_instruction(c, 0x0042021bu, 5u, 0x46be8ull, 0x0ull);
    {   /* 0042021b CALL 0x42068b */
        c->r[4] -= 4; wr32(c->r[4], 0x420220u);
        CALL_FN(0042068b);
    }
    s3_verify_return(c, 0x00420220u);
    s3_instruction(c, 0x00420220u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420220 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420225u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420232; }  /* 00420225 JE 0x420232 */
    s3_instruction(c, 0x00420227u, 1u, 0x56ull, 0x0ull);
    {   /* 00420227 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420228u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420228 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042022du, 5u, 0xfffe2fbbe8ull, 0x0ull);
    {   /* 0042022d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420232u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420232u);
L_00420232: ;
    s3_instruction(c, 0x00420232u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420232 MOV EAX,ESI */
    s3_instruction(c, 0x00420234u, 1u, 0x5eull, 0x0ull);
    {   /* 00420234 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420235u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420235 RET 0x4 */
}
void fn_00420238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420238u, 1u, 0x56ull, 0x0ull);
    {   /* 00420238 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420239u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420239 MOV ESI,ECX */
    s3_instruction(c, 0x0042023bu, 5u, 0x452e8ull, 0x0ull);
    {   /* 0042023b CALL 0x420692 */
        c->r[4] -= 4; wr32(c->r[4], 0x420240u);
        CALL_FN(00420692);
    }
    s3_verify_return(c, 0x00420240u);
    s3_instruction(c, 0x00420240u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420240 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420245u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420252; }  /* 00420245 JE 0x420252 */
    s3_instruction(c, 0x00420247u, 1u, 0x56ull, 0x0ull);
    {   /* 00420247 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420248u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420248 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042024du, 5u, 0xfffe2f9be8ull, 0x0ull);
    {   /* 0042024d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420252u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420252u);
L_00420252: ;
    s3_instruction(c, 0x00420252u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420252 MOV EAX,ESI */
    s3_instruction(c, 0x00420254u, 1u, 0x5eull, 0x0ull);
    {   /* 00420254 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420255u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420255 RET 0x4 */
}
void fn_00420258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420258u, 1u, 0x56ull, 0x0ull);
    {   /* 00420258 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420259u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420259 MOV ESI,ECX */
    s3_instruction(c, 0x0042025bu, 5u, 0x439e8ull, 0x0ull);
    {   /* 0042025b CALL 0x420699 */
        c->r[4] -= 4; wr32(c->r[4], 0x420260u);
        CALL_FN(00420699);
    }
    s3_verify_return(c, 0x00420260u);
    s3_instruction(c, 0x00420260u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420260 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420265u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420272; }  /* 00420265 JE 0x420272 */
    s3_instruction(c, 0x00420267u, 1u, 0x56ull, 0x0ull);
    {   /* 00420267 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420268u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420268 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042026du, 5u, 0xfffe2f7be8ull, 0x0ull);
    {   /* 0042026d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420272u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420272u);
L_00420272: ;
    s3_instruction(c, 0x00420272u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420272 MOV EAX,ESI */
    s3_instruction(c, 0x00420274u, 1u, 0x5eull, 0x0ull);
    {   /* 00420274 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420275u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420275 RET 0x4 */
}
void fn_00420278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420278u, 1u, 0x56ull, 0x0ull);
    {   /* 00420278 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420279u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420279 MOV ESI,ECX */
    s3_instruction(c, 0x0042027bu, 5u, 0x420e8ull, 0x0ull);
    {   /* 0042027b CALL 0x4206a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x420280u);
        CALL_FN(004206a0);
    }
    s3_verify_return(c, 0x00420280u);
    s3_instruction(c, 0x00420280u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420280 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420285u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420292; }  /* 00420285 JE 0x420292 */
    s3_instruction(c, 0x00420287u, 1u, 0x56ull, 0x0ull);
    {   /* 00420287 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420288u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420288 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042028du, 5u, 0xfffe2f5be8ull, 0x0ull);
    {   /* 0042028d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420292u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420292u);
L_00420292: ;
    s3_instruction(c, 0x00420292u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420292 MOV EAX,ESI */
    s3_instruction(c, 0x00420294u, 1u, 0x5eull, 0x0ull);
    {   /* 00420294 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420295u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420295 RET 0x4 */
}
void fn_00420298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420298u, 1u, 0x56ull, 0x0ull);
    {   /* 00420298 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420299u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420299 MOV ESI,ECX */
    s3_instruction(c, 0x0042029bu, 5u, 0x407e8ull, 0x0ull);
    {   /* 0042029b CALL 0x4206a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4202a0u);
        CALL_FN(004206a7);
    }
    s3_verify_return(c, 0x004202a0u);
    s3_instruction(c, 0x004202a0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004202a0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004202a5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004202b2; }  /* 004202a5 JE 0x4202b2 */
    s3_instruction(c, 0x004202a7u, 1u, 0x56ull, 0x0ull);
    {   /* 004202a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004202a8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004202a8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004202adu, 5u, 0xfffe2f3be8ull, 0x0ull);
    {   /* 004202ad CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4202b2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004202b2u);
L_004202b2: ;
    s3_instruction(c, 0x004202b2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004202b2 MOV EAX,ESI */
    s3_instruction(c, 0x004202b4u, 1u, 0x5eull, 0x0ull);
    {   /* 004202b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004202b5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004202b5 RET 0x4 */
}
void fn_004202b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004202b8u, 1u, 0x56ull, 0x0ull);
    {   /* 004202b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004202b9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004202b9 MOV ESI,ECX */
    s3_instruction(c, 0x004202bbu, 5u, 0x3eee8ull, 0x0ull);
    {   /* 004202bb CALL 0x4206ae */
        c->r[4] -= 4; wr32(c->r[4], 0x4202c0u);
        CALL_FN(004206ae);
    }
    s3_verify_return(c, 0x004202c0u);
    s3_instruction(c, 0x004202c0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004202c0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004202c5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004202d2; }  /* 004202c5 JE 0x4202d2 */
    s3_instruction(c, 0x004202c7u, 1u, 0x56ull, 0x0ull);
    {   /* 004202c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004202c8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004202c8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004202cdu, 5u, 0xfffe2f1be8ull, 0x0ull);
    {   /* 004202cd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4202d2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004202d2u);
L_004202d2: ;
    s3_instruction(c, 0x004202d2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004202d2 MOV EAX,ESI */
    s3_instruction(c, 0x004202d4u, 1u, 0x5eull, 0x0ull);
    {   /* 004202d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004202d5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004202d5 RET 0x4 */
}
void fn_004202d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004202d8u, 1u, 0x56ull, 0x0ull);
    {   /* 004202d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004202d9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004202d9 MOV ESI,ECX */
    s3_instruction(c, 0x004202dbu, 5u, 0x3d5e8ull, 0x0ull);
    {   /* 004202db CALL 0x4206b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4202e0u);
        CALL_FN(004206b5);
    }
    s3_verify_return(c, 0x004202e0u);
    s3_instruction(c, 0x004202e0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004202e0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004202e5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004202f2; }  /* 004202e5 JE 0x4202f2 */
    s3_instruction(c, 0x004202e7u, 1u, 0x56ull, 0x0ull);
    {   /* 004202e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004202e8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004202e8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004202edu, 5u, 0xfffe2efbe8ull, 0x0ull);
    {   /* 004202ed CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4202f2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004202f2u);
L_004202f2: ;
    s3_instruction(c, 0x004202f2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004202f2 MOV EAX,ESI */
    s3_instruction(c, 0x004202f4u, 1u, 0x5eull, 0x0ull);
    {   /* 004202f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004202f5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004202f5 RET 0x4 */
}
void fn_004202f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004202f8u, 1u, 0x56ull, 0x0ull);
    {   /* 004202f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004202f9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004202f9 MOV ESI,ECX */
    s3_instruction(c, 0x004202fbu, 5u, 0x3bce8ull, 0x0ull);
    {   /* 004202fb CALL 0x4206bc */
        c->r[4] -= 4; wr32(c->r[4], 0x420300u);
        CALL_FN(004206bc);
    }
    s3_verify_return(c, 0x00420300u);
    s3_instruction(c, 0x00420300u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420300 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420305u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420312; }  /* 00420305 JE 0x420312 */
    s3_instruction(c, 0x00420307u, 1u, 0x56ull, 0x0ull);
    {   /* 00420307 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420308u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420308 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042030du, 5u, 0xfffe2edbe8ull, 0x0ull);
    {   /* 0042030d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420312u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420312u);
L_00420312: ;
    s3_instruction(c, 0x00420312u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420312 MOV EAX,ESI */
    s3_instruction(c, 0x00420314u, 1u, 0x5eull, 0x0ull);
    {   /* 00420314 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420315u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420315 RET 0x4 */
}
void fn_00420318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420318u, 1u, 0x56ull, 0x0ull);
    {   /* 00420318 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420319u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420319 MOV ESI,ECX */
    s3_instruction(c, 0x0042031bu, 5u, 0x3a3e8ull, 0x0ull);
    {   /* 0042031b CALL 0x4206c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x420320u);
        CALL_FN(004206c3);
    }
    s3_verify_return(c, 0x00420320u);
    s3_instruction(c, 0x00420320u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420320 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420325u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420332; }  /* 00420325 JE 0x420332 */
    s3_instruction(c, 0x00420327u, 1u, 0x56ull, 0x0ull);
    {   /* 00420327 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420328u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420328 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042032du, 5u, 0xfffe2ebbe8ull, 0x0ull);
    {   /* 0042032d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420332u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420332u);
L_00420332: ;
    s3_instruction(c, 0x00420332u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420332 MOV EAX,ESI */
    s3_instruction(c, 0x00420334u, 1u, 0x5eull, 0x0ull);
    {   /* 00420334 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420335u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420335 RET 0x4 */
}
void fn_00420338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420338u, 1u, 0x56ull, 0x0ull);
    {   /* 00420338 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420339u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420339 MOV ESI,ECX */
    s3_instruction(c, 0x0042033bu, 5u, 0x38ae8ull, 0x0ull);
    {   /* 0042033b CALL 0x4206ca */
        c->r[4] -= 4; wr32(c->r[4], 0x420340u);
        CALL_FN(004206ca);
    }
    s3_verify_return(c, 0x00420340u);
    s3_instruction(c, 0x00420340u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420340 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420345u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420352; }  /* 00420345 JE 0x420352 */
    s3_instruction(c, 0x00420347u, 1u, 0x56ull, 0x0ull);
    {   /* 00420347 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420348u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420348 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042034du, 5u, 0xfffe2e9be8ull, 0x0ull);
    {   /* 0042034d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420352u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420352u);
L_00420352: ;
    s3_instruction(c, 0x00420352u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420352 MOV EAX,ESI */
    s3_instruction(c, 0x00420354u, 1u, 0x5eull, 0x0ull);
    {   /* 00420354 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420355u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420355 RET 0x4 */
}
void fn_00420358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420358u, 1u, 0x56ull, 0x0ull);
    {   /* 00420358 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420359u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420359 MOV ESI,ECX */
    s3_instruction(c, 0x0042035bu, 5u, 0x371e8ull, 0x0ull);
    {   /* 0042035b CALL 0x4206d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x420360u);
        CALL_FN(004206d1);
    }
    s3_verify_return(c, 0x00420360u);
    s3_instruction(c, 0x00420360u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420360 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420365u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420372; }  /* 00420365 JE 0x420372 */
    s3_instruction(c, 0x00420367u, 1u, 0x56ull, 0x0ull);
    {   /* 00420367 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420368u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420368 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042036du, 5u, 0xfffe2e7be8ull, 0x0ull);
    {   /* 0042036d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420372u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420372u);
L_00420372: ;
    s3_instruction(c, 0x00420372u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420372 MOV EAX,ESI */
    s3_instruction(c, 0x00420374u, 1u, 0x5eull, 0x0ull);
    {   /* 00420374 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420375u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420375 RET 0x4 */
}
void fn_00420378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420378u, 1u, 0x56ull, 0x0ull);
    {   /* 00420378 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420379u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420379 MOV ESI,ECX */
    s3_instruction(c, 0x0042037bu, 5u, 0x358e8ull, 0x0ull);
    {   /* 0042037b CALL 0x4206d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x420380u);
        CALL_FN(004206d8);
    }
    s3_verify_return(c, 0x00420380u);
    s3_instruction(c, 0x00420380u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420380 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420385u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420392; }  /* 00420385 JE 0x420392 */
    s3_instruction(c, 0x00420387u, 1u, 0x56ull, 0x0ull);
    {   /* 00420387 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420388u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420388 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042038du, 5u, 0xfffe2e5be8ull, 0x0ull);
    {   /* 0042038d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420392u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420392u);
L_00420392: ;
    s3_instruction(c, 0x00420392u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420392 MOV EAX,ESI */
    s3_instruction(c, 0x00420394u, 1u, 0x5eull, 0x0ull);
    {   /* 00420394 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420395u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420395 RET 0x4 */
}
void fn_00420398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420398u, 1u, 0x56ull, 0x0ull);
    {   /* 00420398 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420399u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420399 MOV ESI,ECX */
    s3_instruction(c, 0x0042039bu, 5u, 0x33fe8ull, 0x0ull);
    {   /* 0042039b CALL 0x4206df */
        c->r[4] -= 4; wr32(c->r[4], 0x4203a0u);
        CALL_FN(004206df);
    }
    s3_verify_return(c, 0x004203a0u);
    s3_instruction(c, 0x004203a0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004203a0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004203a5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004203b2; }  /* 004203a5 JE 0x4203b2 */
    s3_instruction(c, 0x004203a7u, 1u, 0x56ull, 0x0ull);
    {   /* 004203a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004203a8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004203a8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004203adu, 5u, 0xfffe2e3be8ull, 0x0ull);
    {   /* 004203ad CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4203b2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004203b2u);
L_004203b2: ;
    s3_instruction(c, 0x004203b2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004203b2 MOV EAX,ESI */
    s3_instruction(c, 0x004203b4u, 1u, 0x5eull, 0x0ull);
    {   /* 004203b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004203b5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004203b5 RET 0x4 */
}
void fn_004203b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004203b8u, 1u, 0x56ull, 0x0ull);
    {   /* 004203b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004203b9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004203b9 MOV ESI,ECX */
    s3_instruction(c, 0x004203bbu, 5u, 0x326e8ull, 0x0ull);
    {   /* 004203bb CALL 0x4206e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4203c0u);
        CALL_FN(004206e6);
    }
    s3_verify_return(c, 0x004203c0u);
    s3_instruction(c, 0x004203c0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004203c0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004203c5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004203d2; }  /* 004203c5 JE 0x4203d2 */
    s3_instruction(c, 0x004203c7u, 1u, 0x56ull, 0x0ull);
    {   /* 004203c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004203c8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004203c8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004203cdu, 5u, 0xfffe2e1be8ull, 0x0ull);
    {   /* 004203cd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4203d2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004203d2u);
L_004203d2: ;
    s3_instruction(c, 0x004203d2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004203d2 MOV EAX,ESI */
    s3_instruction(c, 0x004203d4u, 1u, 0x5eull, 0x0ull);
    {   /* 004203d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004203d5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004203d5 RET 0x4 */
}
void fn_004203d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004203d8u, 1u, 0x56ull, 0x0ull);
    {   /* 004203d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004203d9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004203d9 MOV ESI,ECX */
    s3_instruction(c, 0x004203dbu, 5u, 0x30de8ull, 0x0ull);
    {   /* 004203db CALL 0x4206ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4203e0u);
        CALL_FN(004206ed);
    }
    s3_verify_return(c, 0x004203e0u);
    s3_instruction(c, 0x004203e0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004203e0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004203e5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004203f2; }  /* 004203e5 JE 0x4203f2 */
    s3_instruction(c, 0x004203e7u, 1u, 0x56ull, 0x0ull);
    {   /* 004203e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004203e8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004203e8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004203edu, 5u, 0xfffe2dfbe8ull, 0x0ull);
    {   /* 004203ed CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4203f2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004203f2u);
L_004203f2: ;
    s3_instruction(c, 0x004203f2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004203f2 MOV EAX,ESI */
    s3_instruction(c, 0x004203f4u, 1u, 0x5eull, 0x0ull);
    {   /* 004203f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004203f5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004203f5 RET 0x4 */
}
void fn_004203f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004203f8u, 1u, 0x56ull, 0x0ull);
    {   /* 004203f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004203f9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004203f9 MOV ESI,ECX */
    s3_instruction(c, 0x004203fbu, 5u, 0x2f4e8ull, 0x0ull);
    {   /* 004203fb CALL 0x4206f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x420400u);
        CALL_FN(004206f4);
    }
    s3_verify_return(c, 0x00420400u);
    s3_instruction(c, 0x00420400u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420400 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420405u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420412; }  /* 00420405 JE 0x420412 */
    s3_instruction(c, 0x00420407u, 1u, 0x56ull, 0x0ull);
    {   /* 00420407 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420408u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420408 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042040du, 5u, 0xfffe2ddbe8ull, 0x0ull);
    {   /* 0042040d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420412u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420412u);
L_00420412: ;
    s3_instruction(c, 0x00420412u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420412 MOV EAX,ESI */
    s3_instruction(c, 0x00420414u, 1u, 0x5eull, 0x0ull);
    {   /* 00420414 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420415u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420415 RET 0x4 */
}
void fn_00420418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420418u, 1u, 0x56ull, 0x0ull);
    {   /* 00420418 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420419u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420419 MOV ESI,ECX */
    s3_instruction(c, 0x0042041bu, 5u, 0x2dbe8ull, 0x0ull);
    {   /* 0042041b CALL 0x4206fb */
        c->r[4] -= 4; wr32(c->r[4], 0x420420u);
        CALL_FN(004206fb);
    }
    s3_verify_return(c, 0x00420420u);
    s3_instruction(c, 0x00420420u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420420 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420425u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420432; }  /* 00420425 JE 0x420432 */
    s3_instruction(c, 0x00420427u, 1u, 0x56ull, 0x0ull);
    {   /* 00420427 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420428u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420428 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042042du, 5u, 0xfffe2dbbe8ull, 0x0ull);
    {   /* 0042042d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420432u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420432u);
L_00420432: ;
    s3_instruction(c, 0x00420432u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420432 MOV EAX,ESI */
    s3_instruction(c, 0x00420434u, 1u, 0x5eull, 0x0ull);
    {   /* 00420434 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420435u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420435 RET 0x4 */
}
void fn_00420438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420438u, 1u, 0x56ull, 0x0ull);
    {   /* 00420438 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420439u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420439 MOV ESI,ECX */
    s3_instruction(c, 0x0042043bu, 5u, 0x2c2e8ull, 0x0ull);
    {   /* 0042043b CALL 0x420702 */
        c->r[4] -= 4; wr32(c->r[4], 0x420440u);
        CALL_FN(00420702);
    }
    s3_verify_return(c, 0x00420440u);
    s3_instruction(c, 0x00420440u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420440 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420445u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420452; }  /* 00420445 JE 0x420452 */
    s3_instruction(c, 0x00420447u, 1u, 0x56ull, 0x0ull);
    {   /* 00420447 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420448u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420448 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042044du, 5u, 0xfffe2d9be8ull, 0x0ull);
    {   /* 0042044d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420452u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420452u);
L_00420452: ;
    s3_instruction(c, 0x00420452u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420452 MOV EAX,ESI */
    s3_instruction(c, 0x00420454u, 1u, 0x5eull, 0x0ull);
    {   /* 00420454 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420455u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420455 RET 0x4 */
}
void fn_00420458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420458u, 1u, 0x56ull, 0x0ull);
    {   /* 00420458 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420459u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420459 MOV ESI,ECX */
    s3_instruction(c, 0x0042045bu, 5u, 0x2a9e8ull, 0x0ull);
    {   /* 0042045b CALL 0x420709 */
        c->r[4] -= 4; wr32(c->r[4], 0x420460u);
        CALL_FN(00420709);
    }
    s3_verify_return(c, 0x00420460u);
    s3_instruction(c, 0x00420460u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420460 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420465u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420472; }  /* 00420465 JE 0x420472 */
    s3_instruction(c, 0x00420467u, 1u, 0x56ull, 0x0ull);
    {   /* 00420467 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420468u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420468 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042046du, 5u, 0xfffe2d7be8ull, 0x0ull);
    {   /* 0042046d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420472u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420472u);
L_00420472: ;
    s3_instruction(c, 0x00420472u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420472 MOV EAX,ESI */
    s3_instruction(c, 0x00420474u, 1u, 0x5eull, 0x0ull);
    {   /* 00420474 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420475u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420475 RET 0x4 */
}
void fn_00420478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420478u, 1u, 0x56ull, 0x0ull);
    {   /* 00420478 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420479u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420479 MOV ESI,ECX */
    s3_instruction(c, 0x0042047bu, 5u, 0x290e8ull, 0x0ull);
    {   /* 0042047b CALL 0x420710 */
        c->r[4] -= 4; wr32(c->r[4], 0x420480u);
        CALL_FN(00420710);
    }
    s3_verify_return(c, 0x00420480u);
    s3_instruction(c, 0x00420480u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420480 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420485u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420492; }  /* 00420485 JE 0x420492 */
    s3_instruction(c, 0x00420487u, 1u, 0x56ull, 0x0ull);
    {   /* 00420487 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420488u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420488 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042048du, 5u, 0xfffe2d5be8ull, 0x0ull);
    {   /* 0042048d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420492u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420492u);
L_00420492: ;
    s3_instruction(c, 0x00420492u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420492 MOV EAX,ESI */
    s3_instruction(c, 0x00420494u, 1u, 0x5eull, 0x0ull);
    {   /* 00420494 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420495u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420495 RET 0x4 */
}
void fn_00420498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420498u, 1u, 0x56ull, 0x0ull);
    {   /* 00420498 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420499u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420499 MOV ESI,ECX */
    s3_instruction(c, 0x0042049bu, 5u, 0x277e8ull, 0x0ull);
    {   /* 0042049b CALL 0x420717 */
        c->r[4] -= 4; wr32(c->r[4], 0x4204a0u);
        CALL_FN(00420717);
    }
    s3_verify_return(c, 0x004204a0u);
    s3_instruction(c, 0x004204a0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004204a0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004204a5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004204b2; }  /* 004204a5 JE 0x4204b2 */
    s3_instruction(c, 0x004204a7u, 1u, 0x56ull, 0x0ull);
    {   /* 004204a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004204a8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004204a8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004204adu, 5u, 0xfffe2d3be8ull, 0x0ull);
    {   /* 004204ad CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4204b2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004204b2u);
L_004204b2: ;
    s3_instruction(c, 0x004204b2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004204b2 MOV EAX,ESI */
    s3_instruction(c, 0x004204b4u, 1u, 0x5eull, 0x0ull);
    {   /* 004204b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004204b5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004204b5 RET 0x4 */
}
void fn_004204b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004204b8u, 1u, 0x56ull, 0x0ull);
    {   /* 004204b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004204b9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004204b9 MOV ESI,ECX */
    s3_instruction(c, 0x004204bbu, 5u, 0x25ee8ull, 0x0ull);
    {   /* 004204bb CALL 0x42071e */
        c->r[4] -= 4; wr32(c->r[4], 0x4204c0u);
        CALL_FN(0042071e);
    }
    s3_verify_return(c, 0x004204c0u);
    s3_instruction(c, 0x004204c0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004204c0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004204c5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004204d2; }  /* 004204c5 JE 0x4204d2 */
    s3_instruction(c, 0x004204c7u, 1u, 0x56ull, 0x0ull);
    {   /* 004204c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004204c8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004204c8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004204cdu, 5u, 0xfffe2d1be8ull, 0x0ull);
    {   /* 004204cd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4204d2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004204d2u);
L_004204d2: ;
    s3_instruction(c, 0x004204d2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004204d2 MOV EAX,ESI */
    s3_instruction(c, 0x004204d4u, 1u, 0x5eull, 0x0ull);
    {   /* 004204d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004204d5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004204d5 RET 0x4 */
}
void fn_004204d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004204d8u, 1u, 0x56ull, 0x0ull);
    {   /* 004204d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004204d9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004204d9 MOV ESI,ECX */
    s3_instruction(c, 0x004204dbu, 5u, 0x245e8ull, 0x0ull);
    {   /* 004204db CALL 0x420725 */
        c->r[4] -= 4; wr32(c->r[4], 0x4204e0u);
        CALL_FN(00420725);
    }
    s3_verify_return(c, 0x004204e0u);
    s3_instruction(c, 0x004204e0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004204e0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004204e5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004204f2; }  /* 004204e5 JE 0x4204f2 */
    s3_instruction(c, 0x004204e7u, 1u, 0x56ull, 0x0ull);
    {   /* 004204e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004204e8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004204e8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004204edu, 5u, 0xfffe2cfbe8ull, 0x0ull);
    {   /* 004204ed CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4204f2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004204f2u);
L_004204f2: ;
    s3_instruction(c, 0x004204f2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004204f2 MOV EAX,ESI */
    s3_instruction(c, 0x004204f4u, 1u, 0x5eull, 0x0ull);
    {   /* 004204f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004204f5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004204f5 RET 0x4 */
}
void fn_004204f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004204f8u, 1u, 0x56ull, 0x0ull);
    {   /* 004204f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004204f9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004204f9 MOV ESI,ECX */
    s3_instruction(c, 0x004204fbu, 5u, 0x22ce8ull, 0x0ull);
    {   /* 004204fb CALL 0x42072c */
        c->r[4] -= 4; wr32(c->r[4], 0x420500u);
        CALL_FN(0042072c);
    }
    s3_verify_return(c, 0x00420500u);
    s3_instruction(c, 0x00420500u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420500 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420505u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420512; }  /* 00420505 JE 0x420512 */
    s3_instruction(c, 0x00420507u, 1u, 0x56ull, 0x0ull);
    {   /* 00420507 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420508u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420508 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042050du, 5u, 0xfffe2cdbe8ull, 0x0ull);
    {   /* 0042050d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420512u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420512u);
L_00420512: ;
    s3_instruction(c, 0x00420512u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420512 MOV EAX,ESI */
    s3_instruction(c, 0x00420514u, 1u, 0x5eull, 0x0ull);
    {   /* 00420514 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420515u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420515 RET 0x4 */
}
void fn_00420518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420518u, 1u, 0x56ull, 0x0ull);
    {   /* 00420518 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420519u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420519 MOV ESI,ECX */
    s3_instruction(c, 0x0042051bu, 5u, 0x213e8ull, 0x0ull);
    {   /* 0042051b CALL 0x420733 */
        c->r[4] -= 4; wr32(c->r[4], 0x420520u);
        CALL_FN(00420733);
    }
    s3_verify_return(c, 0x00420520u);
    s3_instruction(c, 0x00420520u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420520 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420525u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420532; }  /* 00420525 JE 0x420532 */
    s3_instruction(c, 0x00420527u, 1u, 0x56ull, 0x0ull);
    {   /* 00420527 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420528u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420528 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042052du, 5u, 0xfffe2cbbe8ull, 0x0ull);
    {   /* 0042052d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420532u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420532u);
L_00420532: ;
    s3_instruction(c, 0x00420532u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420532 MOV EAX,ESI */
    s3_instruction(c, 0x00420534u, 1u, 0x5eull, 0x0ull);
    {   /* 00420534 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420535u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420535 RET 0x4 */
}
void fn_00420538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420538u, 1u, 0x56ull, 0x0ull);
    {   /* 00420538 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420539u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420539 MOV ESI,ECX */
    s3_instruction(c, 0x0042053bu, 5u, 0x1fae8ull, 0x0ull);
    {   /* 0042053b CALL 0x42073a */
        c->r[4] -= 4; wr32(c->r[4], 0x420540u);
        CALL_FN(0042073a);
    }
    s3_verify_return(c, 0x00420540u);
    s3_instruction(c, 0x00420540u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420540 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420545u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420552; }  /* 00420545 JE 0x420552 */
    s3_instruction(c, 0x00420547u, 1u, 0x56ull, 0x0ull);
    {   /* 00420547 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420548u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420548 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042054du, 5u, 0xfffe2c9be8ull, 0x0ull);
    {   /* 0042054d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420552u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420552u);
L_00420552: ;
    s3_instruction(c, 0x00420552u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420552 MOV EAX,ESI */
    s3_instruction(c, 0x00420554u, 1u, 0x5eull, 0x0ull);
    {   /* 00420554 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420555u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420555 RET 0x4 */
}
void fn_00420558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420558u, 1u, 0x56ull, 0x0ull);
    {   /* 00420558 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420559u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420559 MOV ESI,ECX */
    s3_instruction(c, 0x0042055bu, 5u, 0x1e1e8ull, 0x0ull);
    {   /* 0042055b CALL 0x420741 */
        c->r[4] -= 4; wr32(c->r[4], 0x420560u);
        CALL_FN(00420741);
    }
    s3_verify_return(c, 0x00420560u);
    s3_instruction(c, 0x00420560u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420560 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420565u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420572; }  /* 00420565 JE 0x420572 */
    s3_instruction(c, 0x00420567u, 1u, 0x56ull, 0x0ull);
    {   /* 00420567 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420568u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420568 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042056du, 5u, 0xfffe2c7be8ull, 0x0ull);
    {   /* 0042056d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420572u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420572u);
L_00420572: ;
    s3_instruction(c, 0x00420572u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420572 MOV EAX,ESI */
    s3_instruction(c, 0x00420574u, 1u, 0x5eull, 0x0ull);
    {   /* 00420574 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420575u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420575 RET 0x4 */
}
void fn_00420578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420578u, 1u, 0x56ull, 0x0ull);
    {   /* 00420578 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420579u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420579 MOV ESI,ECX */
    s3_instruction(c, 0x0042057bu, 5u, 0x1c8e8ull, 0x0ull);
    {   /* 0042057b CALL 0x420748 */
        c->r[4] -= 4; wr32(c->r[4], 0x420580u);
        CALL_FN(00420748);
    }
    s3_verify_return(c, 0x00420580u);
    s3_instruction(c, 0x00420580u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420580 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420585u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420592; }  /* 00420585 JE 0x420592 */
    s3_instruction(c, 0x00420587u, 1u, 0x56ull, 0x0ull);
    {   /* 00420587 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420588u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420588 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042058du, 5u, 0xfffe2c5be8ull, 0x0ull);
    {   /* 0042058d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420592u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420592u);
L_00420592: ;
    s3_instruction(c, 0x00420592u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420592 MOV EAX,ESI */
    s3_instruction(c, 0x00420594u, 1u, 0x5eull, 0x0ull);
    {   /* 00420594 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420595u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420595 RET 0x4 */
}
void fn_00420598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420598u, 1u, 0x56ull, 0x0ull);
    {   /* 00420598 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420599u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420599 MOV ESI,ECX */
    s3_instruction(c, 0x0042059bu, 5u, 0x1afe8ull, 0x0ull);
    {   /* 0042059b CALL 0x42074f */
        c->r[4] -= 4; wr32(c->r[4], 0x4205a0u);
        CALL_FN(0042074f);
    }
    s3_verify_return(c, 0x004205a0u);
    s3_instruction(c, 0x004205a0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004205a0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004205a5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004205b2; }  /* 004205a5 JE 0x4205b2 */
    s3_instruction(c, 0x004205a7u, 1u, 0x56ull, 0x0ull);
    {   /* 004205a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004205a8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004205a8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004205adu, 5u, 0xfffe2c3be8ull, 0x0ull);
    {   /* 004205ad CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4205b2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004205b2u);
L_004205b2: ;
    s3_instruction(c, 0x004205b2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004205b2 MOV EAX,ESI */
    s3_instruction(c, 0x004205b4u, 1u, 0x5eull, 0x0ull);
    {   /* 004205b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004205b5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004205b5 RET 0x4 */
}
void fn_004205b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004205b8u, 5u, 0xa77c34b8ull, 0x0ull);
    c->r[0] = 0xa77c34u;  /* 004205b8 MOV EAX,0xa77c34 */
    s3_instruction(c, 0x004205bdu, 5u, 0x6405d6e8ull, 0x0ull);
    {   /* 004205bd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4205c2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004205c2u);
    s3_instruction(c, 0x004205c2u, 1u, 0x51ull, 0x0ull);
    {   /* 004205c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004205c3u, 1u, 0x56ull, 0x0ull);
    {   /* 004205c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004205c4u, 1u, 0x57ull, 0x0ull);
    {   /* 004205c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004205c5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004205c5 MOV EDI,ECX */
    s3_instruction(c, 0x004205c7u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004205c7 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x004205cau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004205ca AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004205ceu, 4u, 0x107f83ull, 0x0ull);
    {   /* 004205ce CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x004205d2u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004205d2 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004205d5u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004205e4; }  /* 004205d5 JE 0x4205e4 */
    s3_instruction(c, 0x004205d7u, 2u, 0x6aull, 0x0ull);
    {   /* 004205d7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004205d9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004205d9 MOV ECX,ESI */
    s3_instruction(c, 0x004205dbu, 5u, 0xffff5d11e8ull, 0x0ull);
    {   /* 004205db CALL 0x4162f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4205e0u);
        recomp_call(c, 0x4162f1u);
    }
    s3_verify_return(c, 0x004205e0u);
    s3_instruction(c, 0x004205e0u, 4u, 0x46683ull, 0x0ull);
    {   /* 004205e0 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004205e4: ;
    s3_instruction(c, 0x004205e4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004205e4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004205e7u, 6u, 0xaf093007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0930u));  /* 004205e7 MOV dword ptr [EDI],0xaf0930 */
    s3_instruction(c, 0x004205edu, 1u, 0x5full, 0x0ull);
    {   /* 004205ed POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004205eeu, 1u, 0x5eull, 0x0ull);
    {   /* 004205ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004205efu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004205ef MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004205f6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004205f6 LEAVE */
    s3_instruction(c, 0x004205f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004205f7 RET */
}
void fn_004205ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004205ffu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004205ff MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420605u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420605 RET */
}
void fn_00420606(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420606u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420606 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042060cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042060c RET */
}
void fn_0042060d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042060du, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042060d MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420613u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420613 RET */
}
void fn_00420614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420614u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420614 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042061au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042061a RET */
}
void fn_0042061b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042061bu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042061b MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420621u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420621 RET */
}
void fn_00420622(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420622u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420622 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420628u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420628 RET */
}
void fn_00420630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420630u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420630 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420636u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420636 RET */
}
void fn_00420637(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420637u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420637 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042063du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042063d RET */
}
void fn_0042063e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042063eu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042063e MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420644u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420644 RET */
}
void fn_00420645(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420645u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420645 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042064bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042064b RET */
}
void fn_0042064c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042064cu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042064c MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420652u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420652 RET */
}
void fn_00420653(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420653u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420653 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420659u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420659 RET */
}
void fn_0042065a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042065au, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042065a MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420660u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420660 RET */
}
void fn_00420661(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420661u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420661 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420667u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420667 RET */
}
void fn_00420668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420668u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420668 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042066eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042066e RET */
}
void fn_0042066f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042066fu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042066f MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420675u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420675 RET */
}
void fn_00420676(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420676u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420676 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042067cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042067c RET */
}
void fn_0042067d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042067du, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042067d MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420683u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420683 RET */
}
void fn_00420684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420684u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420684 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042068au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042068a RET */
}
void fn_0042068b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042068bu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042068b MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420691u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420691 RET */
}
void fn_00420692(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420692u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420692 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420698u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420698 RET */
}
void fn_00420699(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420699u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420699 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042069fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042069f RET */
}
void fn_004206a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004206a0u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004206a0 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004206a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004206a6 RET */
}
void fn_004206a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004206a7u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004206a7 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004206adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004206ad RET */
}
void fn_004206ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004206aeu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004206ae MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004206b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004206b4 RET */
}
void fn_004206b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004206b5u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004206b5 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004206bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004206bb RET */
}
void fn_004206bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004206bcu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004206bc MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004206c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004206c2 RET */
}
void fn_004206c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004206c3u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004206c3 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004206c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004206c9 RET */
}
void fn_004206ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004206cau, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004206ca MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004206d0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004206d0 RET */
}
void fn_004206d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004206d1u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004206d1 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004206d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004206d7 RET */
}
void fn_004206d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004206d8u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004206d8 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004206deu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004206de RET */
}
void fn_004206df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004206dfu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004206df MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004206e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004206e5 RET */
}
void fn_004206e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004206e6u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004206e6 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004206ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004206ec RET */
}
void fn_004206ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004206edu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004206ed MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004206f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004206f3 RET */
}
void fn_004206f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004206f4u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004206f4 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004206fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004206fa RET */
}
void fn_004206fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004206fbu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004206fb MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420701u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420701 RET */
}
void fn_00420702(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420702u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420702 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420708u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420708 RET */
}
void fn_00420709(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420709u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420709 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042070fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042070f RET */
}
void fn_00420710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420710u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420710 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420716u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420716 RET */
}
void fn_00420717(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420717u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420717 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042071du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042071d RET */
}
void fn_0042071e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042071eu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042071e MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420724u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420724 RET */
}
void fn_00420725(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420725u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420725 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042072bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042072b RET */
}
void fn_0042072c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042072cu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042072c MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420732u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420732 RET */
}
void fn_00420733(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420733u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420733 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420739u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420739 RET */
}
void fn_0042073a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042073au, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042073a MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420740u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420740 RET */
}
void fn_00420741(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420741u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420741 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420747u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420747 RET */
}
void fn_00420748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420748u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420748 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042074eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042074e RET */
}
void fn_0042074f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042074fu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042074f MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00420755u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420755 RET */
}
void fn_004208be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004208beu, 1u, 0x56ull, 0x0ull);
    {   /* 004208be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004208bfu, 1u, 0x57ull, 0x0ull);
    {   /* 004208bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004208c0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004208c0 MOV EDI,ECX */
    s3_instruction(c, 0x004208c2u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004208c2 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004208c5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004208c5 MOV ECX,ESI */
    s3_instruction(c, 0x004208c7u, 5u, 0xfffe289ae8ull, 0x0ull);
    {   /* 004208c7 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4208ccu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004208ccu);
    s3_instruction(c, 0x004208ccu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004208cc MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004208cfu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004208cf MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004208d3u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004208d3 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004208d5u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004208d5 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004208d8u, 3u, 0x44effull, 0x0ull);
    {   /* 004208d8 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004208dbu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004208e0; }  /* 004208db JNE 0x4208e0 */
    s3_instruction(c, 0x004208ddu, 3u, 0x2683ull, 0x0ull);
    {   /* 004208dd AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004208e0: ;
    s3_instruction(c, 0x004208e0u, 1u, 0x5full, 0x0ull);
    {   /* 004208e0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004208e1u, 1u, 0x5eull, 0x0ull);
    {   /* 004208e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004208e2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004208e2 RET 0x4 */
}
void fn_0042092a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042092au, 1u, 0x56ull, 0x0ull);
    {   /* 0042092a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042092bu, 1u, 0x57ull, 0x0ull);
    {   /* 0042092b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042092cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0042092c MOV EDI,ECX */
    s3_instruction(c, 0x0042092eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0042092e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00420931u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00420931 MOV ECX,ESI */
    s3_instruction(c, 0x00420933u, 5u, 0xfffe282ee8ull, 0x0ull);
    {   /* 00420933 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x420938u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00420938u);
    s3_instruction(c, 0x00420938u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00420938 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0042093bu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0042093b MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0042093fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0042093f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00420941u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00420941 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00420944u, 3u, 0x44effull, 0x0ull);
    {   /* 00420944 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420947u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042094c; }  /* 00420947 JNE 0x42094c */
    s3_instruction(c, 0x00420949u, 3u, 0x2683ull, 0x0ull);
    {   /* 00420949 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0042094c: ;
    s3_instruction(c, 0x0042094cu, 1u, 0x5full, 0x0ull);
    {   /* 0042094c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0042094du, 1u, 0x5eull, 0x0ull);
    {   /* 0042094d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042094eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042094e RET 0x4 */
}
void fn_00420996(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420996u, 1u, 0x56ull, 0x0ull);
    {   /* 00420996 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420997u, 1u, 0x57ull, 0x0ull);
    {   /* 00420997 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420998u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00420998 MOV EDI,ECX */
    s3_instruction(c, 0x0042099au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0042099a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0042099du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0042099d MOV ECX,ESI */
    s3_instruction(c, 0x0042099fu, 5u, 0xfffe27c2e8ull, 0x0ull);
    {   /* 0042099f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4209a4u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004209a4u);
    s3_instruction(c, 0x004209a4u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004209a4 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004209a7u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004209a7 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004209abu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004209ab MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004209adu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004209ad MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004209b0u, 3u, 0x44effull, 0x0ull);
    {   /* 004209b0 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004209b3u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004209b8; }  /* 004209b3 JNE 0x4209b8 */
    s3_instruction(c, 0x004209b5u, 3u, 0x2683ull, 0x0ull);
    {   /* 004209b5 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004209b8: ;
    s3_instruction(c, 0x004209b8u, 1u, 0x5full, 0x0ull);
    {   /* 004209b8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004209b9u, 1u, 0x5eull, 0x0ull);
    {   /* 004209b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004209bau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004209ba RET 0x4 */
}
void fn_00420a02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420a02u, 1u, 0x56ull, 0x0ull);
    {   /* 00420a02 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420a03u, 1u, 0x57ull, 0x0ull);
    {   /* 00420a03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420a04u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00420a04 MOV EDI,ECX */
    s3_instruction(c, 0x00420a06u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00420a06 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00420a09u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00420a09 MOV ECX,ESI */
    s3_instruction(c, 0x00420a0bu, 5u, 0xfffe2756e8ull, 0x0ull);
    {   /* 00420a0b CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x420a10u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00420a10u);
    s3_instruction(c, 0x00420a10u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00420a10 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00420a13u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00420a13 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00420a17u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00420a17 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00420a19u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00420a19 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00420a1cu, 3u, 0x44effull, 0x0ull);
    {   /* 00420a1c DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420a1fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00420a24; }  /* 00420a1f JNE 0x420a24 */
    s3_instruction(c, 0x00420a21u, 3u, 0x2683ull, 0x0ull);
    {   /* 00420a21 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00420a24: ;
    s3_instruction(c, 0x00420a24u, 1u, 0x5full, 0x0ull);
    {   /* 00420a24 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00420a25u, 1u, 0x5eull, 0x0ull);
    {   /* 00420a25 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420a26u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420a26 RET 0x4 */
}
void fn_00420a6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420a6eu, 1u, 0x56ull, 0x0ull);
    {   /* 00420a6e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420a6fu, 1u, 0x57ull, 0x0ull);
    {   /* 00420a6f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420a70u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00420a70 MOV EDI,ECX */
    s3_instruction(c, 0x00420a72u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00420a72 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00420a75u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00420a75 MOV ECX,ESI */
    s3_instruction(c, 0x00420a77u, 5u, 0xfffe26eae8ull, 0x0ull);
    {   /* 00420a77 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x420a7cu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00420a7cu);
    s3_instruction(c, 0x00420a7cu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00420a7c MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00420a7fu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00420a7f MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00420a83u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00420a83 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00420a85u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00420a85 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00420a88u, 3u, 0x44effull, 0x0ull);
    {   /* 00420a88 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420a8bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00420a90; }  /* 00420a8b JNE 0x420a90 */
    s3_instruction(c, 0x00420a8du, 3u, 0x2683ull, 0x0ull);
    {   /* 00420a8d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00420a90: ;
    s3_instruction(c, 0x00420a90u, 1u, 0x5full, 0x0ull);
    {   /* 00420a90 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00420a91u, 1u, 0x5eull, 0x0ull);
    {   /* 00420a91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420a92u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420a92 RET 0x4 */
}
void fn_00420ada(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420adau, 1u, 0x56ull, 0x0ull);
    {   /* 00420ada PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420adbu, 1u, 0x57ull, 0x0ull);
    {   /* 00420adb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420adcu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00420adc MOV EDI,ECX */
    s3_instruction(c, 0x00420adeu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00420ade LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00420ae1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00420ae1 MOV ECX,ESI */
    s3_instruction(c, 0x00420ae3u, 5u, 0xfffe267ee8ull, 0x0ull);
    {   /* 00420ae3 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x420ae8u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00420ae8u);
    s3_instruction(c, 0x00420ae8u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00420ae8 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00420aebu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00420aeb MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00420aefu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00420aef MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00420af1u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00420af1 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00420af4u, 3u, 0x44effull, 0x0ull);
    {   /* 00420af4 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420af7u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00420afc; }  /* 00420af7 JNE 0x420afc */
    s3_instruction(c, 0x00420af9u, 3u, 0x2683ull, 0x0ull);
    {   /* 00420af9 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00420afc: ;
    s3_instruction(c, 0x00420afcu, 1u, 0x5full, 0x0ull);
    {   /* 00420afc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00420afdu, 1u, 0x5eull, 0x0ull);
    {   /* 00420afd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420afeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420afe RET 0x4 */
}
void fn_00420b46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420b46u, 1u, 0x56ull, 0x0ull);
    {   /* 00420b46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420b47u, 1u, 0x57ull, 0x0ull);
    {   /* 00420b47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420b48u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00420b48 MOV EDI,ECX */
    s3_instruction(c, 0x00420b4au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00420b4a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00420b4du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00420b4d MOV ECX,ESI */
    s3_instruction(c, 0x00420b4fu, 5u, 0xfffe2612e8ull, 0x0ull);
    {   /* 00420b4f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x420b54u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00420b54u);
    s3_instruction(c, 0x00420b54u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00420b54 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00420b57u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00420b57 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00420b5bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00420b5b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00420b5du, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00420b5d MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00420b60u, 3u, 0x44effull, 0x0ull);
    {   /* 00420b60 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420b63u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00420b68; }  /* 00420b63 JNE 0x420b68 */
    s3_instruction(c, 0x00420b65u, 3u, 0x2683ull, 0x0ull);
    {   /* 00420b65 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00420b68: ;
    s3_instruction(c, 0x00420b68u, 1u, 0x5full, 0x0ull);
    {   /* 00420b68 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00420b69u, 1u, 0x5eull, 0x0ull);
    {   /* 00420b69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420b6au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420b6a RET 0x4 */
}
void fn_00420bb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420bb2u, 1u, 0x56ull, 0x0ull);
    {   /* 00420bb2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420bb3u, 1u, 0x57ull, 0x0ull);
    {   /* 00420bb3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420bb4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00420bb4 MOV EDI,ECX */
    s3_instruction(c, 0x00420bb6u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00420bb6 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00420bb9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00420bb9 MOV ECX,ESI */
    s3_instruction(c, 0x00420bbbu, 5u, 0xfffe25a6e8ull, 0x0ull);
    {   /* 00420bbb CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x420bc0u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00420bc0u);
    s3_instruction(c, 0x00420bc0u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00420bc0 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00420bc3u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00420bc3 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00420bc7u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00420bc7 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00420bc9u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00420bc9 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00420bccu, 3u, 0x44effull, 0x0ull);
    {   /* 00420bcc DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420bcfu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00420bd4; }  /* 00420bcf JNE 0x420bd4 */
    s3_instruction(c, 0x00420bd1u, 3u, 0x2683ull, 0x0ull);
    {   /* 00420bd1 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00420bd4: ;
    s3_instruction(c, 0x00420bd4u, 1u, 0x5full, 0x0ull);
    {   /* 00420bd4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00420bd5u, 1u, 0x5eull, 0x0ull);
    {   /* 00420bd5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420bd6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420bd6 RET 0x4 */
}
void fn_00420c1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420c1eu, 1u, 0x56ull, 0x0ull);
    {   /* 00420c1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420c1fu, 1u, 0x57ull, 0x0ull);
    {   /* 00420c1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420c20u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00420c20 MOV EDI,ECX */
    s3_instruction(c, 0x00420c22u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00420c22 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00420c25u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00420c25 MOV ECX,ESI */
    s3_instruction(c, 0x00420c27u, 5u, 0xfffe253ae8ull, 0x0ull);
    {   /* 00420c27 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x420c2cu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00420c2cu);
    s3_instruction(c, 0x00420c2cu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00420c2c MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00420c2fu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00420c2f MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00420c33u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00420c33 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00420c35u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00420c35 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00420c38u, 3u, 0x44effull, 0x0ull);
    {   /* 00420c38 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420c3bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00420c40; }  /* 00420c3b JNE 0x420c40 */
    s3_instruction(c, 0x00420c3du, 3u, 0x2683ull, 0x0ull);
    {   /* 00420c3d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00420c40: ;
    s3_instruction(c, 0x00420c40u, 1u, 0x5full, 0x0ull);
    {   /* 00420c40 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00420c41u, 1u, 0x5eull, 0x0ull);
    {   /* 00420c41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420c42u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420c42 RET 0x4 */
}
void fn_00420c8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420c8au, 1u, 0x56ull, 0x0ull);
    {   /* 00420c8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420c8bu, 1u, 0x57ull, 0x0ull);
    {   /* 00420c8b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420c8cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00420c8c MOV EDI,ECX */
    s3_instruction(c, 0x00420c8eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00420c8e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00420c91u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00420c91 MOV ECX,ESI */
    s3_instruction(c, 0x00420c93u, 5u, 0xfffe24cee8ull, 0x0ull);
    {   /* 00420c93 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x420c98u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00420c98u);
    s3_instruction(c, 0x00420c98u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00420c98 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00420c9bu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00420c9b MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00420c9fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00420c9f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00420ca1u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00420ca1 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00420ca4u, 3u, 0x44effull, 0x0ull);
    {   /* 00420ca4 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420ca7u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00420cac; }  /* 00420ca7 JNE 0x420cac */
    s3_instruction(c, 0x00420ca9u, 3u, 0x2683ull, 0x0ull);
    {   /* 00420ca9 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00420cac: ;
    s3_instruction(c, 0x00420cacu, 1u, 0x5full, 0x0ull);
    {   /* 00420cac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00420cadu, 1u, 0x5eull, 0x0ull);
    {   /* 00420cad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420caeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420cae RET 0x4 */
}
void fn_00420cf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420cf6u, 1u, 0x56ull, 0x0ull);
    {   /* 00420cf6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420cf7u, 1u, 0x57ull, 0x0ull);
    {   /* 00420cf7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420cf8u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00420cf8 MOV EDI,ECX */
    s3_instruction(c, 0x00420cfau, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00420cfa LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00420cfdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00420cfd MOV ECX,ESI */
    s3_instruction(c, 0x00420cffu, 5u, 0xfffe2462e8ull, 0x0ull);
    {   /* 00420cff CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x420d04u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00420d04u);
    s3_instruction(c, 0x00420d04u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00420d04 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00420d07u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00420d07 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00420d0bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00420d0b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00420d0du, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00420d0d MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00420d10u, 3u, 0x44effull, 0x0ull);
    {   /* 00420d10 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420d13u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00420d18; }  /* 00420d13 JNE 0x420d18 */
    s3_instruction(c, 0x00420d15u, 3u, 0x2683ull, 0x0ull);
    {   /* 00420d15 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00420d18: ;
    s3_instruction(c, 0x00420d18u, 1u, 0x5full, 0x0ull);
    {   /* 00420d18 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00420d19u, 1u, 0x5eull, 0x0ull);
    {   /* 00420d19 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420d1au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420d1a RET 0x4 */
}
void fn_00420d62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420d62u, 1u, 0x56ull, 0x0ull);
    {   /* 00420d62 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420d63u, 1u, 0x57ull, 0x0ull);
    {   /* 00420d63 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420d64u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00420d64 MOV EDI,ECX */
    s3_instruction(c, 0x00420d66u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00420d66 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00420d69u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00420d69 MOV ECX,ESI */
    s3_instruction(c, 0x00420d6bu, 5u, 0xfffe23f6e8ull, 0x0ull);
    {   /* 00420d6b CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x420d70u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00420d70u);
    s3_instruction(c, 0x00420d70u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00420d70 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00420d73u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00420d73 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00420d77u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00420d77 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00420d79u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00420d79 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00420d7cu, 3u, 0x44effull, 0x0ull);
    {   /* 00420d7c DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420d7fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00420d84; }  /* 00420d7f JNE 0x420d84 */
    s3_instruction(c, 0x00420d81u, 3u, 0x2683ull, 0x0ull);
    {   /* 00420d81 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00420d84: ;
    s3_instruction(c, 0x00420d84u, 1u, 0x5full, 0x0ull);
    {   /* 00420d84 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00420d85u, 1u, 0x5eull, 0x0ull);
    {   /* 00420d85 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420d86u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420d86 RET 0x4 */
}
void fn_00420dce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420dceu, 1u, 0x56ull, 0x0ull);
    {   /* 00420dce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420dcfu, 1u, 0x57ull, 0x0ull);
    {   /* 00420dcf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420dd0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00420dd0 MOV EDI,ECX */
    s3_instruction(c, 0x00420dd2u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00420dd2 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00420dd5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00420dd5 MOV ECX,ESI */
    s3_instruction(c, 0x00420dd7u, 5u, 0xfffe238ae8ull, 0x0ull);
    {   /* 00420dd7 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x420ddcu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00420ddcu);
    s3_instruction(c, 0x00420ddcu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00420ddc MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00420ddfu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00420ddf MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00420de3u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00420de3 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00420de5u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00420de5 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00420de8u, 3u, 0x44effull, 0x0ull);
    {   /* 00420de8 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420debu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00420df0; }  /* 00420deb JNE 0x420df0 */
    s3_instruction(c, 0x00420dedu, 3u, 0x2683ull, 0x0ull);
    {   /* 00420ded AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00420df0: ;
    s3_instruction(c, 0x00420df0u, 1u, 0x5full, 0x0ull);
    {   /* 00420df0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00420df1u, 1u, 0x5eull, 0x0ull);
    {   /* 00420df1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420df2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420df2 RET 0x4 */
}
void fn_00420e3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420e3au, 1u, 0x56ull, 0x0ull);
    {   /* 00420e3a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420e3bu, 1u, 0x57ull, 0x0ull);
    {   /* 00420e3b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420e3cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00420e3c MOV EDI,ECX */
    s3_instruction(c, 0x00420e3eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00420e3e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00420e41u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00420e41 MOV ECX,ESI */
    s3_instruction(c, 0x00420e43u, 5u, 0xfffe231ee8ull, 0x0ull);
    {   /* 00420e43 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x420e48u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00420e48u);
    s3_instruction(c, 0x00420e48u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00420e48 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00420e4bu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00420e4b MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00420e4fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00420e4f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00420e51u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00420e51 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00420e54u, 3u, 0x44effull, 0x0ull);
    {   /* 00420e54 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420e57u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00420e5c; }  /* 00420e57 JNE 0x420e5c */
    s3_instruction(c, 0x00420e59u, 3u, 0x2683ull, 0x0ull);
    {   /* 00420e59 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00420e5c: ;
    s3_instruction(c, 0x00420e5cu, 1u, 0x5full, 0x0ull);
    {   /* 00420e5c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00420e5du, 1u, 0x5eull, 0x0ull);
    {   /* 00420e5d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420e5eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420e5e RET 0x4 */
}
void fn_00420ea6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420ea6u, 1u, 0x56ull, 0x0ull);
    {   /* 00420ea6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420ea7u, 1u, 0x57ull, 0x0ull);
    {   /* 00420ea7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420ea8u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00420ea8 MOV EDI,ECX */
    s3_instruction(c, 0x00420eaau, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00420eaa LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00420eadu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00420ead MOV ECX,ESI */
    s3_instruction(c, 0x00420eafu, 5u, 0xfffe22b2e8ull, 0x0ull);
    {   /* 00420eaf CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x420eb4u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00420eb4u);
    s3_instruction(c, 0x00420eb4u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00420eb4 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00420eb7u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00420eb7 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00420ebbu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00420ebb MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00420ebdu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00420ebd MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00420ec0u, 3u, 0x44effull, 0x0ull);
    {   /* 00420ec0 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420ec3u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00420ec8; }  /* 00420ec3 JNE 0x420ec8 */
    s3_instruction(c, 0x00420ec5u, 3u, 0x2683ull, 0x0ull);
    {   /* 00420ec5 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00420ec8: ;
    s3_instruction(c, 0x00420ec8u, 1u, 0x5full, 0x0ull);
    {   /* 00420ec8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00420ec9u, 1u, 0x5eull, 0x0ull);
    {   /* 00420ec9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420ecau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420eca RET 0x4 */
}
void fn_00420f12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420f12u, 1u, 0x56ull, 0x0ull);
    {   /* 00420f12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420f13u, 1u, 0x57ull, 0x0ull);
    {   /* 00420f13 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420f14u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00420f14 MOV EDI,ECX */
    s3_instruction(c, 0x00420f16u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00420f16 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00420f19u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00420f19 MOV ECX,ESI */
    s3_instruction(c, 0x00420f1bu, 5u, 0xfffe2246e8ull, 0x0ull);
    {   /* 00420f1b CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x420f20u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00420f20u);
    s3_instruction(c, 0x00420f20u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00420f20 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00420f23u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00420f23 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00420f27u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00420f27 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00420f29u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00420f29 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00420f2cu, 3u, 0x44effull, 0x0ull);
    {   /* 00420f2c DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420f2fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00420f34; }  /* 00420f2f JNE 0x420f34 */
    s3_instruction(c, 0x00420f31u, 3u, 0x2683ull, 0x0ull);
    {   /* 00420f31 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00420f34: ;
    s3_instruction(c, 0x00420f34u, 1u, 0x5full, 0x0ull);
    {   /* 00420f34 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00420f35u, 1u, 0x5eull, 0x0ull);
    {   /* 00420f35 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420f36u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420f36 RET 0x4 */
}
void fn_00420f7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420f7eu, 1u, 0x56ull, 0x0ull);
    {   /* 00420f7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420f7fu, 1u, 0x57ull, 0x0ull);
    {   /* 00420f7f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420f80u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00420f80 MOV EDI,ECX */
    s3_instruction(c, 0x00420f82u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00420f82 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00420f85u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00420f85 MOV ECX,ESI */
    s3_instruction(c, 0x00420f87u, 5u, 0xfffe21dae8ull, 0x0ull);
    {   /* 00420f87 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x420f8cu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00420f8cu);
    s3_instruction(c, 0x00420f8cu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00420f8c MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00420f8fu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00420f8f MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00420f93u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00420f93 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00420f95u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00420f95 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00420f98u, 3u, 0x44effull, 0x0ull);
    {   /* 00420f98 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420f9bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00420fa0; }  /* 00420f9b JNE 0x420fa0 */
    s3_instruction(c, 0x00420f9du, 3u, 0x2683ull, 0x0ull);
    {   /* 00420f9d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00420fa0: ;
    s3_instruction(c, 0x00420fa0u, 1u, 0x5full, 0x0ull);
    {   /* 00420fa0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00420fa1u, 1u, 0x5eull, 0x0ull);
    {   /* 00420fa1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420fa2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420fa2 RET 0x4 */
}
void fn_00420fea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420feau, 1u, 0x56ull, 0x0ull);
    {   /* 00420fea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420febu, 1u, 0x57ull, 0x0ull);
    {   /* 00420feb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420fecu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00420fec MOV EDI,ECX */
    s3_instruction(c, 0x00420feeu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00420fee LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00420ff1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00420ff1 MOV ECX,ESI */
    s3_instruction(c, 0x00420ff3u, 5u, 0xfffe216ee8ull, 0x0ull);
    {   /* 00420ff3 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x420ff8u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00420ff8u);
    s3_instruction(c, 0x00420ff8u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00420ff8 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00420ffbu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00420ffb MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00420fffu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00420fff MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00421001u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00421001 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00421004u, 3u, 0x44effull, 0x0ull);
    {   /* 00421004 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421007u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042100c; }  /* 00421007 JNE 0x42100c */
    s3_instruction(c, 0x00421009u, 3u, 0x2683ull, 0x0ull);
    {   /* 00421009 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0042100c: ;
    s3_instruction(c, 0x0042100cu, 1u, 0x5full, 0x0ull);
    {   /* 0042100c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0042100du, 1u, 0x5eull, 0x0ull);
    {   /* 0042100d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042100eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042100e RET 0x4 */
}
void fn_00421056(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421056u, 1u, 0x56ull, 0x0ull);
    {   /* 00421056 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421057u, 1u, 0x57ull, 0x0ull);
    {   /* 00421057 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421058u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00421058 MOV EDI,ECX */
    s3_instruction(c, 0x0042105au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0042105a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0042105du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0042105d MOV ECX,ESI */
    s3_instruction(c, 0x0042105fu, 5u, 0xfffe2102e8ull, 0x0ull);
    {   /* 0042105f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x421064u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00421064u);
    s3_instruction(c, 0x00421064u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00421064 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00421067u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00421067 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0042106bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0042106b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0042106du, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0042106d MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00421070u, 3u, 0x44effull, 0x0ull);
    {   /* 00421070 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421073u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00421078; }  /* 00421073 JNE 0x421078 */
    s3_instruction(c, 0x00421075u, 3u, 0x2683ull, 0x0ull);
    {   /* 00421075 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00421078: ;
    s3_instruction(c, 0x00421078u, 1u, 0x5full, 0x0ull);
    {   /* 00421078 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00421079u, 1u, 0x5eull, 0x0ull);
    {   /* 00421079 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042107au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042107a RET 0x4 */
}
void fn_004210c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004210c2u, 1u, 0x56ull, 0x0ull);
    {   /* 004210c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004210c3u, 1u, 0x57ull, 0x0ull);
    {   /* 004210c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004210c4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004210c4 MOV EDI,ECX */
    s3_instruction(c, 0x004210c6u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004210c6 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004210c9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004210c9 MOV ECX,ESI */
    s3_instruction(c, 0x004210cbu, 5u, 0xfffe2096e8ull, 0x0ull);
    {   /* 004210cb CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4210d0u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004210d0u);
    s3_instruction(c, 0x004210d0u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004210d0 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004210d3u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004210d3 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004210d7u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004210d7 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004210d9u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004210d9 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004210dcu, 3u, 0x44effull, 0x0ull);
    {   /* 004210dc DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004210dfu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004210e4; }  /* 004210df JNE 0x4210e4 */
    s3_instruction(c, 0x004210e1u, 3u, 0x2683ull, 0x0ull);
    {   /* 004210e1 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004210e4: ;
    s3_instruction(c, 0x004210e4u, 1u, 0x5full, 0x0ull);
    {   /* 004210e4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004210e5u, 1u, 0x5eull, 0x0ull);
    {   /* 004210e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004210e6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004210e6 RET 0x4 */
}
void fn_0042112e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042112eu, 1u, 0x56ull, 0x0ull);
    {   /* 0042112e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042112fu, 1u, 0x57ull, 0x0ull);
    {   /* 0042112f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421130u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00421130 MOV EDI,ECX */
    s3_instruction(c, 0x00421132u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00421132 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00421135u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00421135 MOV ECX,ESI */
    s3_instruction(c, 0x00421137u, 5u, 0xfffe202ae8ull, 0x0ull);
    {   /* 00421137 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x42113cu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0042113cu);
    s3_instruction(c, 0x0042113cu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0042113c MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0042113fu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0042113f MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00421143u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00421143 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00421145u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00421145 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00421148u, 3u, 0x44effull, 0x0ull);
    {   /* 00421148 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042114bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00421150; }  /* 0042114b JNE 0x421150 */
    s3_instruction(c, 0x0042114du, 3u, 0x2683ull, 0x0ull);
    {   /* 0042114d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00421150: ;
    s3_instruction(c, 0x00421150u, 1u, 0x5full, 0x0ull);
    {   /* 00421150 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00421151u, 1u, 0x5eull, 0x0ull);
    {   /* 00421151 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421152u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00421152 RET 0x4 */
}
void fn_0042188a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042188au, 1u, 0x56ull, 0x0ull);
    {   /* 0042188a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042188bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042188b MOV ESI,ECX */
    s3_instruction(c, 0x0042188du, 5u, 0x2ade8ull, 0x0ull);
    {   /* 0042188d CALL 0x421b3f */
        c->r[4] -= 4; wr32(c->r[4], 0x421892u);
        CALL_FN(00421b3f);
    }
    s3_verify_return(c, 0x00421892u);
    s3_instruction(c, 0x00421892u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00421892 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421897u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004218a5; }  /* 00421897 JE 0x4218a5 */
    s3_instruction(c, 0x00421899u, 6u, 0xbf6ac40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ac4u);  /* 00421899 MOV ECX,dword ptr [0xbf6ac4] */
    s3_instruction(c, 0x0042189fu, 1u, 0x56ull, 0x0ull);
    {   /* 0042189f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004218a0u, 5u, 0xfffff019e8ull, 0x0ull);
    {   /* 004218a0 CALL 0x4208be */
        c->r[4] -= 4; wr32(c->r[4], 0x4218a5u);
        CALL_FN(004208be);
    }
    s3_verify_return(c, 0x004218a5u);
L_004218a5: ;
    s3_instruction(c, 0x004218a5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004218a5 MOV EAX,ESI */
    s3_instruction(c, 0x004218a7u, 1u, 0x5eull, 0x0ull);
    {   /* 004218a7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004218a8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004218a8 RET 0x4 */
}
void fn_004218ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004218abu, 1u, 0x56ull, 0x0ull);
    {   /* 004218ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004218acu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004218ac MOV ESI,ECX */
    s3_instruction(c, 0x004218aeu, 5u, 0x2dce8ull, 0x0ull);
    {   /* 004218ae CALL 0x421b8f */
        c->r[4] -= 4; wr32(c->r[4], 0x4218b3u);
        CALL_FN(00421b8f);
    }
    s3_verify_return(c, 0x004218b3u);
    s3_instruction(c, 0x004218b3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004218b3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004218b8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004218c6; }  /* 004218b8 JE 0x4218c6 */
    s3_instruction(c, 0x004218bau, 6u, 0xbf6ac00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ac0u);  /* 004218ba MOV ECX,dword ptr [0xbf6ac0] */
    s3_instruction(c, 0x004218c0u, 1u, 0x56ull, 0x0ull);
    {   /* 004218c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004218c1u, 5u, 0xfffff064e8ull, 0x0ull);
    {   /* 004218c1 CALL 0x42092a */
        c->r[4] -= 4; wr32(c->r[4], 0x4218c6u);
        CALL_FN(0042092a);
    }
    s3_verify_return(c, 0x004218c6u);
L_004218c6: ;
    s3_instruction(c, 0x004218c6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004218c6 MOV EAX,ESI */
    s3_instruction(c, 0x004218c8u, 1u, 0x5eull, 0x0ull);
    {   /* 004218c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004218c9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004218c9 RET 0x4 */
}
void fn_004218cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004218ccu, 1u, 0x56ull, 0x0ull);
    {   /* 004218cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004218cdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004218cd MOV ESI,ECX */
    s3_instruction(c, 0x004218cfu, 5u, 0x316e8ull, 0x0ull);
    {   /* 004218cf CALL 0x421bea */
        c->r[4] -= 4; wr32(c->r[4], 0x4218d4u);
        CALL_FN(00421bea);
    }
    s3_verify_return(c, 0x004218d4u);
    s3_instruction(c, 0x004218d4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004218d4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004218d9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004218e7; }  /* 004218d9 JE 0x4218e7 */
    s3_instruction(c, 0x004218dbu, 6u, 0xbf6abc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6abcu);  /* 004218db MOV ECX,dword ptr [0xbf6abc] */
    s3_instruction(c, 0x004218e1u, 1u, 0x56ull, 0x0ull);
    {   /* 004218e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004218e2u, 5u, 0xfffff0afe8ull, 0x0ull);
    {   /* 004218e2 CALL 0x420996 */
        c->r[4] -= 4; wr32(c->r[4], 0x4218e7u);
        CALL_FN(00420996);
    }
    s3_verify_return(c, 0x004218e7u);
L_004218e7: ;
    s3_instruction(c, 0x004218e7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004218e7 MOV EAX,ESI */
    s3_instruction(c, 0x004218e9u, 1u, 0x5eull, 0x0ull);
    {   /* 004218e9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004218eau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004218ea RET 0x4 */
}
void fn_004218ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004218edu, 1u, 0x56ull, 0x0ull);
    {   /* 004218ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004218eeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004218ee MOV ESI,ECX */
    s3_instruction(c, 0x004218f0u, 5u, 0x350e8ull, 0x0ull);
    {   /* 004218f0 CALL 0x421c45 */
        c->r[4] -= 4; wr32(c->r[4], 0x4218f5u);
        CALL_FN(00421c45);
    }
    s3_verify_return(c, 0x004218f5u);
    s3_instruction(c, 0x004218f5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004218f5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004218fau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421908; }  /* 004218fa JE 0x421908 */
    s3_instruction(c, 0x004218fcu, 6u, 0xbf6ab80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ab8u);  /* 004218fc MOV ECX,dword ptr [0xbf6ab8] */
    s3_instruction(c, 0x00421902u, 1u, 0x56ull, 0x0ull);
    {   /* 00421902 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421903u, 5u, 0xfffff0fae8ull, 0x0ull);
    {   /* 00421903 CALL 0x420a02 */
        c->r[4] -= 4; wr32(c->r[4], 0x421908u);
        CALL_FN(00420a02);
    }
    s3_verify_return(c, 0x00421908u);
L_00421908: ;
    s3_instruction(c, 0x00421908u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421908 MOV EAX,ESI */
    s3_instruction(c, 0x0042190au, 1u, 0x5eull, 0x0ull);
    {   /* 0042190a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042190bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042190b RET 0x4 */
}
void fn_0042190e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042190eu, 1u, 0x56ull, 0x0ull);
    {   /* 0042190e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042190fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042190f MOV ESI,ECX */
    s3_instruction(c, 0x00421911u, 5u, 0x38ae8ull, 0x0ull);
    {   /* 00421911 CALL 0x421ca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x421916u);
        CALL_FN(00421ca0);
    }
    s3_verify_return(c, 0x00421916u);
    s3_instruction(c, 0x00421916u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00421916 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042191bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421929; }  /* 0042191b JE 0x421929 */
    s3_instruction(c, 0x0042191du, 6u, 0xbf6ab40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ab4u);  /* 0042191d MOV ECX,dword ptr [0xbf6ab4] */
    s3_instruction(c, 0x00421923u, 1u, 0x56ull, 0x0ull);
    {   /* 00421923 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421924u, 5u, 0xfffff145e8ull, 0x0ull);
    {   /* 00421924 CALL 0x420a6e */
        c->r[4] -= 4; wr32(c->r[4], 0x421929u);
        CALL_FN(00420a6e);
    }
    s3_verify_return(c, 0x00421929u);
L_00421929: ;
    s3_instruction(c, 0x00421929u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421929 MOV EAX,ESI */
    s3_instruction(c, 0x0042192bu, 1u, 0x5eull, 0x0ull);
    {   /* 0042192b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042192cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042192c RET 0x4 */
}
void fn_0042192f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042192fu, 1u, 0x56ull, 0x0ull);
    {   /* 0042192f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421930u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421930 MOV ESI,ECX */
    s3_instruction(c, 0x00421932u, 5u, 0x3c4e8ull, 0x0ull);
    {   /* 00421932 CALL 0x421cfb */
        c->r[4] -= 4; wr32(c->r[4], 0x421937u);
        CALL_FN(00421cfb);
    }
    s3_verify_return(c, 0x00421937u);
    s3_instruction(c, 0x00421937u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00421937 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042193cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042194a; }  /* 0042193c JE 0x42194a */
    s3_instruction(c, 0x0042193eu, 6u, 0xbf6ab00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ab0u);  /* 0042193e MOV ECX,dword ptr [0xbf6ab0] */
    s3_instruction(c, 0x00421944u, 1u, 0x56ull, 0x0ull);
    {   /* 00421944 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421945u, 5u, 0xfffff190e8ull, 0x0ull);
    {   /* 00421945 CALL 0x420ada */
        c->r[4] -= 4; wr32(c->r[4], 0x42194au);
        CALL_FN(00420ada);
    }
    s3_verify_return(c, 0x0042194au);
L_0042194a: ;
    s3_instruction(c, 0x0042194au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042194a MOV EAX,ESI */
    s3_instruction(c, 0x0042194cu, 1u, 0x5eull, 0x0ull);
    {   /* 0042194c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042194du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042194d RET 0x4 */
}
void fn_00421950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421950u, 1u, 0x56ull, 0x0ull);
    {   /* 00421950 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421951u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421951 MOV ESI,ECX */
    s3_instruction(c, 0x00421953u, 5u, 0x3fee8ull, 0x0ull);
    {   /* 00421953 CALL 0x421d56 */
        c->r[4] -= 4; wr32(c->r[4], 0x421958u);
        CALL_FN(00421d56);
    }
    s3_verify_return(c, 0x00421958u);
    s3_instruction(c, 0x00421958u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00421958 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042195du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042196b; }  /* 0042195d JE 0x42196b */
    s3_instruction(c, 0x0042195fu, 6u, 0xbf6aac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6aacu);  /* 0042195f MOV ECX,dword ptr [0xbf6aac] */
    s3_instruction(c, 0x00421965u, 1u, 0x56ull, 0x0ull);
    {   /* 00421965 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421966u, 5u, 0xfffff1dbe8ull, 0x0ull);
    {   /* 00421966 CALL 0x420b46 */
        c->r[4] -= 4; wr32(c->r[4], 0x42196bu);
        CALL_FN(00420b46);
    }
    s3_verify_return(c, 0x0042196bu);
L_0042196b: ;
    s3_instruction(c, 0x0042196bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042196b MOV EAX,ESI */
    s3_instruction(c, 0x0042196du, 1u, 0x5eull, 0x0ull);
    {   /* 0042196d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042196eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042196e RET 0x4 */
}
void fn_00421971(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421971u, 1u, 0x56ull, 0x0ull);
    {   /* 00421971 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421972u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421972 MOV ESI,ECX */
    s3_instruction(c, 0x00421974u, 5u, 0x438e8ull, 0x0ull);
    {   /* 00421974 CALL 0x421db1 */
        c->r[4] -= 4; wr32(c->r[4], 0x421979u);
        CALL_FN(00421db1);
    }
    s3_verify_return(c, 0x00421979u);
    s3_instruction(c, 0x00421979u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00421979 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042197eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042198c; }  /* 0042197e JE 0x42198c */
    s3_instruction(c, 0x00421980u, 6u, 0xbf6aa80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6aa8u);  /* 00421980 MOV ECX,dword ptr [0xbf6aa8] */
    s3_instruction(c, 0x00421986u, 1u, 0x56ull, 0x0ull);
    {   /* 00421986 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421987u, 5u, 0xfffff226e8ull, 0x0ull);
    {   /* 00421987 CALL 0x420bb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x42198cu);
        CALL_FN(00420bb2);
    }
    s3_verify_return(c, 0x0042198cu);
L_0042198c: ;
    s3_instruction(c, 0x0042198cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042198c MOV EAX,ESI */
    s3_instruction(c, 0x0042198eu, 1u, 0x5eull, 0x0ull);
    {   /* 0042198e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042198fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042198f RET 0x4 */
}
void fn_00421992(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421992u, 1u, 0x56ull, 0x0ull);
    {   /* 00421992 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421993u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421993 MOV ESI,ECX */
    s3_instruction(c, 0x00421995u, 5u, 0x472e8ull, 0x0ull);
    {   /* 00421995 CALL 0x421e0c */
        c->r[4] -= 4; wr32(c->r[4], 0x42199au);
        CALL_FN(00421e0c);
    }
    s3_verify_return(c, 0x0042199au);
    s3_instruction(c, 0x0042199au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042199a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042199fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004219ad; }  /* 0042199f JE 0x4219ad */
    s3_instruction(c, 0x004219a1u, 6u, 0xbf6aa40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6aa4u);  /* 004219a1 MOV ECX,dword ptr [0xbf6aa4] */
    s3_instruction(c, 0x004219a7u, 1u, 0x56ull, 0x0ull);
    {   /* 004219a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004219a8u, 5u, 0xfffff271e8ull, 0x0ull);
    {   /* 004219a8 CALL 0x420c1e */
        c->r[4] -= 4; wr32(c->r[4], 0x4219adu);
        CALL_FN(00420c1e);
    }
    s3_verify_return(c, 0x004219adu);
L_004219ad: ;
    s3_instruction(c, 0x004219adu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004219ad MOV EAX,ESI */
    s3_instruction(c, 0x004219afu, 1u, 0x5eull, 0x0ull);
    {   /* 004219af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004219b0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004219b0 RET 0x4 */
}
void fn_004219b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004219b3u, 1u, 0x56ull, 0x0ull);
    {   /* 004219b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004219b4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004219b4 MOV ESI,ECX */
    s3_instruction(c, 0x004219b6u, 5u, 0x4ace8ull, 0x0ull);
    {   /* 004219b6 CALL 0x421e67 */
        c->r[4] -= 4; wr32(c->r[4], 0x4219bbu);
        CALL_FN(00421e67);
    }
    s3_verify_return(c, 0x004219bbu);
    s3_instruction(c, 0x004219bbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004219bb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004219c0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004219ce; }  /* 004219c0 JE 0x4219ce */
    s3_instruction(c, 0x004219c2u, 6u, 0xbf6aa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6aa0u);  /* 004219c2 MOV ECX,dword ptr [0xbf6aa0] */
    s3_instruction(c, 0x004219c8u, 1u, 0x56ull, 0x0ull);
    {   /* 004219c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004219c9u, 5u, 0xfffff2bce8ull, 0x0ull);
    {   /* 004219c9 CALL 0x420c8a */
        c->r[4] -= 4; wr32(c->r[4], 0x4219ceu);
        CALL_FN(00420c8a);
    }
    s3_verify_return(c, 0x004219ceu);
L_004219ce: ;
    s3_instruction(c, 0x004219ceu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004219ce MOV EAX,ESI */
    s3_instruction(c, 0x004219d0u, 1u, 0x5eull, 0x0ull);
    {   /* 004219d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004219d1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004219d1 RET 0x4 */
}
void fn_004219d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004219d4u, 1u, 0x56ull, 0x0ull);
    {   /* 004219d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004219d5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004219d5 MOV ESI,ECX */
    s3_instruction(c, 0x004219d7u, 5u, 0x4e6e8ull, 0x0ull);
    {   /* 004219d7 CALL 0x421ec2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4219dcu);
        CALL_FN(00421ec2);
    }
    s3_verify_return(c, 0x004219dcu);
    s3_instruction(c, 0x004219dcu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004219dc TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004219e1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004219ef; }  /* 004219e1 JE 0x4219ef */
    s3_instruction(c, 0x004219e3u, 6u, 0xbf6a9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a9cu);  /* 004219e3 MOV ECX,dword ptr [0xbf6a9c] */
    s3_instruction(c, 0x004219e9u, 1u, 0x56ull, 0x0ull);
    {   /* 004219e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004219eau, 5u, 0xfffff307e8ull, 0x0ull);
    {   /* 004219ea CALL 0x420cf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4219efu);
        CALL_FN(00420cf6);
    }
    s3_verify_return(c, 0x004219efu);
L_004219ef: ;
    s3_instruction(c, 0x004219efu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004219ef MOV EAX,ESI */
    s3_instruction(c, 0x004219f1u, 1u, 0x5eull, 0x0ull);
    {   /* 004219f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004219f2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004219f2 RET 0x4 */
}
void fn_004219f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004219f5u, 1u, 0x56ull, 0x0ull);
    {   /* 004219f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004219f6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004219f6 MOV ESI,ECX */
    s3_instruction(c, 0x004219f8u, 5u, 0x520e8ull, 0x0ull);
    {   /* 004219f8 CALL 0x421f1d */
        c->r[4] -= 4; wr32(c->r[4], 0x4219fdu);
        CALL_FN(00421f1d);
    }
    s3_verify_return(c, 0x004219fdu);
    s3_instruction(c, 0x004219fdu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004219fd TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421a02u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421a10; }  /* 00421a02 JE 0x421a10 */
    s3_instruction(c, 0x00421a04u, 6u, 0xbf6a980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a98u);  /* 00421a04 MOV ECX,dword ptr [0xbf6a98] */
    s3_instruction(c, 0x00421a0au, 1u, 0x56ull, 0x0ull);
    {   /* 00421a0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421a0bu, 5u, 0xfffff352e8ull, 0x0ull);
    {   /* 00421a0b CALL 0x420d62 */
        c->r[4] -= 4; wr32(c->r[4], 0x421a10u);
        CALL_FN(00420d62);
    }
    s3_verify_return(c, 0x00421a10u);
L_00421a10: ;
    s3_instruction(c, 0x00421a10u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421a10 MOV EAX,ESI */
    s3_instruction(c, 0x00421a12u, 1u, 0x5eull, 0x0ull);
    {   /* 00421a12 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421a13u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00421a13 RET 0x4 */
}
void fn_00421a16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421a16u, 1u, 0x56ull, 0x0ull);
    {   /* 00421a16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421a17u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421a17 MOV ESI,ECX */
    s3_instruction(c, 0x00421a19u, 5u, 0x55ae8ull, 0x0ull);
    {   /* 00421a19 CALL 0x421f78 */
        c->r[4] -= 4; wr32(c->r[4], 0x421a1eu);
        CALL_FN(00421f78);
    }
    s3_verify_return(c, 0x00421a1eu);
    s3_instruction(c, 0x00421a1eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00421a1e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421a23u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421a31; }  /* 00421a23 JE 0x421a31 */
    s3_instruction(c, 0x00421a25u, 6u, 0xbf6a940d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a94u);  /* 00421a25 MOV ECX,dword ptr [0xbf6a94] */
    s3_instruction(c, 0x00421a2bu, 1u, 0x56ull, 0x0ull);
    {   /* 00421a2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421a2cu, 5u, 0xfffff39de8ull, 0x0ull);
    {   /* 00421a2c CALL 0x420dce */
        c->r[4] -= 4; wr32(c->r[4], 0x421a31u);
        CALL_FN(00420dce);
    }
    s3_verify_return(c, 0x00421a31u);
L_00421a31: ;
    s3_instruction(c, 0x00421a31u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421a31 MOV EAX,ESI */
    s3_instruction(c, 0x00421a33u, 1u, 0x5eull, 0x0ull);
    {   /* 00421a33 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421a34u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00421a34 RET 0x4 */
}
void fn_00421a37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421a37u, 1u, 0x56ull, 0x0ull);
    {   /* 00421a37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421a38u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421a38 MOV ESI,ECX */
    s3_instruction(c, 0x00421a3au, 5u, 0x594e8ull, 0x0ull);
    {   /* 00421a3a CALL 0x421fd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x421a3fu);
        CALL_FN(00421fd3);
    }
    s3_verify_return(c, 0x00421a3fu);
    s3_instruction(c, 0x00421a3fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00421a3f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421a44u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421a52; }  /* 00421a44 JE 0x421a52 */
    s3_instruction(c, 0x00421a46u, 6u, 0xbf6a900d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a90u);  /* 00421a46 MOV ECX,dword ptr [0xbf6a90] */
    s3_instruction(c, 0x00421a4cu, 1u, 0x56ull, 0x0ull);
    {   /* 00421a4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421a4du, 5u, 0xfffff3e8e8ull, 0x0ull);
    {   /* 00421a4d CALL 0x420e3a */
        c->r[4] -= 4; wr32(c->r[4], 0x421a52u);
        CALL_FN(00420e3a);
    }
    s3_verify_return(c, 0x00421a52u);
L_00421a52: ;
    s3_instruction(c, 0x00421a52u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421a52 MOV EAX,ESI */
    s3_instruction(c, 0x00421a54u, 1u, 0x5eull, 0x0ull);
    {   /* 00421a54 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421a55u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00421a55 RET 0x4 */
}
void fn_00421a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421a58u, 1u, 0x56ull, 0x0ull);
    {   /* 00421a58 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421a59u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421a59 MOV ESI,ECX */
    s3_instruction(c, 0x00421a5bu, 5u, 0x5cee8ull, 0x0ull);
    {   /* 00421a5b CALL 0x42202e */
        c->r[4] -= 4; wr32(c->r[4], 0x421a60u);
        CALL_FN(0042202e);
    }
    s3_verify_return(c, 0x00421a60u);
    s3_instruction(c, 0x00421a60u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00421a60 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421a65u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421a73; }  /* 00421a65 JE 0x421a73 */
    s3_instruction(c, 0x00421a67u, 6u, 0xbf6a8c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a8cu);  /* 00421a67 MOV ECX,dword ptr [0xbf6a8c] */
    s3_instruction(c, 0x00421a6du, 1u, 0x56ull, 0x0ull);
    {   /* 00421a6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421a6eu, 5u, 0xfffff433e8ull, 0x0ull);
    {   /* 00421a6e CALL 0x420ea6 */
        c->r[4] -= 4; wr32(c->r[4], 0x421a73u);
        CALL_FN(00420ea6);
    }
    s3_verify_return(c, 0x00421a73u);
L_00421a73: ;
    s3_instruction(c, 0x00421a73u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421a73 MOV EAX,ESI */
    s3_instruction(c, 0x00421a75u, 1u, 0x5eull, 0x0ull);
    {   /* 00421a75 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421a76u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00421a76 RET 0x4 */
}
void fn_00421a79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421a79u, 1u, 0x56ull, 0x0ull);
    {   /* 00421a79 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421a7au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421a7a MOV ESI,ECX */
    s3_instruction(c, 0x00421a7cu, 5u, 0x608e8ull, 0x0ull);
    {   /* 00421a7c CALL 0x422089 */
        c->r[4] -= 4; wr32(c->r[4], 0x421a81u);
        CALL_FN(00422089);
    }
    s3_verify_return(c, 0x00421a81u);
    s3_instruction(c, 0x00421a81u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00421a81 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421a86u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421a94; }  /* 00421a86 JE 0x421a94 */
    s3_instruction(c, 0x00421a88u, 6u, 0xbf6a880d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a88u);  /* 00421a88 MOV ECX,dword ptr [0xbf6a88] */
    s3_instruction(c, 0x00421a8eu, 1u, 0x56ull, 0x0ull);
    {   /* 00421a8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421a8fu, 5u, 0xfffff47ee8ull, 0x0ull);
    {   /* 00421a8f CALL 0x420f12 */
        c->r[4] -= 4; wr32(c->r[4], 0x421a94u);
        CALL_FN(00420f12);
    }
    s3_verify_return(c, 0x00421a94u);
L_00421a94: ;
    s3_instruction(c, 0x00421a94u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421a94 MOV EAX,ESI */
    s3_instruction(c, 0x00421a96u, 1u, 0x5eull, 0x0ull);
    {   /* 00421a96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421a97u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00421a97 RET 0x4 */
}
void fn_00421a9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421a9au, 1u, 0x56ull, 0x0ull);
    {   /* 00421a9a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421a9bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421a9b MOV ESI,ECX */
    s3_instruction(c, 0x00421a9du, 5u, 0x642e8ull, 0x0ull);
    {   /* 00421a9d CALL 0x4220e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x421aa2u);
        CALL_FN(004220e4);
    }
    s3_verify_return(c, 0x00421aa2u);
    s3_instruction(c, 0x00421aa2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00421aa2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421aa7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421ab5; }  /* 00421aa7 JE 0x421ab5 */
    s3_instruction(c, 0x00421aa9u, 6u, 0xbf6a840d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a84u);  /* 00421aa9 MOV ECX,dword ptr [0xbf6a84] */
    s3_instruction(c, 0x00421aafu, 1u, 0x56ull, 0x0ull);
    {   /* 00421aaf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421ab0u, 5u, 0xfffff4c9e8ull, 0x0ull);
    {   /* 00421ab0 CALL 0x420f7e */
        c->r[4] -= 4; wr32(c->r[4], 0x421ab5u);
        CALL_FN(00420f7e);
    }
    s3_verify_return(c, 0x00421ab5u);
L_00421ab5: ;
    s3_instruction(c, 0x00421ab5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421ab5 MOV EAX,ESI */
    s3_instruction(c, 0x00421ab7u, 1u, 0x5eull, 0x0ull);
    {   /* 00421ab7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421ab8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00421ab8 RET 0x4 */
}
void fn_00421abb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421abbu, 1u, 0x56ull, 0x0ull);
    {   /* 00421abb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421abcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421abc MOV ESI,ECX */
    s3_instruction(c, 0x00421abeu, 5u, 0x67ce8ull, 0x0ull);
    {   /* 00421abe CALL 0x42213f */
        c->r[4] -= 4; wr32(c->r[4], 0x421ac3u);
        CALL_FN(0042213f);
    }
    s3_verify_return(c, 0x00421ac3u);
    s3_instruction(c, 0x00421ac3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00421ac3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421ac8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421ad6; }  /* 00421ac8 JE 0x421ad6 */
    s3_instruction(c, 0x00421acau, 6u, 0xbf6a800d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a80u);  /* 00421aca MOV ECX,dword ptr [0xbf6a80] */
    s3_instruction(c, 0x00421ad0u, 1u, 0x56ull, 0x0ull);
    {   /* 00421ad0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421ad1u, 5u, 0xfffff514e8ull, 0x0ull);
    {   /* 00421ad1 CALL 0x420fea */
        c->r[4] -= 4; wr32(c->r[4], 0x421ad6u);
        CALL_FN(00420fea);
    }
    s3_verify_return(c, 0x00421ad6u);
L_00421ad6: ;
    s3_instruction(c, 0x00421ad6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421ad6 MOV EAX,ESI */
    s3_instruction(c, 0x00421ad8u, 1u, 0x5eull, 0x0ull);
    {   /* 00421ad8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421ad9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00421ad9 RET 0x4 */
}
void fn_00421adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421adcu, 1u, 0x56ull, 0x0ull);
    {   /* 00421adc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421addu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421add MOV ESI,ECX */
    s3_instruction(c, 0x00421adfu, 5u, 0x6b6e8ull, 0x0ull);
    {   /* 00421adf CALL 0x42219a */
        c->r[4] -= 4; wr32(c->r[4], 0x421ae4u);
        CALL_FN(0042219a);
    }
    s3_verify_return(c, 0x00421ae4u);
    s3_instruction(c, 0x00421ae4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00421ae4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421ae9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421af7; }  /* 00421ae9 JE 0x421af7 */
    s3_instruction(c, 0x00421aebu, 6u, 0xbf6a7c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a7cu);  /* 00421aeb MOV ECX,dword ptr [0xbf6a7c] */
    s3_instruction(c, 0x00421af1u, 1u, 0x56ull, 0x0ull);
    {   /* 00421af1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421af2u, 5u, 0xfffff55fe8ull, 0x0ull);
    {   /* 00421af2 CALL 0x421056 */
        c->r[4] -= 4; wr32(c->r[4], 0x421af7u);
        CALL_FN(00421056);
    }
    s3_verify_return(c, 0x00421af7u);
L_00421af7: ;
    s3_instruction(c, 0x00421af7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421af7 MOV EAX,ESI */
    s3_instruction(c, 0x00421af9u, 1u, 0x5eull, 0x0ull);
    {   /* 00421af9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421afau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00421afa RET 0x4 */
}
void fn_00421afd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421afdu, 1u, 0x56ull, 0x0ull);
    {   /* 00421afd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421afeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421afe MOV ESI,ECX */
    s3_instruction(c, 0x00421b00u, 5u, 0x6f0e8ull, 0x0ull);
    {   /* 00421b00 CALL 0x4221f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x421b05u);
        CALL_FN(004221f5);
    }
    s3_verify_return(c, 0x00421b05u);
    s3_instruction(c, 0x00421b05u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00421b05 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421b0au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421b18; }  /* 00421b0a JE 0x421b18 */
    s3_instruction(c, 0x00421b0cu, 6u, 0xbf6a780d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a78u);  /* 00421b0c MOV ECX,dword ptr [0xbf6a78] */
    s3_instruction(c, 0x00421b12u, 1u, 0x56ull, 0x0ull);
    {   /* 00421b12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421b13u, 5u, 0xfffff5aae8ull, 0x0ull);
    {   /* 00421b13 CALL 0x4210c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x421b18u);
        CALL_FN(004210c2);
    }
    s3_verify_return(c, 0x00421b18u);
L_00421b18: ;
    s3_instruction(c, 0x00421b18u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421b18 MOV EAX,ESI */
    s3_instruction(c, 0x00421b1au, 1u, 0x5eull, 0x0ull);
    {   /* 00421b1a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421b1bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00421b1b RET 0x4 */
}
void fn_00421b1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421b1eu, 1u, 0x56ull, 0x0ull);
    {   /* 00421b1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421b1fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421b1f MOV ESI,ECX */
    s3_instruction(c, 0x00421b21u, 5u, 0x72ae8ull, 0x0ull);
    {   /* 00421b21 CALL 0x422250 */
        c->r[4] -= 4; wr32(c->r[4], 0x421b26u);
        CALL_FN(00422250);
    }
    s3_verify_return(c, 0x00421b26u);
    s3_instruction(c, 0x00421b26u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00421b26 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421b2bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421b39; }  /* 00421b2b JE 0x421b39 */
    s3_instruction(c, 0x00421b2du, 6u, 0xbf6a740d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a74u);  /* 00421b2d MOV ECX,dword ptr [0xbf6a74] */
    s3_instruction(c, 0x00421b33u, 1u, 0x56ull, 0x0ull);
    {   /* 00421b33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421b34u, 5u, 0xfffff5f5e8ull, 0x0ull);
    {   /* 00421b34 CALL 0x42112e */
        c->r[4] -= 4; wr32(c->r[4], 0x421b39u);
        CALL_FN(0042112e);
    }
    s3_verify_return(c, 0x00421b39u);
L_00421b39: ;
    s3_instruction(c, 0x00421b39u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421b39 MOV EAX,ESI */
    s3_instruction(c, 0x00421b3bu, 1u, 0x5eull, 0x0ull);
    {   /* 00421b3b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421b3cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00421b3c RET 0x4 */
}
void fn_00421b3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421b3fu, 5u, 0xa77e28b8ull, 0x0ull);
    c->r[0] = 0xa77e28u;  /* 00421b3f MOV EAX,0xa77e28 */
    s3_instruction(c, 0x00421b44u, 5u, 0x63f04fe8ull, 0x0ull);
    {   /* 00421b44 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x421b49u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00421b49u);
    s3_instruction(c, 0x00421b49u, 1u, 0x51ull, 0x0ull);
    {   /* 00421b49 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421b4au, 1u, 0x56ull, 0x0ull);
    {   /* 00421b4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421b4bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421b4b MOV ESI,ECX */
    s3_instruction(c, 0x00421b4du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00421b4d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00421b50u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00421b50 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00421b53u, 2u, 0xc085ull, 0x0ull);
    {   /* 00421b53 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421b55u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00421b55 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00421b5cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421b64; }  /* 00421b5c JE 0x421b64 */
    s3_instruction(c, 0x00421b5eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00421b5e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00421b60u, 1u, 0x50ull, 0x0ull);
    {   /* 00421b60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421b61u, 3u, 0x851ffull, 0x0ull);
    {   /* 00421b61 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x421b64u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00421b64u);
L_00421b64: ;
    s3_instruction(c, 0x00421b64u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421b64 MOV EAX,ESI */
    s3_instruction(c, 0x00421b66u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00421b66 NEG EAX */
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
    s3_instruction(c, 0x00421b68u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00421b68 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00421b6bu, 2u, 0xc01bull, 0x0ull);
    {   /* 00421b6b SBB EAX,EAX */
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
    s3_instruction(c, 0x00421b6du, 2u, 0xc123ull, 0x0ull);
    {   /* 00421b6d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421b6fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00421b6f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00421b72u, 6u, 0xaf093c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf093cu));  /* 00421b72 MOV dword ptr [EAX],0xaf093c */
    s3_instruction(c, 0x00421b78u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00421b78 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00421b7eu, 1u, 0x5eull, 0x0ull);
    {   /* 00421b7e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421b7fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00421b7f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00421b86u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00421b86 LEAVE */
    s3_instruction(c, 0x00421b87u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421b87 RET */
}
void fn_00421b8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421b8fu, 5u, 0xa77e50b8ull, 0x0ull);
    c->r[0] = 0xa77e50u;  /* 00421b8f MOV EAX,0xa77e50 */
    s3_instruction(c, 0x00421b94u, 5u, 0x63efffe8ull, 0x0ull);
    {   /* 00421b94 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x421b99u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00421b99u);
    s3_instruction(c, 0x00421b99u, 1u, 0x51ull, 0x0ull);
    {   /* 00421b99 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421b9au, 1u, 0x56ull, 0x0ull);
    {   /* 00421b9a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421b9bu, 1u, 0x57ull, 0x0ull);
    {   /* 00421b9b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421b9cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00421b9c MOV EDI,ECX */
    s3_instruction(c, 0x00421b9eu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00421b9e MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00421ba1u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00421ba1 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00421ba5u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00421ba5 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00421ba8u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00421ba8 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00421bafu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421bbe; }  /* 00421baf JE 0x421bbe */
    s3_instruction(c, 0x00421bb1u, 2u, 0x6aull, 0x0ull);
    {   /* 00421bb1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421bb3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00421bb3 MOV ECX,ESI */
    s3_instruction(c, 0x00421bb5u, 5u, 0xffff4793e8ull, 0x0ull);
    {   /* 00421bb5 CALL 0x41634d */
        c->r[4] -= 4; wr32(c->r[4], 0x421bbau);
        recomp_call(c, 0x41634du);
    }
    s3_verify_return(c, 0x00421bbau);
    s3_instruction(c, 0x00421bbau, 4u, 0x46683ull, 0x0ull);
    {   /* 00421bba AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00421bbe: ;
    s3_instruction(c, 0x00421bbeu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00421bbe MOV EAX,EDI */
    s3_instruction(c, 0x00421bc0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00421bc0 NEG EAX */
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
    s3_instruction(c, 0x00421bc2u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00421bc2 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00421bc5u, 2u, 0xc01bull, 0x0ull);
    {   /* 00421bc5 SBB EAX,EAX */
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
    s3_instruction(c, 0x00421bc7u, 2u, 0xc123ull, 0x0ull);
    {   /* 00421bc7 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421bc9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00421bc9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00421bccu, 6u, 0xaf094800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0948u));  /* 00421bcc MOV dword ptr [EAX],0xaf0948 */
    s3_instruction(c, 0x00421bd2u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00421bd2 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00421bd8u, 1u, 0x5full, 0x0ull);
    {   /* 00421bd8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00421bd9u, 1u, 0x5eull, 0x0ull);
    {   /* 00421bd9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421bdau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00421bda MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00421be1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00421be1 LEAVE */
    s3_instruction(c, 0x00421be2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421be2 RET */
}
void fn_00421bea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421beau, 5u, 0xa77e78b8ull, 0x0ull);
    c->r[0] = 0xa77e78u;  /* 00421bea MOV EAX,0xa77e78 */
    s3_instruction(c, 0x00421befu, 5u, 0x63efa4e8ull, 0x0ull);
    {   /* 00421bef CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x421bf4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00421bf4u);
    s3_instruction(c, 0x00421bf4u, 1u, 0x51ull, 0x0ull);
    {   /* 00421bf4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421bf5u, 1u, 0x56ull, 0x0ull);
    {   /* 00421bf5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421bf6u, 1u, 0x57ull, 0x0ull);
    {   /* 00421bf6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421bf7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00421bf7 MOV EDI,ECX */
    s3_instruction(c, 0x00421bf9u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00421bf9 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00421bfcu, 4u, 0x147f83ull, 0x0ull);
    {   /* 00421bfc CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00421c00u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00421c00 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00421c03u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00421c03 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00421c0au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421c19; }  /* 00421c0a JE 0x421c19 */
    s3_instruction(c, 0x00421c0cu, 2u, 0x6aull, 0x0ull);
    {   /* 00421c0c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421c0eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00421c0e MOV ECX,ESI */
    s3_instruction(c, 0x00421c10u, 5u, 0xffff4766e8ull, 0x0ull);
    {   /* 00421c10 CALL 0x41637b */
        c->r[4] -= 4; wr32(c->r[4], 0x421c15u);
        recomp_call(c, 0x41637bu);
    }
    s3_verify_return(c, 0x00421c15u);
    s3_instruction(c, 0x00421c15u, 4u, 0x46683ull, 0x0ull);
    {   /* 00421c15 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00421c19: ;
    s3_instruction(c, 0x00421c19u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00421c19 MOV EAX,EDI */
    s3_instruction(c, 0x00421c1bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00421c1b NEG EAX */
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
    s3_instruction(c, 0x00421c1du, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00421c1d LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00421c20u, 2u, 0xc01bull, 0x0ull);
    {   /* 00421c20 SBB EAX,EAX */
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
    s3_instruction(c, 0x00421c22u, 2u, 0xc123ull, 0x0ull);
    {   /* 00421c22 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421c24u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00421c24 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00421c27u, 6u, 0xaf095400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0954u));  /* 00421c27 MOV dword ptr [EAX],0xaf0954 */
    s3_instruction(c, 0x00421c2du, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00421c2d MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00421c33u, 1u, 0x5full, 0x0ull);
    {   /* 00421c33 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00421c34u, 1u, 0x5eull, 0x0ull);
    {   /* 00421c34 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421c35u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00421c35 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00421c3cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00421c3c LEAVE */
    s3_instruction(c, 0x00421c3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421c3d RET */
}
void fn_00421c45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421c45u, 5u, 0xa77ea0b8ull, 0x0ull);
    c->r[0] = 0xa77ea0u;  /* 00421c45 MOV EAX,0xa77ea0 */
    s3_instruction(c, 0x00421c4au, 5u, 0x63ef49e8ull, 0x0ull);
    {   /* 00421c4a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x421c4fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00421c4fu);
    s3_instruction(c, 0x00421c4fu, 1u, 0x51ull, 0x0ull);
    {   /* 00421c4f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421c50u, 1u, 0x56ull, 0x0ull);
    {   /* 00421c50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421c51u, 1u, 0x57ull, 0x0ull);
    {   /* 00421c51 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421c52u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00421c52 MOV EDI,ECX */
    s3_instruction(c, 0x00421c54u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00421c54 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00421c57u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00421c57 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00421c5bu, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00421c5b LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00421c5eu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00421c5e MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00421c65u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421c74; }  /* 00421c65 JE 0x421c74 */
    s3_instruction(c, 0x00421c67u, 2u, 0x6aull, 0x0ull);
    {   /* 00421c67 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421c69u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00421c69 MOV ECX,ESI */
    s3_instruction(c, 0x00421c6bu, 5u, 0xffff4739e8ull, 0x0ull);
    {   /* 00421c6b CALL 0x4163a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x421c70u);
        recomp_call(c, 0x4163a9u);
    }
    s3_verify_return(c, 0x00421c70u);
    s3_instruction(c, 0x00421c70u, 4u, 0x46683ull, 0x0ull);
    {   /* 00421c70 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00421c74: ;
    s3_instruction(c, 0x00421c74u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00421c74 MOV EAX,EDI */
    s3_instruction(c, 0x00421c76u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00421c76 NEG EAX */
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
    s3_instruction(c, 0x00421c78u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00421c78 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00421c7bu, 2u, 0xc01bull, 0x0ull);
    {   /* 00421c7b SBB EAX,EAX */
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
    s3_instruction(c, 0x00421c7du, 2u, 0xc123ull, 0x0ull);
    {   /* 00421c7d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421c7fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00421c7f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00421c82u, 6u, 0xaf096000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0960u));  /* 00421c82 MOV dword ptr [EAX],0xaf0960 */
    s3_instruction(c, 0x00421c88u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00421c88 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00421c8eu, 1u, 0x5full, 0x0ull);
    {   /* 00421c8e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00421c8fu, 1u, 0x5eull, 0x0ull);
    {   /* 00421c8f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421c90u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00421c90 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00421c97u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00421c97 LEAVE */
    s3_instruction(c, 0x00421c98u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421c98 RET */
}
void fn_00421ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421ca0u, 5u, 0xa77ec8b8ull, 0x0ull);
    c->r[0] = 0xa77ec8u;  /* 00421ca0 MOV EAX,0xa77ec8 */
    s3_instruction(c, 0x00421ca5u, 5u, 0x63eeeee8ull, 0x0ull);
    {   /* 00421ca5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x421caau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00421caau);
    s3_instruction(c, 0x00421caau, 1u, 0x51ull, 0x0ull);
    {   /* 00421caa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421cabu, 1u, 0x56ull, 0x0ull);
    {   /* 00421cab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421cacu, 1u, 0x57ull, 0x0ull);
    {   /* 00421cac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421cadu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00421cad MOV EDI,ECX */
    s3_instruction(c, 0x00421cafu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00421caf MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00421cb2u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00421cb2 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00421cb6u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00421cb6 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00421cb9u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00421cb9 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00421cc0u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421ccf; }  /* 00421cc0 JE 0x421ccf */
    s3_instruction(c, 0x00421cc2u, 2u, 0x6aull, 0x0ull);
    {   /* 00421cc2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421cc4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00421cc4 MOV ECX,ESI */
    s3_instruction(c, 0x00421cc6u, 5u, 0xffff470ce8ull, 0x0ull);
    {   /* 00421cc6 CALL 0x4163d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x421ccbu);
        recomp_call(c, 0x4163d7u);
    }
    s3_verify_return(c, 0x00421ccbu);
    s3_instruction(c, 0x00421ccbu, 4u, 0x46683ull, 0x0ull);
    {   /* 00421ccb AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00421ccf: ;
    s3_instruction(c, 0x00421ccfu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00421ccf MOV EAX,EDI */
    s3_instruction(c, 0x00421cd1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00421cd1 NEG EAX */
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
    s3_instruction(c, 0x00421cd3u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00421cd3 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00421cd6u, 2u, 0xc01bull, 0x0ull);
    {   /* 00421cd6 SBB EAX,EAX */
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
    s3_instruction(c, 0x00421cd8u, 2u, 0xc123ull, 0x0ull);
    {   /* 00421cd8 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421cdau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00421cda MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00421cddu, 6u, 0xaf096c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf096cu));  /* 00421cdd MOV dword ptr [EAX],0xaf096c */
    s3_instruction(c, 0x00421ce3u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00421ce3 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00421ce9u, 1u, 0x5full, 0x0ull);
    {   /* 00421ce9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00421ceau, 1u, 0x5eull, 0x0ull);
    {   /* 00421cea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421cebu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00421ceb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00421cf2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00421cf2 LEAVE */
    s3_instruction(c, 0x00421cf3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421cf3 RET */
}
void fn_00421cfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421cfbu, 5u, 0xa77ef0b8ull, 0x0ull);
    c->r[0] = 0xa77ef0u;  /* 00421cfb MOV EAX,0xa77ef0 */
    s3_instruction(c, 0x00421d00u, 5u, 0x63ee93e8ull, 0x0ull);
    {   /* 00421d00 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x421d05u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00421d05u);
    s3_instruction(c, 0x00421d05u, 1u, 0x51ull, 0x0ull);
    {   /* 00421d05 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421d06u, 1u, 0x56ull, 0x0ull);
    {   /* 00421d06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421d07u, 1u, 0x57ull, 0x0ull);
    {   /* 00421d07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421d08u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00421d08 MOV EDI,ECX */
    s3_instruction(c, 0x00421d0au, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00421d0a MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00421d0du, 4u, 0x147f83ull, 0x0ull);
    {   /* 00421d0d CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00421d11u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00421d11 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00421d14u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00421d14 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00421d1bu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421d2a; }  /* 00421d1b JE 0x421d2a */
    s3_instruction(c, 0x00421d1du, 2u, 0x6aull, 0x0ull);
    {   /* 00421d1d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421d1fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00421d1f MOV ECX,ESI */
    s3_instruction(c, 0x00421d21u, 5u, 0xffff46dfe8ull, 0x0ull);
    {   /* 00421d21 CALL 0x416405 */
        c->r[4] -= 4; wr32(c->r[4], 0x421d26u);
        recomp_call(c, 0x416405u);
    }
    s3_verify_return(c, 0x00421d26u);
    s3_instruction(c, 0x00421d26u, 4u, 0x46683ull, 0x0ull);
    {   /* 00421d26 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00421d2a: ;
    s3_instruction(c, 0x00421d2au, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00421d2a MOV EAX,EDI */
    s3_instruction(c, 0x00421d2cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00421d2c NEG EAX */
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
    s3_instruction(c, 0x00421d2eu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00421d2e LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00421d31u, 2u, 0xc01bull, 0x0ull);
    {   /* 00421d31 SBB EAX,EAX */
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
    s3_instruction(c, 0x00421d33u, 2u, 0xc123ull, 0x0ull);
    {   /* 00421d33 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421d35u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00421d35 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00421d38u, 6u, 0xaf097800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0978u));  /* 00421d38 MOV dword ptr [EAX],0xaf0978 */
    s3_instruction(c, 0x00421d3eu, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00421d3e MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00421d44u, 1u, 0x5full, 0x0ull);
    {   /* 00421d44 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00421d45u, 1u, 0x5eull, 0x0ull);
    {   /* 00421d45 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421d46u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00421d46 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00421d4du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00421d4d LEAVE */
    s3_instruction(c, 0x00421d4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421d4e RET */
}
void fn_00421d56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421d56u, 5u, 0xa77f18b8ull, 0x0ull);
    c->r[0] = 0xa77f18u;  /* 00421d56 MOV EAX,0xa77f18 */
    s3_instruction(c, 0x00421d5bu, 5u, 0x63ee38e8ull, 0x0ull);
    {   /* 00421d5b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x421d60u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00421d60u);
    s3_instruction(c, 0x00421d60u, 1u, 0x51ull, 0x0ull);
    {   /* 00421d60 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421d61u, 1u, 0x56ull, 0x0ull);
    {   /* 00421d61 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421d62u, 1u, 0x57ull, 0x0ull);
    {   /* 00421d62 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421d63u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00421d63 MOV EDI,ECX */
    s3_instruction(c, 0x00421d65u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00421d65 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00421d68u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00421d68 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00421d6cu, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00421d6c LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00421d6fu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00421d6f MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00421d76u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421d85; }  /* 00421d76 JE 0x421d85 */
    s3_instruction(c, 0x00421d78u, 2u, 0x6aull, 0x0ull);
    {   /* 00421d78 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421d7au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00421d7a MOV ECX,ESI */
    s3_instruction(c, 0x00421d7cu, 5u, 0xffff46b2e8ull, 0x0ull);
    {   /* 00421d7c CALL 0x416433 */
        c->r[4] -= 4; wr32(c->r[4], 0x421d81u);
        recomp_call(c, 0x416433u);
    }
    s3_verify_return(c, 0x00421d81u);
    s3_instruction(c, 0x00421d81u, 4u, 0x46683ull, 0x0ull);
    {   /* 00421d81 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00421d85: ;
    s3_instruction(c, 0x00421d85u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00421d85 MOV EAX,EDI */
    s3_instruction(c, 0x00421d87u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00421d87 NEG EAX */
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
    s3_instruction(c, 0x00421d89u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00421d89 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00421d8cu, 2u, 0xc01bull, 0x0ull);
    {   /* 00421d8c SBB EAX,EAX */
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
    s3_instruction(c, 0x00421d8eu, 2u, 0xc123ull, 0x0ull);
    {   /* 00421d8e AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421d90u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00421d90 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00421d93u, 6u, 0xaf098400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0984u));  /* 00421d93 MOV dword ptr [EAX],0xaf0984 */
    s3_instruction(c, 0x00421d99u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00421d99 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00421d9fu, 1u, 0x5full, 0x0ull);
    {   /* 00421d9f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00421da0u, 1u, 0x5eull, 0x0ull);
    {   /* 00421da0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421da1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00421da1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00421da8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00421da8 LEAVE */
    s3_instruction(c, 0x00421da9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421da9 RET */
}
void fn_00421db1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421db1u, 5u, 0xa77f40b8ull, 0x0ull);
    c->r[0] = 0xa77f40u;  /* 00421db1 MOV EAX,0xa77f40 */
    s3_instruction(c, 0x00421db6u, 5u, 0x63eddde8ull, 0x0ull);
    {   /* 00421db6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x421dbbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00421dbbu);
    s3_instruction(c, 0x00421dbbu, 1u, 0x51ull, 0x0ull);
    {   /* 00421dbb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421dbcu, 1u, 0x56ull, 0x0ull);
    {   /* 00421dbc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421dbdu, 1u, 0x57ull, 0x0ull);
    {   /* 00421dbd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421dbeu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00421dbe MOV EDI,ECX */
    s3_instruction(c, 0x00421dc0u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00421dc0 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00421dc3u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00421dc3 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00421dc7u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00421dc7 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00421dcau, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00421dca MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00421dd1u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421de0; }  /* 00421dd1 JE 0x421de0 */
    s3_instruction(c, 0x00421dd3u, 2u, 0x6aull, 0x0ull);
    {   /* 00421dd3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421dd5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00421dd5 MOV ECX,ESI */
    s3_instruction(c, 0x00421dd7u, 5u, 0xffff4263e8ull, 0x0ull);
    {   /* 00421dd7 CALL 0x41603f */
        c->r[4] -= 4; wr32(c->r[4], 0x421ddcu);
        recomp_call(c, 0x41603fu);
    }
    s3_verify_return(c, 0x00421ddcu);
    s3_instruction(c, 0x00421ddcu, 4u, 0x46683ull, 0x0ull);
    {   /* 00421ddc AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00421de0: ;
    s3_instruction(c, 0x00421de0u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00421de0 MOV EAX,EDI */
    s3_instruction(c, 0x00421de2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00421de2 NEG EAX */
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
    s3_instruction(c, 0x00421de4u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00421de4 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00421de7u, 2u, 0xc01bull, 0x0ull);
    {   /* 00421de7 SBB EAX,EAX */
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
    s3_instruction(c, 0x00421de9u, 2u, 0xc123ull, 0x0ull);
    {   /* 00421de9 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421debu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00421deb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00421deeu, 6u, 0xaf099000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0990u));  /* 00421dee MOV dword ptr [EAX],0xaf0990 */
    s3_instruction(c, 0x00421df4u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00421df4 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00421dfau, 1u, 0x5full, 0x0ull);
    {   /* 00421dfa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00421dfbu, 1u, 0x5eull, 0x0ull);
    {   /* 00421dfb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421dfcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00421dfc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00421e03u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00421e03 LEAVE */
    s3_instruction(c, 0x00421e04u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421e04 RET */
}
void fn_00421e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421e0cu, 5u, 0xa77f68b8ull, 0x0ull);
    c->r[0] = 0xa77f68u;  /* 00421e0c MOV EAX,0xa77f68 */
    s3_instruction(c, 0x00421e11u, 5u, 0x63ed82e8ull, 0x0ull);
    {   /* 00421e11 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x421e16u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00421e16u);
    s3_instruction(c, 0x00421e16u, 1u, 0x51ull, 0x0ull);
    {   /* 00421e16 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421e17u, 1u, 0x56ull, 0x0ull);
    {   /* 00421e17 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421e18u, 1u, 0x57ull, 0x0ull);
    {   /* 00421e18 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421e19u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00421e19 MOV EDI,ECX */
    s3_instruction(c, 0x00421e1bu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00421e1b MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00421e1eu, 4u, 0x147f83ull, 0x0ull);
    {   /* 00421e1e CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00421e22u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00421e22 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00421e25u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00421e25 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00421e2cu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421e3b; }  /* 00421e2c JE 0x421e3b */
    s3_instruction(c, 0x00421e2eu, 2u, 0x6aull, 0x0ull);
    {   /* 00421e2e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421e30u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00421e30 MOV ECX,ESI */
    s3_instruction(c, 0x00421e32u, 5u, 0xffff4236e8ull, 0x0ull);
    {   /* 00421e32 CALL 0x41606d */
        c->r[4] -= 4; wr32(c->r[4], 0x421e37u);
        recomp_call(c, 0x41606du);
    }
    s3_verify_return(c, 0x00421e37u);
    s3_instruction(c, 0x00421e37u, 4u, 0x46683ull, 0x0ull);
    {   /* 00421e37 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00421e3b: ;
    s3_instruction(c, 0x00421e3bu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00421e3b MOV EAX,EDI */
    s3_instruction(c, 0x00421e3du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00421e3d NEG EAX */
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
    s3_instruction(c, 0x00421e3fu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00421e3f LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00421e42u, 2u, 0xc01bull, 0x0ull);
    {   /* 00421e42 SBB EAX,EAX */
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
    s3_instruction(c, 0x00421e44u, 2u, 0xc123ull, 0x0ull);
    {   /* 00421e44 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421e46u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00421e46 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00421e49u, 6u, 0xaf099c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf099cu));  /* 00421e49 MOV dword ptr [EAX],0xaf099c */
    s3_instruction(c, 0x00421e4fu, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00421e4f MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00421e55u, 1u, 0x5full, 0x0ull);
    {   /* 00421e55 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00421e56u, 1u, 0x5eull, 0x0ull);
    {   /* 00421e56 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421e57u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00421e57 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00421e5eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00421e5e LEAVE */
    s3_instruction(c, 0x00421e5fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421e5f RET */
}
void fn_00421e67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421e67u, 5u, 0xa77f90b8ull, 0x0ull);
    c->r[0] = 0xa77f90u;  /* 00421e67 MOV EAX,0xa77f90 */
    s3_instruction(c, 0x00421e6cu, 5u, 0x63ed27e8ull, 0x0ull);
    {   /* 00421e6c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x421e71u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00421e71u);
    s3_instruction(c, 0x00421e71u, 1u, 0x51ull, 0x0ull);
    {   /* 00421e71 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421e72u, 1u, 0x56ull, 0x0ull);
    {   /* 00421e72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421e73u, 1u, 0x57ull, 0x0ull);
    {   /* 00421e73 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421e74u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00421e74 MOV EDI,ECX */
    s3_instruction(c, 0x00421e76u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00421e76 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00421e79u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00421e79 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00421e7du, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00421e7d LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00421e80u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00421e80 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00421e87u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421e96; }  /* 00421e87 JE 0x421e96 */
    s3_instruction(c, 0x00421e89u, 2u, 0x6aull, 0x0ull);
    {   /* 00421e89 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421e8bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00421e8b MOV ECX,ESI */
    s3_instruction(c, 0x00421e8du, 5u, 0xffff4209e8ull, 0x0ull);
    {   /* 00421e8d CALL 0x41609b */
        c->r[4] -= 4; wr32(c->r[4], 0x421e92u);
        recomp_call(c, 0x41609bu);
    }
    s3_verify_return(c, 0x00421e92u);
    s3_instruction(c, 0x00421e92u, 4u, 0x46683ull, 0x0ull);
    {   /* 00421e92 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00421e96: ;
    s3_instruction(c, 0x00421e96u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00421e96 MOV EAX,EDI */
    s3_instruction(c, 0x00421e98u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00421e98 NEG EAX */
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
    s3_instruction(c, 0x00421e9au, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00421e9a LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00421e9du, 2u, 0xc01bull, 0x0ull);
    {   /* 00421e9d SBB EAX,EAX */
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
    s3_instruction(c, 0x00421e9fu, 2u, 0xc123ull, 0x0ull);
    {   /* 00421e9f AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421ea1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00421ea1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00421ea4u, 6u, 0xaf09a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf09a8u));  /* 00421ea4 MOV dword ptr [EAX],0xaf09a8 */
    s3_instruction(c, 0x00421eaau, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00421eaa MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00421eb0u, 1u, 0x5full, 0x0ull);
    {   /* 00421eb0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00421eb1u, 1u, 0x5eull, 0x0ull);
    {   /* 00421eb1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421eb2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00421eb2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00421eb9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00421eb9 LEAVE */
    s3_instruction(c, 0x00421ebau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421eba RET */
}
void fn_00421ec2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421ec2u, 5u, 0xa77fb8b8ull, 0x0ull);
    c->r[0] = 0xa77fb8u;  /* 00421ec2 MOV EAX,0xa77fb8 */
    s3_instruction(c, 0x00421ec7u, 5u, 0x63eccce8ull, 0x0ull);
    {   /* 00421ec7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x421eccu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00421eccu);
    s3_instruction(c, 0x00421eccu, 1u, 0x51ull, 0x0ull);
    {   /* 00421ecc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421ecdu, 1u, 0x56ull, 0x0ull);
    {   /* 00421ecd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421eceu, 1u, 0x57ull, 0x0ull);
    {   /* 00421ece PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421ecfu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00421ecf MOV EDI,ECX */
    s3_instruction(c, 0x00421ed1u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00421ed1 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00421ed4u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00421ed4 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00421ed8u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00421ed8 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00421edbu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00421edb MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00421ee2u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421ef1; }  /* 00421ee2 JE 0x421ef1 */
    s3_instruction(c, 0x00421ee4u, 2u, 0x6aull, 0x0ull);
    {   /* 00421ee4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421ee6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00421ee6 MOV ECX,ESI */
    s3_instruction(c, 0x00421ee8u, 5u, 0xffff41dce8ull, 0x0ull);
    {   /* 00421ee8 CALL 0x4160c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x421eedu);
        recomp_call(c, 0x4160c9u);
    }
    s3_verify_return(c, 0x00421eedu);
    s3_instruction(c, 0x00421eedu, 4u, 0x46683ull, 0x0ull);
    {   /* 00421eed AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00421ef1: ;
    s3_instruction(c, 0x00421ef1u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00421ef1 MOV EAX,EDI */
    s3_instruction(c, 0x00421ef3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00421ef3 NEG EAX */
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
    s3_instruction(c, 0x00421ef5u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00421ef5 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00421ef8u, 2u, 0xc01bull, 0x0ull);
    {   /* 00421ef8 SBB EAX,EAX */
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
    s3_instruction(c, 0x00421efau, 2u, 0xc123ull, 0x0ull);
    {   /* 00421efa AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421efcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00421efc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00421effu, 6u, 0xaf09b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf09b4u));  /* 00421eff MOV dword ptr [EAX],0xaf09b4 */
    s3_instruction(c, 0x00421f05u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00421f05 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00421f0bu, 1u, 0x5full, 0x0ull);
    {   /* 00421f0b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00421f0cu, 1u, 0x5eull, 0x0ull);
    {   /* 00421f0c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421f0du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00421f0d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00421f14u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00421f14 LEAVE */
    s3_instruction(c, 0x00421f15u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421f15 RET */
}
void fn_00421f1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421f1du, 5u, 0xa77fe0b8ull, 0x0ull);
    c->r[0] = 0xa77fe0u;  /* 00421f1d MOV EAX,0xa77fe0 */
    s3_instruction(c, 0x00421f22u, 5u, 0x63ec71e8ull, 0x0ull);
    {   /* 00421f22 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x421f27u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00421f27u);
    s3_instruction(c, 0x00421f27u, 1u, 0x51ull, 0x0ull);
    {   /* 00421f27 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421f28u, 1u, 0x56ull, 0x0ull);
    {   /* 00421f28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421f29u, 1u, 0x57ull, 0x0ull);
    {   /* 00421f29 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421f2au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00421f2a MOV EDI,ECX */
    s3_instruction(c, 0x00421f2cu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00421f2c MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00421f2fu, 4u, 0x147f83ull, 0x0ull);
    {   /* 00421f2f CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00421f33u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00421f33 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00421f36u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00421f36 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00421f3du, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421f4c; }  /* 00421f3d JE 0x421f4c */
    s3_instruction(c, 0x00421f3fu, 2u, 0x6aull, 0x0ull);
    {   /* 00421f3f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421f41u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00421f41 MOV ECX,ESI */
    s3_instruction(c, 0x00421f43u, 5u, 0xffff41afe8ull, 0x0ull);
    {   /* 00421f43 CALL 0x4160f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x421f48u);
        recomp_call(c, 0x4160f7u);
    }
    s3_verify_return(c, 0x00421f48u);
    s3_instruction(c, 0x00421f48u, 4u, 0x46683ull, 0x0ull);
    {   /* 00421f48 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00421f4c: ;
    s3_instruction(c, 0x00421f4cu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00421f4c MOV EAX,EDI */
    s3_instruction(c, 0x00421f4eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00421f4e NEG EAX */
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
    s3_instruction(c, 0x00421f50u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00421f50 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00421f53u, 2u, 0xc01bull, 0x0ull);
    {   /* 00421f53 SBB EAX,EAX */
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
    s3_instruction(c, 0x00421f55u, 2u, 0xc123ull, 0x0ull);
    {   /* 00421f55 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421f57u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00421f57 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00421f5au, 6u, 0xaf09c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf09c0u));  /* 00421f5a MOV dword ptr [EAX],0xaf09c0 */
    s3_instruction(c, 0x00421f60u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00421f60 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00421f66u, 1u, 0x5full, 0x0ull);
    {   /* 00421f66 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00421f67u, 1u, 0x5eull, 0x0ull);
    {   /* 00421f67 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421f68u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00421f68 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00421f6fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00421f6f LEAVE */
    s3_instruction(c, 0x00421f70u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421f70 RET */
}
void fn_00421f78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421f78u, 5u, 0xa78008b8ull, 0x0ull);
    c->r[0] = 0xa78008u;  /* 00421f78 MOV EAX,0xa78008 */
    s3_instruction(c, 0x00421f7du, 5u, 0x63ec16e8ull, 0x0ull);
    {   /* 00421f7d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x421f82u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00421f82u);
    s3_instruction(c, 0x00421f82u, 1u, 0x51ull, 0x0ull);
    {   /* 00421f82 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421f83u, 1u, 0x56ull, 0x0ull);
    {   /* 00421f83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421f84u, 1u, 0x57ull, 0x0ull);
    {   /* 00421f84 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421f85u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00421f85 MOV EDI,ECX */
    s3_instruction(c, 0x00421f87u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00421f87 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00421f8au, 4u, 0x147f83ull, 0x0ull);
    {   /* 00421f8a CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00421f8eu, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00421f8e LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00421f91u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00421f91 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00421f98u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421fa7; }  /* 00421f98 JE 0x421fa7 */
    s3_instruction(c, 0x00421f9au, 2u, 0x6aull, 0x0ull);
    {   /* 00421f9a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421f9cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00421f9c MOV ECX,ESI */
    s3_instruction(c, 0x00421f9eu, 5u, 0xffff4182e8ull, 0x0ull);
    {   /* 00421f9e CALL 0x416125 */
        c->r[4] -= 4; wr32(c->r[4], 0x421fa3u);
        recomp_call(c, 0x416125u);
    }
    s3_verify_return(c, 0x00421fa3u);
    s3_instruction(c, 0x00421fa3u, 4u, 0x46683ull, 0x0ull);
    {   /* 00421fa3 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00421fa7: ;
    s3_instruction(c, 0x00421fa7u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00421fa7 MOV EAX,EDI */
    s3_instruction(c, 0x00421fa9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00421fa9 NEG EAX */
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
    s3_instruction(c, 0x00421fabu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00421fab LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00421faeu, 2u, 0xc01bull, 0x0ull);
    {   /* 00421fae SBB EAX,EAX */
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
    s3_instruction(c, 0x00421fb0u, 2u, 0xc123ull, 0x0ull);
    {   /* 00421fb0 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421fb2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00421fb2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00421fb5u, 6u, 0xaf09cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf09ccu));  /* 00421fb5 MOV dword ptr [EAX],0xaf09cc */
    s3_instruction(c, 0x00421fbbu, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00421fbb MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00421fc1u, 1u, 0x5full, 0x0ull);
    {   /* 00421fc1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00421fc2u, 1u, 0x5eull, 0x0ull);
    {   /* 00421fc2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421fc3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00421fc3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00421fcau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00421fca LEAVE */
    s3_instruction(c, 0x00421fcbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421fcb RET */
}
void fn_00421fd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421fd3u, 5u, 0xa78030b8ull, 0x0ull);
    c->r[0] = 0xa78030u;  /* 00421fd3 MOV EAX,0xa78030 */
    s3_instruction(c, 0x00421fd8u, 5u, 0x63ebbbe8ull, 0x0ull);
    {   /* 00421fd8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x421fddu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00421fddu);
    s3_instruction(c, 0x00421fddu, 1u, 0x51ull, 0x0ull);
    {   /* 00421fdd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421fdeu, 1u, 0x56ull, 0x0ull);
    {   /* 00421fde PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421fdfu, 1u, 0x57ull, 0x0ull);
    {   /* 00421fdf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421fe0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00421fe0 MOV EDI,ECX */
    s3_instruction(c, 0x00421fe2u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00421fe2 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00421fe5u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00421fe5 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00421fe9u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00421fe9 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00421fecu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00421fec MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00421ff3u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00422002; }  /* 00421ff3 JE 0x422002 */
    s3_instruction(c, 0x00421ff5u, 2u, 0x6aull, 0x0ull);
    {   /* 00421ff5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421ff7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00421ff7 MOV ECX,ESI */
    s3_instruction(c, 0x00421ff9u, 5u, 0xffff4183e8ull, 0x0ull);
    {   /* 00421ff9 CALL 0x416181 */
        c->r[4] -= 4; wr32(c->r[4], 0x421ffeu);
        recomp_call(c, 0x416181u);
    }
    s3_verify_return(c, 0x00421ffeu);
    s3_instruction(c, 0x00421ffeu, 4u, 0x46683ull, 0x0ull);
    {   /* 00421ffe AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00422002: ;
    s3_instruction(c, 0x00422002u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00422002 MOV EAX,EDI */
    s3_instruction(c, 0x00422004u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00422004 NEG EAX */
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
    s3_instruction(c, 0x00422006u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00422006 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00422009u, 2u, 0xc01bull, 0x0ull);
    {   /* 00422009 SBB EAX,EAX */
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
    s3_instruction(c, 0x0042200bu, 2u, 0xc123ull, 0x0ull);
    {   /* 0042200b AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042200du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0042200d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00422010u, 6u, 0xaf09d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf09d8u));  /* 00422010 MOV dword ptr [EAX],0xaf09d8 */
    s3_instruction(c, 0x00422016u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00422016 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x0042201cu, 1u, 0x5full, 0x0ull);
    {   /* 0042201c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0042201du, 1u, 0x5eull, 0x0ull);
    {   /* 0042201d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042201eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0042201e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00422025u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00422025 LEAVE */
    s3_instruction(c, 0x00422026u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00422026 RET */
}
void fn_0042202e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042202eu, 5u, 0xa78058b8ull, 0x0ull);
    c->r[0] = 0xa78058u;  /* 0042202e MOV EAX,0xa78058 */
    s3_instruction(c, 0x00422033u, 5u, 0x63eb60e8ull, 0x0ull);
    {   /* 00422033 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x422038u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00422038u);
    s3_instruction(c, 0x00422038u, 1u, 0x51ull, 0x0ull);
    {   /* 00422038 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422039u, 1u, 0x56ull, 0x0ull);
    {   /* 00422039 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042203au, 1u, 0x57ull, 0x0ull);
    {   /* 0042203a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042203bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0042203b MOV EDI,ECX */
    s3_instruction(c, 0x0042203du, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0042203d MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00422040u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00422040 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00422044u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00422044 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00422047u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00422047 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0042204eu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042205d; }  /* 0042204e JE 0x42205d */
    s3_instruction(c, 0x00422050u, 2u, 0x6aull, 0x0ull);
    {   /* 00422050 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422052u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00422052 MOV ECX,ESI */
    s3_instruction(c, 0x00422054u, 5u, 0xffff4156e8ull, 0x0ull);
    {   /* 00422054 CALL 0x4161af */
        c->r[4] -= 4; wr32(c->r[4], 0x422059u);
        recomp_call(c, 0x4161afu);
    }
    s3_verify_return(c, 0x00422059u);
    s3_instruction(c, 0x00422059u, 4u, 0x46683ull, 0x0ull);
    {   /* 00422059 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0042205d: ;
    s3_instruction(c, 0x0042205du, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0042205d MOV EAX,EDI */
    s3_instruction(c, 0x0042205fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0042205f NEG EAX */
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
    s3_instruction(c, 0x00422061u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00422061 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00422064u, 2u, 0xc01bull, 0x0ull);
    {   /* 00422064 SBB EAX,EAX */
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
    s3_instruction(c, 0x00422066u, 2u, 0xc123ull, 0x0ull);
    {   /* 00422066 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422068u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00422068 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042206bu, 6u, 0xaf09e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf09e4u));  /* 0042206b MOV dword ptr [EAX],0xaf09e4 */
    s3_instruction(c, 0x00422071u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00422071 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00422077u, 1u, 0x5full, 0x0ull);
    {   /* 00422077 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00422078u, 1u, 0x5eull, 0x0ull);
    {   /* 00422078 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00422079u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00422079 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00422080u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00422080 LEAVE */
    s3_instruction(c, 0x00422081u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00422081 RET */
}
void fn_00422089(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422089u, 5u, 0xa78080b8ull, 0x0ull);
    c->r[0] = 0xa78080u;  /* 00422089 MOV EAX,0xa78080 */
    s3_instruction(c, 0x0042208eu, 5u, 0x63eb05e8ull, 0x0ull);
    {   /* 0042208e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x422093u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00422093u);
    s3_instruction(c, 0x00422093u, 1u, 0x51ull, 0x0ull);
    {   /* 00422093 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422094u, 1u, 0x56ull, 0x0ull);
    {   /* 00422094 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422095u, 1u, 0x57ull, 0x0ull);
    {   /* 00422095 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422096u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00422096 MOV EDI,ECX */
    s3_instruction(c, 0x00422098u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00422098 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0042209bu, 4u, 0x147f83ull, 0x0ull);
    {   /* 0042209b CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x0042209fu, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 0042209f LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x004220a2u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004220a2 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004220a9u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004220b8; }  /* 004220a9 JE 0x4220b8 */
    s3_instruction(c, 0x004220abu, 2u, 0x6aull, 0x0ull);
    {   /* 004220ab PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004220adu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004220ad MOV ECX,ESI */
    s3_instruction(c, 0x004220afu, 5u, 0xffff4129e8ull, 0x0ull);
    {   /* 004220af CALL 0x4161dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4220b4u);
        recomp_call(c, 0x4161ddu);
    }
    s3_verify_return(c, 0x004220b4u);
    s3_instruction(c, 0x004220b4u, 4u, 0x46683ull, 0x0ull);
    {   /* 004220b4 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004220b8: ;
    s3_instruction(c, 0x004220b8u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004220b8 MOV EAX,EDI */
    s3_instruction(c, 0x004220bau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004220ba NEG EAX */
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
    s3_instruction(c, 0x004220bcu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 004220bc LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004220bfu, 2u, 0xc01bull, 0x0ull);
    {   /* 004220bf SBB EAX,EAX */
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
    s3_instruction(c, 0x004220c1u, 2u, 0xc123ull, 0x0ull);
    {   /* 004220c1 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004220c3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004220c3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004220c6u, 6u, 0xaf09f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf09f0u));  /* 004220c6 MOV dword ptr [EAX],0xaf09f0 */
    s3_instruction(c, 0x004220ccu, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 004220cc MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x004220d2u, 1u, 0x5full, 0x0ull);
    {   /* 004220d2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004220d3u, 1u, 0x5eull, 0x0ull);
    {   /* 004220d3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004220d4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004220d4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004220dbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004220db LEAVE */
    s3_instruction(c, 0x004220dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004220dc RET */
}
void fn_004220e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004220e4u, 5u, 0xa780a8b8ull, 0x0ull);
    c->r[0] = 0xa780a8u;  /* 004220e4 MOV EAX,0xa780a8 */
    s3_instruction(c, 0x004220e9u, 5u, 0x63eaaae8ull, 0x0ull);
    {   /* 004220e9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4220eeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004220eeu);
    s3_instruction(c, 0x004220eeu, 1u, 0x51ull, 0x0ull);
    {   /* 004220ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004220efu, 1u, 0x56ull, 0x0ull);
    {   /* 004220ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004220f0u, 1u, 0x57ull, 0x0ull);
    {   /* 004220f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004220f1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004220f1 MOV EDI,ECX */
    s3_instruction(c, 0x004220f3u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004220f3 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x004220f6u, 4u, 0x147f83ull, 0x0ull);
    {   /* 004220f6 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x004220fau, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 004220fa LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x004220fdu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004220fd MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00422104u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00422113; }  /* 00422104 JE 0x422113 */
    s3_instruction(c, 0x00422106u, 2u, 0x6aull, 0x0ull);
    {   /* 00422106 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422108u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00422108 MOV ECX,ESI */
    s3_instruction(c, 0x0042210au, 5u, 0xffff40fce8ull, 0x0ull);
    {   /* 0042210a CALL 0x41620b */
        c->r[4] -= 4; wr32(c->r[4], 0x42210fu);
        recomp_call(c, 0x41620bu);
    }
    s3_verify_return(c, 0x0042210fu);
    s3_instruction(c, 0x0042210fu, 4u, 0x46683ull, 0x0ull);
    {   /* 0042210f AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00422113: ;
    s3_instruction(c, 0x00422113u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00422113 MOV EAX,EDI */
    s3_instruction(c, 0x00422115u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00422115 NEG EAX */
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
    s3_instruction(c, 0x00422117u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00422117 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0042211au, 2u, 0xc01bull, 0x0ull);
    {   /* 0042211a SBB EAX,EAX */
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
    s3_instruction(c, 0x0042211cu, 2u, 0xc123ull, 0x0ull);
    {   /* 0042211c AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042211eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0042211e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00422121u, 6u, 0xaf09fc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf09fcu));  /* 00422121 MOV dword ptr [EAX],0xaf09fc */
    s3_instruction(c, 0x00422127u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00422127 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x0042212du, 1u, 0x5full, 0x0ull);
    {   /* 0042212d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0042212eu, 1u, 0x5eull, 0x0ull);
    {   /* 0042212e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042212fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0042212f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00422136u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00422136 LEAVE */
    s3_instruction(c, 0x00422137u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00422137 RET */
}
void fn_0042213f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042213fu, 5u, 0xa780d0b8ull, 0x0ull);
    c->r[0] = 0xa780d0u;  /* 0042213f MOV EAX,0xa780d0 */
    s3_instruction(c, 0x00422144u, 5u, 0x63ea4fe8ull, 0x0ull);
    {   /* 00422144 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x422149u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00422149u);
    s3_instruction(c, 0x00422149u, 1u, 0x51ull, 0x0ull);
    {   /* 00422149 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042214au, 1u, 0x56ull, 0x0ull);
    {   /* 0042214a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042214bu, 1u, 0x57ull, 0x0ull);
    {   /* 0042214b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042214cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0042214c MOV EDI,ECX */
    s3_instruction(c, 0x0042214eu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0042214e MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00422151u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00422151 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00422155u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00422155 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00422158u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00422158 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0042215fu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042216e; }  /* 0042215f JE 0x42216e */
    s3_instruction(c, 0x00422161u, 2u, 0x6aull, 0x0ull);
    {   /* 00422161 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422163u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00422163 MOV ECX,ESI */
    s3_instruction(c, 0x00422165u, 5u, 0xffff40cfe8ull, 0x0ull);
    {   /* 00422165 CALL 0x416239 */
        c->r[4] -= 4; wr32(c->r[4], 0x42216au);
        recomp_call(c, 0x416239u);
    }
    s3_verify_return(c, 0x0042216au);
    s3_instruction(c, 0x0042216au, 4u, 0x46683ull, 0x0ull);
    {   /* 0042216a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0042216e: ;
    s3_instruction(c, 0x0042216eu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0042216e MOV EAX,EDI */
    s3_instruction(c, 0x00422170u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00422170 NEG EAX */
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
    s3_instruction(c, 0x00422172u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00422172 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00422175u, 2u, 0xc01bull, 0x0ull);
    {   /* 00422175 SBB EAX,EAX */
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
    s3_instruction(c, 0x00422177u, 2u, 0xc123ull, 0x0ull);
    {   /* 00422177 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422179u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00422179 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042217cu, 6u, 0xaf0a0800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0a08u));  /* 0042217c MOV dword ptr [EAX],0xaf0a08 */
    s3_instruction(c, 0x00422182u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00422182 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00422188u, 1u, 0x5full, 0x0ull);
    {   /* 00422188 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00422189u, 1u, 0x5eull, 0x0ull);
    {   /* 00422189 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042218au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0042218a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00422191u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00422191 LEAVE */
    s3_instruction(c, 0x00422192u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00422192 RET */
}
void fn_0042219a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042219au, 5u, 0xa780f8b8ull, 0x0ull);
    c->r[0] = 0xa780f8u;  /* 0042219a MOV EAX,0xa780f8 */
    s3_instruction(c, 0x0042219fu, 5u, 0x63e9f4e8ull, 0x0ull);
    {   /* 0042219f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4221a4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004221a4u);
    s3_instruction(c, 0x004221a4u, 1u, 0x51ull, 0x0ull);
    {   /* 004221a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004221a5u, 1u, 0x56ull, 0x0ull);
    {   /* 004221a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004221a6u, 1u, 0x57ull, 0x0ull);
    {   /* 004221a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004221a7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004221a7 MOV EDI,ECX */
    s3_instruction(c, 0x004221a9u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004221a9 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x004221acu, 4u, 0x147f83ull, 0x0ull);
    {   /* 004221ac CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x004221b0u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 004221b0 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x004221b3u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004221b3 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004221bau, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004221c9; }  /* 004221ba JE 0x4221c9 */
    s3_instruction(c, 0x004221bcu, 2u, 0x6aull, 0x0ull);
    {   /* 004221bc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004221beu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004221be MOV ECX,ESI */
    s3_instruction(c, 0x004221c0u, 5u, 0xffff40a2e8ull, 0x0ull);
    {   /* 004221c0 CALL 0x416267 */
        c->r[4] -= 4; wr32(c->r[4], 0x4221c5u);
        recomp_call(c, 0x416267u);
    }
    s3_verify_return(c, 0x004221c5u);
    s3_instruction(c, 0x004221c5u, 4u, 0x46683ull, 0x0ull);
    {   /* 004221c5 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004221c9: ;
    s3_instruction(c, 0x004221c9u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004221c9 MOV EAX,EDI */
    s3_instruction(c, 0x004221cbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004221cb NEG EAX */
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
    s3_instruction(c, 0x004221cdu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 004221cd LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004221d0u, 2u, 0xc01bull, 0x0ull);
    {   /* 004221d0 SBB EAX,EAX */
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
    s3_instruction(c, 0x004221d2u, 2u, 0xc123ull, 0x0ull);
    {   /* 004221d2 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004221d4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004221d4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004221d7u, 6u, 0xaf0a1400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0a14u));  /* 004221d7 MOV dword ptr [EAX],0xaf0a14 */
    s3_instruction(c, 0x004221ddu, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 004221dd MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x004221e3u, 1u, 0x5full, 0x0ull);
    {   /* 004221e3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004221e4u, 1u, 0x5eull, 0x0ull);
    {   /* 004221e4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004221e5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004221e5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004221ecu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004221ec LEAVE */
    s3_instruction(c, 0x004221edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004221ed RET */
}
void fn_004221f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004221f5u, 5u, 0xa78120b8ull, 0x0ull);
    c->r[0] = 0xa78120u;  /* 004221f5 MOV EAX,0xa78120 */
    s3_instruction(c, 0x004221fau, 5u, 0x63e999e8ull, 0x0ull);
    {   /* 004221fa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4221ffu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004221ffu);
    s3_instruction(c, 0x004221ffu, 1u, 0x51ull, 0x0ull);
    {   /* 004221ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422200u, 1u, 0x56ull, 0x0ull);
    {   /* 00422200 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422201u, 1u, 0x57ull, 0x0ull);
    {   /* 00422201 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422202u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00422202 MOV EDI,ECX */
    s3_instruction(c, 0x00422204u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00422204 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00422207u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00422207 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x0042220bu, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 0042220b LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x0042220eu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0042220e MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00422215u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00422224; }  /* 00422215 JE 0x422224 */
    s3_instruction(c, 0x00422217u, 2u, 0x6aull, 0x0ull);
    {   /* 00422217 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422219u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00422219 MOV ECX,ESI */
    s3_instruction(c, 0x0042221bu, 5u, 0xffff4075e8ull, 0x0ull);
    {   /* 0042221b CALL 0x416295 */
        c->r[4] -= 4; wr32(c->r[4], 0x422220u);
        recomp_call(c, 0x416295u);
    }
    s3_verify_return(c, 0x00422220u);
    s3_instruction(c, 0x00422220u, 4u, 0x46683ull, 0x0ull);
    {   /* 00422220 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00422224: ;
    s3_instruction(c, 0x00422224u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00422224 MOV EAX,EDI */
    s3_instruction(c, 0x00422226u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00422226 NEG EAX */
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
    s3_instruction(c, 0x00422228u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00422228 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0042222bu, 2u, 0xc01bull, 0x0ull);
    {   /* 0042222b SBB EAX,EAX */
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
    s3_instruction(c, 0x0042222du, 2u, 0xc123ull, 0x0ull);
    {   /* 0042222d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042222fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0042222f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00422232u, 6u, 0xaf0a2000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0a20u));  /* 00422232 MOV dword ptr [EAX],0xaf0a20 */
    s3_instruction(c, 0x00422238u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00422238 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x0042223eu, 1u, 0x5full, 0x0ull);
    {   /* 0042223e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0042223fu, 1u, 0x5eull, 0x0ull);
    {   /* 0042223f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00422240u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00422240 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00422247u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00422247 LEAVE */
    s3_instruction(c, 0x00422248u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00422248 RET */
}
void fn_00422250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422250u, 5u, 0xa78148b8ull, 0x0ull);
    c->r[0] = 0xa78148u;  /* 00422250 MOV EAX,0xa78148 */
    s3_instruction(c, 0x00422255u, 5u, 0x63e93ee8ull, 0x0ull);
    {   /* 00422255 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x42225au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0042225au);
    s3_instruction(c, 0x0042225au, 1u, 0x51ull, 0x0ull);
    {   /* 0042225a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042225bu, 1u, 0x56ull, 0x0ull);
    {   /* 0042225b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042225cu, 1u, 0x57ull, 0x0ull);
    {   /* 0042225c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042225du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0042225d MOV EDI,ECX */
    s3_instruction(c, 0x0042225fu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0042225f MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00422262u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00422262 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00422266u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00422266 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00422269u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00422269 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00422270u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042227f; }  /* 00422270 JE 0x42227f */
    s3_instruction(c, 0x00422272u, 2u, 0x6aull, 0x0ull);
    {   /* 00422272 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422274u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00422274 MOV ECX,ESI */
    s3_instruction(c, 0x00422276u, 5u, 0xffff4048e8ull, 0x0ull);
    {   /* 00422276 CALL 0x4162c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x42227bu);
        recomp_call(c, 0x4162c3u);
    }
    s3_verify_return(c, 0x0042227bu);
    s3_instruction(c, 0x0042227bu, 4u, 0x46683ull, 0x0ull);
    {   /* 0042227b AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0042227f: ;
    s3_instruction(c, 0x0042227fu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0042227f MOV EAX,EDI */
    s3_instruction(c, 0x00422281u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00422281 NEG EAX */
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
    s3_instruction(c, 0x00422283u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00422283 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00422286u, 2u, 0xc01bull, 0x0ull);
    {   /* 00422286 SBB EAX,EAX */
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
    s3_instruction(c, 0x00422288u, 2u, 0xc123ull, 0x0ull);
    {   /* 00422288 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042228au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0042228a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042228du, 6u, 0xaf0a2c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0a2cu));  /* 0042228d MOV dword ptr [EAX],0xaf0a2c */
    s3_instruction(c, 0x00422293u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00422293 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00422299u, 1u, 0x5full, 0x0ull);
    {   /* 00422299 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0042229au, 1u, 0x5eull, 0x0ull);
    {   /* 0042229a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042229bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0042229b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004222a2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004222a2 LEAVE */
    s3_instruction(c, 0x004222a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004222a3 RET */
}
void fn_0042d91a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042d91au, 1u, 0x56ull, 0x0ull);
    {   /* 0042d91a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042d91bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042d91b MOV ESI,ECX */
    s3_instruction(c, 0x0042d91du, 5u, 0x18e8ull, 0x0ull);
    {   /* 0042d91d CALL 0x42d93a */
        c->r[4] -= 4; wr32(c->r[4], 0x42d922u);
        CALL_FN(0042d93a);
    }
    s3_verify_return(c, 0x0042d922u);
    s3_instruction(c, 0x0042d922u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042d922 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042d927u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042d934; }  /* 0042d927 JE 0x42d934 */
    s3_instruction(c, 0x0042d929u, 1u, 0x56ull, 0x0ull);
    {   /* 0042d929 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042d92au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042d92a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042d92fu, 5u, 0xfffd58b9e8ull, 0x0ull);
    {   /* 0042d92f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42d934u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042d934u);
L_0042d934: ;
    s3_instruction(c, 0x0042d934u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042d934 MOV EAX,ESI */
    s3_instruction(c, 0x0042d936u, 1u, 0x5eull, 0x0ull);
    {   /* 0042d936 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042d937u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042d937 RET 0x4 */
}
void fn_0042d93a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042d93au, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042d93a MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042d940u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042d940 RET */
}
