#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00760061(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00760061u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00760061 RET */
    s3_instruction(c, 0x00760062u, 1u, 0x59ull, 0x0ull);
    {   /* 00760062 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760063u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076006b; }  /* 00760063 JGE 0x76006b */
    s3_instruction(c, 0x00760065u, 1u, 0x50ull, 0x0ull);
    {   /* 00760065 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760066u, 5u, 0x2ffd79e8ull, 0x0ull);
    {   /* 00760066 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76006bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076006bu);
L_0076006b: ;
    s3_instruction(c, 0x0076006bu, 1u, 0x53ull, 0x0ull);
    {   /* 0076006b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076006cu, 1u, 0x51ull, 0x0ull);
    {   /* 0076006c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076006du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076006d MOV EAX,ESP */
    s3_instruction(c, 0x0076006fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076006f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760072u, 5u, 0x66768ull, 0x0ull);
    {   /* 00760072 PUSH 0x667 */
        uint32_t v_ = 0x667u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760077u, 1u, 0x50ull, 0x0ull);
    {   /* 00760077 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760078u, 5u, 0x3e788e8ull, 0x0ull);
    {   /* 00760078 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76007du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076007du);
    s3_instruction(c, 0x0076007du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076007d MOV ECX,EAX */
    s3_instruction(c, 0x0076007fu, 5u, 0xffca620ee8ull, 0x0ull);
    {   /* 0076007f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760084u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760084u);
    s3_instruction(c, 0x00760084u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760084 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760087u, 1u, 0x50ull, 0x0ull);
    {   /* 00760087 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760088u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760088 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076008bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076008b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076008fu, 5u, 0xffca25a7e8ull, 0x0ull);
    {   /* 0076008f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760094u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760094u);
    s3_instruction(c, 0x00760094u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760094 MOV ECX,EAX */
    s3_instruction(c, 0x00760096u, 5u, 0xffca389ae8ull, 0x0ull);
    {   /* 00760096 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76009bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076009bu);
    s3_instruction(c, 0x0076009bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076009b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076009cu, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 0076009c MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x007600a0u, 5u, 0xffcb4c9be8ull, 0x0ull);
    {   /* 007600a0 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600a5u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007600a5u);
    s3_instruction(c, 0x007600a5u, 1u, 0x59ull, 0x0ull);
    {   /* 007600a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007600a6u, 1u, 0x59ull, 0x0ull);
    {   /* 007600a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007600a7u, 6u, 0x10c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x10cu);  /* 007600a7 LEA EDX,dword ptr [ESI + 0x10c] */
    s3_instruction(c, 0x007600adu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007600ad MOV ECX,EAX */
    s3_instruction(c, 0x007600afu, 5u, 0xffcb64fde8ull, 0x0ull);
    {   /* 007600af CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600b4u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007600b4u);
    s3_instruction(c, 0x007600b4u, 6u, 0x1148689ull, 0x0ull);
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[0]));  /* 007600b4 MOV dword ptr [ESI + 0x114],EAX */
    s3_instruction(c, 0x007600bau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007600ba LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007600bdu, 1u, 0x50ull, 0x0ull);
    {   /* 007600bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600beu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007600be MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007600c2u, 5u, 0xffca2856e8ull, 0x0ull);
    {   /* 007600c2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7600c7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007600c7u);
    s3_instruction(c, 0x007600c7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007600c7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007600c9u, 1u, 0x59ull, 0x0ull);
    {   /* 007600c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007600cau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007600d2; }  /* 007600ca JGE 0x7600d2 */
    s3_instruction(c, 0x007600ccu, 1u, 0x50ull, 0x0ull);
    {   /* 007600cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600cdu, 5u, 0x2ffd12e8ull, 0x0ull);
    {   /* 007600cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007600d2u);
L_007600d2: ;
    s3_instruction(c, 0x007600d2u, 1u, 0x53ull, 0x0ull);
    {   /* 007600d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600d3u, 1u, 0x51ull, 0x0ull);
    {   /* 007600d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600d4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007600d4 MOV EAX,ESP */
    s3_instruction(c, 0x007600d6u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007600d6 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007600d9u, 5u, 0x66868ull, 0x0ull);
    {   /* 007600d9 PUSH 0x668 */
        uint32_t v_ = 0x668u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600deu, 1u, 0x50ull, 0x0ull);
    {   /* 007600de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600dfu, 5u, 0x3e721e8ull, 0x0ull);
    {   /* 007600df CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600e4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007600e4u);
    s3_instruction(c, 0x007600e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007600e4 MOV ECX,EAX */
    s3_instruction(c, 0x007600e6u, 5u, 0xffca61a7e8ull, 0x0ull);
    {   /* 007600e6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600ebu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007600ebu);
    s3_instruction(c, 0x007600ebu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007600eb LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007600eeu, 1u, 0x50ull, 0x0ull);
    {   /* 007600ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600efu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007600ef LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007600f2u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007600f2 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007600f6u, 5u, 0xffca2540e8ull, 0x0ull);
    {   /* 007600f6 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7600fbu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007600fbu);
    s3_instruction(c, 0x007600fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007600fb MOV ECX,EAX */
    s3_instruction(c, 0x007600fdu, 5u, 0xffca3833e8ull, 0x0ull);
    {   /* 007600fd CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760102u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760102u);
    s3_instruction(c, 0x00760102u, 1u, 0x50ull, 0x0ull);
    {   /* 00760102 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760103u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00760103 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00760107u, 5u, 0xffcb4c34e8ull, 0x0ull);
    {   /* 00760107 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x76010cu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0076010cu);
    s3_instruction(c, 0x0076010cu, 1u, 0x59ull, 0x0ull);
    {   /* 0076010c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076010du, 1u, 0x59ull, 0x0ull);
    {   /* 0076010d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076010eu, 6u, 0x118968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x118u);  /* 0076010e LEA EDX,dword ptr [ESI + 0x118] */
    s3_instruction(c, 0x00760114u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760114 MOV ECX,EAX */
    s3_instruction(c, 0x00760116u, 5u, 0xffcb6496e8ull, 0x0ull);
    {   /* 00760116 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x76011bu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0076011bu);
    s3_instruction(c, 0x0076011bu, 6u, 0x1208689ull, 0x0ull);
    wr32((c->r[6] + 0x120u), (uint32_t)(c->r[0]));  /* 0076011b MOV dword ptr [ESI + 0x120],EAX */
    s3_instruction(c, 0x00760121u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760121 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760124u, 1u, 0x50ull, 0x0ull);
    {   /* 00760124 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760125u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760125 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00760129u, 5u, 0xffca27efe8ull, 0x0ull);
    {   /* 00760129 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76012eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076012eu);
    s3_instruction(c, 0x0076012eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076012e CMP EAX,EBX */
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
    s3_instruction(c, 0x00760130u, 1u, 0x59ull, 0x0ull);
    {   /* 00760130 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760131u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760139; }  /* 00760131 JGE 0x760139 */
    s3_instruction(c, 0x00760133u, 1u, 0x50ull, 0x0ull);
    {   /* 00760133 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760134u, 5u, 0x2ffcabe8ull, 0x0ull);
    {   /* 00760134 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760139u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760139u);
L_00760139: ;
    s3_instruction(c, 0x00760139u, 1u, 0x53ull, 0x0ull);
    {   /* 00760139 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076013au, 1u, 0x53ull, 0x0ull);
    {   /* 0076013a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076013bu, 1u, 0x51ull, 0x0ull);
    {   /* 0076013b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076013cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076013c MOV EAX,ESP */
    s3_instruction(c, 0x0076013eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076013e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760141u, 5u, 0x66968ull, 0x0ull);
    {   /* 00760141 PUSH 0x669 */
        uint32_t v_ = 0x669u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760146u, 1u, 0x50ull, 0x0ull);
    {   /* 00760146 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760147u, 5u, 0x3e6b9e8ull, 0x0ull);
    {   /* 00760147 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76014cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076014cu);
    s3_instruction(c, 0x0076014cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076014c MOV ECX,EAX */
    s3_instruction(c, 0x0076014eu, 5u, 0xffca613fe8ull, 0x0ull);
    {   /* 0076014e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760153u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760153u);
    s3_instruction(c, 0x00760153u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760153 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760156u, 1u, 0x50ull, 0x0ull);
    {   /* 00760156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760157u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760157 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076015au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076015a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076015eu, 5u, 0xffca24d8e8ull, 0x0ull);
    {   /* 0076015e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760163u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760163u);
    s3_instruction(c, 0x00760163u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760163 MOV ECX,EAX */
    s3_instruction(c, 0x00760165u, 5u, 0xffca37cbe8ull, 0x0ull);
    {   /* 00760165 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76016au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076016au);
    s3_instruction(c, 0x0076016au, 1u, 0x50ull, 0x0ull);
    {   /* 0076016a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076016bu, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 0076016b MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x0076016fu, 5u, 0xffcb4bcce8ull, 0x0ull);
    {   /* 0076016f CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760174u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760174u);
    s3_instruction(c, 0x00760174u, 1u, 0x59ull, 0x0ull);
    {   /* 00760174 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760175u, 1u, 0x59ull, 0x0ull);
    {   /* 00760175 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760176u, 1u, 0x50ull, 0x0ull);
    {   /* 00760176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760177u, 5u, 0xfff22274e8ull, 0x0ull);
    {   /* 00760177 CALL 0x6823f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x76017cu);
        recomp_call(c, 0x6823f0u);
    }
    s3_verify_return(c, 0x0076017cu);
    s3_instruction(c, 0x0076017cu, 3u, 0x10f883ull, 0x0ull);
    {   /* 0076017c CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076017fu, 1u, 0x59ull, 0x0ull);
    {   /* 0076017f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760180u, 1u, 0x59ull, 0x0ull);
    {   /* 00760180 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760181u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00760186; }  /* 00760181 JL 0x760186 */
    s3_instruction(c, 0x00760183u, 2u, 0x106aull, 0x0ull);
    {   /* 00760183 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760185u, 1u, 0x58ull, 0x0ull);
    {   /* 00760185 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00760186: ;
    s3_instruction(c, 0x00760186u, 6u, 0x124968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x124u);  /* 00760186 LEA EDX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x0076018cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076018c MOV ECX,EAX */
    s3_instruction(c, 0x0076018eu, 5u, 0xffcb641ee8ull, 0x0ull);
    {   /* 0076018e CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x760193u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00760193u);
    s3_instruction(c, 0x00760193u, 6u, 0x12c8689ull, 0x0ull);
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[0]));  /* 00760193 MOV dword ptr [ESI + 0x12c],EAX */
    s3_instruction(c, 0x00760199u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760199 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076019cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076019c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076019du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076019d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007601a1u, 5u, 0xffca2777e8ull, 0x0ull);
    {   /* 007601a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7601a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007601a6u);
    s3_instruction(c, 0x007601a6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007601a6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007601a8u, 1u, 0x59ull, 0x0ull);
    {   /* 007601a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007601a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007601b1; }  /* 007601a9 JGE 0x7601b1 */
    s3_instruction(c, 0x007601abu, 1u, 0x50ull, 0x0ull);
    {   /* 007601ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601acu, 5u, 0x2ffc33e8ull, 0x0ull);
    {   /* 007601ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007601b1u);
L_007601b1: ;
    s3_instruction(c, 0x007601b1u, 1u, 0x53ull, 0x0ull);
    {   /* 007601b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601b2u, 1u, 0x51ull, 0x0ull);
    {   /* 007601b2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601b3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007601b3 MOV EAX,ESP */
    s3_instruction(c, 0x007601b5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007601b5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007601b8u, 5u, 0x3d168ull, 0x0ull);
    {   /* 007601b8 PUSH 0x3d1 */
        uint32_t v_ = 0x3d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601bdu, 1u, 0x50ull, 0x0ull);
    {   /* 007601bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601beu, 5u, 0x3e642e8ull, 0x0ull);
    {   /* 007601be CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601c3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007601c3u);
    s3_instruction(c, 0x007601c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007601c3 MOV ECX,EAX */
    s3_instruction(c, 0x007601c5u, 5u, 0xffca60c8e8ull, 0x0ull);
    {   /* 007601c5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601cau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007601cau);
    s3_instruction(c, 0x007601cau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007601ca LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007601cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007601cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601ceu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007601ce LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007601d1u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007601d1 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007601d5u, 5u, 0xffca2461e8ull, 0x0ull);
    {   /* 007601d5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7601dau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007601dau);
    s3_instruction(c, 0x007601dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007601da MOV ECX,EAX */
    s3_instruction(c, 0x007601dcu, 5u, 0xffca3754e8ull, 0x0ull);
    {   /* 007601dc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601e1u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007601e1u);
    s3_instruction(c, 0x007601e1u, 1u, 0x50ull, 0x0ull);
    {   /* 007601e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601e2u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 007601e2 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x007601e6u, 5u, 0xffcb4b55e8ull, 0x0ull);
    {   /* 007601e6 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601ebu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007601ebu);
    s3_instruction(c, 0x007601ebu, 1u, 0x59ull, 0x0ull);
    {   /* 007601eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007601ecu, 1u, 0x59ull, 0x0ull);
    {   /* 007601ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007601edu, 6u, 0x13c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x13cu);  /* 007601ed LEA EDX,dword ptr [ESI + 0x13c] */
    s3_instruction(c, 0x007601f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007601f3 MOV ECX,EAX */
    s3_instruction(c, 0x007601f5u, 5u, 0xffcb63b7e8ull, 0x0ull);
    {   /* 007601f5 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601fau);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007601fau);
    s3_instruction(c, 0x007601fau, 6u, 0x1448689ull, 0x0ull);
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[0]));  /* 007601fa MOV dword ptr [ESI + 0x144],EAX */
    s3_instruction(c, 0x00760200u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760200 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760203u, 1u, 0x50ull, 0x0ull);
    {   /* 00760203 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760204u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760204 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00760208u, 5u, 0xffca2710e8ull, 0x0ull);
    {   /* 00760208 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76020du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076020du);
    s3_instruction(c, 0x0076020du, 2u, 0xc33bull, 0x0ull);
    {   /* 0076020d CMP EAX,EBX */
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
    s3_instruction(c, 0x0076020fu, 1u, 0x59ull, 0x0ull);
    {   /* 0076020f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760210u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760218; }  /* 00760210 JGE 0x760218 */
    s3_instruction(c, 0x00760212u, 1u, 0x50ull, 0x0ull);
    {   /* 00760212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760213u, 5u, 0x2ffbcce8ull, 0x0ull);
    {   /* 00760213 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760218u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760218u);
L_00760218: ;
    s3_instruction(c, 0x00760218u, 1u, 0x53ull, 0x0ull);
    {   /* 00760218 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760219u, 1u, 0x51ull, 0x0ull);
    {   /* 00760219 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076021au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076021a MOV EAX,ESP */
    s3_instruction(c, 0x0076021cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076021c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0076021fu, 5u, 0x3d268ull, 0x0ull);
    {   /* 0076021f PUSH 0x3d2 */
        uint32_t v_ = 0x3d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760224u, 1u, 0x50ull, 0x0ull);
    {   /* 00760224 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760225u, 5u, 0x3e5dbe8ull, 0x0ull);
    {   /* 00760225 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76022au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076022au);
    s3_instruction(c, 0x0076022au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076022a MOV ECX,EAX */
    s3_instruction(c, 0x0076022cu, 5u, 0xffca6061e8ull, 0x0ull);
    {   /* 0076022c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760231u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760231u);
    s3_instruction(c, 0x00760231u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760231 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760234u, 1u, 0x50ull, 0x0ull);
    {   /* 00760234 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760235u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760235 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760238u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760238 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076023cu, 5u, 0xffca23fae8ull, 0x0ull);
    {   /* 0076023c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760241u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760241u);
    s3_instruction(c, 0x00760241u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760241 MOV ECX,EAX */
    s3_instruction(c, 0x00760243u, 5u, 0xffca36ede8ull, 0x0ull);
    {   /* 00760243 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760248u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760248u);
    s3_instruction(c, 0x00760248u, 1u, 0x50ull, 0x0ull);
    {   /* 00760248 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760249u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00760249 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x0076024du, 5u, 0xffcb4aeee8ull, 0x0ull);
    {   /* 0076024d CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760252u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760252u);
    s3_instruction(c, 0x00760252u, 1u, 0x59ull, 0x0ull);
    {   /* 00760252 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760253u, 1u, 0x59ull, 0x0ull);
    {   /* 00760253 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760254u, 6u, 0x148968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x148u);  /* 00760254 LEA EDX,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x0076025au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076025a MOV ECX,EAX */
    s3_instruction(c, 0x0076025cu, 5u, 0xffcb6350e8ull, 0x0ull);
    {   /* 0076025c CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x760261u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00760261u);
    s3_instruction(c, 0x00760261u, 6u, 0x1508689ull, 0x0ull);
    wr32((c->r[6] + 0x150u), (uint32_t)(c->r[0]));  /* 00760261 MOV dword ptr [ESI + 0x150],EAX */
    s3_instruction(c, 0x00760267u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760267 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076026au, 1u, 0x50ull, 0x0ull);
    {   /* 0076026a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076026bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076026b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076026fu, 5u, 0xffca26a9e8ull, 0x0ull);
    {   /* 0076026f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760274u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760274u);
    s3_instruction(c, 0x00760274u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760274 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760276u, 1u, 0x59ull, 0x0ull);
    {   /* 00760276 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760277u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076027f; }  /* 00760277 JGE 0x76027f */
    s3_instruction(c, 0x00760279u, 1u, 0x50ull, 0x0ull);
    {   /* 00760279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076027au, 5u, 0x2ffb65e8ull, 0x0ull);
    {   /* 0076027a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76027fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076027fu);
L_0076027f: ;
    s3_instruction(c, 0x0076027fu, 1u, 0x53ull, 0x0ull);
    {   /* 0076027f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760280u, 1u, 0x51ull, 0x0ull);
    {   /* 00760280 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760281u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00760281 MOV EAX,ESP */
    s3_instruction(c, 0x00760283u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760283 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760286u, 5u, 0x3d368ull, 0x0ull);
    {   /* 00760286 PUSH 0x3d3 */
        uint32_t v_ = 0x3d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076028bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076028b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076028cu, 5u, 0x3e574e8ull, 0x0ull);
    {   /* 0076028c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760291u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760291u);
    s3_instruction(c, 0x00760291u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760291 MOV ECX,EAX */
    s3_instruction(c, 0x00760293u, 5u, 0xffca5ffae8ull, 0x0ull);
    {   /* 00760293 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760298u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760298u);
    s3_instruction(c, 0x00760298u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760298 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076029bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076029b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076029cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076029c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076029fu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076029f MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007602a3u, 5u, 0xffca2393e8ull, 0x0ull);
    {   /* 007602a3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7602a8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007602a8u);
    s3_instruction(c, 0x007602a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007602a8 MOV ECX,EAX */
    s3_instruction(c, 0x007602aau, 5u, 0xffca3686e8ull, 0x0ull);
    {   /* 007602aa CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602afu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007602afu);
    s3_instruction(c, 0x007602afu, 1u, 0x50ull, 0x0ull);
    {   /* 007602af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602b0u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 007602b0 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x007602b4u, 5u, 0xffcb4a87e8ull, 0x0ull);
    {   /* 007602b4 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602b9u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007602b9u);
    s3_instruction(c, 0x007602b9u, 1u, 0x59ull, 0x0ull);
    {   /* 007602b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007602bau, 1u, 0x59ull, 0x0ull);
    {   /* 007602ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007602bbu, 6u, 0x154968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x154u);  /* 007602bb LEA EDX,dword ptr [ESI + 0x154] */
    s3_instruction(c, 0x007602c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007602c1 MOV ECX,EAX */
    s3_instruction(c, 0x007602c3u, 5u, 0xffcb62e9e8ull, 0x0ull);
    {   /* 007602c3 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602c8u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007602c8u);
    s3_instruction(c, 0x007602c8u, 6u, 0x15c8689ull, 0x0ull);
    wr32((c->r[6] + 0x15cu), (uint32_t)(c->r[0]));  /* 007602c8 MOV dword ptr [ESI + 0x15c],EAX */
    s3_instruction(c, 0x007602ceu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007602ce LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007602d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007602d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602d2u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007602d2 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007602d6u, 5u, 0xffca2642e8ull, 0x0ull);
    {   /* 007602d6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7602dbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007602dbu);
    s3_instruction(c, 0x007602dbu, 2u, 0xc33bull, 0x0ull);
    {   /* 007602db CMP EAX,EBX */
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
    s3_instruction(c, 0x007602ddu, 1u, 0x59ull, 0x0ull);
    {   /* 007602dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007602deu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007602e6; }  /* 007602de JGE 0x7602e6 */
    s3_instruction(c, 0x007602e0u, 1u, 0x50ull, 0x0ull);
    {   /* 007602e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602e1u, 5u, 0x2ffafee8ull, 0x0ull);
    {   /* 007602e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007602e6u);
L_007602e6: ;
    s3_instruction(c, 0x007602e6u, 1u, 0x53ull, 0x0ull);
    {   /* 007602e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602e7u, 1u, 0x51ull, 0x0ull);
    {   /* 007602e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602e8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007602e8 MOV EAX,ESP */
    s3_instruction(c, 0x007602eau, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007602ea MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007602edu, 5u, 0xe6a68ull, 0x0ull);
    {   /* 007602ed PUSH 0xe6a */
        uint32_t v_ = 0xe6au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602f2u, 1u, 0x50ull, 0x0ull);
    {   /* 007602f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602f3u, 5u, 0x3e50de8ull, 0x0ull);
    {   /* 007602f3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602f8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007602f8u);
    s3_instruction(c, 0x007602f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007602f8 MOV ECX,EAX */
    s3_instruction(c, 0x007602fau, 5u, 0xffca5f93e8ull, 0x0ull);
    {   /* 007602fa CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602ffu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007602ffu);
    s3_instruction(c, 0x007602ffu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007602ff LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760302u, 1u, 0x50ull, 0x0ull);
    {   /* 00760302 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760303u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760303 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760306u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760306 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076030au, 5u, 0xffca232ce8ull, 0x0ull);
    {   /* 0076030a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x76030fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0076030fu);
    s3_instruction(c, 0x0076030fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076030f MOV ECX,EAX */
    s3_instruction(c, 0x00760311u, 5u, 0xffca361fe8ull, 0x0ull);
    {   /* 00760311 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760316u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760316u);
    s3_instruction(c, 0x00760316u, 1u, 0x50ull, 0x0ull);
    {   /* 00760316 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760317u, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 00760317 MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x0076031bu, 5u, 0xffcb4a20e8ull, 0x0ull);
    {   /* 0076031b CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760320u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760320u);
    s3_instruction(c, 0x00760320u, 1u, 0x59ull, 0x0ull);
    {   /* 00760320 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760321u, 1u, 0x59ull, 0x0ull);
    {   /* 00760321 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760322u, 6u, 0x1b0968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1b0u);  /* 00760322 LEA EDX,dword ptr [ESI + 0x1b0] */
    s3_instruction(c, 0x00760328u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760328 MOV ECX,EAX */
    s3_instruction(c, 0x0076032au, 5u, 0xffcb6282e8ull, 0x0ull);
    {   /* 0076032a CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x76032fu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0076032fu);
    s3_instruction(c, 0x0076032fu, 6u, 0x1b88689ull, 0x0ull);
    wr32((c->r[6] + 0x1b8u), (uint32_t)(c->r[0]));  /* 0076032f MOV dword ptr [ESI + 0x1b8],EAX */
    s3_instruction(c, 0x00760335u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760335 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760338u, 1u, 0x50ull, 0x0ull);
    {   /* 00760338 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760339u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760339 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076033du, 5u, 0xffca25dbe8ull, 0x0ull);
    {   /* 0076033d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760342u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760342u);
    s3_instruction(c, 0x00760342u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760342 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760344u, 1u, 0x59ull, 0x0ull);
    {   /* 00760344 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760345u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076034d; }  /* 00760345 JGE 0x76034d */
    s3_instruction(c, 0x00760347u, 1u, 0x50ull, 0x0ull);
    {   /* 00760347 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760348u, 5u, 0x2ffa97e8ull, 0x0ull);
    {   /* 00760348 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76034du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076034du);
L_0076034d: ;
    s3_instruction(c, 0x0076034du, 1u, 0x53ull, 0x0ull);
    {   /* 0076034d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076034eu, 1u, 0x51ull, 0x0ull);
    {   /* 0076034e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076034fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076034f MOV EAX,ESP */
    s3_instruction(c, 0x00760351u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760351 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760354u, 5u, 0xe0c68ull, 0x0ull);
    {   /* 00760354 PUSH 0xe0c */
        uint32_t v_ = 0xe0cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760359u, 1u, 0x50ull, 0x0ull);
    {   /* 00760359 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076035au, 5u, 0x3e4a6e8ull, 0x0ull);
    {   /* 0076035a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76035fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076035fu);
    s3_instruction(c, 0x0076035fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076035f MOV ECX,EAX */
    s3_instruction(c, 0x00760361u, 5u, 0xffca5f2ce8ull, 0x0ull);
    {   /* 00760361 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760366u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760366u);
    s3_instruction(c, 0x00760366u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760366 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760369u, 1u, 0x50ull, 0x0ull);
    {   /* 00760369 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076036au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076036a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076036du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076036d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00760371u, 5u, 0xffca22c5e8ull, 0x0ull);
    {   /* 00760371 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760376u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760376u);
    s3_instruction(c, 0x00760376u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760376 MOV ECX,EAX */
    s3_instruction(c, 0x00760378u, 5u, 0xffca35b8e8ull, 0x0ull);
    {   /* 00760378 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76037du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076037du);
    s3_instruction(c, 0x0076037du, 1u, 0x50ull, 0x0ull);
    {   /* 0076037d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076037eu, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 0076037e MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x00760382u, 5u, 0xffcb49b9e8ull, 0x0ull);
    {   /* 00760382 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760387u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760387u);
    s3_instruction(c, 0x00760387u, 1u, 0x59ull, 0x0ull);
    {   /* 00760387 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760388u, 1u, 0x59ull, 0x0ull);
    {   /* 00760388 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760389u, 6u, 0x1bc968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1bcu);  /* 00760389 LEA EDX,dword ptr [ESI + 0x1bc] */
    s3_instruction(c, 0x0076038fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076038f MOV ECX,EAX */
    s3_instruction(c, 0x00760391u, 5u, 0xffcb621be8ull, 0x0ull);
    {   /* 00760391 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x760396u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00760396u);
    s3_instruction(c, 0x00760396u, 6u, 0x1c48689ull, 0x0ull);
    wr32((c->r[6] + 0x1c4u), (uint32_t)(c->r[0]));  /* 00760396 MOV dword ptr [ESI + 0x1c4],EAX */
    s3_instruction(c, 0x0076039cu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0076039c LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076039fu, 1u, 0x50ull, 0x0ull);
    {   /* 0076039f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603a0u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007603a0 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007603a4u, 5u, 0xffca2574e8ull, 0x0ull);
    {   /* 007603a4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7603a9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007603a9u);
    s3_instruction(c, 0x007603a9u, 2u, 0xc33bull, 0x0ull);
    {   /* 007603a9 CMP EAX,EBX */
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
    s3_instruction(c, 0x007603abu, 1u, 0x59ull, 0x0ull);
    {   /* 007603ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007603acu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007603b4; }  /* 007603ac JGE 0x7603b4 */
    s3_instruction(c, 0x007603aeu, 1u, 0x50ull, 0x0ull);
    {   /* 007603ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603afu, 5u, 0x2ffa30e8ull, 0x0ull);
    {   /* 007603af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007603b4u);
L_007603b4: ;
    s3_instruction(c, 0x007603b4u, 1u, 0x53ull, 0x0ull);
    {   /* 007603b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603b5u, 1u, 0x53ull, 0x0ull);
    {   /* 007603b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603b6u, 1u, 0x51ull, 0x0ull);
    {   /* 007603b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603b7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007603b7 MOV EAX,ESP */
    s3_instruction(c, 0x007603b9u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007603b9 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007603bcu, 5u, 0x160468ull, 0x0ull);
    {   /* 007603bc PUSH 0x1604 */
        uint32_t v_ = 0x1604u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007603c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603c2u, 5u, 0x3e43ee8ull, 0x0ull);
    {   /* 007603c2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603c7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007603c7u);
    s3_instruction(c, 0x007603c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007603c7 MOV ECX,EAX */
    s3_instruction(c, 0x007603c9u, 5u, 0xffca5ec4e8ull, 0x0ull);
    {   /* 007603c9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603ceu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007603ceu);
    s3_instruction(c, 0x007603ceu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007603ce LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007603d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007603d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603d2u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007603d2 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007603d5u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007603d5 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007603d9u, 5u, 0xffca225de8ull, 0x0ull);
    {   /* 007603d9 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7603deu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007603deu);
    s3_instruction(c, 0x007603deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007603de MOV ECX,EAX */
    s3_instruction(c, 0x007603e0u, 5u, 0xffca3550e8ull, 0x0ull);
    {   /* 007603e0 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603e5u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007603e5u);
    s3_instruction(c, 0x007603e5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007603e5 MOV ECX,EAX */
    s3_instruction(c, 0x007603e7u, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 007603e7 MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x007603ebu, 5u, 0xffca2ec2e8ull, 0x0ull);
    {   /* 007603eb CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603f0u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007603f0u);
    s3_instruction(c, 0x007603f0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007603f0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007603f2u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 007603f2 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x007603f5u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 007603f5 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x007603f8u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760417; }  /* 007603f8 JE 0x760417 */
    s3_instruction(c, 0x007603fau, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007603fa LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007603fdu, 1u, 0x50ull, 0x0ull);
    {   /* 007603fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603feu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007603fe LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00760401u, 5u, 0xffcbe085e8ull, 0x0ull);
    {   /* 00760401 CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x760406u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00760406u);
    s3_instruction(c, 0x00760406u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760406 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760408u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760417; }  /* 00760408 JGE 0x760417 */
    s3_instruction(c, 0x0076040au, 5u, 0x800040023dull, 0x0ull);
    {   /* 0076040a CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076040fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760417; }  /* 0076040f JE 0x760417 */
    s3_instruction(c, 0x00760411u, 1u, 0x50ull, 0x0ull);
    {   /* 00760411 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760412u, 5u, 0x2ff9cde8ull, 0x0ull);
    {   /* 00760412 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760417u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760417u);
L_00760417: ;
    s3_instruction(c, 0x00760417u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760417 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076041au, 1u, 0x50ull, 0x0ull);
    {   /* 0076041a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076041bu, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 0076041b MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x0076041fu, 5u, 0xffca24f9e8ull, 0x0ull);
    {   /* 0076041f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760424u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760424u);
    s3_instruction(c, 0x00760424u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760424 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760426u, 1u, 0x59ull, 0x0ull);
    {   /* 00760426 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760427u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076042f; }  /* 00760427 JGE 0x76042f */
    s3_instruction(c, 0x00760429u, 1u, 0x50ull, 0x0ull);
    {   /* 00760429 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076042au, 5u, 0x2ff9b5e8ull, 0x0ull);
    {   /* 0076042a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76042fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076042fu);
L_0076042f: ;
    s3_instruction(c, 0x0076042fu, 1u, 0x53ull, 0x0ull);
    {   /* 0076042f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760430u, 1u, 0x53ull, 0x0ull);
    {   /* 00760430 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760431u, 1u, 0x51ull, 0x0ull);
    {   /* 00760431 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760432u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00760432 MOV EAX,ESP */
    s3_instruction(c, 0x00760434u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760434 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760437u, 5u, 0x160f68ull, 0x0ull);
    {   /* 00760437 PUSH 0x160f */
        uint32_t v_ = 0x160fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076043cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076043c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076043du, 5u, 0x3e3c3e8ull, 0x0ull);
    {   /* 0076043d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760442u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760442u);
    s3_instruction(c, 0x00760442u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760442 MOV ECX,EAX */
    s3_instruction(c, 0x00760444u, 5u, 0xffca5e49e8ull, 0x0ull);
    {   /* 00760444 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760449u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760449u);
    s3_instruction(c, 0x00760449u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00760449 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0076044cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076044c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076044du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076044d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760450u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00760450 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00760454u, 5u, 0xffca21e2e8ull, 0x0ull);
    {   /* 00760454 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760459u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760459u);
    s3_instruction(c, 0x00760459u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760459 MOV ECX,EAX */
    s3_instruction(c, 0x0076045bu, 5u, 0xffca34d5e8ull, 0x0ull);
    {   /* 0076045b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760460u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760460u);
    s3_instruction(c, 0x00760460u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760460 MOV ECX,EAX */
    s3_instruction(c, 0x00760462u, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 00760462 MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x00760466u, 5u, 0xffca2e47e8ull, 0x0ull);
    {   /* 00760466 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x76046bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0076046bu);
    s3_instruction(c, 0x0076046bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076046b CMP EAX,EBX */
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
    s3_instruction(c, 0x0076046du, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 0076046d MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x00760470u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 00760470 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x00760473u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760492; }  /* 00760473 JE 0x760492 */
    s3_instruction(c, 0x00760475u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00760475 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00760478u, 1u, 0x50ull, 0x0ull);
    {   /* 00760478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760479u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00760479 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0076047cu, 5u, 0xffcbe00ae8ull, 0x0ull);
    {   /* 0076047c CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x760481u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00760481u);
    s3_instruction(c, 0x00760481u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760481 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760483u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760492; }  /* 00760483 JGE 0x760492 */
    s3_instruction(c, 0x00760485u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00760485 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076048au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760492; }  /* 0076048a JE 0x760492 */
    s3_instruction(c, 0x0076048cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076048c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076048du, 5u, 0x2ff952e8ull, 0x0ull);
    {   /* 0076048d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760492u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760492u);
L_00760492: ;
    s3_instruction(c, 0x00760492u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00760492 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00760495u, 1u, 0x50ull, 0x0ull);
    {   /* 00760495 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760496u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00760496 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x0076049au, 5u, 0xffca247ee8ull, 0x0ull);
    {   /* 0076049a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76049fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076049fu);
    s3_instruction(c, 0x0076049fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076049f CMP EAX,EBX */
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
    s3_instruction(c, 0x007604a1u, 1u, 0x59ull, 0x0ull);
    {   /* 007604a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007604a2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007604aa; }  /* 007604a2 JGE 0x7604aa */
    s3_instruction(c, 0x007604a4u, 1u, 0x50ull, 0x0ull);
    {   /* 007604a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604a5u, 5u, 0x2ff93ae8ull, 0x0ull);
    {   /* 007604a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604aau);
L_007604aa: ;
    s3_instruction(c, 0x007604aau, 3u, 0xcc5d39ull, 0x0ull);
    {   /* 007604aa CMP dword ptr [EBP + -0x34],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604adu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 007604ad MOV EDI,0x80004003 */
    s3_instruction(c, 0x007604b2u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604bf; }  /* 007604b2 JNE 0x7604bf */
    s3_instruction(c, 0x007604b4u, 3u, 0xd05d39ull, 0x0ull);
    {   /* 007604b4 CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604b7u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604d5; }  /* 007604b7 JNE 0x7604d5 */
    s3_instruction(c, 0x007604b9u, 1u, 0x53ull, 0x0ull);
    {   /* 007604b9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bau, 1u, 0x53ull, 0x0ull);
    {   /* 007604ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bbu, 1u, 0x53ull, 0x0ull);
    {   /* 007604bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bcu, 1u, 0x53ull, 0x0ull);
    {   /* 007604bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bdu, 2u, 0x5debull, 0x0ull);
    goto L_0076051c;  /* 007604bd JMP 0x76051c */
L_007604bf: ;
    s3_instruction(c, 0x007604bfu, 3u, 0xd05d39ull, 0x0ull);
    {   /* 007604bf CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604c2u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604d5; }  /* 007604c2 JNE 0x7604d5 */
    s3_instruction(c, 0x007604c4u, 1u, 0x57ull, 0x0ull);
    {   /* 007604c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604c5u, 5u, 0x2ff91ae8ull, 0x0ull);
    {   /* 007604c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604cau);
    s3_instruction(c, 0x007604cau, 3u, 0xd05d39ull, 0x0ull);
    {   /* 007604ca CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604cdu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604d5; }  /* 007604cd JNE 0x7604d5 */
    s3_instruction(c, 0x007604cfu, 1u, 0x57ull, 0x0ull);
    {   /* 007604cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604d0u, 5u, 0x2ff90fe8ull, 0x0ull);
    {   /* 007604d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604d5u);
L_007604d5: ;
    s3_instruction(c, 0x007604d5u, 3u, 0xcc5d39ull, 0x0ull);
    {   /* 007604d5 CMP dword ptr [EBP + -0x34],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604d8u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 007604d8 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007604dbu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 007604db MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x007604deu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604e6; }  /* 007604de JNE 0x7604e6 */
    s3_instruction(c, 0x007604e0u, 1u, 0x57ull, 0x0ull);
    {   /* 007604e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604e1u, 5u, 0x2ff8fee8ull, 0x0ull);
    {   /* 007604e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604e6u);
L_007604e6: ;
    s3_instruction(c, 0x007604e6u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 007604e6 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007604e9u, 2u, 0xc33bull, 0x0ull);
    {   /* 007604e9 CMP EAX,EBX */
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
    s3_instruction(c, 0x007604ebu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 007604eb MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x007604eeu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604f6; }  /* 007604ee JNE 0x7604f6 */
    s3_instruction(c, 0x007604f0u, 1u, 0x57ull, 0x0ull);
    {   /* 007604f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604f1u, 5u, 0x2ff8eee8ull, 0x0ull);
    {   /* 007604f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604f6u);
L_007604f6: ;
    s3_instruction(c, 0x007604f6u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 007604f6 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007604f9u, 3u, 0xcc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffccu));  /* 007604f9 MOV EDI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007604fcu, 5u, 0xffca37dde8ull, 0x0ull);
    {   /* 007604fc CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x760501u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00760501u);
    s3_instruction(c, 0x00760501u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00760501 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00760504u, 1u, 0x50ull, 0x0ull);
    {   /* 00760504 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760505u, 5u, 0xffca37ade8ull, 0x0ull);
    {   /* 00760505 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76050au);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0076050au);
    s3_instruction(c, 0x0076050au, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0076050a MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0076050du, 1u, 0x50ull, 0x0ull);
    {   /* 0076050d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076050eu, 5u, 0xffca37cbe8ull, 0x0ull);
    {   /* 0076050e CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x760513u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00760513u);
    s3_instruction(c, 0x00760513u, 1u, 0x50ull, 0x0ull);
    {   /* 00760513 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760514u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00760514 MOV ECX,EDI */
    s3_instruction(c, 0x00760516u, 5u, 0xffca379ce8ull, 0x0ull);
    {   /* 00760516 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76051bu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0076051bu);
    s3_instruction(c, 0x0076051bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076051b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0076051c: ;
    s3_instruction(c, 0x0076051cu, 6u, 0x16c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x16cu);  /* 0076051c LEA EAX,dword ptr [ESI + 0x16c] */
    s3_instruction(c, 0x00760522u, 1u, 0x50ull, 0x0ull);
    {   /* 00760522 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760523u, 5u, 0xffcaf846e8ull, 0x0ull);
    {   /* 00760523 CALL 0x40fd6e */
        c->r[4] -= 4; wr32(c->r[4], 0x760528u);
        recomp_call(c, 0x40fd6eu);
    }
    s3_verify_return(c, 0x00760528u);
    s3_instruction(c, 0x00760528u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00760528 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0076052bu, 1u, 0x51ull, 0x0ull);
    {   /* 0076052b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076052cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076052c MOV EAX,ESP */
    s3_instruction(c, 0x0076052eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076052e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760531u, 5u, 0x41a68ull, 0x0ull);
    {   /* 00760531 PUSH 0x41a */
        uint32_t v_ = 0x41au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760536u, 1u, 0x50ull, 0x0ull);
    {   /* 00760536 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760537u, 5u, 0x3e2c9e8ull, 0x0ull);
    {   /* 00760537 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76053cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076053cu);
    s3_instruction(c, 0x0076053cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076053c MOV ECX,EAX */
    s3_instruction(c, 0x0076053eu, 5u, 0xffca5d4fe8ull, 0x0ull);
    {   /* 0076053e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760543u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760543u);
    s3_instruction(c, 0x00760543u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00760543 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760546u, 1u, 0x50ull, 0x0ull);
    {   /* 00760546 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760547u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760547 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076054au, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 0076054a MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x0076054eu, 5u, 0xffca20e8e8ull, 0x0ull);
    {   /* 0076054e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760553u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760553u);
    s3_instruction(c, 0x00760553u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760553 MOV ECX,EAX */
    s3_instruction(c, 0x00760555u, 5u, 0xffca33dbe8ull, 0x0ull);
    {   /* 00760555 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76055au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076055au);
    s3_instruction(c, 0x0076055au, 3u, 0x388b66ull, 0x0ull);
    c->r[7] = (c->r[7] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0076055a MOV DI,word ptr [EAX] */
    s3_instruction(c, 0x0076055du, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0076055d LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760560u, 1u, 0x50ull, 0x0ull);
    {   /* 00760560 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760561u, 5u, 0xffca23b7e8ull, 0x0ull);
    {   /* 00760561 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760566u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760566u);
    s3_instruction(c, 0x00760566u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760566 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760568u, 1u, 0x59ull, 0x0ull);
    {   /* 00760568 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760569u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760571; }  /* 00760569 JGE 0x760571 */
    s3_instruction(c, 0x0076056bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076056b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076056cu, 5u, 0x2ff873e8ull, 0x0ull);
    {   /* 0076056c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760571u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760571u);
L_00760571: ;
    s3_instruction(c, 0x00760571u, 3u, 0xfb3b66ull, 0x0ull);
    {   /* 00760571 CMP DI,BX */
        uint32_t a_ = (uint16_t)c->r[7], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760574u, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007605ec; }  /* 00760574 JE 0x7605ec */
    s3_instruction(c, 0x00760576u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00760576 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00760579u, 5u, 0x95268ull, 0x0ull);
    {   /* 00760579 PUSH 0x952 */
        uint32_t v_ = 0x952u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076057eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076057e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076057fu, 5u, 0x3e281e8ull, 0x0ull);
    {   /* 0076057f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760584u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760584u);
    s3_instruction(c, 0x00760584u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760584 MOV ECX,EAX */
    s3_instruction(c, 0x00760586u, 5u, 0xffca5cebe8ull, 0x0ull);
    {   /* 00760586 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x76058bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0076058bu);
    s3_instruction(c, 0x0076058bu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0076058b PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076058eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076058e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00760590u, 3u, 0x875ffull, 0x0ull);
    {   /* 00760590 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760593u, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 00760593 MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x00760597u, 3u, 0xb475ffull, 0x0ull);
    {   /* 00760597 PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076059au, 1u, 0x50ull, 0x0ull);
    {   /* 0076059a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076059bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0076059b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0076059eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076059e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076059fu, 5u, 0xffcb627de8ull, 0x0ull);
    {   /* 0076059f CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605a4u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007605a4u);
    s3_instruction(c, 0x007605a4u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007605a4 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x007605a7u, 2u, 0x30ffull, 0x0ull);
    {   /* 007605a7 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605a9u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007605a9 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007605acu, 5u, 0xffca2637e8ull, 0x0ull);
    {   /* 007605ac CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605b1u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x007605b1u);
    s3_instruction(c, 0x007605b1u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 007605b1 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007605b4u, 2u, 0xc33bull, 0x0ull);
    {   /* 007605b4 CMP EAX,EBX */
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
    s3_instruction(c, 0x007605b6u, 6u, 0x1a8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1a8u);  /* 007605b6 LEA EDI,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x007605bcu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007605c8; }  /* 007605bc JE 0x7605c8 */
    s3_instruction(c, 0x007605beu, 3u, 0x8c083ull, 0x0ull);
    {   /* 007605be ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x007605c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007605c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605c2u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007605c2 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7605c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007605c8u);
L_007605c8: ;
    s3_instruction(c, 0x007605c8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007605c8 MOV ECX,EDI */
    s3_instruction(c, 0x007605cau, 5u, 0xffca27cbe8ull, 0x0ull);
    {   /* 007605ca CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7605cfu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007605cfu);
    s3_instruction(c, 0x007605cfu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 007605cf MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007605d2u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007605d2 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007605d4u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 007605d4 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x007605d6u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007605e0; }  /* 007605d6 JE 0x7605e0 */
    s3_instruction(c, 0x007605d8u, 5u, 0xffca28c8e8ull, 0x0ull);
    {   /* 007605d8 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605ddu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007605ddu);
    s3_instruction(c, 0x007605ddu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 007605dd MOV dword ptr [EBP + -0x28],EBX */
L_007605e0: ;
    s3_instruction(c, 0x007605e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007605e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007605e3u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 007605e3 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x007605e7u, 5u, 0xffca2072e8ull, 0x0ull);
    {   /* 007605e7 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7605ecu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007605ecu);
L_007605ec: ;
    s3_instruction(c, 0x007605ecu, 1u, 0x53ull, 0x0ull);
    {   /* 007605ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605edu, 1u, 0x53ull, 0x0ull);
    {   /* 007605ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605eeu, 1u, 0x51ull, 0x0ull);
    {   /* 007605ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605efu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007605ef MOV EAX,ESP */
    s3_instruction(c, 0x007605f1u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007605f1 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007605f4u, 5u, 0x15ff68ull, 0x0ull);
    {   /* 007605f4 PUSH 0x15ff */
        uint32_t v_ = 0x15ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605f9u, 1u, 0x50ull, 0x0ull);
    {   /* 007605f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605fau, 5u, 0x3e206e8ull, 0x0ull);
    {   /* 007605fa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605ffu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007605ffu);
    s3_instruction(c, 0x007605ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007605ff MOV ECX,EAX */
    s3_instruction(c, 0x00760601u, 5u, 0xffca5c8ce8ull, 0x0ull);
    {   /* 00760601 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760606u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760606u);
    s3_instruction(c, 0x00760606u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00760606 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760609u, 1u, 0x50ull, 0x0ull);
    {   /* 00760609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076060au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076060a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076060du, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 0076060d MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x00760611u, 5u, 0xffca2025e8ull, 0x0ull);
    {   /* 00760611 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760616u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760616u);
    s3_instruction(c, 0x00760616u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760616 MOV ECX,EAX */
    s3_instruction(c, 0x00760618u, 5u, 0xffca3318e8ull, 0x0ull);
    {   /* 00760618 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76061du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076061du);
    s3_instruction(c, 0x0076061du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076061d MOV ECX,EAX */
    s3_instruction(c, 0x0076061fu, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 0076061f MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x00760623u, 5u, 0xffca2c8ae8ull, 0x0ull);
    {   /* 00760623 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x760628u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00760628u);
    s3_instruction(c, 0x00760628u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760628 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076062au, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 0076062a MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x0076062du, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 0076062d MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x00760630u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076064f; }  /* 00760630 JE 0x76064f */
    s3_instruction(c, 0x00760632u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00760632 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00760635u, 1u, 0x50ull, 0x0ull);
    {   /* 00760635 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760636u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00760636 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00760639u, 5u, 0xffca4c6fe8ull, 0x0ull);
    {   /* 00760639 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x76063eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0076063eu);
    s3_instruction(c, 0x0076063eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076063e CMP EAX,EBX */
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
    s3_instruction(c, 0x00760640u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076064f; }  /* 00760640 JGE 0x76064f */
    s3_instruction(c, 0x00760642u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00760642 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760647u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076064f; }  /* 00760647 JE 0x76064f */
    s3_instruction(c, 0x00760649u, 1u, 0x50ull, 0x0ull);
    {   /* 00760649 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076064au, 5u, 0x2ff795e8ull, 0x0ull);
    {   /* 0076064a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76064fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076064fu);
L_0076064f: ;
    s3_instruction(c, 0x0076064fu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0076064f LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760652u, 1u, 0x50ull, 0x0ull);
    {   /* 00760652 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760653u, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 00760653 MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x00760657u, 5u, 0xffca22c1e8ull, 0x0ull);
    {   /* 00760657 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76065cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076065cu);
    s3_instruction(c, 0x0076065cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076065c CMP EAX,EBX */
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
    s3_instruction(c, 0x0076065eu, 1u, 0x59ull, 0x0ull);
    {   /* 0076065e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076065fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760667; }  /* 0076065f JGE 0x760667 */
    s3_instruction(c, 0x00760661u, 1u, 0x50ull, 0x0ull);
    {   /* 00760661 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760662u, 5u, 0x2ff77de8ull, 0x0ull);
    {   /* 00760662 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760667u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760667u);
L_00760667: ;
    s3_instruction(c, 0x00760667u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00760667 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0076066au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0076066a CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076066cu, 6u, 0xb8840full, 0x0ull);
    if (c->eflags_zf) { goto L_0076072a; }  /* 0076066c JE 0x76072a */
    s3_instruction(c, 0x00760672u, 5u, 0xffca9878e8ull, 0x0ull);
    {   /* 00760672 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x760677u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00760677u);
    s3_instruction(c, 0x00760677u, 2u, 0xc085ull, 0x0ull);
    {   /* 00760677 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760679u, 6u, 0xab840full, 0x0ull);
    if (c->eflags_zf) { goto L_0076072a; }  /* 00760679 JE 0x76072a */
    s3_instruction(c, 0x0076067fu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0076067f MOV dword ptr [EBP + -0x28],EBX */
L_00760682: ;
    s3_instruction(c, 0x00760682u, 3u, 0xc85d39ull, 0x0ull);
    {   /* 00760682 CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760685u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00760691; }  /* 00760685 JNE 0x760691 */
    s3_instruction(c, 0x00760687u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00760687 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076068cu, 5u, 0x2ff753e8ull, 0x0ull);
    {   /* 0076068c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760691u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760691u);
L_00760691: ;
    s3_instruction(c, 0x00760691u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00760691 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00760694u, 5u, 0xffca9856e8ull, 0x0ull);
    {   /* 00760694 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x760699u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00760699u);
    s3_instruction(c, 0x00760699u, 3u, 0xd84539ull, 0x0ull);
    {   /* 00760699 CMP dword ptr [EBP + -0x28],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x0076069cu, 6u, 0x88830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0076072a; }  /* 0076069c JAE 0x76072a */
    s3_instruction(c, 0x007606a2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007606a2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007606a5u, 5u, 0x95068ull, 0x0ull);
    {   /* 007606a5 PUSH 0x950 */
        uint32_t v_ = 0x950u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606aau, 1u, 0x50ull, 0x0ull);
    {   /* 007606aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606abu, 5u, 0x3e155e8ull, 0x0ull);
    {   /* 007606ab CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606b0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007606b0u);
    s3_instruction(c, 0x007606b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007606b0 MOV ECX,EAX */
    s3_instruction(c, 0x007606b2u, 5u, 0xffca5bbfe8ull, 0x0ull);
    {   /* 007606b2 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606b7u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007606b7u);
    s3_instruction(c, 0x007606b7u, 3u, 0xd875ffull, 0x0ull);
    {   /* 007606b7 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606bau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007606ba MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007606bcu, 3u, 0x1075ffull, 0x0ull);
    {   /* 007606bc PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606bfu, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 007606bf MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x007606c3u, 3u, 0x875ffull, 0x0ull);
    {   /* 007606c3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606c6u, 3u, 0xb475ffull, 0x0ull);
    {   /* 007606c6 PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606c9u, 1u, 0x50ull, 0x0ull);
    {   /* 007606c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606cau, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007606ca LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007606cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007606cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606ceu, 5u, 0xffcb614ee8ull, 0x0ull);
    {   /* 007606ce CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606d3u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007606d3u);
    s3_instruction(c, 0x007606d3u, 3u, 0x18c483ull, 0x0ull);
    {   /* 007606d3 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x007606d6u, 2u, 0x30ffull, 0x0ull);
    {   /* 007606d6 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606d8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007606d8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007606dbu, 5u, 0xffca2508e8ull, 0x0ull);
    {   /* 007606db CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606e0u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x007606e0u);
    s3_instruction(c, 0x007606e0u, 2u, 0xff6aull, 0x0ull);
    {   /* 007606e0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606e2u, 6u, 0x1ac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1acu);  /* 007606e2 LEA ECX,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x007606e8u, 4u, 0x61fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x61u));  /* 007606e8 MOV byte ptr [EBP + -0x4],0x61 */
    s3_instruction(c, 0x007606ecu, 5u, 0xffdb324be8ull, 0x0ull);
    {   /* 007606ec CALL 0x51393c */
        c->r[4] -= 4; wr32(c->r[4], 0x7606f1u);
        recomp_call(c, 0x51393cu);
    }
    s3_verify_return(c, 0x007606f1u);
    s3_instruction(c, 0x007606f1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007606f1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007606f4u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007606f4 MOV EDI,EAX */
    s3_instruction(c, 0x007606f6u, 5u, 0xffcb317de8ull, 0x0ull);
    {   /* 007606f6 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606fbu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x007606fbu);
    s3_instruction(c, 0x007606fbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007606fb MOV ECX,EDI */
    s3_instruction(c, 0x007606fdu, 5u, 0xffca2698e8ull, 0x0ull);
    {   /* 007606fd CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x760702u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00760702u);
    s3_instruction(c, 0x00760702u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00760702 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00760705u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00760705 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x00760707u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00760707 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0076070au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0076070a CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076070cu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760716; }  /* 0076070c JE 0x760716 */
    s3_instruction(c, 0x0076070eu, 5u, 0xffca2792e8ull, 0x0ull);
    {   /* 0076070e CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x760713u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00760713u);
    s3_instruction(c, 0x00760713u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 00760713 MOV dword ptr [EBP + -0x2c],EBX */
L_00760716: ;
    s3_instruction(c, 0x00760716u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00760716 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00760719u, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 00760719 MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x0076071du, 5u, 0xffca1f3ce8ull, 0x0ull);
    {   /* 0076071d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x760722u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00760722u);
    s3_instruction(c, 0x00760722u, 3u, 0xd845ffull, 0x0ull);
    {   /* 00760722 INC dword ptr [EBP + -0x28] */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760725u, 5u, 0xffffff58e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00760682;  /* 00760725 JMP 0x760682 */
L_0076072a: ;
    s3_instruction(c, 0x0076072au, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 0076072a PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076072fu, 1u, 0x51ull, 0x0ull);
    {   /* 0076072f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760730u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00760730 MOV EAX,ESP */
    s3_instruction(c, 0x00760732u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760732 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760735u, 5u, 0xb4768ull, 0x0ull);
    {   /* 00760735 PUSH 0xb47 */
        uint32_t v_ = 0xb47u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076073au, 1u, 0x50ull, 0x0ull);
    {   /* 0076073a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076073bu, 5u, 0x3e0c5e8ull, 0x0ull);
    {   /* 0076073b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760740u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760740u);
    s3_instruction(c, 0x00760740u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760740 MOV ECX,EAX */
    s3_instruction(c, 0x00760742u, 5u, 0xffca5b4be8ull, 0x0ull);
    {   /* 00760742 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760747u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760747u);
    s3_instruction(c, 0x00760747u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00760747 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x0076074du, 1u, 0x50ull, 0x0ull);
    {   /* 0076074d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076074eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076074e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760751u, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 00760751 MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x00760755u, 5u, 0xffca1ee1e8ull, 0x0ull);
    {   /* 00760755 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x76075au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0076075au);
    s3_instruction(c, 0x0076075au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076075a MOV ECX,EAX */
    s3_instruction(c, 0x0076075cu, 5u, 0xffca31d4e8ull, 0x0ull);
    {   /* 0076075c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760761u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760761u);
    s3_instruction(c, 0x00760761u, 1u, 0x50ull, 0x0ull);
    {   /* 00760761 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760762u, 4u, 0x63fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x63u));  /* 00760762 MOV byte ptr [EBP + -0x4],0x63 */
    s3_instruction(c, 0x00760766u, 5u, 0xffce0629e8ull, 0x0ull);
    {   /* 00760766 CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x76076bu);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x0076076bu);
    s3_instruction(c, 0x0076076bu, 1u, 0x59ull, 0x0ull);
    {   /* 0076076b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076076cu, 1u, 0x59ull, 0x0ull);
    {   /* 0076076c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076076du, 2u, 0xff6aull, 0x0ull);
    {   /* 0076076d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076076fu, 1u, 0x50ull, 0x0ull);
    {   /* 0076076f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760770u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00760770 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00760773u, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 00760773 MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x00760776u, 5u, 0xffd0747ae8ull, 0x0ull);
    {   /* 00760776 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x76077bu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x0076077bu);
    s3_instruction(c, 0x0076077bu, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 0076077b LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00760781u, 1u, 0x50ull, 0x0ull);
    {   /* 00760781 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760782u, 4u, 0x65fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x65u));  /* 00760782 MOV byte ptr [EBP + -0x4],0x65 */
    s3_instruction(c, 0x00760786u, 5u, 0xffca2192e8ull, 0x0ull);
    {   /* 00760786 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76078bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076078bu);
    s3_instruction(c, 0x0076078bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076078b CMP EAX,EBX */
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
    s3_instruction(c, 0x0076078du, 1u, 0x59ull, 0x0ull);
    {   /* 0076078d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076078eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760796; }  /* 0076078e JGE 0x760796 */
    s3_instruction(c, 0x00760790u, 1u, 0x50ull, 0x0ull);
    {   /* 00760790 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760791u, 5u, 0x2ff64ee8ull, 0x0ull);
    {   /* 00760791 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760796u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760796u);
L_00760796: ;
    s3_instruction(c, 0x00760796u, 1u, 0x51ull, 0x0ull);
    {   /* 00760796 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760797u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760797 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0076079au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076079a MOV ECX,ESP */
    s3_instruction(c, 0x0076079cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0076079c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0076079fu, 1u, 0x50ull, 0x0ull);
    {   /* 0076079f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007607a0u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 007607a0 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x007607a2u, 5u, 0xffcb7a22e8ull, 0x0ull);
    {   /* 007607a2 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7607a7u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007607a7u);
    s3_instruction(c, 0x007607a7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007607a7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007607aau, 1u, 0x50ull, 0x0ull);
    {   /* 007607aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007607abu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007607ab MOV ECX,ESI */
    s3_instruction(c, 0x007607adu, 5u, 0xffffeba9e8ull, 0x0ull);
    {   /* 007607ad CALL 0x75f35b */
        c->r[4] -= 4; wr32(c->r[4], 0x7607b2u);
        recomp_call(c, 0x75f35bu);
    }
    s3_verify_return(c, 0x007607b2u);
    s3_instruction(c, 0x007607b2u, 7u, 0x1407329087d81ull, 0x0ull);
    {   /* 007607b2 CMP dword ptr [EBP + 0x8],0x1407329 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1407329u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007607b9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007607b9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007607bbu, 6u, 0x1d48e89ull, 0x0ull);
    wr32((c->r[6] + 0x1d4u), (uint32_t)(c->r[1]));  /* 007607bb MOV dword ptr [ESI + 0x1d4],ECX */
    s3_instruction(c, 0x007607c1u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007607c1 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007607c4u, 6u, 0x1d88689ull, 0x0ull);
    wr32((c->r[6] + 0x1d8u), (uint32_t)(c->r[0]));  /* 007607c4 MOV dword ptr [ESI + 0x1d8],EAX */
    s3_instruction(c, 0x007607cau, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007607e7; }  /* 007607ca JNE 0x7607e7 */
    s3_instruction(c, 0x007607ccu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007607cc MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007607cfu, 7u, 0xbdb55c850c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] * 4u + 0xbdb55cu));  /* 007607cf MOV ECX,dword ptr [EAX*0x4 + 0xbdb55c] */
    s3_instruction(c, 0x007607d6u, 6u, 0x13c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x13cu);  /* 007607d6 LEA EDX,dword ptr [ESI + 0x13c] */
    s3_instruction(c, 0x007607dcu, 5u, 0xffcb5dd0e8ull, 0x0ull);
    {   /* 007607dc CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7607e1u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007607e1u);
    s3_instruction(c, 0x007607e1u, 6u, 0x1448689ull, 0x0ull);
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[0]));  /* 007607e1 MOV dword ptr [ESI + 0x144],EAX */
L_007607e7: ;
    s3_instruction(c, 0x007607e7u, 2u, 0x16aull, 0x0ull);
    {   /* 007607e7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007607e9u, 1u, 0x5full, 0x0ull);
    {   /* 007607e9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007607eau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007607ea MOV ECX,ESI */
    s3_instruction(c, 0x007607ecu, 6u, 0x1dcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1dcu), (uint32_t)(c->r[7]));  /* 007607ec MOV dword ptr [ESI + 0x1dc],EDI */
    s3_instruction(c, 0x007607f2u, 5u, 0x116e8ull, 0x0ull);
    {   /* 007607f2 CALL 0x76090d */
        c->r[4] -= 4; wr32(c->r[4], 0x7607f7u);
        recomp_call(c, 0x76090du);
    }
    s3_verify_return(c, 0x007607f7u);
    s3_instruction(c, 0x007607f7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007607f7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007607fau, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 007607fa MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x007607feu, 5u, 0xffca5adce8ull, 0x0ull);
    {   /* 007607fe CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x760803u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00760803u);
    s3_instruction(c, 0x00760803u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00760803 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00760806u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760806 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760808u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00760808 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x0076080cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760814; }  /* 0076080c JE 0x760814 */
    s3_instruction(c, 0x0076080eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076080e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760810u, 1u, 0x50ull, 0x0ull);
    {   /* 00760810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760811u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760811 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760814u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760814u);
L_00760814: ;
    s3_instruction(c, 0x00760814u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00760814 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00760817u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760817 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760819u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00760819 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x0076081du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760825; }  /* 0076081d JE 0x760825 */
    s3_instruction(c, 0x0076081fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076081f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760821u, 1u, 0x50ull, 0x0ull);
    {   /* 00760821 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760822u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760822 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760825u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760825u);
L_00760825: ;
    s3_instruction(c, 0x00760825u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00760825 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00760828u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760828 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076082au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076082a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076082eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760836; }  /* 0076082e JE 0x760836 */
    s3_instruction(c, 0x00760830u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00760830 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760832u, 1u, 0x50ull, 0x0ull);
    {   /* 00760832 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760833u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760833 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760836u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760836u);
L_00760836: ;
    s3_instruction(c, 0x00760836u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00760836 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0076083cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076083c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076083du, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0076083d MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00760841u, 5u, 0xffca20d7e8ull, 0x0ull);
    {   /* 00760841 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760846u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760846u);
    s3_instruction(c, 0x00760846u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760846 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760848u, 1u, 0x59ull, 0x0ull);
    {   /* 00760848 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760849u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760851; }  /* 00760849 JGE 0x760851 */
    s3_instruction(c, 0x0076084bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076084b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076084cu, 5u, 0x2ff593e8ull, 0x0ull);
    {   /* 0076084c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760851u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760851u);
L_00760851: ;
    s3_instruction(c, 0x00760851u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 00760851 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00760857u, 1u, 0x50ull, 0x0ull);
    {   /* 00760857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760858u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00760858 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0076085cu, 5u, 0xffca20bce8ull, 0x0ull);
    {   /* 0076085c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760861u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760861u);
    s3_instruction(c, 0x00760861u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760861 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760863u, 1u, 0x59ull, 0x0ull);
    {   /* 00760863 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760864u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076086c; }  /* 00760864 JGE 0x76086c */
    s3_instruction(c, 0x00760866u, 1u, 0x50ull, 0x0ull);
    {   /* 00760866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760867u, 5u, 0x2ff578e8ull, 0x0ull);
    {   /* 00760867 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76086cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076086cu);
L_0076086c: ;
    s3_instruction(c, 0x0076086cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0076086c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0076086fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0076086f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00760873u, 5u, 0xffca5a67e8ull, 0x0ull);
    {   /* 00760873 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x760878u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00760878u);
    s3_instruction(c, 0x00760878u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00760878 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0076087bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076087b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076087fu, 5u, 0xffca1ddae8ull, 0x0ull);
    {   /* 0076087f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x760884u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00760884u);
    s3_instruction(c, 0x00760884u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00760884 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760887u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760887 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760889u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00760889 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0076088cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760894; }  /* 0076088c JE 0x760894 */
    s3_instruction(c, 0x0076088eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076088e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760890u, 1u, 0x50ull, 0x0ull);
    {   /* 00760890 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760891u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760891 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760894u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760894u);
L_00760894: ;
    s3_instruction(c, 0x00760894u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00760894 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00760897u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00760897 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076089bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076089b CMP EAX,EBX */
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
    s3_instruction(c, 0x0076089du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007608a5; }  /* 0076089d JE 0x7608a5 */
    s3_instruction(c, 0x0076089fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076089f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007608a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007608a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007608a2u, 3u, 0x851ffull, 0x0ull);
    {   /* 007608a2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7608a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007608a5u);
L_007608a5: ;
    s3_instruction(c, 0x007608a5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007608a5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007608a8u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007608a8 MOV EAX,EDI */
    s3_instruction(c, 0x007608aau, 1u, 0x5full, 0x0ull);
    {   /* 007608aa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007608abu, 1u, 0x5eull, 0x0ull);
    {   /* 007608ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007608acu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007608ac MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007608b3u, 1u, 0x5bull, 0x0ull);
    {   /* 007608b3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007608b4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007608b4 LEAVE */
    s3_instruction(c, 0x007608b5u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007608b5 RET 0x10 */
}
void fn_00760065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00760065u, 1u, 0x50ull, 0x0ull);
    {   /* 00760065 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760066u, 5u, 0x2ffd79e8ull, 0x0ull);
    {   /* 00760066 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76006bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076006bu);
    s3_instruction(c, 0x0076006bu, 1u, 0x53ull, 0x0ull);
    {   /* 0076006b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076006cu, 1u, 0x51ull, 0x0ull);
    {   /* 0076006c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076006du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076006d MOV EAX,ESP */
    s3_instruction(c, 0x0076006fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076006f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760072u, 5u, 0x66768ull, 0x0ull);
    {   /* 00760072 PUSH 0x667 */
        uint32_t v_ = 0x667u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760077u, 1u, 0x50ull, 0x0ull);
    {   /* 00760077 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760078u, 5u, 0x3e788e8ull, 0x0ull);
    {   /* 00760078 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76007du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076007du);
    s3_instruction(c, 0x0076007du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076007d MOV ECX,EAX */
    s3_instruction(c, 0x0076007fu, 5u, 0xffca620ee8ull, 0x0ull);
    {   /* 0076007f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760084u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760084u);
    s3_instruction(c, 0x00760084u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760084 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760087u, 1u, 0x50ull, 0x0ull);
    {   /* 00760087 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760088u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760088 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076008bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076008b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076008fu, 5u, 0xffca25a7e8ull, 0x0ull);
    {   /* 0076008f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760094u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760094u);
    s3_instruction(c, 0x00760094u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760094 MOV ECX,EAX */
    s3_instruction(c, 0x00760096u, 5u, 0xffca389ae8ull, 0x0ull);
    {   /* 00760096 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76009bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076009bu);
    s3_instruction(c, 0x0076009bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076009b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076009cu, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 0076009c MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x007600a0u, 5u, 0xffcb4c9be8ull, 0x0ull);
    {   /* 007600a0 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600a5u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007600a5u);
    s3_instruction(c, 0x007600a5u, 1u, 0x59ull, 0x0ull);
    {   /* 007600a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007600a6u, 1u, 0x59ull, 0x0ull);
    {   /* 007600a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007600a7u, 6u, 0x10c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x10cu);  /* 007600a7 LEA EDX,dword ptr [ESI + 0x10c] */
    s3_instruction(c, 0x007600adu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007600ad MOV ECX,EAX */
    s3_instruction(c, 0x007600afu, 5u, 0xffcb64fde8ull, 0x0ull);
    {   /* 007600af CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600b4u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007600b4u);
    s3_instruction(c, 0x007600b4u, 6u, 0x1148689ull, 0x0ull);
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[0]));  /* 007600b4 MOV dword ptr [ESI + 0x114],EAX */
    s3_instruction(c, 0x007600bau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007600ba LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007600bdu, 1u, 0x50ull, 0x0ull);
    {   /* 007600bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600beu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007600be MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007600c2u, 5u, 0xffca2856e8ull, 0x0ull);
    {   /* 007600c2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7600c7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007600c7u);
    s3_instruction(c, 0x007600c7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007600c7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007600c9u, 1u, 0x59ull, 0x0ull);
    {   /* 007600c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007600cau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007600d2; }  /* 007600ca JGE 0x7600d2 */
    s3_instruction(c, 0x007600ccu, 1u, 0x50ull, 0x0ull);
    {   /* 007600cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600cdu, 5u, 0x2ffd12e8ull, 0x0ull);
    {   /* 007600cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007600d2u);
L_007600d2: ;
    s3_instruction(c, 0x007600d2u, 1u, 0x53ull, 0x0ull);
    {   /* 007600d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600d3u, 1u, 0x51ull, 0x0ull);
    {   /* 007600d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600d4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007600d4 MOV EAX,ESP */
    s3_instruction(c, 0x007600d6u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007600d6 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007600d9u, 5u, 0x66868ull, 0x0ull);
    {   /* 007600d9 PUSH 0x668 */
        uint32_t v_ = 0x668u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600deu, 1u, 0x50ull, 0x0ull);
    {   /* 007600de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600dfu, 5u, 0x3e721e8ull, 0x0ull);
    {   /* 007600df CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600e4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007600e4u);
    s3_instruction(c, 0x007600e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007600e4 MOV ECX,EAX */
    s3_instruction(c, 0x007600e6u, 5u, 0xffca61a7e8ull, 0x0ull);
    {   /* 007600e6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600ebu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007600ebu);
    s3_instruction(c, 0x007600ebu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007600eb LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007600eeu, 1u, 0x50ull, 0x0ull);
    {   /* 007600ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600efu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007600ef LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007600f2u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007600f2 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007600f6u, 5u, 0xffca2540e8ull, 0x0ull);
    {   /* 007600f6 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7600fbu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007600fbu);
    s3_instruction(c, 0x007600fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007600fb MOV ECX,EAX */
    s3_instruction(c, 0x007600fdu, 5u, 0xffca3833e8ull, 0x0ull);
    {   /* 007600fd CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760102u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760102u);
    s3_instruction(c, 0x00760102u, 1u, 0x50ull, 0x0ull);
    {   /* 00760102 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760103u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00760103 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00760107u, 5u, 0xffcb4c34e8ull, 0x0ull);
    {   /* 00760107 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x76010cu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0076010cu);
    s3_instruction(c, 0x0076010cu, 1u, 0x59ull, 0x0ull);
    {   /* 0076010c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076010du, 1u, 0x59ull, 0x0ull);
    {   /* 0076010d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076010eu, 6u, 0x118968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x118u);  /* 0076010e LEA EDX,dword ptr [ESI + 0x118] */
    s3_instruction(c, 0x00760114u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760114 MOV ECX,EAX */
    s3_instruction(c, 0x00760116u, 5u, 0xffcb6496e8ull, 0x0ull);
    {   /* 00760116 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x76011bu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0076011bu);
    s3_instruction(c, 0x0076011bu, 6u, 0x1208689ull, 0x0ull);
    wr32((c->r[6] + 0x120u), (uint32_t)(c->r[0]));  /* 0076011b MOV dword ptr [ESI + 0x120],EAX */
    s3_instruction(c, 0x00760121u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760121 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760124u, 1u, 0x50ull, 0x0ull);
    {   /* 00760124 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760125u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760125 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00760129u, 5u, 0xffca27efe8ull, 0x0ull);
    {   /* 00760129 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76012eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076012eu);
    s3_instruction(c, 0x0076012eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076012e CMP EAX,EBX */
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
    s3_instruction(c, 0x00760130u, 1u, 0x59ull, 0x0ull);
    {   /* 00760130 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760131u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760139; }  /* 00760131 JGE 0x760139 */
    s3_instruction(c, 0x00760133u, 1u, 0x50ull, 0x0ull);
    {   /* 00760133 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760134u, 5u, 0x2ffcabe8ull, 0x0ull);
    {   /* 00760134 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760139u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760139u);
L_00760139: ;
    s3_instruction(c, 0x00760139u, 1u, 0x53ull, 0x0ull);
    {   /* 00760139 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076013au, 1u, 0x53ull, 0x0ull);
    {   /* 0076013a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076013bu, 1u, 0x51ull, 0x0ull);
    {   /* 0076013b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076013cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076013c MOV EAX,ESP */
    s3_instruction(c, 0x0076013eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076013e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760141u, 5u, 0x66968ull, 0x0ull);
    {   /* 00760141 PUSH 0x669 */
        uint32_t v_ = 0x669u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760146u, 1u, 0x50ull, 0x0ull);
    {   /* 00760146 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760147u, 5u, 0x3e6b9e8ull, 0x0ull);
    {   /* 00760147 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76014cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076014cu);
    s3_instruction(c, 0x0076014cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076014c MOV ECX,EAX */
    s3_instruction(c, 0x0076014eu, 5u, 0xffca613fe8ull, 0x0ull);
    {   /* 0076014e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760153u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760153u);
    s3_instruction(c, 0x00760153u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760153 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760156u, 1u, 0x50ull, 0x0ull);
    {   /* 00760156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760157u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760157 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076015au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076015a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076015eu, 5u, 0xffca24d8e8ull, 0x0ull);
    {   /* 0076015e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760163u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760163u);
    s3_instruction(c, 0x00760163u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760163 MOV ECX,EAX */
    s3_instruction(c, 0x00760165u, 5u, 0xffca37cbe8ull, 0x0ull);
    {   /* 00760165 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76016au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076016au);
    s3_instruction(c, 0x0076016au, 1u, 0x50ull, 0x0ull);
    {   /* 0076016a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076016bu, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 0076016b MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x0076016fu, 5u, 0xffcb4bcce8ull, 0x0ull);
    {   /* 0076016f CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760174u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760174u);
    s3_instruction(c, 0x00760174u, 1u, 0x59ull, 0x0ull);
    {   /* 00760174 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760175u, 1u, 0x59ull, 0x0ull);
    {   /* 00760175 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760176u, 1u, 0x50ull, 0x0ull);
    {   /* 00760176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760177u, 5u, 0xfff22274e8ull, 0x0ull);
    {   /* 00760177 CALL 0x6823f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x76017cu);
        recomp_call(c, 0x6823f0u);
    }
    s3_verify_return(c, 0x0076017cu);
    s3_instruction(c, 0x0076017cu, 3u, 0x10f883ull, 0x0ull);
    {   /* 0076017c CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076017fu, 1u, 0x59ull, 0x0ull);
    {   /* 0076017f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760180u, 1u, 0x59ull, 0x0ull);
    {   /* 00760180 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760181u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00760186; }  /* 00760181 JL 0x760186 */
    s3_instruction(c, 0x00760183u, 2u, 0x106aull, 0x0ull);
    {   /* 00760183 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760185u, 1u, 0x58ull, 0x0ull);
    {   /* 00760185 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00760186: ;
    s3_instruction(c, 0x00760186u, 6u, 0x124968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x124u);  /* 00760186 LEA EDX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x0076018cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076018c MOV ECX,EAX */
    s3_instruction(c, 0x0076018eu, 5u, 0xffcb641ee8ull, 0x0ull);
    {   /* 0076018e CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x760193u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00760193u);
    s3_instruction(c, 0x00760193u, 6u, 0x12c8689ull, 0x0ull);
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[0]));  /* 00760193 MOV dword ptr [ESI + 0x12c],EAX */
    s3_instruction(c, 0x00760199u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760199 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076019cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076019c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076019du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076019d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007601a1u, 5u, 0xffca2777e8ull, 0x0ull);
    {   /* 007601a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7601a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007601a6u);
    s3_instruction(c, 0x007601a6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007601a6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007601a8u, 1u, 0x59ull, 0x0ull);
    {   /* 007601a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007601a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007601b1; }  /* 007601a9 JGE 0x7601b1 */
    s3_instruction(c, 0x007601abu, 1u, 0x50ull, 0x0ull);
    {   /* 007601ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601acu, 5u, 0x2ffc33e8ull, 0x0ull);
    {   /* 007601ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007601b1u);
L_007601b1: ;
    s3_instruction(c, 0x007601b1u, 1u, 0x53ull, 0x0ull);
    {   /* 007601b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601b2u, 1u, 0x51ull, 0x0ull);
    {   /* 007601b2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601b3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007601b3 MOV EAX,ESP */
    s3_instruction(c, 0x007601b5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007601b5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007601b8u, 5u, 0x3d168ull, 0x0ull);
    {   /* 007601b8 PUSH 0x3d1 */
        uint32_t v_ = 0x3d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601bdu, 1u, 0x50ull, 0x0ull);
    {   /* 007601bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601beu, 5u, 0x3e642e8ull, 0x0ull);
    {   /* 007601be CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601c3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007601c3u);
    s3_instruction(c, 0x007601c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007601c3 MOV ECX,EAX */
    s3_instruction(c, 0x007601c5u, 5u, 0xffca60c8e8ull, 0x0ull);
    {   /* 007601c5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601cau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007601cau);
    s3_instruction(c, 0x007601cau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007601ca LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007601cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007601cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601ceu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007601ce LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007601d1u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007601d1 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007601d5u, 5u, 0xffca2461e8ull, 0x0ull);
    {   /* 007601d5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7601dau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007601dau);
    s3_instruction(c, 0x007601dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007601da MOV ECX,EAX */
    s3_instruction(c, 0x007601dcu, 5u, 0xffca3754e8ull, 0x0ull);
    {   /* 007601dc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601e1u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007601e1u);
    s3_instruction(c, 0x007601e1u, 1u, 0x50ull, 0x0ull);
    {   /* 007601e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601e2u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 007601e2 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x007601e6u, 5u, 0xffcb4b55e8ull, 0x0ull);
    {   /* 007601e6 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601ebu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007601ebu);
    s3_instruction(c, 0x007601ebu, 1u, 0x59ull, 0x0ull);
    {   /* 007601eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007601ecu, 1u, 0x59ull, 0x0ull);
    {   /* 007601ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007601edu, 6u, 0x13c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x13cu);  /* 007601ed LEA EDX,dword ptr [ESI + 0x13c] */
    s3_instruction(c, 0x007601f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007601f3 MOV ECX,EAX */
    s3_instruction(c, 0x007601f5u, 5u, 0xffcb63b7e8ull, 0x0ull);
    {   /* 007601f5 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601fau);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007601fau);
    s3_instruction(c, 0x007601fau, 6u, 0x1448689ull, 0x0ull);
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[0]));  /* 007601fa MOV dword ptr [ESI + 0x144],EAX */
    s3_instruction(c, 0x00760200u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760200 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760203u, 1u, 0x50ull, 0x0ull);
    {   /* 00760203 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760204u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760204 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00760208u, 5u, 0xffca2710e8ull, 0x0ull);
    {   /* 00760208 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76020du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076020du);
    s3_instruction(c, 0x0076020du, 2u, 0xc33bull, 0x0ull);
    {   /* 0076020d CMP EAX,EBX */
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
    s3_instruction(c, 0x0076020fu, 1u, 0x59ull, 0x0ull);
    {   /* 0076020f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760210u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760218; }  /* 00760210 JGE 0x760218 */
    s3_instruction(c, 0x00760212u, 1u, 0x50ull, 0x0ull);
    {   /* 00760212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760213u, 5u, 0x2ffbcce8ull, 0x0ull);
    {   /* 00760213 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760218u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760218u);
L_00760218: ;
    s3_instruction(c, 0x00760218u, 1u, 0x53ull, 0x0ull);
    {   /* 00760218 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760219u, 1u, 0x51ull, 0x0ull);
    {   /* 00760219 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076021au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076021a MOV EAX,ESP */
    s3_instruction(c, 0x0076021cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076021c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0076021fu, 5u, 0x3d268ull, 0x0ull);
    {   /* 0076021f PUSH 0x3d2 */
        uint32_t v_ = 0x3d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760224u, 1u, 0x50ull, 0x0ull);
    {   /* 00760224 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760225u, 5u, 0x3e5dbe8ull, 0x0ull);
    {   /* 00760225 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76022au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076022au);
    s3_instruction(c, 0x0076022au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076022a MOV ECX,EAX */
    s3_instruction(c, 0x0076022cu, 5u, 0xffca6061e8ull, 0x0ull);
    {   /* 0076022c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760231u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760231u);
    s3_instruction(c, 0x00760231u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760231 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760234u, 1u, 0x50ull, 0x0ull);
    {   /* 00760234 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760235u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760235 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760238u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760238 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076023cu, 5u, 0xffca23fae8ull, 0x0ull);
    {   /* 0076023c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760241u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760241u);
    s3_instruction(c, 0x00760241u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760241 MOV ECX,EAX */
    s3_instruction(c, 0x00760243u, 5u, 0xffca36ede8ull, 0x0ull);
    {   /* 00760243 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760248u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760248u);
    s3_instruction(c, 0x00760248u, 1u, 0x50ull, 0x0ull);
    {   /* 00760248 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760249u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00760249 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x0076024du, 5u, 0xffcb4aeee8ull, 0x0ull);
    {   /* 0076024d CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760252u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760252u);
    s3_instruction(c, 0x00760252u, 1u, 0x59ull, 0x0ull);
    {   /* 00760252 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760253u, 1u, 0x59ull, 0x0ull);
    {   /* 00760253 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760254u, 6u, 0x148968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x148u);  /* 00760254 LEA EDX,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x0076025au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076025a MOV ECX,EAX */
    s3_instruction(c, 0x0076025cu, 5u, 0xffcb6350e8ull, 0x0ull);
    {   /* 0076025c CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x760261u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00760261u);
    s3_instruction(c, 0x00760261u, 6u, 0x1508689ull, 0x0ull);
    wr32((c->r[6] + 0x150u), (uint32_t)(c->r[0]));  /* 00760261 MOV dword ptr [ESI + 0x150],EAX */
    s3_instruction(c, 0x00760267u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760267 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076026au, 1u, 0x50ull, 0x0ull);
    {   /* 0076026a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076026bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076026b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076026fu, 5u, 0xffca26a9e8ull, 0x0ull);
    {   /* 0076026f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760274u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760274u);
    s3_instruction(c, 0x00760274u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760274 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760276u, 1u, 0x59ull, 0x0ull);
    {   /* 00760276 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760277u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076027f; }  /* 00760277 JGE 0x76027f */
    s3_instruction(c, 0x00760279u, 1u, 0x50ull, 0x0ull);
    {   /* 00760279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076027au, 5u, 0x2ffb65e8ull, 0x0ull);
    {   /* 0076027a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76027fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076027fu);
L_0076027f: ;
    s3_instruction(c, 0x0076027fu, 1u, 0x53ull, 0x0ull);
    {   /* 0076027f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760280u, 1u, 0x51ull, 0x0ull);
    {   /* 00760280 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760281u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00760281 MOV EAX,ESP */
    s3_instruction(c, 0x00760283u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760283 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760286u, 5u, 0x3d368ull, 0x0ull);
    {   /* 00760286 PUSH 0x3d3 */
        uint32_t v_ = 0x3d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076028bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076028b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076028cu, 5u, 0x3e574e8ull, 0x0ull);
    {   /* 0076028c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760291u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760291u);
    s3_instruction(c, 0x00760291u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760291 MOV ECX,EAX */
    s3_instruction(c, 0x00760293u, 5u, 0xffca5ffae8ull, 0x0ull);
    {   /* 00760293 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760298u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760298u);
    s3_instruction(c, 0x00760298u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760298 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076029bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076029b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076029cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076029c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076029fu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076029f MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007602a3u, 5u, 0xffca2393e8ull, 0x0ull);
    {   /* 007602a3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7602a8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007602a8u);
    s3_instruction(c, 0x007602a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007602a8 MOV ECX,EAX */
    s3_instruction(c, 0x007602aau, 5u, 0xffca3686e8ull, 0x0ull);
    {   /* 007602aa CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602afu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007602afu);
    s3_instruction(c, 0x007602afu, 1u, 0x50ull, 0x0ull);
    {   /* 007602af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602b0u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 007602b0 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x007602b4u, 5u, 0xffcb4a87e8ull, 0x0ull);
    {   /* 007602b4 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602b9u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007602b9u);
    s3_instruction(c, 0x007602b9u, 1u, 0x59ull, 0x0ull);
    {   /* 007602b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007602bau, 1u, 0x59ull, 0x0ull);
    {   /* 007602ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007602bbu, 6u, 0x154968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x154u);  /* 007602bb LEA EDX,dword ptr [ESI + 0x154] */
    s3_instruction(c, 0x007602c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007602c1 MOV ECX,EAX */
    s3_instruction(c, 0x007602c3u, 5u, 0xffcb62e9e8ull, 0x0ull);
    {   /* 007602c3 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602c8u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007602c8u);
    s3_instruction(c, 0x007602c8u, 6u, 0x15c8689ull, 0x0ull);
    wr32((c->r[6] + 0x15cu), (uint32_t)(c->r[0]));  /* 007602c8 MOV dword ptr [ESI + 0x15c],EAX */
    s3_instruction(c, 0x007602ceu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007602ce LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007602d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007602d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602d2u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007602d2 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007602d6u, 5u, 0xffca2642e8ull, 0x0ull);
    {   /* 007602d6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7602dbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007602dbu);
    s3_instruction(c, 0x007602dbu, 2u, 0xc33bull, 0x0ull);
    {   /* 007602db CMP EAX,EBX */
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
    s3_instruction(c, 0x007602ddu, 1u, 0x59ull, 0x0ull);
    {   /* 007602dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007602deu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007602e6; }  /* 007602de JGE 0x7602e6 */
    s3_instruction(c, 0x007602e0u, 1u, 0x50ull, 0x0ull);
    {   /* 007602e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602e1u, 5u, 0x2ffafee8ull, 0x0ull);
    {   /* 007602e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007602e6u);
L_007602e6: ;
    s3_instruction(c, 0x007602e6u, 1u, 0x53ull, 0x0ull);
    {   /* 007602e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602e7u, 1u, 0x51ull, 0x0ull);
    {   /* 007602e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602e8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007602e8 MOV EAX,ESP */
    s3_instruction(c, 0x007602eau, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007602ea MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007602edu, 5u, 0xe6a68ull, 0x0ull);
    {   /* 007602ed PUSH 0xe6a */
        uint32_t v_ = 0xe6au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602f2u, 1u, 0x50ull, 0x0ull);
    {   /* 007602f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602f3u, 5u, 0x3e50de8ull, 0x0ull);
    {   /* 007602f3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602f8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007602f8u);
    s3_instruction(c, 0x007602f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007602f8 MOV ECX,EAX */
    s3_instruction(c, 0x007602fau, 5u, 0xffca5f93e8ull, 0x0ull);
    {   /* 007602fa CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602ffu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007602ffu);
    s3_instruction(c, 0x007602ffu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007602ff LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760302u, 1u, 0x50ull, 0x0ull);
    {   /* 00760302 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760303u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760303 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760306u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760306 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076030au, 5u, 0xffca232ce8ull, 0x0ull);
    {   /* 0076030a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x76030fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0076030fu);
    s3_instruction(c, 0x0076030fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076030f MOV ECX,EAX */
    s3_instruction(c, 0x00760311u, 5u, 0xffca361fe8ull, 0x0ull);
    {   /* 00760311 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760316u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760316u);
    s3_instruction(c, 0x00760316u, 1u, 0x50ull, 0x0ull);
    {   /* 00760316 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760317u, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 00760317 MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x0076031bu, 5u, 0xffcb4a20e8ull, 0x0ull);
    {   /* 0076031b CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760320u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760320u);
    s3_instruction(c, 0x00760320u, 1u, 0x59ull, 0x0ull);
    {   /* 00760320 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760321u, 1u, 0x59ull, 0x0ull);
    {   /* 00760321 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760322u, 6u, 0x1b0968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1b0u);  /* 00760322 LEA EDX,dword ptr [ESI + 0x1b0] */
    s3_instruction(c, 0x00760328u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760328 MOV ECX,EAX */
    s3_instruction(c, 0x0076032au, 5u, 0xffcb6282e8ull, 0x0ull);
    {   /* 0076032a CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x76032fu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0076032fu);
    s3_instruction(c, 0x0076032fu, 6u, 0x1b88689ull, 0x0ull);
    wr32((c->r[6] + 0x1b8u), (uint32_t)(c->r[0]));  /* 0076032f MOV dword ptr [ESI + 0x1b8],EAX */
    s3_instruction(c, 0x00760335u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760335 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760338u, 1u, 0x50ull, 0x0ull);
    {   /* 00760338 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760339u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760339 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076033du, 5u, 0xffca25dbe8ull, 0x0ull);
    {   /* 0076033d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760342u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760342u);
    s3_instruction(c, 0x00760342u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760342 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760344u, 1u, 0x59ull, 0x0ull);
    {   /* 00760344 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760345u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076034d; }  /* 00760345 JGE 0x76034d */
    s3_instruction(c, 0x00760347u, 1u, 0x50ull, 0x0ull);
    {   /* 00760347 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760348u, 5u, 0x2ffa97e8ull, 0x0ull);
    {   /* 00760348 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76034du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076034du);
L_0076034d: ;
    s3_instruction(c, 0x0076034du, 1u, 0x53ull, 0x0ull);
    {   /* 0076034d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076034eu, 1u, 0x51ull, 0x0ull);
    {   /* 0076034e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076034fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076034f MOV EAX,ESP */
    s3_instruction(c, 0x00760351u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760351 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760354u, 5u, 0xe0c68ull, 0x0ull);
    {   /* 00760354 PUSH 0xe0c */
        uint32_t v_ = 0xe0cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760359u, 1u, 0x50ull, 0x0ull);
    {   /* 00760359 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076035au, 5u, 0x3e4a6e8ull, 0x0ull);
    {   /* 0076035a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76035fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076035fu);
    s3_instruction(c, 0x0076035fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076035f MOV ECX,EAX */
    s3_instruction(c, 0x00760361u, 5u, 0xffca5f2ce8ull, 0x0ull);
    {   /* 00760361 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760366u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760366u);
    s3_instruction(c, 0x00760366u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760366 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760369u, 1u, 0x50ull, 0x0ull);
    {   /* 00760369 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076036au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076036a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076036du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076036d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00760371u, 5u, 0xffca22c5e8ull, 0x0ull);
    {   /* 00760371 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760376u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760376u);
    s3_instruction(c, 0x00760376u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760376 MOV ECX,EAX */
    s3_instruction(c, 0x00760378u, 5u, 0xffca35b8e8ull, 0x0ull);
    {   /* 00760378 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76037du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076037du);
    s3_instruction(c, 0x0076037du, 1u, 0x50ull, 0x0ull);
    {   /* 0076037d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076037eu, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 0076037e MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x00760382u, 5u, 0xffcb49b9e8ull, 0x0ull);
    {   /* 00760382 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760387u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760387u);
    s3_instruction(c, 0x00760387u, 1u, 0x59ull, 0x0ull);
    {   /* 00760387 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760388u, 1u, 0x59ull, 0x0ull);
    {   /* 00760388 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760389u, 6u, 0x1bc968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1bcu);  /* 00760389 LEA EDX,dword ptr [ESI + 0x1bc] */
    s3_instruction(c, 0x0076038fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076038f MOV ECX,EAX */
    s3_instruction(c, 0x00760391u, 5u, 0xffcb621be8ull, 0x0ull);
    {   /* 00760391 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x760396u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00760396u);
    s3_instruction(c, 0x00760396u, 6u, 0x1c48689ull, 0x0ull);
    wr32((c->r[6] + 0x1c4u), (uint32_t)(c->r[0]));  /* 00760396 MOV dword ptr [ESI + 0x1c4],EAX */
    s3_instruction(c, 0x0076039cu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0076039c LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076039fu, 1u, 0x50ull, 0x0ull);
    {   /* 0076039f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603a0u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007603a0 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007603a4u, 5u, 0xffca2574e8ull, 0x0ull);
    {   /* 007603a4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7603a9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007603a9u);
    s3_instruction(c, 0x007603a9u, 2u, 0xc33bull, 0x0ull);
    {   /* 007603a9 CMP EAX,EBX */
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
    s3_instruction(c, 0x007603abu, 1u, 0x59ull, 0x0ull);
    {   /* 007603ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007603acu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007603b4; }  /* 007603ac JGE 0x7603b4 */
    s3_instruction(c, 0x007603aeu, 1u, 0x50ull, 0x0ull);
    {   /* 007603ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603afu, 5u, 0x2ffa30e8ull, 0x0ull);
    {   /* 007603af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007603b4u);
L_007603b4: ;
    s3_instruction(c, 0x007603b4u, 1u, 0x53ull, 0x0ull);
    {   /* 007603b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603b5u, 1u, 0x53ull, 0x0ull);
    {   /* 007603b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603b6u, 1u, 0x51ull, 0x0ull);
    {   /* 007603b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603b7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007603b7 MOV EAX,ESP */
    s3_instruction(c, 0x007603b9u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007603b9 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007603bcu, 5u, 0x160468ull, 0x0ull);
    {   /* 007603bc PUSH 0x1604 */
        uint32_t v_ = 0x1604u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007603c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603c2u, 5u, 0x3e43ee8ull, 0x0ull);
    {   /* 007603c2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603c7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007603c7u);
    s3_instruction(c, 0x007603c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007603c7 MOV ECX,EAX */
    s3_instruction(c, 0x007603c9u, 5u, 0xffca5ec4e8ull, 0x0ull);
    {   /* 007603c9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603ceu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007603ceu);
    s3_instruction(c, 0x007603ceu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007603ce LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007603d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007603d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603d2u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007603d2 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007603d5u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007603d5 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007603d9u, 5u, 0xffca225de8ull, 0x0ull);
    {   /* 007603d9 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7603deu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007603deu);
    s3_instruction(c, 0x007603deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007603de MOV ECX,EAX */
    s3_instruction(c, 0x007603e0u, 5u, 0xffca3550e8ull, 0x0ull);
    {   /* 007603e0 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603e5u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007603e5u);
    s3_instruction(c, 0x007603e5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007603e5 MOV ECX,EAX */
    s3_instruction(c, 0x007603e7u, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 007603e7 MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x007603ebu, 5u, 0xffca2ec2e8ull, 0x0ull);
    {   /* 007603eb CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603f0u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007603f0u);
    s3_instruction(c, 0x007603f0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007603f0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007603f2u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 007603f2 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x007603f5u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 007603f5 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x007603f8u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760417; }  /* 007603f8 JE 0x760417 */
    s3_instruction(c, 0x007603fau, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007603fa LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007603fdu, 1u, 0x50ull, 0x0ull);
    {   /* 007603fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603feu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007603fe LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00760401u, 5u, 0xffcbe085e8ull, 0x0ull);
    {   /* 00760401 CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x760406u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00760406u);
    s3_instruction(c, 0x00760406u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760406 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760408u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760417; }  /* 00760408 JGE 0x760417 */
    s3_instruction(c, 0x0076040au, 5u, 0x800040023dull, 0x0ull);
    {   /* 0076040a CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076040fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760417; }  /* 0076040f JE 0x760417 */
    s3_instruction(c, 0x00760411u, 1u, 0x50ull, 0x0ull);
    {   /* 00760411 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760412u, 5u, 0x2ff9cde8ull, 0x0ull);
    {   /* 00760412 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760417u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760417u);
L_00760417: ;
    s3_instruction(c, 0x00760417u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760417 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076041au, 1u, 0x50ull, 0x0ull);
    {   /* 0076041a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076041bu, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 0076041b MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x0076041fu, 5u, 0xffca24f9e8ull, 0x0ull);
    {   /* 0076041f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760424u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760424u);
    s3_instruction(c, 0x00760424u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760424 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760426u, 1u, 0x59ull, 0x0ull);
    {   /* 00760426 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760427u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076042f; }  /* 00760427 JGE 0x76042f */
    s3_instruction(c, 0x00760429u, 1u, 0x50ull, 0x0ull);
    {   /* 00760429 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076042au, 5u, 0x2ff9b5e8ull, 0x0ull);
    {   /* 0076042a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76042fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076042fu);
L_0076042f: ;
    s3_instruction(c, 0x0076042fu, 1u, 0x53ull, 0x0ull);
    {   /* 0076042f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760430u, 1u, 0x53ull, 0x0ull);
    {   /* 00760430 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760431u, 1u, 0x51ull, 0x0ull);
    {   /* 00760431 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760432u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00760432 MOV EAX,ESP */
    s3_instruction(c, 0x00760434u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760434 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760437u, 5u, 0x160f68ull, 0x0ull);
    {   /* 00760437 PUSH 0x160f */
        uint32_t v_ = 0x160fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076043cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076043c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076043du, 5u, 0x3e3c3e8ull, 0x0ull);
    {   /* 0076043d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760442u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760442u);
    s3_instruction(c, 0x00760442u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760442 MOV ECX,EAX */
    s3_instruction(c, 0x00760444u, 5u, 0xffca5e49e8ull, 0x0ull);
    {   /* 00760444 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760449u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760449u);
    s3_instruction(c, 0x00760449u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00760449 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0076044cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076044c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076044du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076044d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760450u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00760450 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00760454u, 5u, 0xffca21e2e8ull, 0x0ull);
    {   /* 00760454 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760459u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760459u);
    s3_instruction(c, 0x00760459u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760459 MOV ECX,EAX */
    s3_instruction(c, 0x0076045bu, 5u, 0xffca34d5e8ull, 0x0ull);
    {   /* 0076045b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760460u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760460u);
    s3_instruction(c, 0x00760460u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760460 MOV ECX,EAX */
    s3_instruction(c, 0x00760462u, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 00760462 MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x00760466u, 5u, 0xffca2e47e8ull, 0x0ull);
    {   /* 00760466 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x76046bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0076046bu);
    s3_instruction(c, 0x0076046bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076046b CMP EAX,EBX */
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
    s3_instruction(c, 0x0076046du, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 0076046d MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x00760470u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 00760470 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x00760473u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760492; }  /* 00760473 JE 0x760492 */
    s3_instruction(c, 0x00760475u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00760475 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00760478u, 1u, 0x50ull, 0x0ull);
    {   /* 00760478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760479u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00760479 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0076047cu, 5u, 0xffcbe00ae8ull, 0x0ull);
    {   /* 0076047c CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x760481u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00760481u);
    s3_instruction(c, 0x00760481u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760481 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760483u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760492; }  /* 00760483 JGE 0x760492 */
    s3_instruction(c, 0x00760485u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00760485 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076048au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760492; }  /* 0076048a JE 0x760492 */
    s3_instruction(c, 0x0076048cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076048c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076048du, 5u, 0x2ff952e8ull, 0x0ull);
    {   /* 0076048d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760492u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760492u);
L_00760492: ;
    s3_instruction(c, 0x00760492u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00760492 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00760495u, 1u, 0x50ull, 0x0ull);
    {   /* 00760495 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760496u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00760496 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x0076049au, 5u, 0xffca247ee8ull, 0x0ull);
    {   /* 0076049a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76049fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076049fu);
    s3_instruction(c, 0x0076049fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076049f CMP EAX,EBX */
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
    s3_instruction(c, 0x007604a1u, 1u, 0x59ull, 0x0ull);
    {   /* 007604a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007604a2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007604aa; }  /* 007604a2 JGE 0x7604aa */
    s3_instruction(c, 0x007604a4u, 1u, 0x50ull, 0x0ull);
    {   /* 007604a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604a5u, 5u, 0x2ff93ae8ull, 0x0ull);
    {   /* 007604a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604aau);
L_007604aa: ;
    s3_instruction(c, 0x007604aau, 3u, 0xcc5d39ull, 0x0ull);
    {   /* 007604aa CMP dword ptr [EBP + -0x34],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604adu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 007604ad MOV EDI,0x80004003 */
    s3_instruction(c, 0x007604b2u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604bf; }  /* 007604b2 JNE 0x7604bf */
    s3_instruction(c, 0x007604b4u, 3u, 0xd05d39ull, 0x0ull);
    {   /* 007604b4 CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604b7u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604d5; }  /* 007604b7 JNE 0x7604d5 */
    s3_instruction(c, 0x007604b9u, 1u, 0x53ull, 0x0ull);
    {   /* 007604b9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bau, 1u, 0x53ull, 0x0ull);
    {   /* 007604ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bbu, 1u, 0x53ull, 0x0ull);
    {   /* 007604bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bcu, 1u, 0x53ull, 0x0ull);
    {   /* 007604bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bdu, 2u, 0x5debull, 0x0ull);
    goto L_0076051c;  /* 007604bd JMP 0x76051c */
L_007604bf: ;
    s3_instruction(c, 0x007604bfu, 3u, 0xd05d39ull, 0x0ull);
    {   /* 007604bf CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604c2u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604d5; }  /* 007604c2 JNE 0x7604d5 */
    s3_instruction(c, 0x007604c4u, 1u, 0x57ull, 0x0ull);
    {   /* 007604c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604c5u, 5u, 0x2ff91ae8ull, 0x0ull);
    {   /* 007604c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604cau);
    s3_instruction(c, 0x007604cau, 3u, 0xd05d39ull, 0x0ull);
    {   /* 007604ca CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604cdu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604d5; }  /* 007604cd JNE 0x7604d5 */
    s3_instruction(c, 0x007604cfu, 1u, 0x57ull, 0x0ull);
    {   /* 007604cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604d0u, 5u, 0x2ff90fe8ull, 0x0ull);
    {   /* 007604d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604d5u);
L_007604d5: ;
    s3_instruction(c, 0x007604d5u, 3u, 0xcc5d39ull, 0x0ull);
    {   /* 007604d5 CMP dword ptr [EBP + -0x34],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604d8u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 007604d8 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007604dbu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 007604db MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x007604deu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604e6; }  /* 007604de JNE 0x7604e6 */
    s3_instruction(c, 0x007604e0u, 1u, 0x57ull, 0x0ull);
    {   /* 007604e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604e1u, 5u, 0x2ff8fee8ull, 0x0ull);
    {   /* 007604e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604e6u);
L_007604e6: ;
    s3_instruction(c, 0x007604e6u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 007604e6 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007604e9u, 2u, 0xc33bull, 0x0ull);
    {   /* 007604e9 CMP EAX,EBX */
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
    s3_instruction(c, 0x007604ebu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 007604eb MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x007604eeu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604f6; }  /* 007604ee JNE 0x7604f6 */
    s3_instruction(c, 0x007604f0u, 1u, 0x57ull, 0x0ull);
    {   /* 007604f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604f1u, 5u, 0x2ff8eee8ull, 0x0ull);
    {   /* 007604f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604f6u);
L_007604f6: ;
    s3_instruction(c, 0x007604f6u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 007604f6 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007604f9u, 3u, 0xcc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffccu));  /* 007604f9 MOV EDI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007604fcu, 5u, 0xffca37dde8ull, 0x0ull);
    {   /* 007604fc CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x760501u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00760501u);
    s3_instruction(c, 0x00760501u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00760501 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00760504u, 1u, 0x50ull, 0x0ull);
    {   /* 00760504 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760505u, 5u, 0xffca37ade8ull, 0x0ull);
    {   /* 00760505 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76050au);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0076050au);
    s3_instruction(c, 0x0076050au, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0076050a MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0076050du, 1u, 0x50ull, 0x0ull);
    {   /* 0076050d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076050eu, 5u, 0xffca37cbe8ull, 0x0ull);
    {   /* 0076050e CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x760513u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00760513u);
    s3_instruction(c, 0x00760513u, 1u, 0x50ull, 0x0ull);
    {   /* 00760513 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760514u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00760514 MOV ECX,EDI */
    s3_instruction(c, 0x00760516u, 5u, 0xffca379ce8ull, 0x0ull);
    {   /* 00760516 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76051bu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0076051bu);
    s3_instruction(c, 0x0076051bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076051b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0076051c: ;
    s3_instruction(c, 0x0076051cu, 6u, 0x16c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x16cu);  /* 0076051c LEA EAX,dword ptr [ESI + 0x16c] */
    s3_instruction(c, 0x00760522u, 1u, 0x50ull, 0x0ull);
    {   /* 00760522 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760523u, 5u, 0xffcaf846e8ull, 0x0ull);
    {   /* 00760523 CALL 0x40fd6e */
        c->r[4] -= 4; wr32(c->r[4], 0x760528u);
        recomp_call(c, 0x40fd6eu);
    }
    s3_verify_return(c, 0x00760528u);
    s3_instruction(c, 0x00760528u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00760528 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0076052bu, 1u, 0x51ull, 0x0ull);
    {   /* 0076052b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076052cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076052c MOV EAX,ESP */
    s3_instruction(c, 0x0076052eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076052e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760531u, 5u, 0x41a68ull, 0x0ull);
    {   /* 00760531 PUSH 0x41a */
        uint32_t v_ = 0x41au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760536u, 1u, 0x50ull, 0x0ull);
    {   /* 00760536 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760537u, 5u, 0x3e2c9e8ull, 0x0ull);
    {   /* 00760537 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76053cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076053cu);
    s3_instruction(c, 0x0076053cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076053c MOV ECX,EAX */
    s3_instruction(c, 0x0076053eu, 5u, 0xffca5d4fe8ull, 0x0ull);
    {   /* 0076053e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760543u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760543u);
    s3_instruction(c, 0x00760543u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00760543 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760546u, 1u, 0x50ull, 0x0ull);
    {   /* 00760546 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760547u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760547 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076054au, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 0076054a MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x0076054eu, 5u, 0xffca20e8e8ull, 0x0ull);
    {   /* 0076054e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760553u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760553u);
    s3_instruction(c, 0x00760553u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760553 MOV ECX,EAX */
    s3_instruction(c, 0x00760555u, 5u, 0xffca33dbe8ull, 0x0ull);
    {   /* 00760555 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76055au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076055au);
    s3_instruction(c, 0x0076055au, 3u, 0x388b66ull, 0x0ull);
    c->r[7] = (c->r[7] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0076055a MOV DI,word ptr [EAX] */
    s3_instruction(c, 0x0076055du, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0076055d LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760560u, 1u, 0x50ull, 0x0ull);
    {   /* 00760560 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760561u, 5u, 0xffca23b7e8ull, 0x0ull);
    {   /* 00760561 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760566u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760566u);
    s3_instruction(c, 0x00760566u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760566 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760568u, 1u, 0x59ull, 0x0ull);
    {   /* 00760568 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760569u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760571; }  /* 00760569 JGE 0x760571 */
    s3_instruction(c, 0x0076056bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076056b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076056cu, 5u, 0x2ff873e8ull, 0x0ull);
    {   /* 0076056c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760571u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760571u);
L_00760571: ;
    s3_instruction(c, 0x00760571u, 3u, 0xfb3b66ull, 0x0ull);
    {   /* 00760571 CMP DI,BX */
        uint32_t a_ = (uint16_t)c->r[7], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760574u, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007605ec; }  /* 00760574 JE 0x7605ec */
    s3_instruction(c, 0x00760576u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00760576 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00760579u, 5u, 0x95268ull, 0x0ull);
    {   /* 00760579 PUSH 0x952 */
        uint32_t v_ = 0x952u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076057eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076057e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076057fu, 5u, 0x3e281e8ull, 0x0ull);
    {   /* 0076057f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760584u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760584u);
    s3_instruction(c, 0x00760584u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760584 MOV ECX,EAX */
    s3_instruction(c, 0x00760586u, 5u, 0xffca5cebe8ull, 0x0ull);
    {   /* 00760586 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x76058bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0076058bu);
    s3_instruction(c, 0x0076058bu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0076058b PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076058eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076058e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00760590u, 3u, 0x875ffull, 0x0ull);
    {   /* 00760590 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760593u, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 00760593 MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x00760597u, 3u, 0xb475ffull, 0x0ull);
    {   /* 00760597 PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076059au, 1u, 0x50ull, 0x0ull);
    {   /* 0076059a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076059bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0076059b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0076059eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076059e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076059fu, 5u, 0xffcb627de8ull, 0x0ull);
    {   /* 0076059f CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605a4u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007605a4u);
    s3_instruction(c, 0x007605a4u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007605a4 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x007605a7u, 2u, 0x30ffull, 0x0ull);
    {   /* 007605a7 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605a9u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007605a9 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007605acu, 5u, 0xffca2637e8ull, 0x0ull);
    {   /* 007605ac CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605b1u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x007605b1u);
    s3_instruction(c, 0x007605b1u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 007605b1 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007605b4u, 2u, 0xc33bull, 0x0ull);
    {   /* 007605b4 CMP EAX,EBX */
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
    s3_instruction(c, 0x007605b6u, 6u, 0x1a8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1a8u);  /* 007605b6 LEA EDI,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x007605bcu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007605c8; }  /* 007605bc JE 0x7605c8 */
    s3_instruction(c, 0x007605beu, 3u, 0x8c083ull, 0x0ull);
    {   /* 007605be ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x007605c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007605c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605c2u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007605c2 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7605c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007605c8u);
L_007605c8: ;
    s3_instruction(c, 0x007605c8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007605c8 MOV ECX,EDI */
    s3_instruction(c, 0x007605cau, 5u, 0xffca27cbe8ull, 0x0ull);
    {   /* 007605ca CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7605cfu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007605cfu);
    s3_instruction(c, 0x007605cfu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 007605cf MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007605d2u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007605d2 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007605d4u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 007605d4 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x007605d6u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007605e0; }  /* 007605d6 JE 0x7605e0 */
    s3_instruction(c, 0x007605d8u, 5u, 0xffca28c8e8ull, 0x0ull);
    {   /* 007605d8 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605ddu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007605ddu);
    s3_instruction(c, 0x007605ddu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 007605dd MOV dword ptr [EBP + -0x28],EBX */
L_007605e0: ;
    s3_instruction(c, 0x007605e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007605e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007605e3u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 007605e3 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x007605e7u, 5u, 0xffca2072e8ull, 0x0ull);
    {   /* 007605e7 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7605ecu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007605ecu);
L_007605ec: ;
    s3_instruction(c, 0x007605ecu, 1u, 0x53ull, 0x0ull);
    {   /* 007605ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605edu, 1u, 0x53ull, 0x0ull);
    {   /* 007605ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605eeu, 1u, 0x51ull, 0x0ull);
    {   /* 007605ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605efu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007605ef MOV EAX,ESP */
    s3_instruction(c, 0x007605f1u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007605f1 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007605f4u, 5u, 0x15ff68ull, 0x0ull);
    {   /* 007605f4 PUSH 0x15ff */
        uint32_t v_ = 0x15ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605f9u, 1u, 0x50ull, 0x0ull);
    {   /* 007605f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605fau, 5u, 0x3e206e8ull, 0x0ull);
    {   /* 007605fa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605ffu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007605ffu);
    s3_instruction(c, 0x007605ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007605ff MOV ECX,EAX */
    s3_instruction(c, 0x00760601u, 5u, 0xffca5c8ce8ull, 0x0ull);
    {   /* 00760601 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760606u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760606u);
    s3_instruction(c, 0x00760606u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00760606 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760609u, 1u, 0x50ull, 0x0ull);
    {   /* 00760609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076060au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076060a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076060du, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 0076060d MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x00760611u, 5u, 0xffca2025e8ull, 0x0ull);
    {   /* 00760611 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760616u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760616u);
    s3_instruction(c, 0x00760616u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760616 MOV ECX,EAX */
    s3_instruction(c, 0x00760618u, 5u, 0xffca3318e8ull, 0x0ull);
    {   /* 00760618 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76061du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076061du);
    s3_instruction(c, 0x0076061du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076061d MOV ECX,EAX */
    s3_instruction(c, 0x0076061fu, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 0076061f MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x00760623u, 5u, 0xffca2c8ae8ull, 0x0ull);
    {   /* 00760623 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x760628u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00760628u);
    s3_instruction(c, 0x00760628u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760628 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076062au, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 0076062a MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x0076062du, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 0076062d MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x00760630u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076064f; }  /* 00760630 JE 0x76064f */
    s3_instruction(c, 0x00760632u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00760632 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00760635u, 1u, 0x50ull, 0x0ull);
    {   /* 00760635 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760636u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00760636 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00760639u, 5u, 0xffca4c6fe8ull, 0x0ull);
    {   /* 00760639 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x76063eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0076063eu);
    s3_instruction(c, 0x0076063eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076063e CMP EAX,EBX */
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
    s3_instruction(c, 0x00760640u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076064f; }  /* 00760640 JGE 0x76064f */
    s3_instruction(c, 0x00760642u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00760642 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760647u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076064f; }  /* 00760647 JE 0x76064f */
    s3_instruction(c, 0x00760649u, 1u, 0x50ull, 0x0ull);
    {   /* 00760649 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076064au, 5u, 0x2ff795e8ull, 0x0ull);
    {   /* 0076064a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76064fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076064fu);
L_0076064f: ;
    s3_instruction(c, 0x0076064fu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0076064f LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760652u, 1u, 0x50ull, 0x0ull);
    {   /* 00760652 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760653u, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 00760653 MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x00760657u, 5u, 0xffca22c1e8ull, 0x0ull);
    {   /* 00760657 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76065cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076065cu);
    s3_instruction(c, 0x0076065cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076065c CMP EAX,EBX */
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
    s3_instruction(c, 0x0076065eu, 1u, 0x59ull, 0x0ull);
    {   /* 0076065e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076065fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760667; }  /* 0076065f JGE 0x760667 */
    s3_instruction(c, 0x00760661u, 1u, 0x50ull, 0x0ull);
    {   /* 00760661 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760662u, 5u, 0x2ff77de8ull, 0x0ull);
    {   /* 00760662 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760667u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760667u);
L_00760667: ;
    s3_instruction(c, 0x00760667u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00760667 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0076066au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0076066a CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076066cu, 6u, 0xb8840full, 0x0ull);
    if (c->eflags_zf) { goto L_0076072a; }  /* 0076066c JE 0x76072a */
    s3_instruction(c, 0x00760672u, 5u, 0xffca9878e8ull, 0x0ull);
    {   /* 00760672 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x760677u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00760677u);
    s3_instruction(c, 0x00760677u, 2u, 0xc085ull, 0x0ull);
    {   /* 00760677 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760679u, 6u, 0xab840full, 0x0ull);
    if (c->eflags_zf) { goto L_0076072a; }  /* 00760679 JE 0x76072a */
    s3_instruction(c, 0x0076067fu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0076067f MOV dword ptr [EBP + -0x28],EBX */
L_00760682: ;
    s3_instruction(c, 0x00760682u, 3u, 0xc85d39ull, 0x0ull);
    {   /* 00760682 CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760685u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00760691; }  /* 00760685 JNE 0x760691 */
    s3_instruction(c, 0x00760687u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00760687 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076068cu, 5u, 0x2ff753e8ull, 0x0ull);
    {   /* 0076068c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760691u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760691u);
L_00760691: ;
    s3_instruction(c, 0x00760691u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00760691 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00760694u, 5u, 0xffca9856e8ull, 0x0ull);
    {   /* 00760694 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x760699u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00760699u);
    s3_instruction(c, 0x00760699u, 3u, 0xd84539ull, 0x0ull);
    {   /* 00760699 CMP dword ptr [EBP + -0x28],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x0076069cu, 6u, 0x88830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0076072a; }  /* 0076069c JAE 0x76072a */
    s3_instruction(c, 0x007606a2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007606a2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007606a5u, 5u, 0x95068ull, 0x0ull);
    {   /* 007606a5 PUSH 0x950 */
        uint32_t v_ = 0x950u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606aau, 1u, 0x50ull, 0x0ull);
    {   /* 007606aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606abu, 5u, 0x3e155e8ull, 0x0ull);
    {   /* 007606ab CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606b0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007606b0u);
    s3_instruction(c, 0x007606b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007606b0 MOV ECX,EAX */
    s3_instruction(c, 0x007606b2u, 5u, 0xffca5bbfe8ull, 0x0ull);
    {   /* 007606b2 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606b7u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007606b7u);
    s3_instruction(c, 0x007606b7u, 3u, 0xd875ffull, 0x0ull);
    {   /* 007606b7 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606bau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007606ba MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007606bcu, 3u, 0x1075ffull, 0x0ull);
    {   /* 007606bc PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606bfu, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 007606bf MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x007606c3u, 3u, 0x875ffull, 0x0ull);
    {   /* 007606c3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606c6u, 3u, 0xb475ffull, 0x0ull);
    {   /* 007606c6 PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606c9u, 1u, 0x50ull, 0x0ull);
    {   /* 007606c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606cau, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007606ca LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007606cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007606cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606ceu, 5u, 0xffcb614ee8ull, 0x0ull);
    {   /* 007606ce CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606d3u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007606d3u);
    s3_instruction(c, 0x007606d3u, 3u, 0x18c483ull, 0x0ull);
    {   /* 007606d3 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x007606d6u, 2u, 0x30ffull, 0x0ull);
    {   /* 007606d6 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606d8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007606d8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007606dbu, 5u, 0xffca2508e8ull, 0x0ull);
    {   /* 007606db CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606e0u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x007606e0u);
    s3_instruction(c, 0x007606e0u, 2u, 0xff6aull, 0x0ull);
    {   /* 007606e0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606e2u, 6u, 0x1ac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1acu);  /* 007606e2 LEA ECX,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x007606e8u, 4u, 0x61fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x61u));  /* 007606e8 MOV byte ptr [EBP + -0x4],0x61 */
    s3_instruction(c, 0x007606ecu, 5u, 0xffdb324be8ull, 0x0ull);
    {   /* 007606ec CALL 0x51393c */
        c->r[4] -= 4; wr32(c->r[4], 0x7606f1u);
        recomp_call(c, 0x51393cu);
    }
    s3_verify_return(c, 0x007606f1u);
    s3_instruction(c, 0x007606f1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007606f1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007606f4u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007606f4 MOV EDI,EAX */
    s3_instruction(c, 0x007606f6u, 5u, 0xffcb317de8ull, 0x0ull);
    {   /* 007606f6 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606fbu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x007606fbu);
    s3_instruction(c, 0x007606fbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007606fb MOV ECX,EDI */
    s3_instruction(c, 0x007606fdu, 5u, 0xffca2698e8ull, 0x0ull);
    {   /* 007606fd CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x760702u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00760702u);
    s3_instruction(c, 0x00760702u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00760702 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00760705u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00760705 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x00760707u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00760707 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0076070au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0076070a CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076070cu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760716; }  /* 0076070c JE 0x760716 */
    s3_instruction(c, 0x0076070eu, 5u, 0xffca2792e8ull, 0x0ull);
    {   /* 0076070e CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x760713u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00760713u);
    s3_instruction(c, 0x00760713u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 00760713 MOV dword ptr [EBP + -0x2c],EBX */
L_00760716: ;
    s3_instruction(c, 0x00760716u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00760716 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00760719u, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 00760719 MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x0076071du, 5u, 0xffca1f3ce8ull, 0x0ull);
    {   /* 0076071d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x760722u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00760722u);
    s3_instruction(c, 0x00760722u, 3u, 0xd845ffull, 0x0ull);
    {   /* 00760722 INC dword ptr [EBP + -0x28] */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760725u, 5u, 0xffffff58e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00760682;  /* 00760725 JMP 0x760682 */
L_0076072a: ;
    s3_instruction(c, 0x0076072au, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 0076072a PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076072fu, 1u, 0x51ull, 0x0ull);
    {   /* 0076072f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760730u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00760730 MOV EAX,ESP */
    s3_instruction(c, 0x00760732u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760732 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760735u, 5u, 0xb4768ull, 0x0ull);
    {   /* 00760735 PUSH 0xb47 */
        uint32_t v_ = 0xb47u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076073au, 1u, 0x50ull, 0x0ull);
    {   /* 0076073a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076073bu, 5u, 0x3e0c5e8ull, 0x0ull);
    {   /* 0076073b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760740u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760740u);
    s3_instruction(c, 0x00760740u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760740 MOV ECX,EAX */
    s3_instruction(c, 0x00760742u, 5u, 0xffca5b4be8ull, 0x0ull);
    {   /* 00760742 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760747u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760747u);
    s3_instruction(c, 0x00760747u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00760747 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x0076074du, 1u, 0x50ull, 0x0ull);
    {   /* 0076074d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076074eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076074e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760751u, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 00760751 MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x00760755u, 5u, 0xffca1ee1e8ull, 0x0ull);
    {   /* 00760755 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x76075au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0076075au);
    s3_instruction(c, 0x0076075au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076075a MOV ECX,EAX */
    s3_instruction(c, 0x0076075cu, 5u, 0xffca31d4e8ull, 0x0ull);
    {   /* 0076075c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760761u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760761u);
    s3_instruction(c, 0x00760761u, 1u, 0x50ull, 0x0ull);
    {   /* 00760761 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760762u, 4u, 0x63fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x63u));  /* 00760762 MOV byte ptr [EBP + -0x4],0x63 */
    s3_instruction(c, 0x00760766u, 5u, 0xffce0629e8ull, 0x0ull);
    {   /* 00760766 CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x76076bu);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x0076076bu);
    s3_instruction(c, 0x0076076bu, 1u, 0x59ull, 0x0ull);
    {   /* 0076076b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076076cu, 1u, 0x59ull, 0x0ull);
    {   /* 0076076c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076076du, 2u, 0xff6aull, 0x0ull);
    {   /* 0076076d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076076fu, 1u, 0x50ull, 0x0ull);
    {   /* 0076076f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760770u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00760770 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00760773u, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 00760773 MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x00760776u, 5u, 0xffd0747ae8ull, 0x0ull);
    {   /* 00760776 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x76077bu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x0076077bu);
    s3_instruction(c, 0x0076077bu, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 0076077b LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00760781u, 1u, 0x50ull, 0x0ull);
    {   /* 00760781 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760782u, 4u, 0x65fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x65u));  /* 00760782 MOV byte ptr [EBP + -0x4],0x65 */
    s3_instruction(c, 0x00760786u, 5u, 0xffca2192e8ull, 0x0ull);
    {   /* 00760786 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76078bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076078bu);
    s3_instruction(c, 0x0076078bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076078b CMP EAX,EBX */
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
    s3_instruction(c, 0x0076078du, 1u, 0x59ull, 0x0ull);
    {   /* 0076078d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076078eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760796; }  /* 0076078e JGE 0x760796 */
    s3_instruction(c, 0x00760790u, 1u, 0x50ull, 0x0ull);
    {   /* 00760790 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760791u, 5u, 0x2ff64ee8ull, 0x0ull);
    {   /* 00760791 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760796u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760796u);
L_00760796: ;
    s3_instruction(c, 0x00760796u, 1u, 0x51ull, 0x0ull);
    {   /* 00760796 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760797u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760797 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0076079au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076079a MOV ECX,ESP */
    s3_instruction(c, 0x0076079cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0076079c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0076079fu, 1u, 0x50ull, 0x0ull);
    {   /* 0076079f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007607a0u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 007607a0 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x007607a2u, 5u, 0xffcb7a22e8ull, 0x0ull);
    {   /* 007607a2 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7607a7u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007607a7u);
    s3_instruction(c, 0x007607a7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007607a7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007607aau, 1u, 0x50ull, 0x0ull);
    {   /* 007607aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007607abu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007607ab MOV ECX,ESI */
    s3_instruction(c, 0x007607adu, 5u, 0xffffeba9e8ull, 0x0ull);
    {   /* 007607ad CALL 0x75f35b */
        c->r[4] -= 4; wr32(c->r[4], 0x7607b2u);
        recomp_call(c, 0x75f35bu);
    }
    s3_verify_return(c, 0x007607b2u);
    s3_instruction(c, 0x007607b2u, 7u, 0x1407329087d81ull, 0x0ull);
    {   /* 007607b2 CMP dword ptr [EBP + 0x8],0x1407329 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1407329u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007607b9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007607b9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007607bbu, 6u, 0x1d48e89ull, 0x0ull);
    wr32((c->r[6] + 0x1d4u), (uint32_t)(c->r[1]));  /* 007607bb MOV dword ptr [ESI + 0x1d4],ECX */
    s3_instruction(c, 0x007607c1u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007607c1 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007607c4u, 6u, 0x1d88689ull, 0x0ull);
    wr32((c->r[6] + 0x1d8u), (uint32_t)(c->r[0]));  /* 007607c4 MOV dword ptr [ESI + 0x1d8],EAX */
    s3_instruction(c, 0x007607cau, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007607e7; }  /* 007607ca JNE 0x7607e7 */
    s3_instruction(c, 0x007607ccu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007607cc MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007607cfu, 7u, 0xbdb55c850c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] * 4u + 0xbdb55cu));  /* 007607cf MOV ECX,dword ptr [EAX*0x4 + 0xbdb55c] */
    s3_instruction(c, 0x007607d6u, 6u, 0x13c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x13cu);  /* 007607d6 LEA EDX,dword ptr [ESI + 0x13c] */
    s3_instruction(c, 0x007607dcu, 5u, 0xffcb5dd0e8ull, 0x0ull);
    {   /* 007607dc CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7607e1u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007607e1u);
    s3_instruction(c, 0x007607e1u, 6u, 0x1448689ull, 0x0ull);
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[0]));  /* 007607e1 MOV dword ptr [ESI + 0x144],EAX */
L_007607e7: ;
    s3_instruction(c, 0x007607e7u, 2u, 0x16aull, 0x0ull);
    {   /* 007607e7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007607e9u, 1u, 0x5full, 0x0ull);
    {   /* 007607e9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007607eau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007607ea MOV ECX,ESI */
    s3_instruction(c, 0x007607ecu, 6u, 0x1dcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1dcu), (uint32_t)(c->r[7]));  /* 007607ec MOV dword ptr [ESI + 0x1dc],EDI */
    s3_instruction(c, 0x007607f2u, 5u, 0x116e8ull, 0x0ull);
    {   /* 007607f2 CALL 0x76090d */
        c->r[4] -= 4; wr32(c->r[4], 0x7607f7u);
        recomp_call(c, 0x76090du);
    }
    s3_verify_return(c, 0x007607f7u);
    s3_instruction(c, 0x007607f7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007607f7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007607fau, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 007607fa MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x007607feu, 5u, 0xffca5adce8ull, 0x0ull);
    {   /* 007607fe CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x760803u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00760803u);
    s3_instruction(c, 0x00760803u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00760803 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00760806u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760806 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760808u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00760808 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x0076080cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760814; }  /* 0076080c JE 0x760814 */
    s3_instruction(c, 0x0076080eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076080e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760810u, 1u, 0x50ull, 0x0ull);
    {   /* 00760810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760811u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760811 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760814u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760814u);
L_00760814: ;
    s3_instruction(c, 0x00760814u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00760814 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00760817u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760817 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760819u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00760819 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x0076081du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760825; }  /* 0076081d JE 0x760825 */
    s3_instruction(c, 0x0076081fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076081f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760821u, 1u, 0x50ull, 0x0ull);
    {   /* 00760821 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760822u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760822 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760825u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760825u);
L_00760825: ;
    s3_instruction(c, 0x00760825u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00760825 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00760828u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760828 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076082au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076082a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076082eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760836; }  /* 0076082e JE 0x760836 */
    s3_instruction(c, 0x00760830u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00760830 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760832u, 1u, 0x50ull, 0x0ull);
    {   /* 00760832 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760833u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760833 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760836u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760836u);
L_00760836: ;
    s3_instruction(c, 0x00760836u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00760836 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0076083cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076083c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076083du, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0076083d MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00760841u, 5u, 0xffca20d7e8ull, 0x0ull);
    {   /* 00760841 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760846u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760846u);
    s3_instruction(c, 0x00760846u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760846 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760848u, 1u, 0x59ull, 0x0ull);
    {   /* 00760848 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760849u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760851; }  /* 00760849 JGE 0x760851 */
    s3_instruction(c, 0x0076084bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076084b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076084cu, 5u, 0x2ff593e8ull, 0x0ull);
    {   /* 0076084c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760851u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760851u);
L_00760851: ;
    s3_instruction(c, 0x00760851u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 00760851 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00760857u, 1u, 0x50ull, 0x0ull);
    {   /* 00760857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760858u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00760858 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0076085cu, 5u, 0xffca20bce8ull, 0x0ull);
    {   /* 0076085c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760861u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760861u);
    s3_instruction(c, 0x00760861u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760861 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760863u, 1u, 0x59ull, 0x0ull);
    {   /* 00760863 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760864u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076086c; }  /* 00760864 JGE 0x76086c */
    s3_instruction(c, 0x00760866u, 1u, 0x50ull, 0x0ull);
    {   /* 00760866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760867u, 5u, 0x2ff578e8ull, 0x0ull);
    {   /* 00760867 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76086cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076086cu);
L_0076086c: ;
    s3_instruction(c, 0x0076086cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0076086c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0076086fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0076086f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00760873u, 5u, 0xffca5a67e8ull, 0x0ull);
    {   /* 00760873 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x760878u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00760878u);
    s3_instruction(c, 0x00760878u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00760878 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0076087bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076087b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076087fu, 5u, 0xffca1ddae8ull, 0x0ull);
    {   /* 0076087f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x760884u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00760884u);
    s3_instruction(c, 0x00760884u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00760884 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760887u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760887 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760889u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00760889 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0076088cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760894; }  /* 0076088c JE 0x760894 */
    s3_instruction(c, 0x0076088eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076088e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760890u, 1u, 0x50ull, 0x0ull);
    {   /* 00760890 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760891u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760891 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760894u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760894u);
L_00760894: ;
    s3_instruction(c, 0x00760894u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00760894 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00760897u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00760897 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076089bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076089b CMP EAX,EBX */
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
    s3_instruction(c, 0x0076089du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007608a5; }  /* 0076089d JE 0x7608a5 */
    s3_instruction(c, 0x0076089fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076089f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007608a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007608a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007608a2u, 3u, 0x851ffull, 0x0ull);
    {   /* 007608a2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7608a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007608a5u);
L_007608a5: ;
    s3_instruction(c, 0x007608a5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007608a5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007608a8u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007608a8 MOV EAX,EDI */
    s3_instruction(c, 0x007608aau, 1u, 0x5full, 0x0ull);
    {   /* 007608aa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007608abu, 1u, 0x5eull, 0x0ull);
    {   /* 007608ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007608acu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007608ac MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007608b3u, 1u, 0x5bull, 0x0ull);
    {   /* 007608b3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007608b4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007608b4 LEAVE */
    s3_instruction(c, 0x007608b5u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007608b5 RET 0x10 */
}
void fn_00760069(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00760069u, 1u, 0x2full, 0x0ull);
    recomp_unmodelled(c, 0x00760069u);  /* 00760069 DAS */
    s3_instruction(c, 0x0076006au, 3u, 0x515300ull, 0x0ull);
    {   /* 0076006a ADD byte ptr [EBX + 0x51],DL */
        uint32_t ad_ = (c->r[3] + 0x51u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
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
    s3_instruction(c, 0x0076006du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076006d MOV EAX,ESP */
    s3_instruction(c, 0x0076006fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076006f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760072u, 5u, 0x66768ull, 0x0ull);
    {   /* 00760072 PUSH 0x667 */
        uint32_t v_ = 0x667u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760077u, 1u, 0x50ull, 0x0ull);
    {   /* 00760077 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760078u, 5u, 0x3e788e8ull, 0x0ull);
    {   /* 00760078 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76007du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076007du);
    s3_instruction(c, 0x0076007du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076007d MOV ECX,EAX */
    s3_instruction(c, 0x0076007fu, 5u, 0xffca620ee8ull, 0x0ull);
    {   /* 0076007f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760084u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760084u);
    s3_instruction(c, 0x00760084u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760084 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760087u, 1u, 0x50ull, 0x0ull);
    {   /* 00760087 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760088u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760088 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076008bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076008b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076008fu, 5u, 0xffca25a7e8ull, 0x0ull);
    {   /* 0076008f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760094u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760094u);
    s3_instruction(c, 0x00760094u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760094 MOV ECX,EAX */
    s3_instruction(c, 0x00760096u, 5u, 0xffca389ae8ull, 0x0ull);
    {   /* 00760096 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76009bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076009bu);
    s3_instruction(c, 0x0076009bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076009b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076009cu, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 0076009c MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x007600a0u, 5u, 0xffcb4c9be8ull, 0x0ull);
    {   /* 007600a0 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600a5u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007600a5u);
    s3_instruction(c, 0x007600a5u, 1u, 0x59ull, 0x0ull);
    {   /* 007600a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007600a6u, 1u, 0x59ull, 0x0ull);
    {   /* 007600a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007600a7u, 6u, 0x10c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x10cu);  /* 007600a7 LEA EDX,dword ptr [ESI + 0x10c] */
    s3_instruction(c, 0x007600adu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007600ad MOV ECX,EAX */
    s3_instruction(c, 0x007600afu, 5u, 0xffcb64fde8ull, 0x0ull);
    {   /* 007600af CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600b4u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007600b4u);
    s3_instruction(c, 0x007600b4u, 6u, 0x1148689ull, 0x0ull);
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[0]));  /* 007600b4 MOV dword ptr [ESI + 0x114],EAX */
    s3_instruction(c, 0x007600bau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007600ba LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007600bdu, 1u, 0x50ull, 0x0ull);
    {   /* 007600bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600beu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007600be MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007600c2u, 5u, 0xffca2856e8ull, 0x0ull);
    {   /* 007600c2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7600c7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007600c7u);
    s3_instruction(c, 0x007600c7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007600c7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007600c9u, 1u, 0x59ull, 0x0ull);
    {   /* 007600c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007600cau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007600d2; }  /* 007600ca JGE 0x7600d2 */
    s3_instruction(c, 0x007600ccu, 1u, 0x50ull, 0x0ull);
    {   /* 007600cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600cdu, 5u, 0x2ffd12e8ull, 0x0ull);
    {   /* 007600cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007600d2u);
L_007600d2: ;
    s3_instruction(c, 0x007600d2u, 1u, 0x53ull, 0x0ull);
    {   /* 007600d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600d3u, 1u, 0x51ull, 0x0ull);
    {   /* 007600d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600d4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007600d4 MOV EAX,ESP */
    s3_instruction(c, 0x007600d6u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007600d6 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007600d9u, 5u, 0x66868ull, 0x0ull);
    {   /* 007600d9 PUSH 0x668 */
        uint32_t v_ = 0x668u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600deu, 1u, 0x50ull, 0x0ull);
    {   /* 007600de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600dfu, 5u, 0x3e721e8ull, 0x0ull);
    {   /* 007600df CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600e4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007600e4u);
    s3_instruction(c, 0x007600e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007600e4 MOV ECX,EAX */
    s3_instruction(c, 0x007600e6u, 5u, 0xffca61a7e8ull, 0x0ull);
    {   /* 007600e6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600ebu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007600ebu);
    s3_instruction(c, 0x007600ebu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007600eb LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007600eeu, 1u, 0x50ull, 0x0ull);
    {   /* 007600ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600efu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007600ef LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007600f2u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007600f2 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007600f6u, 5u, 0xffca2540e8ull, 0x0ull);
    {   /* 007600f6 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7600fbu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007600fbu);
    s3_instruction(c, 0x007600fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007600fb MOV ECX,EAX */
    s3_instruction(c, 0x007600fdu, 5u, 0xffca3833e8ull, 0x0ull);
    {   /* 007600fd CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760102u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760102u);
    s3_instruction(c, 0x00760102u, 1u, 0x50ull, 0x0ull);
    {   /* 00760102 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760103u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00760103 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00760107u, 5u, 0xffcb4c34e8ull, 0x0ull);
    {   /* 00760107 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x76010cu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0076010cu);
    s3_instruction(c, 0x0076010cu, 1u, 0x59ull, 0x0ull);
    {   /* 0076010c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076010du, 1u, 0x59ull, 0x0ull);
    {   /* 0076010d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076010eu, 6u, 0x118968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x118u);  /* 0076010e LEA EDX,dword ptr [ESI + 0x118] */
    s3_instruction(c, 0x00760114u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760114 MOV ECX,EAX */
    s3_instruction(c, 0x00760116u, 5u, 0xffcb6496e8ull, 0x0ull);
    {   /* 00760116 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x76011bu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0076011bu);
    s3_instruction(c, 0x0076011bu, 6u, 0x1208689ull, 0x0ull);
    wr32((c->r[6] + 0x120u), (uint32_t)(c->r[0]));  /* 0076011b MOV dword ptr [ESI + 0x120],EAX */
    s3_instruction(c, 0x00760121u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760121 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760124u, 1u, 0x50ull, 0x0ull);
    {   /* 00760124 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760125u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760125 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00760129u, 5u, 0xffca27efe8ull, 0x0ull);
    {   /* 00760129 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76012eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076012eu);
    s3_instruction(c, 0x0076012eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076012e CMP EAX,EBX */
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
    s3_instruction(c, 0x00760130u, 1u, 0x59ull, 0x0ull);
    {   /* 00760130 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760131u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760139; }  /* 00760131 JGE 0x760139 */
    s3_instruction(c, 0x00760133u, 1u, 0x50ull, 0x0ull);
    {   /* 00760133 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760134u, 5u, 0x2ffcabe8ull, 0x0ull);
    {   /* 00760134 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760139u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760139u);
L_00760139: ;
    s3_instruction(c, 0x00760139u, 1u, 0x53ull, 0x0ull);
    {   /* 00760139 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076013au, 1u, 0x53ull, 0x0ull);
    {   /* 0076013a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076013bu, 1u, 0x51ull, 0x0ull);
    {   /* 0076013b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076013cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076013c MOV EAX,ESP */
    s3_instruction(c, 0x0076013eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076013e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760141u, 5u, 0x66968ull, 0x0ull);
    {   /* 00760141 PUSH 0x669 */
        uint32_t v_ = 0x669u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760146u, 1u, 0x50ull, 0x0ull);
    {   /* 00760146 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760147u, 5u, 0x3e6b9e8ull, 0x0ull);
    {   /* 00760147 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76014cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076014cu);
    s3_instruction(c, 0x0076014cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076014c MOV ECX,EAX */
    s3_instruction(c, 0x0076014eu, 5u, 0xffca613fe8ull, 0x0ull);
    {   /* 0076014e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760153u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760153u);
    s3_instruction(c, 0x00760153u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760153 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760156u, 1u, 0x50ull, 0x0ull);
    {   /* 00760156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760157u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760157 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076015au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076015a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076015eu, 5u, 0xffca24d8e8ull, 0x0ull);
    {   /* 0076015e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760163u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760163u);
    s3_instruction(c, 0x00760163u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760163 MOV ECX,EAX */
    s3_instruction(c, 0x00760165u, 5u, 0xffca37cbe8ull, 0x0ull);
    {   /* 00760165 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76016au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076016au);
    s3_instruction(c, 0x0076016au, 1u, 0x50ull, 0x0ull);
    {   /* 0076016a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076016bu, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 0076016b MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x0076016fu, 5u, 0xffcb4bcce8ull, 0x0ull);
    {   /* 0076016f CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760174u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760174u);
    s3_instruction(c, 0x00760174u, 1u, 0x59ull, 0x0ull);
    {   /* 00760174 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760175u, 1u, 0x59ull, 0x0ull);
    {   /* 00760175 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760176u, 1u, 0x50ull, 0x0ull);
    {   /* 00760176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760177u, 5u, 0xfff22274e8ull, 0x0ull);
    {   /* 00760177 CALL 0x6823f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x76017cu);
        recomp_call(c, 0x6823f0u);
    }
    s3_verify_return(c, 0x0076017cu);
    s3_instruction(c, 0x0076017cu, 3u, 0x10f883ull, 0x0ull);
    {   /* 0076017c CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076017fu, 1u, 0x59ull, 0x0ull);
    {   /* 0076017f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760180u, 1u, 0x59ull, 0x0ull);
    {   /* 00760180 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760181u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00760186; }  /* 00760181 JL 0x760186 */
    s3_instruction(c, 0x00760183u, 2u, 0x106aull, 0x0ull);
    {   /* 00760183 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760185u, 1u, 0x58ull, 0x0ull);
    {   /* 00760185 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00760186: ;
    s3_instruction(c, 0x00760186u, 6u, 0x124968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x124u);  /* 00760186 LEA EDX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x0076018cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076018c MOV ECX,EAX */
    s3_instruction(c, 0x0076018eu, 5u, 0xffcb641ee8ull, 0x0ull);
    {   /* 0076018e CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x760193u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00760193u);
    s3_instruction(c, 0x00760193u, 6u, 0x12c8689ull, 0x0ull);
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[0]));  /* 00760193 MOV dword ptr [ESI + 0x12c],EAX */
    s3_instruction(c, 0x00760199u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760199 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076019cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076019c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076019du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076019d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007601a1u, 5u, 0xffca2777e8ull, 0x0ull);
    {   /* 007601a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7601a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007601a6u);
    s3_instruction(c, 0x007601a6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007601a6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007601a8u, 1u, 0x59ull, 0x0ull);
    {   /* 007601a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007601a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007601b1; }  /* 007601a9 JGE 0x7601b1 */
    s3_instruction(c, 0x007601abu, 1u, 0x50ull, 0x0ull);
    {   /* 007601ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601acu, 5u, 0x2ffc33e8ull, 0x0ull);
    {   /* 007601ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007601b1u);
L_007601b1: ;
    s3_instruction(c, 0x007601b1u, 1u, 0x53ull, 0x0ull);
    {   /* 007601b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601b2u, 1u, 0x51ull, 0x0ull);
    {   /* 007601b2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601b3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007601b3 MOV EAX,ESP */
    s3_instruction(c, 0x007601b5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007601b5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007601b8u, 5u, 0x3d168ull, 0x0ull);
    {   /* 007601b8 PUSH 0x3d1 */
        uint32_t v_ = 0x3d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601bdu, 1u, 0x50ull, 0x0ull);
    {   /* 007601bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601beu, 5u, 0x3e642e8ull, 0x0ull);
    {   /* 007601be CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601c3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007601c3u);
    s3_instruction(c, 0x007601c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007601c3 MOV ECX,EAX */
    s3_instruction(c, 0x007601c5u, 5u, 0xffca60c8e8ull, 0x0ull);
    {   /* 007601c5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601cau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007601cau);
    s3_instruction(c, 0x007601cau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007601ca LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007601cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007601cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601ceu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007601ce LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007601d1u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007601d1 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007601d5u, 5u, 0xffca2461e8ull, 0x0ull);
    {   /* 007601d5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7601dau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007601dau);
    s3_instruction(c, 0x007601dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007601da MOV ECX,EAX */
    s3_instruction(c, 0x007601dcu, 5u, 0xffca3754e8ull, 0x0ull);
    {   /* 007601dc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601e1u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007601e1u);
    s3_instruction(c, 0x007601e1u, 1u, 0x50ull, 0x0ull);
    {   /* 007601e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601e2u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 007601e2 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x007601e6u, 5u, 0xffcb4b55e8ull, 0x0ull);
    {   /* 007601e6 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601ebu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007601ebu);
    s3_instruction(c, 0x007601ebu, 1u, 0x59ull, 0x0ull);
    {   /* 007601eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007601ecu, 1u, 0x59ull, 0x0ull);
    {   /* 007601ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007601edu, 6u, 0x13c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x13cu);  /* 007601ed LEA EDX,dword ptr [ESI + 0x13c] */
    s3_instruction(c, 0x007601f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007601f3 MOV ECX,EAX */
    s3_instruction(c, 0x007601f5u, 5u, 0xffcb63b7e8ull, 0x0ull);
    {   /* 007601f5 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601fau);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007601fau);
    s3_instruction(c, 0x007601fau, 6u, 0x1448689ull, 0x0ull);
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[0]));  /* 007601fa MOV dword ptr [ESI + 0x144],EAX */
    s3_instruction(c, 0x00760200u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760200 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760203u, 1u, 0x50ull, 0x0ull);
    {   /* 00760203 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760204u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760204 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00760208u, 5u, 0xffca2710e8ull, 0x0ull);
    {   /* 00760208 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76020du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076020du);
    s3_instruction(c, 0x0076020du, 2u, 0xc33bull, 0x0ull);
    {   /* 0076020d CMP EAX,EBX */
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
    s3_instruction(c, 0x0076020fu, 1u, 0x59ull, 0x0ull);
    {   /* 0076020f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760210u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760218; }  /* 00760210 JGE 0x760218 */
    s3_instruction(c, 0x00760212u, 1u, 0x50ull, 0x0ull);
    {   /* 00760212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760213u, 5u, 0x2ffbcce8ull, 0x0ull);
    {   /* 00760213 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760218u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760218u);
L_00760218: ;
    s3_instruction(c, 0x00760218u, 1u, 0x53ull, 0x0ull);
    {   /* 00760218 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760219u, 1u, 0x51ull, 0x0ull);
    {   /* 00760219 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076021au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076021a MOV EAX,ESP */
    s3_instruction(c, 0x0076021cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076021c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0076021fu, 5u, 0x3d268ull, 0x0ull);
    {   /* 0076021f PUSH 0x3d2 */
        uint32_t v_ = 0x3d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760224u, 1u, 0x50ull, 0x0ull);
    {   /* 00760224 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760225u, 5u, 0x3e5dbe8ull, 0x0ull);
    {   /* 00760225 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76022au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076022au);
    s3_instruction(c, 0x0076022au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076022a MOV ECX,EAX */
    s3_instruction(c, 0x0076022cu, 5u, 0xffca6061e8ull, 0x0ull);
    {   /* 0076022c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760231u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760231u);
    s3_instruction(c, 0x00760231u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760231 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760234u, 1u, 0x50ull, 0x0ull);
    {   /* 00760234 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760235u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760235 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760238u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760238 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076023cu, 5u, 0xffca23fae8ull, 0x0ull);
    {   /* 0076023c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760241u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760241u);
    s3_instruction(c, 0x00760241u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760241 MOV ECX,EAX */
    s3_instruction(c, 0x00760243u, 5u, 0xffca36ede8ull, 0x0ull);
    {   /* 00760243 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760248u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760248u);
    s3_instruction(c, 0x00760248u, 1u, 0x50ull, 0x0ull);
    {   /* 00760248 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760249u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00760249 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x0076024du, 5u, 0xffcb4aeee8ull, 0x0ull);
    {   /* 0076024d CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760252u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760252u);
    s3_instruction(c, 0x00760252u, 1u, 0x59ull, 0x0ull);
    {   /* 00760252 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760253u, 1u, 0x59ull, 0x0ull);
    {   /* 00760253 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760254u, 6u, 0x148968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x148u);  /* 00760254 LEA EDX,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x0076025au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076025a MOV ECX,EAX */
    s3_instruction(c, 0x0076025cu, 5u, 0xffcb6350e8ull, 0x0ull);
    {   /* 0076025c CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x760261u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00760261u);
    s3_instruction(c, 0x00760261u, 6u, 0x1508689ull, 0x0ull);
    wr32((c->r[6] + 0x150u), (uint32_t)(c->r[0]));  /* 00760261 MOV dword ptr [ESI + 0x150],EAX */
    s3_instruction(c, 0x00760267u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760267 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076026au, 1u, 0x50ull, 0x0ull);
    {   /* 0076026a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076026bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076026b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076026fu, 5u, 0xffca26a9e8ull, 0x0ull);
    {   /* 0076026f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760274u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760274u);
    s3_instruction(c, 0x00760274u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760274 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760276u, 1u, 0x59ull, 0x0ull);
    {   /* 00760276 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760277u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076027f; }  /* 00760277 JGE 0x76027f */
    s3_instruction(c, 0x00760279u, 1u, 0x50ull, 0x0ull);
    {   /* 00760279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076027au, 5u, 0x2ffb65e8ull, 0x0ull);
    {   /* 0076027a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76027fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076027fu);
L_0076027f: ;
    s3_instruction(c, 0x0076027fu, 1u, 0x53ull, 0x0ull);
    {   /* 0076027f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760280u, 1u, 0x51ull, 0x0ull);
    {   /* 00760280 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760281u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00760281 MOV EAX,ESP */
    s3_instruction(c, 0x00760283u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760283 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760286u, 5u, 0x3d368ull, 0x0ull);
    {   /* 00760286 PUSH 0x3d3 */
        uint32_t v_ = 0x3d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076028bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076028b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076028cu, 5u, 0x3e574e8ull, 0x0ull);
    {   /* 0076028c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760291u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760291u);
    s3_instruction(c, 0x00760291u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760291 MOV ECX,EAX */
    s3_instruction(c, 0x00760293u, 5u, 0xffca5ffae8ull, 0x0ull);
    {   /* 00760293 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760298u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760298u);
    s3_instruction(c, 0x00760298u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760298 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076029bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076029b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076029cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076029c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076029fu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076029f MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007602a3u, 5u, 0xffca2393e8ull, 0x0ull);
    {   /* 007602a3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7602a8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007602a8u);
    s3_instruction(c, 0x007602a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007602a8 MOV ECX,EAX */
    s3_instruction(c, 0x007602aau, 5u, 0xffca3686e8ull, 0x0ull);
    {   /* 007602aa CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602afu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007602afu);
    s3_instruction(c, 0x007602afu, 1u, 0x50ull, 0x0ull);
    {   /* 007602af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602b0u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 007602b0 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x007602b4u, 5u, 0xffcb4a87e8ull, 0x0ull);
    {   /* 007602b4 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602b9u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007602b9u);
    s3_instruction(c, 0x007602b9u, 1u, 0x59ull, 0x0ull);
    {   /* 007602b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007602bau, 1u, 0x59ull, 0x0ull);
    {   /* 007602ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007602bbu, 6u, 0x154968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x154u);  /* 007602bb LEA EDX,dword ptr [ESI + 0x154] */
    s3_instruction(c, 0x007602c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007602c1 MOV ECX,EAX */
    s3_instruction(c, 0x007602c3u, 5u, 0xffcb62e9e8ull, 0x0ull);
    {   /* 007602c3 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602c8u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007602c8u);
    s3_instruction(c, 0x007602c8u, 6u, 0x15c8689ull, 0x0ull);
    wr32((c->r[6] + 0x15cu), (uint32_t)(c->r[0]));  /* 007602c8 MOV dword ptr [ESI + 0x15c],EAX */
    s3_instruction(c, 0x007602ceu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007602ce LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007602d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007602d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602d2u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007602d2 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007602d6u, 5u, 0xffca2642e8ull, 0x0ull);
    {   /* 007602d6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7602dbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007602dbu);
    s3_instruction(c, 0x007602dbu, 2u, 0xc33bull, 0x0ull);
    {   /* 007602db CMP EAX,EBX */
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
    s3_instruction(c, 0x007602ddu, 1u, 0x59ull, 0x0ull);
    {   /* 007602dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007602deu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007602e6; }  /* 007602de JGE 0x7602e6 */
    s3_instruction(c, 0x007602e0u, 1u, 0x50ull, 0x0ull);
    {   /* 007602e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602e1u, 5u, 0x2ffafee8ull, 0x0ull);
    {   /* 007602e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007602e6u);
L_007602e6: ;
    s3_instruction(c, 0x007602e6u, 1u, 0x53ull, 0x0ull);
    {   /* 007602e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602e7u, 1u, 0x51ull, 0x0ull);
    {   /* 007602e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602e8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007602e8 MOV EAX,ESP */
    s3_instruction(c, 0x007602eau, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007602ea MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007602edu, 5u, 0xe6a68ull, 0x0ull);
    {   /* 007602ed PUSH 0xe6a */
        uint32_t v_ = 0xe6au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602f2u, 1u, 0x50ull, 0x0ull);
    {   /* 007602f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602f3u, 5u, 0x3e50de8ull, 0x0ull);
    {   /* 007602f3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602f8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007602f8u);
    s3_instruction(c, 0x007602f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007602f8 MOV ECX,EAX */
    s3_instruction(c, 0x007602fau, 5u, 0xffca5f93e8ull, 0x0ull);
    {   /* 007602fa CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602ffu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007602ffu);
    s3_instruction(c, 0x007602ffu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007602ff LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760302u, 1u, 0x50ull, 0x0ull);
    {   /* 00760302 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760303u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760303 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760306u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760306 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076030au, 5u, 0xffca232ce8ull, 0x0ull);
    {   /* 0076030a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x76030fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0076030fu);
    s3_instruction(c, 0x0076030fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076030f MOV ECX,EAX */
    s3_instruction(c, 0x00760311u, 5u, 0xffca361fe8ull, 0x0ull);
    {   /* 00760311 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760316u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760316u);
    s3_instruction(c, 0x00760316u, 1u, 0x50ull, 0x0ull);
    {   /* 00760316 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760317u, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 00760317 MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x0076031bu, 5u, 0xffcb4a20e8ull, 0x0ull);
    {   /* 0076031b CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760320u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760320u);
    s3_instruction(c, 0x00760320u, 1u, 0x59ull, 0x0ull);
    {   /* 00760320 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760321u, 1u, 0x59ull, 0x0ull);
    {   /* 00760321 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760322u, 6u, 0x1b0968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1b0u);  /* 00760322 LEA EDX,dword ptr [ESI + 0x1b0] */
    s3_instruction(c, 0x00760328u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760328 MOV ECX,EAX */
    s3_instruction(c, 0x0076032au, 5u, 0xffcb6282e8ull, 0x0ull);
    {   /* 0076032a CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x76032fu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0076032fu);
    s3_instruction(c, 0x0076032fu, 6u, 0x1b88689ull, 0x0ull);
    wr32((c->r[6] + 0x1b8u), (uint32_t)(c->r[0]));  /* 0076032f MOV dword ptr [ESI + 0x1b8],EAX */
    s3_instruction(c, 0x00760335u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760335 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760338u, 1u, 0x50ull, 0x0ull);
    {   /* 00760338 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760339u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760339 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076033du, 5u, 0xffca25dbe8ull, 0x0ull);
    {   /* 0076033d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760342u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760342u);
    s3_instruction(c, 0x00760342u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760342 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760344u, 1u, 0x59ull, 0x0ull);
    {   /* 00760344 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760345u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076034d; }  /* 00760345 JGE 0x76034d */
    s3_instruction(c, 0x00760347u, 1u, 0x50ull, 0x0ull);
    {   /* 00760347 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760348u, 5u, 0x2ffa97e8ull, 0x0ull);
    {   /* 00760348 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76034du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076034du);
L_0076034d: ;
    s3_instruction(c, 0x0076034du, 1u, 0x53ull, 0x0ull);
    {   /* 0076034d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076034eu, 1u, 0x51ull, 0x0ull);
    {   /* 0076034e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076034fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076034f MOV EAX,ESP */
    s3_instruction(c, 0x00760351u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760351 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760354u, 5u, 0xe0c68ull, 0x0ull);
    {   /* 00760354 PUSH 0xe0c */
        uint32_t v_ = 0xe0cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760359u, 1u, 0x50ull, 0x0ull);
    {   /* 00760359 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076035au, 5u, 0x3e4a6e8ull, 0x0ull);
    {   /* 0076035a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76035fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076035fu);
    s3_instruction(c, 0x0076035fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076035f MOV ECX,EAX */
    s3_instruction(c, 0x00760361u, 5u, 0xffca5f2ce8ull, 0x0ull);
    {   /* 00760361 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760366u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760366u);
    s3_instruction(c, 0x00760366u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760366 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760369u, 1u, 0x50ull, 0x0ull);
    {   /* 00760369 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076036au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076036a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076036du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076036d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00760371u, 5u, 0xffca22c5e8ull, 0x0ull);
    {   /* 00760371 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760376u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760376u);
    s3_instruction(c, 0x00760376u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760376 MOV ECX,EAX */
    s3_instruction(c, 0x00760378u, 5u, 0xffca35b8e8ull, 0x0ull);
    {   /* 00760378 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76037du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076037du);
    s3_instruction(c, 0x0076037du, 1u, 0x50ull, 0x0ull);
    {   /* 0076037d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076037eu, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 0076037e MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x00760382u, 5u, 0xffcb49b9e8ull, 0x0ull);
    {   /* 00760382 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760387u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760387u);
    s3_instruction(c, 0x00760387u, 1u, 0x59ull, 0x0ull);
    {   /* 00760387 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760388u, 1u, 0x59ull, 0x0ull);
    {   /* 00760388 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760389u, 6u, 0x1bc968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1bcu);  /* 00760389 LEA EDX,dword ptr [ESI + 0x1bc] */
    s3_instruction(c, 0x0076038fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076038f MOV ECX,EAX */
    s3_instruction(c, 0x00760391u, 5u, 0xffcb621be8ull, 0x0ull);
    {   /* 00760391 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x760396u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00760396u);
    s3_instruction(c, 0x00760396u, 6u, 0x1c48689ull, 0x0ull);
    wr32((c->r[6] + 0x1c4u), (uint32_t)(c->r[0]));  /* 00760396 MOV dword ptr [ESI + 0x1c4],EAX */
    s3_instruction(c, 0x0076039cu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0076039c LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076039fu, 1u, 0x50ull, 0x0ull);
    {   /* 0076039f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603a0u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007603a0 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007603a4u, 5u, 0xffca2574e8ull, 0x0ull);
    {   /* 007603a4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7603a9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007603a9u);
    s3_instruction(c, 0x007603a9u, 2u, 0xc33bull, 0x0ull);
    {   /* 007603a9 CMP EAX,EBX */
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
    s3_instruction(c, 0x007603abu, 1u, 0x59ull, 0x0ull);
    {   /* 007603ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007603acu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007603b4; }  /* 007603ac JGE 0x7603b4 */
    s3_instruction(c, 0x007603aeu, 1u, 0x50ull, 0x0ull);
    {   /* 007603ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603afu, 5u, 0x2ffa30e8ull, 0x0ull);
    {   /* 007603af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007603b4u);
L_007603b4: ;
    s3_instruction(c, 0x007603b4u, 1u, 0x53ull, 0x0ull);
    {   /* 007603b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603b5u, 1u, 0x53ull, 0x0ull);
    {   /* 007603b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603b6u, 1u, 0x51ull, 0x0ull);
    {   /* 007603b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603b7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007603b7 MOV EAX,ESP */
    s3_instruction(c, 0x007603b9u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007603b9 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007603bcu, 5u, 0x160468ull, 0x0ull);
    {   /* 007603bc PUSH 0x1604 */
        uint32_t v_ = 0x1604u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007603c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603c2u, 5u, 0x3e43ee8ull, 0x0ull);
    {   /* 007603c2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603c7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007603c7u);
    s3_instruction(c, 0x007603c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007603c7 MOV ECX,EAX */
    s3_instruction(c, 0x007603c9u, 5u, 0xffca5ec4e8ull, 0x0ull);
    {   /* 007603c9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603ceu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007603ceu);
    s3_instruction(c, 0x007603ceu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007603ce LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007603d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007603d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603d2u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007603d2 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007603d5u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007603d5 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007603d9u, 5u, 0xffca225de8ull, 0x0ull);
    {   /* 007603d9 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7603deu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007603deu);
    s3_instruction(c, 0x007603deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007603de MOV ECX,EAX */
    s3_instruction(c, 0x007603e0u, 5u, 0xffca3550e8ull, 0x0ull);
    {   /* 007603e0 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603e5u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007603e5u);
    s3_instruction(c, 0x007603e5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007603e5 MOV ECX,EAX */
    s3_instruction(c, 0x007603e7u, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 007603e7 MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x007603ebu, 5u, 0xffca2ec2e8ull, 0x0ull);
    {   /* 007603eb CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603f0u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007603f0u);
    s3_instruction(c, 0x007603f0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007603f0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007603f2u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 007603f2 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x007603f5u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 007603f5 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x007603f8u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760417; }  /* 007603f8 JE 0x760417 */
    s3_instruction(c, 0x007603fau, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007603fa LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007603fdu, 1u, 0x50ull, 0x0ull);
    {   /* 007603fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603feu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007603fe LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00760401u, 5u, 0xffcbe085e8ull, 0x0ull);
    {   /* 00760401 CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x760406u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00760406u);
    s3_instruction(c, 0x00760406u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760406 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760408u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760417; }  /* 00760408 JGE 0x760417 */
    s3_instruction(c, 0x0076040au, 5u, 0x800040023dull, 0x0ull);
    {   /* 0076040a CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076040fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760417; }  /* 0076040f JE 0x760417 */
    s3_instruction(c, 0x00760411u, 1u, 0x50ull, 0x0ull);
    {   /* 00760411 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760412u, 5u, 0x2ff9cde8ull, 0x0ull);
    {   /* 00760412 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760417u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760417u);
L_00760417: ;
    s3_instruction(c, 0x00760417u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760417 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076041au, 1u, 0x50ull, 0x0ull);
    {   /* 0076041a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076041bu, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 0076041b MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x0076041fu, 5u, 0xffca24f9e8ull, 0x0ull);
    {   /* 0076041f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760424u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760424u);
    s3_instruction(c, 0x00760424u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760424 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760426u, 1u, 0x59ull, 0x0ull);
    {   /* 00760426 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760427u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076042f; }  /* 00760427 JGE 0x76042f */
    s3_instruction(c, 0x00760429u, 1u, 0x50ull, 0x0ull);
    {   /* 00760429 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076042au, 5u, 0x2ff9b5e8ull, 0x0ull);
    {   /* 0076042a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76042fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076042fu);
L_0076042f: ;
    s3_instruction(c, 0x0076042fu, 1u, 0x53ull, 0x0ull);
    {   /* 0076042f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760430u, 1u, 0x53ull, 0x0ull);
    {   /* 00760430 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760431u, 1u, 0x51ull, 0x0ull);
    {   /* 00760431 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760432u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00760432 MOV EAX,ESP */
    s3_instruction(c, 0x00760434u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760434 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760437u, 5u, 0x160f68ull, 0x0ull);
    {   /* 00760437 PUSH 0x160f */
        uint32_t v_ = 0x160fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076043cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076043c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076043du, 5u, 0x3e3c3e8ull, 0x0ull);
    {   /* 0076043d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760442u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760442u);
    s3_instruction(c, 0x00760442u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760442 MOV ECX,EAX */
    s3_instruction(c, 0x00760444u, 5u, 0xffca5e49e8ull, 0x0ull);
    {   /* 00760444 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760449u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760449u);
    s3_instruction(c, 0x00760449u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00760449 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0076044cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076044c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076044du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076044d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760450u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00760450 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00760454u, 5u, 0xffca21e2e8ull, 0x0ull);
    {   /* 00760454 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760459u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760459u);
    s3_instruction(c, 0x00760459u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760459 MOV ECX,EAX */
    s3_instruction(c, 0x0076045bu, 5u, 0xffca34d5e8ull, 0x0ull);
    {   /* 0076045b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760460u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760460u);
    s3_instruction(c, 0x00760460u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760460 MOV ECX,EAX */
    s3_instruction(c, 0x00760462u, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 00760462 MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x00760466u, 5u, 0xffca2e47e8ull, 0x0ull);
    {   /* 00760466 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x76046bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0076046bu);
    s3_instruction(c, 0x0076046bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076046b CMP EAX,EBX */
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
    s3_instruction(c, 0x0076046du, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 0076046d MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x00760470u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 00760470 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x00760473u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760492; }  /* 00760473 JE 0x760492 */
    s3_instruction(c, 0x00760475u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00760475 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00760478u, 1u, 0x50ull, 0x0ull);
    {   /* 00760478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760479u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00760479 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0076047cu, 5u, 0xffcbe00ae8ull, 0x0ull);
    {   /* 0076047c CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x760481u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00760481u);
    s3_instruction(c, 0x00760481u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760481 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760483u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760492; }  /* 00760483 JGE 0x760492 */
    s3_instruction(c, 0x00760485u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00760485 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076048au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760492; }  /* 0076048a JE 0x760492 */
    s3_instruction(c, 0x0076048cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076048c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076048du, 5u, 0x2ff952e8ull, 0x0ull);
    {   /* 0076048d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760492u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760492u);
L_00760492: ;
    s3_instruction(c, 0x00760492u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00760492 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00760495u, 1u, 0x50ull, 0x0ull);
    {   /* 00760495 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760496u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00760496 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x0076049au, 5u, 0xffca247ee8ull, 0x0ull);
    {   /* 0076049a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76049fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076049fu);
    s3_instruction(c, 0x0076049fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076049f CMP EAX,EBX */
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
    s3_instruction(c, 0x007604a1u, 1u, 0x59ull, 0x0ull);
    {   /* 007604a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007604a2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007604aa; }  /* 007604a2 JGE 0x7604aa */
    s3_instruction(c, 0x007604a4u, 1u, 0x50ull, 0x0ull);
    {   /* 007604a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604a5u, 5u, 0x2ff93ae8ull, 0x0ull);
    {   /* 007604a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604aau);
L_007604aa: ;
    s3_instruction(c, 0x007604aau, 3u, 0xcc5d39ull, 0x0ull);
    {   /* 007604aa CMP dword ptr [EBP + -0x34],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604adu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 007604ad MOV EDI,0x80004003 */
    s3_instruction(c, 0x007604b2u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604bf; }  /* 007604b2 JNE 0x7604bf */
    s3_instruction(c, 0x007604b4u, 3u, 0xd05d39ull, 0x0ull);
    {   /* 007604b4 CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604b7u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604d5; }  /* 007604b7 JNE 0x7604d5 */
    s3_instruction(c, 0x007604b9u, 1u, 0x53ull, 0x0ull);
    {   /* 007604b9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bau, 1u, 0x53ull, 0x0ull);
    {   /* 007604ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bbu, 1u, 0x53ull, 0x0ull);
    {   /* 007604bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bcu, 1u, 0x53ull, 0x0ull);
    {   /* 007604bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bdu, 2u, 0x5debull, 0x0ull);
    goto L_0076051c;  /* 007604bd JMP 0x76051c */
L_007604bf: ;
    s3_instruction(c, 0x007604bfu, 3u, 0xd05d39ull, 0x0ull);
    {   /* 007604bf CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604c2u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604d5; }  /* 007604c2 JNE 0x7604d5 */
    s3_instruction(c, 0x007604c4u, 1u, 0x57ull, 0x0ull);
    {   /* 007604c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604c5u, 5u, 0x2ff91ae8ull, 0x0ull);
    {   /* 007604c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604cau);
    s3_instruction(c, 0x007604cau, 3u, 0xd05d39ull, 0x0ull);
    {   /* 007604ca CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604cdu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604d5; }  /* 007604cd JNE 0x7604d5 */
    s3_instruction(c, 0x007604cfu, 1u, 0x57ull, 0x0ull);
    {   /* 007604cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604d0u, 5u, 0x2ff90fe8ull, 0x0ull);
    {   /* 007604d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604d5u);
L_007604d5: ;
    s3_instruction(c, 0x007604d5u, 3u, 0xcc5d39ull, 0x0ull);
    {   /* 007604d5 CMP dword ptr [EBP + -0x34],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604d8u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 007604d8 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007604dbu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 007604db MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x007604deu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604e6; }  /* 007604de JNE 0x7604e6 */
    s3_instruction(c, 0x007604e0u, 1u, 0x57ull, 0x0ull);
    {   /* 007604e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604e1u, 5u, 0x2ff8fee8ull, 0x0ull);
    {   /* 007604e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604e6u);
L_007604e6: ;
    s3_instruction(c, 0x007604e6u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 007604e6 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007604e9u, 2u, 0xc33bull, 0x0ull);
    {   /* 007604e9 CMP EAX,EBX */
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
    s3_instruction(c, 0x007604ebu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 007604eb MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x007604eeu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604f6; }  /* 007604ee JNE 0x7604f6 */
    s3_instruction(c, 0x007604f0u, 1u, 0x57ull, 0x0ull);
    {   /* 007604f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604f1u, 5u, 0x2ff8eee8ull, 0x0ull);
    {   /* 007604f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604f6u);
L_007604f6: ;
    s3_instruction(c, 0x007604f6u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 007604f6 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007604f9u, 3u, 0xcc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffccu));  /* 007604f9 MOV EDI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007604fcu, 5u, 0xffca37dde8ull, 0x0ull);
    {   /* 007604fc CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x760501u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00760501u);
    s3_instruction(c, 0x00760501u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00760501 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00760504u, 1u, 0x50ull, 0x0ull);
    {   /* 00760504 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760505u, 5u, 0xffca37ade8ull, 0x0ull);
    {   /* 00760505 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76050au);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0076050au);
    s3_instruction(c, 0x0076050au, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0076050a MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0076050du, 1u, 0x50ull, 0x0ull);
    {   /* 0076050d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076050eu, 5u, 0xffca37cbe8ull, 0x0ull);
    {   /* 0076050e CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x760513u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00760513u);
    s3_instruction(c, 0x00760513u, 1u, 0x50ull, 0x0ull);
    {   /* 00760513 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760514u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00760514 MOV ECX,EDI */
    s3_instruction(c, 0x00760516u, 5u, 0xffca379ce8ull, 0x0ull);
    {   /* 00760516 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76051bu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0076051bu);
    s3_instruction(c, 0x0076051bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076051b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0076051c: ;
    s3_instruction(c, 0x0076051cu, 6u, 0x16c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x16cu);  /* 0076051c LEA EAX,dword ptr [ESI + 0x16c] */
    s3_instruction(c, 0x00760522u, 1u, 0x50ull, 0x0ull);
    {   /* 00760522 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760523u, 5u, 0xffcaf846e8ull, 0x0ull);
    {   /* 00760523 CALL 0x40fd6e */
        c->r[4] -= 4; wr32(c->r[4], 0x760528u);
        recomp_call(c, 0x40fd6eu);
    }
    s3_verify_return(c, 0x00760528u);
    s3_instruction(c, 0x00760528u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00760528 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0076052bu, 1u, 0x51ull, 0x0ull);
    {   /* 0076052b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076052cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076052c MOV EAX,ESP */
    s3_instruction(c, 0x0076052eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076052e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760531u, 5u, 0x41a68ull, 0x0ull);
    {   /* 00760531 PUSH 0x41a */
        uint32_t v_ = 0x41au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760536u, 1u, 0x50ull, 0x0ull);
    {   /* 00760536 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760537u, 5u, 0x3e2c9e8ull, 0x0ull);
    {   /* 00760537 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76053cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076053cu);
    s3_instruction(c, 0x0076053cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076053c MOV ECX,EAX */
    s3_instruction(c, 0x0076053eu, 5u, 0xffca5d4fe8ull, 0x0ull);
    {   /* 0076053e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760543u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760543u);
    s3_instruction(c, 0x00760543u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00760543 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760546u, 1u, 0x50ull, 0x0ull);
    {   /* 00760546 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760547u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760547 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076054au, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 0076054a MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x0076054eu, 5u, 0xffca20e8e8ull, 0x0ull);
    {   /* 0076054e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760553u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760553u);
    s3_instruction(c, 0x00760553u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760553 MOV ECX,EAX */
    s3_instruction(c, 0x00760555u, 5u, 0xffca33dbe8ull, 0x0ull);
    {   /* 00760555 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76055au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076055au);
    s3_instruction(c, 0x0076055au, 3u, 0x388b66ull, 0x0ull);
    c->r[7] = (c->r[7] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0076055a MOV DI,word ptr [EAX] */
    s3_instruction(c, 0x0076055du, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0076055d LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760560u, 1u, 0x50ull, 0x0ull);
    {   /* 00760560 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760561u, 5u, 0xffca23b7e8ull, 0x0ull);
    {   /* 00760561 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760566u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760566u);
    s3_instruction(c, 0x00760566u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760566 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760568u, 1u, 0x59ull, 0x0ull);
    {   /* 00760568 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760569u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760571; }  /* 00760569 JGE 0x760571 */
    s3_instruction(c, 0x0076056bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076056b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076056cu, 5u, 0x2ff873e8ull, 0x0ull);
    {   /* 0076056c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760571u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760571u);
L_00760571: ;
    s3_instruction(c, 0x00760571u, 3u, 0xfb3b66ull, 0x0ull);
    {   /* 00760571 CMP DI,BX */
        uint32_t a_ = (uint16_t)c->r[7], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760574u, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007605ec; }  /* 00760574 JE 0x7605ec */
    s3_instruction(c, 0x00760576u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00760576 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00760579u, 5u, 0x95268ull, 0x0ull);
    {   /* 00760579 PUSH 0x952 */
        uint32_t v_ = 0x952u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076057eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076057e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076057fu, 5u, 0x3e281e8ull, 0x0ull);
    {   /* 0076057f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760584u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760584u);
    s3_instruction(c, 0x00760584u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760584 MOV ECX,EAX */
    s3_instruction(c, 0x00760586u, 5u, 0xffca5cebe8ull, 0x0ull);
    {   /* 00760586 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x76058bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0076058bu);
    s3_instruction(c, 0x0076058bu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0076058b PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076058eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076058e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00760590u, 3u, 0x875ffull, 0x0ull);
    {   /* 00760590 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760593u, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 00760593 MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x00760597u, 3u, 0xb475ffull, 0x0ull);
    {   /* 00760597 PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076059au, 1u, 0x50ull, 0x0ull);
    {   /* 0076059a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076059bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0076059b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0076059eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076059e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076059fu, 5u, 0xffcb627de8ull, 0x0ull);
    {   /* 0076059f CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605a4u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007605a4u);
    s3_instruction(c, 0x007605a4u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007605a4 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x007605a7u, 2u, 0x30ffull, 0x0ull);
    {   /* 007605a7 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605a9u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007605a9 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007605acu, 5u, 0xffca2637e8ull, 0x0ull);
    {   /* 007605ac CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605b1u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x007605b1u);
    s3_instruction(c, 0x007605b1u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 007605b1 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007605b4u, 2u, 0xc33bull, 0x0ull);
    {   /* 007605b4 CMP EAX,EBX */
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
    s3_instruction(c, 0x007605b6u, 6u, 0x1a8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1a8u);  /* 007605b6 LEA EDI,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x007605bcu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007605c8; }  /* 007605bc JE 0x7605c8 */
    s3_instruction(c, 0x007605beu, 3u, 0x8c083ull, 0x0ull);
    {   /* 007605be ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x007605c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007605c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605c2u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007605c2 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7605c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007605c8u);
L_007605c8: ;
    s3_instruction(c, 0x007605c8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007605c8 MOV ECX,EDI */
    s3_instruction(c, 0x007605cau, 5u, 0xffca27cbe8ull, 0x0ull);
    {   /* 007605ca CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7605cfu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007605cfu);
    s3_instruction(c, 0x007605cfu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 007605cf MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007605d2u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007605d2 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007605d4u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 007605d4 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x007605d6u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007605e0; }  /* 007605d6 JE 0x7605e0 */
    s3_instruction(c, 0x007605d8u, 5u, 0xffca28c8e8ull, 0x0ull);
    {   /* 007605d8 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605ddu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007605ddu);
    s3_instruction(c, 0x007605ddu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 007605dd MOV dword ptr [EBP + -0x28],EBX */
L_007605e0: ;
    s3_instruction(c, 0x007605e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007605e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007605e3u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 007605e3 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x007605e7u, 5u, 0xffca2072e8ull, 0x0ull);
    {   /* 007605e7 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7605ecu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007605ecu);
L_007605ec: ;
    s3_instruction(c, 0x007605ecu, 1u, 0x53ull, 0x0ull);
    {   /* 007605ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605edu, 1u, 0x53ull, 0x0ull);
    {   /* 007605ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605eeu, 1u, 0x51ull, 0x0ull);
    {   /* 007605ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605efu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007605ef MOV EAX,ESP */
    s3_instruction(c, 0x007605f1u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007605f1 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007605f4u, 5u, 0x15ff68ull, 0x0ull);
    {   /* 007605f4 PUSH 0x15ff */
        uint32_t v_ = 0x15ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605f9u, 1u, 0x50ull, 0x0ull);
    {   /* 007605f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605fau, 5u, 0x3e206e8ull, 0x0ull);
    {   /* 007605fa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605ffu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007605ffu);
    s3_instruction(c, 0x007605ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007605ff MOV ECX,EAX */
    s3_instruction(c, 0x00760601u, 5u, 0xffca5c8ce8ull, 0x0ull);
    {   /* 00760601 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760606u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760606u);
    s3_instruction(c, 0x00760606u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00760606 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760609u, 1u, 0x50ull, 0x0ull);
    {   /* 00760609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076060au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076060a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076060du, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 0076060d MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x00760611u, 5u, 0xffca2025e8ull, 0x0ull);
    {   /* 00760611 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760616u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760616u);
    s3_instruction(c, 0x00760616u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760616 MOV ECX,EAX */
    s3_instruction(c, 0x00760618u, 5u, 0xffca3318e8ull, 0x0ull);
    {   /* 00760618 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76061du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076061du);
    s3_instruction(c, 0x0076061du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076061d MOV ECX,EAX */
    s3_instruction(c, 0x0076061fu, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 0076061f MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x00760623u, 5u, 0xffca2c8ae8ull, 0x0ull);
    {   /* 00760623 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x760628u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00760628u);
    s3_instruction(c, 0x00760628u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760628 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076062au, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 0076062a MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x0076062du, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 0076062d MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x00760630u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076064f; }  /* 00760630 JE 0x76064f */
    s3_instruction(c, 0x00760632u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00760632 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00760635u, 1u, 0x50ull, 0x0ull);
    {   /* 00760635 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760636u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00760636 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00760639u, 5u, 0xffca4c6fe8ull, 0x0ull);
    {   /* 00760639 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x76063eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0076063eu);
    s3_instruction(c, 0x0076063eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076063e CMP EAX,EBX */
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
    s3_instruction(c, 0x00760640u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076064f; }  /* 00760640 JGE 0x76064f */
    s3_instruction(c, 0x00760642u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00760642 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760647u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076064f; }  /* 00760647 JE 0x76064f */
    s3_instruction(c, 0x00760649u, 1u, 0x50ull, 0x0ull);
    {   /* 00760649 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076064au, 5u, 0x2ff795e8ull, 0x0ull);
    {   /* 0076064a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76064fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076064fu);
L_0076064f: ;
    s3_instruction(c, 0x0076064fu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0076064f LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760652u, 1u, 0x50ull, 0x0ull);
    {   /* 00760652 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760653u, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 00760653 MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x00760657u, 5u, 0xffca22c1e8ull, 0x0ull);
    {   /* 00760657 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76065cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076065cu);
    s3_instruction(c, 0x0076065cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076065c CMP EAX,EBX */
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
    s3_instruction(c, 0x0076065eu, 1u, 0x59ull, 0x0ull);
    {   /* 0076065e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076065fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760667; }  /* 0076065f JGE 0x760667 */
    s3_instruction(c, 0x00760661u, 1u, 0x50ull, 0x0ull);
    {   /* 00760661 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760662u, 5u, 0x2ff77de8ull, 0x0ull);
    {   /* 00760662 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760667u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760667u);
L_00760667: ;
    s3_instruction(c, 0x00760667u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00760667 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0076066au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0076066a CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076066cu, 6u, 0xb8840full, 0x0ull);
    if (c->eflags_zf) { goto L_0076072a; }  /* 0076066c JE 0x76072a */
    s3_instruction(c, 0x00760672u, 5u, 0xffca9878e8ull, 0x0ull);
    {   /* 00760672 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x760677u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00760677u);
    s3_instruction(c, 0x00760677u, 2u, 0xc085ull, 0x0ull);
    {   /* 00760677 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760679u, 6u, 0xab840full, 0x0ull);
    if (c->eflags_zf) { goto L_0076072a; }  /* 00760679 JE 0x76072a */
    s3_instruction(c, 0x0076067fu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0076067f MOV dword ptr [EBP + -0x28],EBX */
L_00760682: ;
    s3_instruction(c, 0x00760682u, 3u, 0xc85d39ull, 0x0ull);
    {   /* 00760682 CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760685u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00760691; }  /* 00760685 JNE 0x760691 */
    s3_instruction(c, 0x00760687u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00760687 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076068cu, 5u, 0x2ff753e8ull, 0x0ull);
    {   /* 0076068c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760691u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760691u);
L_00760691: ;
    s3_instruction(c, 0x00760691u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00760691 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00760694u, 5u, 0xffca9856e8ull, 0x0ull);
    {   /* 00760694 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x760699u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00760699u);
    s3_instruction(c, 0x00760699u, 3u, 0xd84539ull, 0x0ull);
    {   /* 00760699 CMP dword ptr [EBP + -0x28],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x0076069cu, 6u, 0x88830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0076072a; }  /* 0076069c JAE 0x76072a */
    s3_instruction(c, 0x007606a2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007606a2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007606a5u, 5u, 0x95068ull, 0x0ull);
    {   /* 007606a5 PUSH 0x950 */
        uint32_t v_ = 0x950u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606aau, 1u, 0x50ull, 0x0ull);
    {   /* 007606aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606abu, 5u, 0x3e155e8ull, 0x0ull);
    {   /* 007606ab CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606b0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007606b0u);
    s3_instruction(c, 0x007606b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007606b0 MOV ECX,EAX */
    s3_instruction(c, 0x007606b2u, 5u, 0xffca5bbfe8ull, 0x0ull);
    {   /* 007606b2 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606b7u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007606b7u);
    s3_instruction(c, 0x007606b7u, 3u, 0xd875ffull, 0x0ull);
    {   /* 007606b7 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606bau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007606ba MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007606bcu, 3u, 0x1075ffull, 0x0ull);
    {   /* 007606bc PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606bfu, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 007606bf MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x007606c3u, 3u, 0x875ffull, 0x0ull);
    {   /* 007606c3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606c6u, 3u, 0xb475ffull, 0x0ull);
    {   /* 007606c6 PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606c9u, 1u, 0x50ull, 0x0ull);
    {   /* 007606c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606cau, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007606ca LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007606cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007606cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606ceu, 5u, 0xffcb614ee8ull, 0x0ull);
    {   /* 007606ce CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606d3u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007606d3u);
    s3_instruction(c, 0x007606d3u, 3u, 0x18c483ull, 0x0ull);
    {   /* 007606d3 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x007606d6u, 2u, 0x30ffull, 0x0ull);
    {   /* 007606d6 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606d8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007606d8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007606dbu, 5u, 0xffca2508e8ull, 0x0ull);
    {   /* 007606db CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606e0u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x007606e0u);
    s3_instruction(c, 0x007606e0u, 2u, 0xff6aull, 0x0ull);
    {   /* 007606e0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606e2u, 6u, 0x1ac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1acu);  /* 007606e2 LEA ECX,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x007606e8u, 4u, 0x61fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x61u));  /* 007606e8 MOV byte ptr [EBP + -0x4],0x61 */
    s3_instruction(c, 0x007606ecu, 5u, 0xffdb324be8ull, 0x0ull);
    {   /* 007606ec CALL 0x51393c */
        c->r[4] -= 4; wr32(c->r[4], 0x7606f1u);
        recomp_call(c, 0x51393cu);
    }
    s3_verify_return(c, 0x007606f1u);
    s3_instruction(c, 0x007606f1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007606f1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007606f4u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007606f4 MOV EDI,EAX */
    s3_instruction(c, 0x007606f6u, 5u, 0xffcb317de8ull, 0x0ull);
    {   /* 007606f6 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606fbu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x007606fbu);
    s3_instruction(c, 0x007606fbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007606fb MOV ECX,EDI */
    s3_instruction(c, 0x007606fdu, 5u, 0xffca2698e8ull, 0x0ull);
    {   /* 007606fd CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x760702u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00760702u);
    s3_instruction(c, 0x00760702u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00760702 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00760705u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00760705 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x00760707u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00760707 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0076070au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0076070a CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076070cu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760716; }  /* 0076070c JE 0x760716 */
    s3_instruction(c, 0x0076070eu, 5u, 0xffca2792e8ull, 0x0ull);
    {   /* 0076070e CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x760713u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00760713u);
    s3_instruction(c, 0x00760713u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 00760713 MOV dword ptr [EBP + -0x2c],EBX */
L_00760716: ;
    s3_instruction(c, 0x00760716u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00760716 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00760719u, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 00760719 MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x0076071du, 5u, 0xffca1f3ce8ull, 0x0ull);
    {   /* 0076071d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x760722u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00760722u);
    s3_instruction(c, 0x00760722u, 3u, 0xd845ffull, 0x0ull);
    {   /* 00760722 INC dword ptr [EBP + -0x28] */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760725u, 5u, 0xffffff58e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00760682;  /* 00760725 JMP 0x760682 */
L_0076072a: ;
    s3_instruction(c, 0x0076072au, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 0076072a PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076072fu, 1u, 0x51ull, 0x0ull);
    {   /* 0076072f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760730u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00760730 MOV EAX,ESP */
    s3_instruction(c, 0x00760732u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760732 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760735u, 5u, 0xb4768ull, 0x0ull);
    {   /* 00760735 PUSH 0xb47 */
        uint32_t v_ = 0xb47u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076073au, 1u, 0x50ull, 0x0ull);
    {   /* 0076073a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076073bu, 5u, 0x3e0c5e8ull, 0x0ull);
    {   /* 0076073b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760740u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760740u);
    s3_instruction(c, 0x00760740u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760740 MOV ECX,EAX */
    s3_instruction(c, 0x00760742u, 5u, 0xffca5b4be8ull, 0x0ull);
    {   /* 00760742 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760747u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760747u);
    s3_instruction(c, 0x00760747u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00760747 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x0076074du, 1u, 0x50ull, 0x0ull);
    {   /* 0076074d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076074eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076074e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760751u, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 00760751 MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x00760755u, 5u, 0xffca1ee1e8ull, 0x0ull);
    {   /* 00760755 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x76075au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0076075au);
    s3_instruction(c, 0x0076075au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076075a MOV ECX,EAX */
    s3_instruction(c, 0x0076075cu, 5u, 0xffca31d4e8ull, 0x0ull);
    {   /* 0076075c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760761u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760761u);
    s3_instruction(c, 0x00760761u, 1u, 0x50ull, 0x0ull);
    {   /* 00760761 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760762u, 4u, 0x63fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x63u));  /* 00760762 MOV byte ptr [EBP + -0x4],0x63 */
    s3_instruction(c, 0x00760766u, 5u, 0xffce0629e8ull, 0x0ull);
    {   /* 00760766 CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x76076bu);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x0076076bu);
    s3_instruction(c, 0x0076076bu, 1u, 0x59ull, 0x0ull);
    {   /* 0076076b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076076cu, 1u, 0x59ull, 0x0ull);
    {   /* 0076076c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076076du, 2u, 0xff6aull, 0x0ull);
    {   /* 0076076d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076076fu, 1u, 0x50ull, 0x0ull);
    {   /* 0076076f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760770u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00760770 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00760773u, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 00760773 MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x00760776u, 5u, 0xffd0747ae8ull, 0x0ull);
    {   /* 00760776 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x76077bu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x0076077bu);
    s3_instruction(c, 0x0076077bu, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 0076077b LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00760781u, 1u, 0x50ull, 0x0ull);
    {   /* 00760781 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760782u, 4u, 0x65fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x65u));  /* 00760782 MOV byte ptr [EBP + -0x4],0x65 */
    s3_instruction(c, 0x00760786u, 5u, 0xffca2192e8ull, 0x0ull);
    {   /* 00760786 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76078bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076078bu);
    s3_instruction(c, 0x0076078bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076078b CMP EAX,EBX */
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
    s3_instruction(c, 0x0076078du, 1u, 0x59ull, 0x0ull);
    {   /* 0076078d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076078eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760796; }  /* 0076078e JGE 0x760796 */
    s3_instruction(c, 0x00760790u, 1u, 0x50ull, 0x0ull);
    {   /* 00760790 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760791u, 5u, 0x2ff64ee8ull, 0x0ull);
    {   /* 00760791 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760796u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760796u);
L_00760796: ;
    s3_instruction(c, 0x00760796u, 1u, 0x51ull, 0x0ull);
    {   /* 00760796 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760797u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760797 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0076079au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076079a MOV ECX,ESP */
    s3_instruction(c, 0x0076079cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0076079c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0076079fu, 1u, 0x50ull, 0x0ull);
    {   /* 0076079f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007607a0u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 007607a0 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x007607a2u, 5u, 0xffcb7a22e8ull, 0x0ull);
    {   /* 007607a2 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7607a7u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007607a7u);
    s3_instruction(c, 0x007607a7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007607a7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007607aau, 1u, 0x50ull, 0x0ull);
    {   /* 007607aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007607abu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007607ab MOV ECX,ESI */
    s3_instruction(c, 0x007607adu, 5u, 0xffffeba9e8ull, 0x0ull);
    {   /* 007607ad CALL 0x75f35b */
        c->r[4] -= 4; wr32(c->r[4], 0x7607b2u);
        recomp_call(c, 0x75f35bu);
    }
    s3_verify_return(c, 0x007607b2u);
    s3_instruction(c, 0x007607b2u, 7u, 0x1407329087d81ull, 0x0ull);
    {   /* 007607b2 CMP dword ptr [EBP + 0x8],0x1407329 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1407329u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007607b9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007607b9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007607bbu, 6u, 0x1d48e89ull, 0x0ull);
    wr32((c->r[6] + 0x1d4u), (uint32_t)(c->r[1]));  /* 007607bb MOV dword ptr [ESI + 0x1d4],ECX */
    s3_instruction(c, 0x007607c1u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007607c1 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007607c4u, 6u, 0x1d88689ull, 0x0ull);
    wr32((c->r[6] + 0x1d8u), (uint32_t)(c->r[0]));  /* 007607c4 MOV dword ptr [ESI + 0x1d8],EAX */
    s3_instruction(c, 0x007607cau, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007607e7; }  /* 007607ca JNE 0x7607e7 */
    s3_instruction(c, 0x007607ccu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007607cc MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007607cfu, 7u, 0xbdb55c850c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] * 4u + 0xbdb55cu));  /* 007607cf MOV ECX,dword ptr [EAX*0x4 + 0xbdb55c] */
    s3_instruction(c, 0x007607d6u, 6u, 0x13c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x13cu);  /* 007607d6 LEA EDX,dword ptr [ESI + 0x13c] */
    s3_instruction(c, 0x007607dcu, 5u, 0xffcb5dd0e8ull, 0x0ull);
    {   /* 007607dc CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7607e1u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007607e1u);
    s3_instruction(c, 0x007607e1u, 6u, 0x1448689ull, 0x0ull);
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[0]));  /* 007607e1 MOV dword ptr [ESI + 0x144],EAX */
L_007607e7: ;
    s3_instruction(c, 0x007607e7u, 2u, 0x16aull, 0x0ull);
    {   /* 007607e7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007607e9u, 1u, 0x5full, 0x0ull);
    {   /* 007607e9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007607eau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007607ea MOV ECX,ESI */
    s3_instruction(c, 0x007607ecu, 6u, 0x1dcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1dcu), (uint32_t)(c->r[7]));  /* 007607ec MOV dword ptr [ESI + 0x1dc],EDI */
    s3_instruction(c, 0x007607f2u, 5u, 0x116e8ull, 0x0ull);
    {   /* 007607f2 CALL 0x76090d */
        c->r[4] -= 4; wr32(c->r[4], 0x7607f7u);
        recomp_call(c, 0x76090du);
    }
    s3_verify_return(c, 0x007607f7u);
    s3_instruction(c, 0x007607f7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007607f7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007607fau, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 007607fa MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x007607feu, 5u, 0xffca5adce8ull, 0x0ull);
    {   /* 007607fe CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x760803u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00760803u);
    s3_instruction(c, 0x00760803u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00760803 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00760806u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760806 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760808u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00760808 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x0076080cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760814; }  /* 0076080c JE 0x760814 */
    s3_instruction(c, 0x0076080eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076080e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760810u, 1u, 0x50ull, 0x0ull);
    {   /* 00760810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760811u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760811 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760814u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760814u);
L_00760814: ;
    s3_instruction(c, 0x00760814u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00760814 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00760817u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760817 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760819u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00760819 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x0076081du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760825; }  /* 0076081d JE 0x760825 */
    s3_instruction(c, 0x0076081fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076081f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760821u, 1u, 0x50ull, 0x0ull);
    {   /* 00760821 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760822u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760822 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760825u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760825u);
L_00760825: ;
    s3_instruction(c, 0x00760825u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00760825 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00760828u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760828 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076082au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076082a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076082eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760836; }  /* 0076082e JE 0x760836 */
    s3_instruction(c, 0x00760830u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00760830 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760832u, 1u, 0x50ull, 0x0ull);
    {   /* 00760832 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760833u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760833 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760836u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760836u);
L_00760836: ;
    s3_instruction(c, 0x00760836u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00760836 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0076083cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076083c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076083du, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0076083d MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00760841u, 5u, 0xffca20d7e8ull, 0x0ull);
    {   /* 00760841 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760846u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760846u);
    s3_instruction(c, 0x00760846u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760846 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760848u, 1u, 0x59ull, 0x0ull);
    {   /* 00760848 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760849u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760851; }  /* 00760849 JGE 0x760851 */
    s3_instruction(c, 0x0076084bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076084b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076084cu, 5u, 0x2ff593e8ull, 0x0ull);
    {   /* 0076084c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760851u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760851u);
L_00760851: ;
    s3_instruction(c, 0x00760851u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 00760851 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00760857u, 1u, 0x50ull, 0x0ull);
    {   /* 00760857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760858u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00760858 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0076085cu, 5u, 0xffca20bce8ull, 0x0ull);
    {   /* 0076085c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760861u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760861u);
    s3_instruction(c, 0x00760861u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760861 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760863u, 1u, 0x59ull, 0x0ull);
    {   /* 00760863 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760864u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076086c; }  /* 00760864 JGE 0x76086c */
    s3_instruction(c, 0x00760866u, 1u, 0x50ull, 0x0ull);
    {   /* 00760866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760867u, 5u, 0x2ff578e8ull, 0x0ull);
    {   /* 00760867 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76086cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076086cu);
L_0076086c: ;
    s3_instruction(c, 0x0076086cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0076086c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0076086fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0076086f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00760873u, 5u, 0xffca5a67e8ull, 0x0ull);
    {   /* 00760873 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x760878u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00760878u);
    s3_instruction(c, 0x00760878u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00760878 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0076087bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076087b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076087fu, 5u, 0xffca1ddae8ull, 0x0ull);
    {   /* 0076087f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x760884u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00760884u);
    s3_instruction(c, 0x00760884u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00760884 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760887u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760887 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760889u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00760889 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0076088cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760894; }  /* 0076088c JE 0x760894 */
    s3_instruction(c, 0x0076088eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076088e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760890u, 1u, 0x50ull, 0x0ull);
    {   /* 00760890 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760891u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760891 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760894u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760894u);
L_00760894: ;
    s3_instruction(c, 0x00760894u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00760894 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00760897u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00760897 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076089bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076089b CMP EAX,EBX */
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
    s3_instruction(c, 0x0076089du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007608a5; }  /* 0076089d JE 0x7608a5 */
    s3_instruction(c, 0x0076089fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076089f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007608a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007608a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007608a2u, 3u, 0x851ffull, 0x0ull);
    {   /* 007608a2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7608a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007608a5u);
L_007608a5: ;
    s3_instruction(c, 0x007608a5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007608a5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007608a8u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007608a8 MOV EAX,EDI */
    s3_instruction(c, 0x007608aau, 1u, 0x5full, 0x0ull);
    {   /* 007608aa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007608abu, 1u, 0x5eull, 0x0ull);
    {   /* 007608ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007608acu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007608ac MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007608b3u, 1u, 0x5bull, 0x0ull);
    {   /* 007608b3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007608b4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007608b4 LEAVE */
    s3_instruction(c, 0x007608b5u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007608b5 RET 0x10 */
}
void fn_0076006e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076006eu, 6u, 0x6768f06589c4ull, 0x0ull);
    recomp_unmodelled(c, 0x0076006eu);  /* 0076006e LES ECX,dword ptr [ECX + 0x6768f065] */
    s3_instruction(c, 0x00760074u, 1u, 0x6ull, 0x0ull);
    {   /* 00760074 PUSH ES */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760075u, 2u, 0x0ull, 0x0ull);
    {   /* 00760075 ADD byte ptr [EAX],AL */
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
    s3_instruction(c, 0x00760077u, 1u, 0x50ull, 0x0ull);
    {   /* 00760077 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760078u, 5u, 0x3e788e8ull, 0x0ull);
    {   /* 00760078 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76007du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076007du);
    s3_instruction(c, 0x0076007du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076007d MOV ECX,EAX */
    s3_instruction(c, 0x0076007fu, 5u, 0xffca620ee8ull, 0x0ull);
    {   /* 0076007f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760084u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760084u);
    s3_instruction(c, 0x00760084u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760084 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760087u, 1u, 0x50ull, 0x0ull);
    {   /* 00760087 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760088u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760088 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076008bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076008b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076008fu, 5u, 0xffca25a7e8ull, 0x0ull);
    {   /* 0076008f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760094u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760094u);
    s3_instruction(c, 0x00760094u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760094 MOV ECX,EAX */
    s3_instruction(c, 0x00760096u, 5u, 0xffca389ae8ull, 0x0ull);
    {   /* 00760096 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76009bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076009bu);
    s3_instruction(c, 0x0076009bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076009b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076009cu, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 0076009c MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x007600a0u, 5u, 0xffcb4c9be8ull, 0x0ull);
    {   /* 007600a0 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600a5u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007600a5u);
    s3_instruction(c, 0x007600a5u, 1u, 0x59ull, 0x0ull);
    {   /* 007600a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007600a6u, 1u, 0x59ull, 0x0ull);
    {   /* 007600a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007600a7u, 6u, 0x10c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x10cu);  /* 007600a7 LEA EDX,dword ptr [ESI + 0x10c] */
    s3_instruction(c, 0x007600adu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007600ad MOV ECX,EAX */
    s3_instruction(c, 0x007600afu, 5u, 0xffcb64fde8ull, 0x0ull);
    {   /* 007600af CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600b4u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007600b4u);
    s3_instruction(c, 0x007600b4u, 6u, 0x1148689ull, 0x0ull);
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[0]));  /* 007600b4 MOV dword ptr [ESI + 0x114],EAX */
    s3_instruction(c, 0x007600bau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007600ba LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007600bdu, 1u, 0x50ull, 0x0ull);
    {   /* 007600bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600beu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007600be MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007600c2u, 5u, 0xffca2856e8ull, 0x0ull);
    {   /* 007600c2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7600c7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007600c7u);
    s3_instruction(c, 0x007600c7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007600c7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007600c9u, 1u, 0x59ull, 0x0ull);
    {   /* 007600c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007600cau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007600d2; }  /* 007600ca JGE 0x7600d2 */
    s3_instruction(c, 0x007600ccu, 1u, 0x50ull, 0x0ull);
    {   /* 007600cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600cdu, 5u, 0x2ffd12e8ull, 0x0ull);
    {   /* 007600cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007600d2u);
L_007600d2: ;
    s3_instruction(c, 0x007600d2u, 1u, 0x53ull, 0x0ull);
    {   /* 007600d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600d3u, 1u, 0x51ull, 0x0ull);
    {   /* 007600d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600d4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007600d4 MOV EAX,ESP */
    s3_instruction(c, 0x007600d6u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007600d6 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007600d9u, 5u, 0x66868ull, 0x0ull);
    {   /* 007600d9 PUSH 0x668 */
        uint32_t v_ = 0x668u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600deu, 1u, 0x50ull, 0x0ull);
    {   /* 007600de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600dfu, 5u, 0x3e721e8ull, 0x0ull);
    {   /* 007600df CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600e4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007600e4u);
    s3_instruction(c, 0x007600e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007600e4 MOV ECX,EAX */
    s3_instruction(c, 0x007600e6u, 5u, 0xffca61a7e8ull, 0x0ull);
    {   /* 007600e6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600ebu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007600ebu);
    s3_instruction(c, 0x007600ebu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007600eb LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007600eeu, 1u, 0x50ull, 0x0ull);
    {   /* 007600ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600efu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007600ef LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007600f2u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007600f2 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007600f6u, 5u, 0xffca2540e8ull, 0x0ull);
    {   /* 007600f6 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7600fbu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007600fbu);
    s3_instruction(c, 0x007600fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007600fb MOV ECX,EAX */
    s3_instruction(c, 0x007600fdu, 5u, 0xffca3833e8ull, 0x0ull);
    {   /* 007600fd CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760102u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760102u);
    s3_instruction(c, 0x00760102u, 1u, 0x50ull, 0x0ull);
    {   /* 00760102 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760103u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00760103 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00760107u, 5u, 0xffcb4c34e8ull, 0x0ull);
    {   /* 00760107 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x76010cu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0076010cu);
    s3_instruction(c, 0x0076010cu, 1u, 0x59ull, 0x0ull);
    {   /* 0076010c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076010du, 1u, 0x59ull, 0x0ull);
    {   /* 0076010d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076010eu, 6u, 0x118968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x118u);  /* 0076010e LEA EDX,dword ptr [ESI + 0x118] */
    s3_instruction(c, 0x00760114u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760114 MOV ECX,EAX */
    s3_instruction(c, 0x00760116u, 5u, 0xffcb6496e8ull, 0x0ull);
    {   /* 00760116 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x76011bu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0076011bu);
    s3_instruction(c, 0x0076011bu, 6u, 0x1208689ull, 0x0ull);
    wr32((c->r[6] + 0x120u), (uint32_t)(c->r[0]));  /* 0076011b MOV dword ptr [ESI + 0x120],EAX */
    s3_instruction(c, 0x00760121u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760121 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760124u, 1u, 0x50ull, 0x0ull);
    {   /* 00760124 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760125u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760125 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00760129u, 5u, 0xffca27efe8ull, 0x0ull);
    {   /* 00760129 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76012eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076012eu);
    s3_instruction(c, 0x0076012eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076012e CMP EAX,EBX */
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
    s3_instruction(c, 0x00760130u, 1u, 0x59ull, 0x0ull);
    {   /* 00760130 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760131u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760139; }  /* 00760131 JGE 0x760139 */
    s3_instruction(c, 0x00760133u, 1u, 0x50ull, 0x0ull);
    {   /* 00760133 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760134u, 5u, 0x2ffcabe8ull, 0x0ull);
    {   /* 00760134 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760139u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760139u);
L_00760139: ;
    s3_instruction(c, 0x00760139u, 1u, 0x53ull, 0x0ull);
    {   /* 00760139 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076013au, 1u, 0x53ull, 0x0ull);
    {   /* 0076013a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076013bu, 1u, 0x51ull, 0x0ull);
    {   /* 0076013b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076013cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076013c MOV EAX,ESP */
    s3_instruction(c, 0x0076013eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076013e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760141u, 5u, 0x66968ull, 0x0ull);
    {   /* 00760141 PUSH 0x669 */
        uint32_t v_ = 0x669u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760146u, 1u, 0x50ull, 0x0ull);
    {   /* 00760146 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760147u, 5u, 0x3e6b9e8ull, 0x0ull);
    {   /* 00760147 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76014cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076014cu);
    s3_instruction(c, 0x0076014cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076014c MOV ECX,EAX */
    s3_instruction(c, 0x0076014eu, 5u, 0xffca613fe8ull, 0x0ull);
    {   /* 0076014e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760153u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760153u);
    s3_instruction(c, 0x00760153u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760153 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760156u, 1u, 0x50ull, 0x0ull);
    {   /* 00760156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760157u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760157 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076015au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076015a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076015eu, 5u, 0xffca24d8e8ull, 0x0ull);
    {   /* 0076015e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760163u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760163u);
    s3_instruction(c, 0x00760163u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760163 MOV ECX,EAX */
    s3_instruction(c, 0x00760165u, 5u, 0xffca37cbe8ull, 0x0ull);
    {   /* 00760165 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76016au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076016au);
    s3_instruction(c, 0x0076016au, 1u, 0x50ull, 0x0ull);
    {   /* 0076016a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076016bu, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 0076016b MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x0076016fu, 5u, 0xffcb4bcce8ull, 0x0ull);
    {   /* 0076016f CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760174u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760174u);
    s3_instruction(c, 0x00760174u, 1u, 0x59ull, 0x0ull);
    {   /* 00760174 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760175u, 1u, 0x59ull, 0x0ull);
    {   /* 00760175 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760176u, 1u, 0x50ull, 0x0ull);
    {   /* 00760176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760177u, 5u, 0xfff22274e8ull, 0x0ull);
    {   /* 00760177 CALL 0x6823f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x76017cu);
        recomp_call(c, 0x6823f0u);
    }
    s3_verify_return(c, 0x0076017cu);
    s3_instruction(c, 0x0076017cu, 3u, 0x10f883ull, 0x0ull);
    {   /* 0076017c CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076017fu, 1u, 0x59ull, 0x0ull);
    {   /* 0076017f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760180u, 1u, 0x59ull, 0x0ull);
    {   /* 00760180 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760181u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00760186; }  /* 00760181 JL 0x760186 */
    s3_instruction(c, 0x00760183u, 2u, 0x106aull, 0x0ull);
    {   /* 00760183 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760185u, 1u, 0x58ull, 0x0ull);
    {   /* 00760185 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00760186: ;
    s3_instruction(c, 0x00760186u, 6u, 0x124968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x124u);  /* 00760186 LEA EDX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x0076018cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076018c MOV ECX,EAX */
    s3_instruction(c, 0x0076018eu, 5u, 0xffcb641ee8ull, 0x0ull);
    {   /* 0076018e CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x760193u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00760193u);
    s3_instruction(c, 0x00760193u, 6u, 0x12c8689ull, 0x0ull);
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[0]));  /* 00760193 MOV dword ptr [ESI + 0x12c],EAX */
    s3_instruction(c, 0x00760199u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760199 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076019cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076019c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076019du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076019d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007601a1u, 5u, 0xffca2777e8ull, 0x0ull);
    {   /* 007601a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7601a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007601a6u);
    s3_instruction(c, 0x007601a6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007601a6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007601a8u, 1u, 0x59ull, 0x0ull);
    {   /* 007601a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007601a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007601b1; }  /* 007601a9 JGE 0x7601b1 */
    s3_instruction(c, 0x007601abu, 1u, 0x50ull, 0x0ull);
    {   /* 007601ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601acu, 5u, 0x2ffc33e8ull, 0x0ull);
    {   /* 007601ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007601b1u);
L_007601b1: ;
    s3_instruction(c, 0x007601b1u, 1u, 0x53ull, 0x0ull);
    {   /* 007601b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601b2u, 1u, 0x51ull, 0x0ull);
    {   /* 007601b2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601b3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007601b3 MOV EAX,ESP */
    s3_instruction(c, 0x007601b5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007601b5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007601b8u, 5u, 0x3d168ull, 0x0ull);
    {   /* 007601b8 PUSH 0x3d1 */
        uint32_t v_ = 0x3d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601bdu, 1u, 0x50ull, 0x0ull);
    {   /* 007601bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601beu, 5u, 0x3e642e8ull, 0x0ull);
    {   /* 007601be CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601c3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007601c3u);
    s3_instruction(c, 0x007601c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007601c3 MOV ECX,EAX */
    s3_instruction(c, 0x007601c5u, 5u, 0xffca60c8e8ull, 0x0ull);
    {   /* 007601c5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601cau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007601cau);
    s3_instruction(c, 0x007601cau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007601ca LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007601cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007601cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601ceu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007601ce LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007601d1u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007601d1 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007601d5u, 5u, 0xffca2461e8ull, 0x0ull);
    {   /* 007601d5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7601dau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007601dau);
    s3_instruction(c, 0x007601dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007601da MOV ECX,EAX */
    s3_instruction(c, 0x007601dcu, 5u, 0xffca3754e8ull, 0x0ull);
    {   /* 007601dc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601e1u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007601e1u);
    s3_instruction(c, 0x007601e1u, 1u, 0x50ull, 0x0ull);
    {   /* 007601e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601e2u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 007601e2 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x007601e6u, 5u, 0xffcb4b55e8ull, 0x0ull);
    {   /* 007601e6 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601ebu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007601ebu);
    s3_instruction(c, 0x007601ebu, 1u, 0x59ull, 0x0ull);
    {   /* 007601eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007601ecu, 1u, 0x59ull, 0x0ull);
    {   /* 007601ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007601edu, 6u, 0x13c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x13cu);  /* 007601ed LEA EDX,dword ptr [ESI + 0x13c] */
    s3_instruction(c, 0x007601f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007601f3 MOV ECX,EAX */
    s3_instruction(c, 0x007601f5u, 5u, 0xffcb63b7e8ull, 0x0ull);
    {   /* 007601f5 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601fau);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007601fau);
    s3_instruction(c, 0x007601fau, 6u, 0x1448689ull, 0x0ull);
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[0]));  /* 007601fa MOV dword ptr [ESI + 0x144],EAX */
    s3_instruction(c, 0x00760200u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760200 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760203u, 1u, 0x50ull, 0x0ull);
    {   /* 00760203 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760204u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760204 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00760208u, 5u, 0xffca2710e8ull, 0x0ull);
    {   /* 00760208 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76020du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076020du);
    s3_instruction(c, 0x0076020du, 2u, 0xc33bull, 0x0ull);
    {   /* 0076020d CMP EAX,EBX */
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
    s3_instruction(c, 0x0076020fu, 1u, 0x59ull, 0x0ull);
    {   /* 0076020f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760210u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760218; }  /* 00760210 JGE 0x760218 */
    s3_instruction(c, 0x00760212u, 1u, 0x50ull, 0x0ull);
    {   /* 00760212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760213u, 5u, 0x2ffbcce8ull, 0x0ull);
    {   /* 00760213 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760218u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760218u);
L_00760218: ;
    s3_instruction(c, 0x00760218u, 1u, 0x53ull, 0x0ull);
    {   /* 00760218 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760219u, 1u, 0x51ull, 0x0ull);
    {   /* 00760219 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076021au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076021a MOV EAX,ESP */
    s3_instruction(c, 0x0076021cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076021c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0076021fu, 5u, 0x3d268ull, 0x0ull);
    {   /* 0076021f PUSH 0x3d2 */
        uint32_t v_ = 0x3d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760224u, 1u, 0x50ull, 0x0ull);
    {   /* 00760224 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760225u, 5u, 0x3e5dbe8ull, 0x0ull);
    {   /* 00760225 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76022au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076022au);
    s3_instruction(c, 0x0076022au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076022a MOV ECX,EAX */
    s3_instruction(c, 0x0076022cu, 5u, 0xffca6061e8ull, 0x0ull);
    {   /* 0076022c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760231u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760231u);
    s3_instruction(c, 0x00760231u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760231 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760234u, 1u, 0x50ull, 0x0ull);
    {   /* 00760234 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760235u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760235 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760238u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760238 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076023cu, 5u, 0xffca23fae8ull, 0x0ull);
    {   /* 0076023c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760241u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760241u);
    s3_instruction(c, 0x00760241u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760241 MOV ECX,EAX */
    s3_instruction(c, 0x00760243u, 5u, 0xffca36ede8ull, 0x0ull);
    {   /* 00760243 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760248u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760248u);
    s3_instruction(c, 0x00760248u, 1u, 0x50ull, 0x0ull);
    {   /* 00760248 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760249u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00760249 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x0076024du, 5u, 0xffcb4aeee8ull, 0x0ull);
    {   /* 0076024d CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760252u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760252u);
    s3_instruction(c, 0x00760252u, 1u, 0x59ull, 0x0ull);
    {   /* 00760252 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760253u, 1u, 0x59ull, 0x0ull);
    {   /* 00760253 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760254u, 6u, 0x148968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x148u);  /* 00760254 LEA EDX,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x0076025au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076025a MOV ECX,EAX */
    s3_instruction(c, 0x0076025cu, 5u, 0xffcb6350e8ull, 0x0ull);
    {   /* 0076025c CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x760261u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00760261u);
    s3_instruction(c, 0x00760261u, 6u, 0x1508689ull, 0x0ull);
    wr32((c->r[6] + 0x150u), (uint32_t)(c->r[0]));  /* 00760261 MOV dword ptr [ESI + 0x150],EAX */
    s3_instruction(c, 0x00760267u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760267 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076026au, 1u, 0x50ull, 0x0ull);
    {   /* 0076026a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076026bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076026b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076026fu, 5u, 0xffca26a9e8ull, 0x0ull);
    {   /* 0076026f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760274u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760274u);
    s3_instruction(c, 0x00760274u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760274 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760276u, 1u, 0x59ull, 0x0ull);
    {   /* 00760276 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760277u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076027f; }  /* 00760277 JGE 0x76027f */
    s3_instruction(c, 0x00760279u, 1u, 0x50ull, 0x0ull);
    {   /* 00760279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076027au, 5u, 0x2ffb65e8ull, 0x0ull);
    {   /* 0076027a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76027fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076027fu);
L_0076027f: ;
    s3_instruction(c, 0x0076027fu, 1u, 0x53ull, 0x0ull);
    {   /* 0076027f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760280u, 1u, 0x51ull, 0x0ull);
    {   /* 00760280 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760281u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00760281 MOV EAX,ESP */
    s3_instruction(c, 0x00760283u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760283 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760286u, 5u, 0x3d368ull, 0x0ull);
    {   /* 00760286 PUSH 0x3d3 */
        uint32_t v_ = 0x3d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076028bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076028b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076028cu, 5u, 0x3e574e8ull, 0x0ull);
    {   /* 0076028c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760291u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760291u);
    s3_instruction(c, 0x00760291u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760291 MOV ECX,EAX */
    s3_instruction(c, 0x00760293u, 5u, 0xffca5ffae8ull, 0x0ull);
    {   /* 00760293 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760298u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760298u);
    s3_instruction(c, 0x00760298u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760298 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076029bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076029b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076029cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076029c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076029fu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076029f MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007602a3u, 5u, 0xffca2393e8ull, 0x0ull);
    {   /* 007602a3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7602a8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007602a8u);
    s3_instruction(c, 0x007602a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007602a8 MOV ECX,EAX */
    s3_instruction(c, 0x007602aau, 5u, 0xffca3686e8ull, 0x0ull);
    {   /* 007602aa CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602afu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007602afu);
    s3_instruction(c, 0x007602afu, 1u, 0x50ull, 0x0ull);
    {   /* 007602af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602b0u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 007602b0 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x007602b4u, 5u, 0xffcb4a87e8ull, 0x0ull);
    {   /* 007602b4 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602b9u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007602b9u);
    s3_instruction(c, 0x007602b9u, 1u, 0x59ull, 0x0ull);
    {   /* 007602b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007602bau, 1u, 0x59ull, 0x0ull);
    {   /* 007602ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007602bbu, 6u, 0x154968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x154u);  /* 007602bb LEA EDX,dword ptr [ESI + 0x154] */
    s3_instruction(c, 0x007602c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007602c1 MOV ECX,EAX */
    s3_instruction(c, 0x007602c3u, 5u, 0xffcb62e9e8ull, 0x0ull);
    {   /* 007602c3 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602c8u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007602c8u);
    s3_instruction(c, 0x007602c8u, 6u, 0x15c8689ull, 0x0ull);
    wr32((c->r[6] + 0x15cu), (uint32_t)(c->r[0]));  /* 007602c8 MOV dword ptr [ESI + 0x15c],EAX */
    s3_instruction(c, 0x007602ceu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007602ce LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007602d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007602d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602d2u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007602d2 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007602d6u, 5u, 0xffca2642e8ull, 0x0ull);
    {   /* 007602d6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7602dbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007602dbu);
    s3_instruction(c, 0x007602dbu, 2u, 0xc33bull, 0x0ull);
    {   /* 007602db CMP EAX,EBX */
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
    s3_instruction(c, 0x007602ddu, 1u, 0x59ull, 0x0ull);
    {   /* 007602dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007602deu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007602e6; }  /* 007602de JGE 0x7602e6 */
    s3_instruction(c, 0x007602e0u, 1u, 0x50ull, 0x0ull);
    {   /* 007602e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602e1u, 5u, 0x2ffafee8ull, 0x0ull);
    {   /* 007602e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007602e6u);
L_007602e6: ;
    s3_instruction(c, 0x007602e6u, 1u, 0x53ull, 0x0ull);
    {   /* 007602e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602e7u, 1u, 0x51ull, 0x0ull);
    {   /* 007602e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602e8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007602e8 MOV EAX,ESP */
    s3_instruction(c, 0x007602eau, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007602ea MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007602edu, 5u, 0xe6a68ull, 0x0ull);
    {   /* 007602ed PUSH 0xe6a */
        uint32_t v_ = 0xe6au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602f2u, 1u, 0x50ull, 0x0ull);
    {   /* 007602f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602f3u, 5u, 0x3e50de8ull, 0x0ull);
    {   /* 007602f3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602f8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007602f8u);
    s3_instruction(c, 0x007602f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007602f8 MOV ECX,EAX */
    s3_instruction(c, 0x007602fau, 5u, 0xffca5f93e8ull, 0x0ull);
    {   /* 007602fa CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602ffu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007602ffu);
    s3_instruction(c, 0x007602ffu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007602ff LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760302u, 1u, 0x50ull, 0x0ull);
    {   /* 00760302 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760303u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760303 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760306u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760306 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076030au, 5u, 0xffca232ce8ull, 0x0ull);
    {   /* 0076030a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x76030fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0076030fu);
    s3_instruction(c, 0x0076030fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076030f MOV ECX,EAX */
    s3_instruction(c, 0x00760311u, 5u, 0xffca361fe8ull, 0x0ull);
    {   /* 00760311 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760316u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760316u);
    s3_instruction(c, 0x00760316u, 1u, 0x50ull, 0x0ull);
    {   /* 00760316 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760317u, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 00760317 MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x0076031bu, 5u, 0xffcb4a20e8ull, 0x0ull);
    {   /* 0076031b CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760320u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760320u);
    s3_instruction(c, 0x00760320u, 1u, 0x59ull, 0x0ull);
    {   /* 00760320 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760321u, 1u, 0x59ull, 0x0ull);
    {   /* 00760321 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760322u, 6u, 0x1b0968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1b0u);  /* 00760322 LEA EDX,dword ptr [ESI + 0x1b0] */
    s3_instruction(c, 0x00760328u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760328 MOV ECX,EAX */
    s3_instruction(c, 0x0076032au, 5u, 0xffcb6282e8ull, 0x0ull);
    {   /* 0076032a CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x76032fu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0076032fu);
    s3_instruction(c, 0x0076032fu, 6u, 0x1b88689ull, 0x0ull);
    wr32((c->r[6] + 0x1b8u), (uint32_t)(c->r[0]));  /* 0076032f MOV dword ptr [ESI + 0x1b8],EAX */
    s3_instruction(c, 0x00760335u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760335 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760338u, 1u, 0x50ull, 0x0ull);
    {   /* 00760338 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760339u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760339 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076033du, 5u, 0xffca25dbe8ull, 0x0ull);
    {   /* 0076033d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760342u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760342u);
    s3_instruction(c, 0x00760342u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760342 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760344u, 1u, 0x59ull, 0x0ull);
    {   /* 00760344 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760345u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076034d; }  /* 00760345 JGE 0x76034d */
    s3_instruction(c, 0x00760347u, 1u, 0x50ull, 0x0ull);
    {   /* 00760347 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760348u, 5u, 0x2ffa97e8ull, 0x0ull);
    {   /* 00760348 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76034du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076034du);
L_0076034d: ;
    s3_instruction(c, 0x0076034du, 1u, 0x53ull, 0x0ull);
    {   /* 0076034d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076034eu, 1u, 0x51ull, 0x0ull);
    {   /* 0076034e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076034fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076034f MOV EAX,ESP */
    s3_instruction(c, 0x00760351u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760351 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760354u, 5u, 0xe0c68ull, 0x0ull);
    {   /* 00760354 PUSH 0xe0c */
        uint32_t v_ = 0xe0cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760359u, 1u, 0x50ull, 0x0ull);
    {   /* 00760359 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076035au, 5u, 0x3e4a6e8ull, 0x0ull);
    {   /* 0076035a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76035fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076035fu);
    s3_instruction(c, 0x0076035fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076035f MOV ECX,EAX */
    s3_instruction(c, 0x00760361u, 5u, 0xffca5f2ce8ull, 0x0ull);
    {   /* 00760361 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760366u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760366u);
    s3_instruction(c, 0x00760366u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760366 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760369u, 1u, 0x50ull, 0x0ull);
    {   /* 00760369 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076036au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076036a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076036du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076036d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00760371u, 5u, 0xffca22c5e8ull, 0x0ull);
    {   /* 00760371 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760376u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760376u);
    s3_instruction(c, 0x00760376u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760376 MOV ECX,EAX */
    s3_instruction(c, 0x00760378u, 5u, 0xffca35b8e8ull, 0x0ull);
    {   /* 00760378 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76037du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076037du);
    s3_instruction(c, 0x0076037du, 1u, 0x50ull, 0x0ull);
    {   /* 0076037d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076037eu, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 0076037e MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x00760382u, 5u, 0xffcb49b9e8ull, 0x0ull);
    {   /* 00760382 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760387u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760387u);
    s3_instruction(c, 0x00760387u, 1u, 0x59ull, 0x0ull);
    {   /* 00760387 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760388u, 1u, 0x59ull, 0x0ull);
    {   /* 00760388 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760389u, 6u, 0x1bc968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1bcu);  /* 00760389 LEA EDX,dword ptr [ESI + 0x1bc] */
    s3_instruction(c, 0x0076038fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076038f MOV ECX,EAX */
    s3_instruction(c, 0x00760391u, 5u, 0xffcb621be8ull, 0x0ull);
    {   /* 00760391 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x760396u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00760396u);
    s3_instruction(c, 0x00760396u, 6u, 0x1c48689ull, 0x0ull);
    wr32((c->r[6] + 0x1c4u), (uint32_t)(c->r[0]));  /* 00760396 MOV dword ptr [ESI + 0x1c4],EAX */
    s3_instruction(c, 0x0076039cu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0076039c LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076039fu, 1u, 0x50ull, 0x0ull);
    {   /* 0076039f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603a0u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007603a0 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007603a4u, 5u, 0xffca2574e8ull, 0x0ull);
    {   /* 007603a4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7603a9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007603a9u);
    s3_instruction(c, 0x007603a9u, 2u, 0xc33bull, 0x0ull);
    {   /* 007603a9 CMP EAX,EBX */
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
    s3_instruction(c, 0x007603abu, 1u, 0x59ull, 0x0ull);
    {   /* 007603ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007603acu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007603b4; }  /* 007603ac JGE 0x7603b4 */
    s3_instruction(c, 0x007603aeu, 1u, 0x50ull, 0x0ull);
    {   /* 007603ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603afu, 5u, 0x2ffa30e8ull, 0x0ull);
    {   /* 007603af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007603b4u);
L_007603b4: ;
    s3_instruction(c, 0x007603b4u, 1u, 0x53ull, 0x0ull);
    {   /* 007603b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603b5u, 1u, 0x53ull, 0x0ull);
    {   /* 007603b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603b6u, 1u, 0x51ull, 0x0ull);
    {   /* 007603b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603b7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007603b7 MOV EAX,ESP */
    s3_instruction(c, 0x007603b9u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007603b9 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007603bcu, 5u, 0x160468ull, 0x0ull);
    {   /* 007603bc PUSH 0x1604 */
        uint32_t v_ = 0x1604u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007603c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603c2u, 5u, 0x3e43ee8ull, 0x0ull);
    {   /* 007603c2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603c7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007603c7u);
    s3_instruction(c, 0x007603c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007603c7 MOV ECX,EAX */
    s3_instruction(c, 0x007603c9u, 5u, 0xffca5ec4e8ull, 0x0ull);
    {   /* 007603c9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603ceu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007603ceu);
    s3_instruction(c, 0x007603ceu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007603ce LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007603d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007603d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603d2u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007603d2 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007603d5u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007603d5 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007603d9u, 5u, 0xffca225de8ull, 0x0ull);
    {   /* 007603d9 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7603deu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007603deu);
    s3_instruction(c, 0x007603deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007603de MOV ECX,EAX */
    s3_instruction(c, 0x007603e0u, 5u, 0xffca3550e8ull, 0x0ull);
    {   /* 007603e0 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603e5u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007603e5u);
    s3_instruction(c, 0x007603e5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007603e5 MOV ECX,EAX */
    s3_instruction(c, 0x007603e7u, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 007603e7 MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x007603ebu, 5u, 0xffca2ec2e8ull, 0x0ull);
    {   /* 007603eb CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603f0u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007603f0u);
    s3_instruction(c, 0x007603f0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007603f0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007603f2u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 007603f2 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x007603f5u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 007603f5 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x007603f8u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760417; }  /* 007603f8 JE 0x760417 */
    s3_instruction(c, 0x007603fau, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007603fa LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007603fdu, 1u, 0x50ull, 0x0ull);
    {   /* 007603fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603feu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007603fe LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00760401u, 5u, 0xffcbe085e8ull, 0x0ull);
    {   /* 00760401 CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x760406u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00760406u);
    s3_instruction(c, 0x00760406u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760406 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760408u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760417; }  /* 00760408 JGE 0x760417 */
    s3_instruction(c, 0x0076040au, 5u, 0x800040023dull, 0x0ull);
    {   /* 0076040a CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076040fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760417; }  /* 0076040f JE 0x760417 */
    s3_instruction(c, 0x00760411u, 1u, 0x50ull, 0x0ull);
    {   /* 00760411 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760412u, 5u, 0x2ff9cde8ull, 0x0ull);
    {   /* 00760412 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760417u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760417u);
L_00760417: ;
    s3_instruction(c, 0x00760417u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760417 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076041au, 1u, 0x50ull, 0x0ull);
    {   /* 0076041a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076041bu, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 0076041b MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x0076041fu, 5u, 0xffca24f9e8ull, 0x0ull);
    {   /* 0076041f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760424u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760424u);
    s3_instruction(c, 0x00760424u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760424 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760426u, 1u, 0x59ull, 0x0ull);
    {   /* 00760426 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760427u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076042f; }  /* 00760427 JGE 0x76042f */
    s3_instruction(c, 0x00760429u, 1u, 0x50ull, 0x0ull);
    {   /* 00760429 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076042au, 5u, 0x2ff9b5e8ull, 0x0ull);
    {   /* 0076042a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76042fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076042fu);
L_0076042f: ;
    s3_instruction(c, 0x0076042fu, 1u, 0x53ull, 0x0ull);
    {   /* 0076042f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760430u, 1u, 0x53ull, 0x0ull);
    {   /* 00760430 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760431u, 1u, 0x51ull, 0x0ull);
    {   /* 00760431 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760432u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00760432 MOV EAX,ESP */
    s3_instruction(c, 0x00760434u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760434 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760437u, 5u, 0x160f68ull, 0x0ull);
    {   /* 00760437 PUSH 0x160f */
        uint32_t v_ = 0x160fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076043cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076043c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076043du, 5u, 0x3e3c3e8ull, 0x0ull);
    {   /* 0076043d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760442u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760442u);
    s3_instruction(c, 0x00760442u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760442 MOV ECX,EAX */
    s3_instruction(c, 0x00760444u, 5u, 0xffca5e49e8ull, 0x0ull);
    {   /* 00760444 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760449u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760449u);
    s3_instruction(c, 0x00760449u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00760449 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0076044cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076044c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076044du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076044d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760450u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00760450 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00760454u, 5u, 0xffca21e2e8ull, 0x0ull);
    {   /* 00760454 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760459u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760459u);
    s3_instruction(c, 0x00760459u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760459 MOV ECX,EAX */
    s3_instruction(c, 0x0076045bu, 5u, 0xffca34d5e8ull, 0x0ull);
    {   /* 0076045b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760460u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760460u);
    s3_instruction(c, 0x00760460u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760460 MOV ECX,EAX */
    s3_instruction(c, 0x00760462u, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 00760462 MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x00760466u, 5u, 0xffca2e47e8ull, 0x0ull);
    {   /* 00760466 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x76046bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0076046bu);
    s3_instruction(c, 0x0076046bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076046b CMP EAX,EBX */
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
    s3_instruction(c, 0x0076046du, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 0076046d MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x00760470u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 00760470 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x00760473u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760492; }  /* 00760473 JE 0x760492 */
    s3_instruction(c, 0x00760475u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00760475 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00760478u, 1u, 0x50ull, 0x0ull);
    {   /* 00760478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760479u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00760479 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0076047cu, 5u, 0xffcbe00ae8ull, 0x0ull);
    {   /* 0076047c CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x760481u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00760481u);
    s3_instruction(c, 0x00760481u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760481 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760483u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760492; }  /* 00760483 JGE 0x760492 */
    s3_instruction(c, 0x00760485u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00760485 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076048au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760492; }  /* 0076048a JE 0x760492 */
    s3_instruction(c, 0x0076048cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076048c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076048du, 5u, 0x2ff952e8ull, 0x0ull);
    {   /* 0076048d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760492u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760492u);
L_00760492: ;
    s3_instruction(c, 0x00760492u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00760492 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00760495u, 1u, 0x50ull, 0x0ull);
    {   /* 00760495 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760496u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00760496 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x0076049au, 5u, 0xffca247ee8ull, 0x0ull);
    {   /* 0076049a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76049fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076049fu);
    s3_instruction(c, 0x0076049fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076049f CMP EAX,EBX */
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
    s3_instruction(c, 0x007604a1u, 1u, 0x59ull, 0x0ull);
    {   /* 007604a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007604a2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007604aa; }  /* 007604a2 JGE 0x7604aa */
    s3_instruction(c, 0x007604a4u, 1u, 0x50ull, 0x0ull);
    {   /* 007604a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604a5u, 5u, 0x2ff93ae8ull, 0x0ull);
    {   /* 007604a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604aau);
L_007604aa: ;
    s3_instruction(c, 0x007604aau, 3u, 0xcc5d39ull, 0x0ull);
    {   /* 007604aa CMP dword ptr [EBP + -0x34],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604adu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 007604ad MOV EDI,0x80004003 */
    s3_instruction(c, 0x007604b2u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604bf; }  /* 007604b2 JNE 0x7604bf */
    s3_instruction(c, 0x007604b4u, 3u, 0xd05d39ull, 0x0ull);
    {   /* 007604b4 CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604b7u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604d5; }  /* 007604b7 JNE 0x7604d5 */
    s3_instruction(c, 0x007604b9u, 1u, 0x53ull, 0x0ull);
    {   /* 007604b9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bau, 1u, 0x53ull, 0x0ull);
    {   /* 007604ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bbu, 1u, 0x53ull, 0x0ull);
    {   /* 007604bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bcu, 1u, 0x53ull, 0x0ull);
    {   /* 007604bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bdu, 2u, 0x5debull, 0x0ull);
    goto L_0076051c;  /* 007604bd JMP 0x76051c */
L_007604bf: ;
    s3_instruction(c, 0x007604bfu, 3u, 0xd05d39ull, 0x0ull);
    {   /* 007604bf CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604c2u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604d5; }  /* 007604c2 JNE 0x7604d5 */
    s3_instruction(c, 0x007604c4u, 1u, 0x57ull, 0x0ull);
    {   /* 007604c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604c5u, 5u, 0x2ff91ae8ull, 0x0ull);
    {   /* 007604c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604cau);
    s3_instruction(c, 0x007604cau, 3u, 0xd05d39ull, 0x0ull);
    {   /* 007604ca CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604cdu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604d5; }  /* 007604cd JNE 0x7604d5 */
    s3_instruction(c, 0x007604cfu, 1u, 0x57ull, 0x0ull);
    {   /* 007604cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604d0u, 5u, 0x2ff90fe8ull, 0x0ull);
    {   /* 007604d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604d5u);
L_007604d5: ;
    s3_instruction(c, 0x007604d5u, 3u, 0xcc5d39ull, 0x0ull);
    {   /* 007604d5 CMP dword ptr [EBP + -0x34],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604d8u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 007604d8 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007604dbu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 007604db MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x007604deu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604e6; }  /* 007604de JNE 0x7604e6 */
    s3_instruction(c, 0x007604e0u, 1u, 0x57ull, 0x0ull);
    {   /* 007604e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604e1u, 5u, 0x2ff8fee8ull, 0x0ull);
    {   /* 007604e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604e6u);
L_007604e6: ;
    s3_instruction(c, 0x007604e6u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 007604e6 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007604e9u, 2u, 0xc33bull, 0x0ull);
    {   /* 007604e9 CMP EAX,EBX */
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
    s3_instruction(c, 0x007604ebu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 007604eb MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x007604eeu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604f6; }  /* 007604ee JNE 0x7604f6 */
    s3_instruction(c, 0x007604f0u, 1u, 0x57ull, 0x0ull);
    {   /* 007604f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604f1u, 5u, 0x2ff8eee8ull, 0x0ull);
    {   /* 007604f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604f6u);
L_007604f6: ;
    s3_instruction(c, 0x007604f6u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 007604f6 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007604f9u, 3u, 0xcc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffccu));  /* 007604f9 MOV EDI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007604fcu, 5u, 0xffca37dde8ull, 0x0ull);
    {   /* 007604fc CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x760501u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00760501u);
    s3_instruction(c, 0x00760501u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00760501 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00760504u, 1u, 0x50ull, 0x0ull);
    {   /* 00760504 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760505u, 5u, 0xffca37ade8ull, 0x0ull);
    {   /* 00760505 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76050au);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0076050au);
    s3_instruction(c, 0x0076050au, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0076050a MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0076050du, 1u, 0x50ull, 0x0ull);
    {   /* 0076050d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076050eu, 5u, 0xffca37cbe8ull, 0x0ull);
    {   /* 0076050e CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x760513u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00760513u);
    s3_instruction(c, 0x00760513u, 1u, 0x50ull, 0x0ull);
    {   /* 00760513 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760514u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00760514 MOV ECX,EDI */
    s3_instruction(c, 0x00760516u, 5u, 0xffca379ce8ull, 0x0ull);
    {   /* 00760516 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76051bu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0076051bu);
    s3_instruction(c, 0x0076051bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076051b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0076051c: ;
    s3_instruction(c, 0x0076051cu, 6u, 0x16c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x16cu);  /* 0076051c LEA EAX,dword ptr [ESI + 0x16c] */
    s3_instruction(c, 0x00760522u, 1u, 0x50ull, 0x0ull);
    {   /* 00760522 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760523u, 5u, 0xffcaf846e8ull, 0x0ull);
    {   /* 00760523 CALL 0x40fd6e */
        c->r[4] -= 4; wr32(c->r[4], 0x760528u);
        recomp_call(c, 0x40fd6eu);
    }
    s3_verify_return(c, 0x00760528u);
    s3_instruction(c, 0x00760528u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00760528 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0076052bu, 1u, 0x51ull, 0x0ull);
    {   /* 0076052b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076052cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076052c MOV EAX,ESP */
    s3_instruction(c, 0x0076052eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076052e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760531u, 5u, 0x41a68ull, 0x0ull);
    {   /* 00760531 PUSH 0x41a */
        uint32_t v_ = 0x41au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760536u, 1u, 0x50ull, 0x0ull);
    {   /* 00760536 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760537u, 5u, 0x3e2c9e8ull, 0x0ull);
    {   /* 00760537 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76053cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076053cu);
    s3_instruction(c, 0x0076053cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076053c MOV ECX,EAX */
    s3_instruction(c, 0x0076053eu, 5u, 0xffca5d4fe8ull, 0x0ull);
    {   /* 0076053e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760543u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760543u);
    s3_instruction(c, 0x00760543u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00760543 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760546u, 1u, 0x50ull, 0x0ull);
    {   /* 00760546 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760547u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760547 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076054au, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 0076054a MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x0076054eu, 5u, 0xffca20e8e8ull, 0x0ull);
    {   /* 0076054e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760553u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760553u);
    s3_instruction(c, 0x00760553u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760553 MOV ECX,EAX */
    s3_instruction(c, 0x00760555u, 5u, 0xffca33dbe8ull, 0x0ull);
    {   /* 00760555 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76055au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076055au);
    s3_instruction(c, 0x0076055au, 3u, 0x388b66ull, 0x0ull);
    c->r[7] = (c->r[7] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0076055a MOV DI,word ptr [EAX] */
    s3_instruction(c, 0x0076055du, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0076055d LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760560u, 1u, 0x50ull, 0x0ull);
    {   /* 00760560 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760561u, 5u, 0xffca23b7e8ull, 0x0ull);
    {   /* 00760561 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760566u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760566u);
    s3_instruction(c, 0x00760566u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760566 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760568u, 1u, 0x59ull, 0x0ull);
    {   /* 00760568 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760569u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760571; }  /* 00760569 JGE 0x760571 */
    s3_instruction(c, 0x0076056bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076056b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076056cu, 5u, 0x2ff873e8ull, 0x0ull);
    {   /* 0076056c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760571u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760571u);
L_00760571: ;
    s3_instruction(c, 0x00760571u, 3u, 0xfb3b66ull, 0x0ull);
    {   /* 00760571 CMP DI,BX */
        uint32_t a_ = (uint16_t)c->r[7], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760574u, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007605ec; }  /* 00760574 JE 0x7605ec */
    s3_instruction(c, 0x00760576u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00760576 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00760579u, 5u, 0x95268ull, 0x0ull);
    {   /* 00760579 PUSH 0x952 */
        uint32_t v_ = 0x952u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076057eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076057e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076057fu, 5u, 0x3e281e8ull, 0x0ull);
    {   /* 0076057f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760584u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760584u);
    s3_instruction(c, 0x00760584u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760584 MOV ECX,EAX */
    s3_instruction(c, 0x00760586u, 5u, 0xffca5cebe8ull, 0x0ull);
    {   /* 00760586 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x76058bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0076058bu);
    s3_instruction(c, 0x0076058bu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0076058b PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076058eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076058e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00760590u, 3u, 0x875ffull, 0x0ull);
    {   /* 00760590 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760593u, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 00760593 MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x00760597u, 3u, 0xb475ffull, 0x0ull);
    {   /* 00760597 PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076059au, 1u, 0x50ull, 0x0ull);
    {   /* 0076059a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076059bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0076059b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0076059eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076059e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076059fu, 5u, 0xffcb627de8ull, 0x0ull);
    {   /* 0076059f CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605a4u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007605a4u);
    s3_instruction(c, 0x007605a4u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007605a4 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x007605a7u, 2u, 0x30ffull, 0x0ull);
    {   /* 007605a7 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605a9u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007605a9 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007605acu, 5u, 0xffca2637e8ull, 0x0ull);
    {   /* 007605ac CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605b1u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x007605b1u);
    s3_instruction(c, 0x007605b1u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 007605b1 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007605b4u, 2u, 0xc33bull, 0x0ull);
    {   /* 007605b4 CMP EAX,EBX */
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
    s3_instruction(c, 0x007605b6u, 6u, 0x1a8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1a8u);  /* 007605b6 LEA EDI,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x007605bcu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007605c8; }  /* 007605bc JE 0x7605c8 */
    s3_instruction(c, 0x007605beu, 3u, 0x8c083ull, 0x0ull);
    {   /* 007605be ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x007605c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007605c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605c2u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007605c2 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7605c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007605c8u);
L_007605c8: ;
    s3_instruction(c, 0x007605c8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007605c8 MOV ECX,EDI */
    s3_instruction(c, 0x007605cau, 5u, 0xffca27cbe8ull, 0x0ull);
    {   /* 007605ca CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7605cfu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007605cfu);
    s3_instruction(c, 0x007605cfu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 007605cf MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007605d2u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007605d2 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007605d4u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 007605d4 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x007605d6u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007605e0; }  /* 007605d6 JE 0x7605e0 */
    s3_instruction(c, 0x007605d8u, 5u, 0xffca28c8e8ull, 0x0ull);
    {   /* 007605d8 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605ddu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007605ddu);
    s3_instruction(c, 0x007605ddu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 007605dd MOV dword ptr [EBP + -0x28],EBX */
L_007605e0: ;
    s3_instruction(c, 0x007605e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007605e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007605e3u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 007605e3 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x007605e7u, 5u, 0xffca2072e8ull, 0x0ull);
    {   /* 007605e7 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7605ecu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007605ecu);
L_007605ec: ;
    s3_instruction(c, 0x007605ecu, 1u, 0x53ull, 0x0ull);
    {   /* 007605ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605edu, 1u, 0x53ull, 0x0ull);
    {   /* 007605ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605eeu, 1u, 0x51ull, 0x0ull);
    {   /* 007605ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605efu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007605ef MOV EAX,ESP */
    s3_instruction(c, 0x007605f1u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007605f1 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007605f4u, 5u, 0x15ff68ull, 0x0ull);
    {   /* 007605f4 PUSH 0x15ff */
        uint32_t v_ = 0x15ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605f9u, 1u, 0x50ull, 0x0ull);
    {   /* 007605f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605fau, 5u, 0x3e206e8ull, 0x0ull);
    {   /* 007605fa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605ffu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007605ffu);
    s3_instruction(c, 0x007605ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007605ff MOV ECX,EAX */
    s3_instruction(c, 0x00760601u, 5u, 0xffca5c8ce8ull, 0x0ull);
    {   /* 00760601 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760606u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760606u);
    s3_instruction(c, 0x00760606u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00760606 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760609u, 1u, 0x50ull, 0x0ull);
    {   /* 00760609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076060au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076060a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076060du, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 0076060d MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x00760611u, 5u, 0xffca2025e8ull, 0x0ull);
    {   /* 00760611 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760616u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760616u);
    s3_instruction(c, 0x00760616u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760616 MOV ECX,EAX */
    s3_instruction(c, 0x00760618u, 5u, 0xffca3318e8ull, 0x0ull);
    {   /* 00760618 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76061du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076061du);
    s3_instruction(c, 0x0076061du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076061d MOV ECX,EAX */
    s3_instruction(c, 0x0076061fu, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 0076061f MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x00760623u, 5u, 0xffca2c8ae8ull, 0x0ull);
    {   /* 00760623 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x760628u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00760628u);
    s3_instruction(c, 0x00760628u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760628 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076062au, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 0076062a MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x0076062du, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 0076062d MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x00760630u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076064f; }  /* 00760630 JE 0x76064f */
    s3_instruction(c, 0x00760632u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00760632 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00760635u, 1u, 0x50ull, 0x0ull);
    {   /* 00760635 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760636u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00760636 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00760639u, 5u, 0xffca4c6fe8ull, 0x0ull);
    {   /* 00760639 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x76063eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0076063eu);
    s3_instruction(c, 0x0076063eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076063e CMP EAX,EBX */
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
    s3_instruction(c, 0x00760640u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076064f; }  /* 00760640 JGE 0x76064f */
    s3_instruction(c, 0x00760642u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00760642 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760647u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076064f; }  /* 00760647 JE 0x76064f */
    s3_instruction(c, 0x00760649u, 1u, 0x50ull, 0x0ull);
    {   /* 00760649 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076064au, 5u, 0x2ff795e8ull, 0x0ull);
    {   /* 0076064a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76064fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076064fu);
L_0076064f: ;
    s3_instruction(c, 0x0076064fu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0076064f LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760652u, 1u, 0x50ull, 0x0ull);
    {   /* 00760652 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760653u, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 00760653 MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x00760657u, 5u, 0xffca22c1e8ull, 0x0ull);
    {   /* 00760657 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76065cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076065cu);
    s3_instruction(c, 0x0076065cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076065c CMP EAX,EBX */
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
    s3_instruction(c, 0x0076065eu, 1u, 0x59ull, 0x0ull);
    {   /* 0076065e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076065fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760667; }  /* 0076065f JGE 0x760667 */
    s3_instruction(c, 0x00760661u, 1u, 0x50ull, 0x0ull);
    {   /* 00760661 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760662u, 5u, 0x2ff77de8ull, 0x0ull);
    {   /* 00760662 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760667u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760667u);
L_00760667: ;
    s3_instruction(c, 0x00760667u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00760667 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0076066au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0076066a CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076066cu, 6u, 0xb8840full, 0x0ull);
    if (c->eflags_zf) { goto L_0076072a; }  /* 0076066c JE 0x76072a */
    s3_instruction(c, 0x00760672u, 5u, 0xffca9878e8ull, 0x0ull);
    {   /* 00760672 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x760677u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00760677u);
    s3_instruction(c, 0x00760677u, 2u, 0xc085ull, 0x0ull);
    {   /* 00760677 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760679u, 6u, 0xab840full, 0x0ull);
    if (c->eflags_zf) { goto L_0076072a; }  /* 00760679 JE 0x76072a */
    s3_instruction(c, 0x0076067fu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0076067f MOV dword ptr [EBP + -0x28],EBX */
L_00760682: ;
    s3_instruction(c, 0x00760682u, 3u, 0xc85d39ull, 0x0ull);
    {   /* 00760682 CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760685u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00760691; }  /* 00760685 JNE 0x760691 */
    s3_instruction(c, 0x00760687u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00760687 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076068cu, 5u, 0x2ff753e8ull, 0x0ull);
    {   /* 0076068c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760691u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760691u);
L_00760691: ;
    s3_instruction(c, 0x00760691u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00760691 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00760694u, 5u, 0xffca9856e8ull, 0x0ull);
    {   /* 00760694 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x760699u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00760699u);
    s3_instruction(c, 0x00760699u, 3u, 0xd84539ull, 0x0ull);
    {   /* 00760699 CMP dword ptr [EBP + -0x28],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x0076069cu, 6u, 0x88830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0076072a; }  /* 0076069c JAE 0x76072a */
    s3_instruction(c, 0x007606a2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007606a2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007606a5u, 5u, 0x95068ull, 0x0ull);
    {   /* 007606a5 PUSH 0x950 */
        uint32_t v_ = 0x950u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606aau, 1u, 0x50ull, 0x0ull);
    {   /* 007606aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606abu, 5u, 0x3e155e8ull, 0x0ull);
    {   /* 007606ab CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606b0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007606b0u);
    s3_instruction(c, 0x007606b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007606b0 MOV ECX,EAX */
    s3_instruction(c, 0x007606b2u, 5u, 0xffca5bbfe8ull, 0x0ull);
    {   /* 007606b2 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606b7u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007606b7u);
    s3_instruction(c, 0x007606b7u, 3u, 0xd875ffull, 0x0ull);
    {   /* 007606b7 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606bau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007606ba MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007606bcu, 3u, 0x1075ffull, 0x0ull);
    {   /* 007606bc PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606bfu, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 007606bf MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x007606c3u, 3u, 0x875ffull, 0x0ull);
    {   /* 007606c3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606c6u, 3u, 0xb475ffull, 0x0ull);
    {   /* 007606c6 PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606c9u, 1u, 0x50ull, 0x0ull);
    {   /* 007606c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606cau, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007606ca LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007606cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007606cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606ceu, 5u, 0xffcb614ee8ull, 0x0ull);
    {   /* 007606ce CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606d3u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007606d3u);
    s3_instruction(c, 0x007606d3u, 3u, 0x18c483ull, 0x0ull);
    {   /* 007606d3 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x007606d6u, 2u, 0x30ffull, 0x0ull);
    {   /* 007606d6 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606d8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007606d8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007606dbu, 5u, 0xffca2508e8ull, 0x0ull);
    {   /* 007606db CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606e0u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x007606e0u);
    s3_instruction(c, 0x007606e0u, 2u, 0xff6aull, 0x0ull);
    {   /* 007606e0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606e2u, 6u, 0x1ac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1acu);  /* 007606e2 LEA ECX,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x007606e8u, 4u, 0x61fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x61u));  /* 007606e8 MOV byte ptr [EBP + -0x4],0x61 */
    s3_instruction(c, 0x007606ecu, 5u, 0xffdb324be8ull, 0x0ull);
    {   /* 007606ec CALL 0x51393c */
        c->r[4] -= 4; wr32(c->r[4], 0x7606f1u);
        recomp_call(c, 0x51393cu);
    }
    s3_verify_return(c, 0x007606f1u);
    s3_instruction(c, 0x007606f1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007606f1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007606f4u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007606f4 MOV EDI,EAX */
    s3_instruction(c, 0x007606f6u, 5u, 0xffcb317de8ull, 0x0ull);
    {   /* 007606f6 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606fbu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x007606fbu);
    s3_instruction(c, 0x007606fbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007606fb MOV ECX,EDI */
    s3_instruction(c, 0x007606fdu, 5u, 0xffca2698e8ull, 0x0ull);
    {   /* 007606fd CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x760702u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00760702u);
    s3_instruction(c, 0x00760702u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00760702 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00760705u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00760705 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x00760707u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00760707 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0076070au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0076070a CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076070cu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760716; }  /* 0076070c JE 0x760716 */
    s3_instruction(c, 0x0076070eu, 5u, 0xffca2792e8ull, 0x0ull);
    {   /* 0076070e CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x760713u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00760713u);
    s3_instruction(c, 0x00760713u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 00760713 MOV dword ptr [EBP + -0x2c],EBX */
L_00760716: ;
    s3_instruction(c, 0x00760716u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00760716 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00760719u, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 00760719 MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x0076071du, 5u, 0xffca1f3ce8ull, 0x0ull);
    {   /* 0076071d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x760722u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00760722u);
    s3_instruction(c, 0x00760722u, 3u, 0xd845ffull, 0x0ull);
    {   /* 00760722 INC dword ptr [EBP + -0x28] */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760725u, 5u, 0xffffff58e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00760682;  /* 00760725 JMP 0x760682 */
L_0076072a: ;
    s3_instruction(c, 0x0076072au, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 0076072a PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076072fu, 1u, 0x51ull, 0x0ull);
    {   /* 0076072f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760730u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00760730 MOV EAX,ESP */
    s3_instruction(c, 0x00760732u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760732 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760735u, 5u, 0xb4768ull, 0x0ull);
    {   /* 00760735 PUSH 0xb47 */
        uint32_t v_ = 0xb47u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076073au, 1u, 0x50ull, 0x0ull);
    {   /* 0076073a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076073bu, 5u, 0x3e0c5e8ull, 0x0ull);
    {   /* 0076073b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760740u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760740u);
    s3_instruction(c, 0x00760740u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760740 MOV ECX,EAX */
    s3_instruction(c, 0x00760742u, 5u, 0xffca5b4be8ull, 0x0ull);
    {   /* 00760742 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760747u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760747u);
    s3_instruction(c, 0x00760747u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00760747 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x0076074du, 1u, 0x50ull, 0x0ull);
    {   /* 0076074d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076074eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076074e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760751u, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 00760751 MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x00760755u, 5u, 0xffca1ee1e8ull, 0x0ull);
    {   /* 00760755 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x76075au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0076075au);
    s3_instruction(c, 0x0076075au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076075a MOV ECX,EAX */
    s3_instruction(c, 0x0076075cu, 5u, 0xffca31d4e8ull, 0x0ull);
    {   /* 0076075c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760761u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760761u);
    s3_instruction(c, 0x00760761u, 1u, 0x50ull, 0x0ull);
    {   /* 00760761 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760762u, 4u, 0x63fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x63u));  /* 00760762 MOV byte ptr [EBP + -0x4],0x63 */
    s3_instruction(c, 0x00760766u, 5u, 0xffce0629e8ull, 0x0ull);
    {   /* 00760766 CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x76076bu);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x0076076bu);
    s3_instruction(c, 0x0076076bu, 1u, 0x59ull, 0x0ull);
    {   /* 0076076b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076076cu, 1u, 0x59ull, 0x0ull);
    {   /* 0076076c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076076du, 2u, 0xff6aull, 0x0ull);
    {   /* 0076076d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076076fu, 1u, 0x50ull, 0x0ull);
    {   /* 0076076f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760770u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00760770 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00760773u, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 00760773 MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x00760776u, 5u, 0xffd0747ae8ull, 0x0ull);
    {   /* 00760776 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x76077bu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x0076077bu);
    s3_instruction(c, 0x0076077bu, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 0076077b LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00760781u, 1u, 0x50ull, 0x0ull);
    {   /* 00760781 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760782u, 4u, 0x65fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x65u));  /* 00760782 MOV byte ptr [EBP + -0x4],0x65 */
    s3_instruction(c, 0x00760786u, 5u, 0xffca2192e8ull, 0x0ull);
    {   /* 00760786 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76078bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076078bu);
    s3_instruction(c, 0x0076078bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076078b CMP EAX,EBX */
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
    s3_instruction(c, 0x0076078du, 1u, 0x59ull, 0x0ull);
    {   /* 0076078d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076078eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760796; }  /* 0076078e JGE 0x760796 */
    s3_instruction(c, 0x00760790u, 1u, 0x50ull, 0x0ull);
    {   /* 00760790 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760791u, 5u, 0x2ff64ee8ull, 0x0ull);
    {   /* 00760791 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760796u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760796u);
L_00760796: ;
    s3_instruction(c, 0x00760796u, 1u, 0x51ull, 0x0ull);
    {   /* 00760796 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760797u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760797 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0076079au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076079a MOV ECX,ESP */
    s3_instruction(c, 0x0076079cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0076079c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0076079fu, 1u, 0x50ull, 0x0ull);
    {   /* 0076079f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007607a0u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 007607a0 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x007607a2u, 5u, 0xffcb7a22e8ull, 0x0ull);
    {   /* 007607a2 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7607a7u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007607a7u);
    s3_instruction(c, 0x007607a7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007607a7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007607aau, 1u, 0x50ull, 0x0ull);
    {   /* 007607aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007607abu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007607ab MOV ECX,ESI */
    s3_instruction(c, 0x007607adu, 5u, 0xffffeba9e8ull, 0x0ull);
    {   /* 007607ad CALL 0x75f35b */
        c->r[4] -= 4; wr32(c->r[4], 0x7607b2u);
        recomp_call(c, 0x75f35bu);
    }
    s3_verify_return(c, 0x007607b2u);
    s3_instruction(c, 0x007607b2u, 7u, 0x1407329087d81ull, 0x0ull);
    {   /* 007607b2 CMP dword ptr [EBP + 0x8],0x1407329 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1407329u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007607b9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007607b9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007607bbu, 6u, 0x1d48e89ull, 0x0ull);
    wr32((c->r[6] + 0x1d4u), (uint32_t)(c->r[1]));  /* 007607bb MOV dword ptr [ESI + 0x1d4],ECX */
    s3_instruction(c, 0x007607c1u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007607c1 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007607c4u, 6u, 0x1d88689ull, 0x0ull);
    wr32((c->r[6] + 0x1d8u), (uint32_t)(c->r[0]));  /* 007607c4 MOV dword ptr [ESI + 0x1d8],EAX */
    s3_instruction(c, 0x007607cau, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007607e7; }  /* 007607ca JNE 0x7607e7 */
    s3_instruction(c, 0x007607ccu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007607cc MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007607cfu, 7u, 0xbdb55c850c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] * 4u + 0xbdb55cu));  /* 007607cf MOV ECX,dword ptr [EAX*0x4 + 0xbdb55c] */
    s3_instruction(c, 0x007607d6u, 6u, 0x13c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x13cu);  /* 007607d6 LEA EDX,dword ptr [ESI + 0x13c] */
    s3_instruction(c, 0x007607dcu, 5u, 0xffcb5dd0e8ull, 0x0ull);
    {   /* 007607dc CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7607e1u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007607e1u);
    s3_instruction(c, 0x007607e1u, 6u, 0x1448689ull, 0x0ull);
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[0]));  /* 007607e1 MOV dword ptr [ESI + 0x144],EAX */
L_007607e7: ;
    s3_instruction(c, 0x007607e7u, 2u, 0x16aull, 0x0ull);
    {   /* 007607e7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007607e9u, 1u, 0x5full, 0x0ull);
    {   /* 007607e9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007607eau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007607ea MOV ECX,ESI */
    s3_instruction(c, 0x007607ecu, 6u, 0x1dcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1dcu), (uint32_t)(c->r[7]));  /* 007607ec MOV dword ptr [ESI + 0x1dc],EDI */
    s3_instruction(c, 0x007607f2u, 5u, 0x116e8ull, 0x0ull);
    {   /* 007607f2 CALL 0x76090d */
        c->r[4] -= 4; wr32(c->r[4], 0x7607f7u);
        recomp_call(c, 0x76090du);
    }
    s3_verify_return(c, 0x007607f7u);
    s3_instruction(c, 0x007607f7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007607f7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007607fau, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 007607fa MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x007607feu, 5u, 0xffca5adce8ull, 0x0ull);
    {   /* 007607fe CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x760803u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00760803u);
    s3_instruction(c, 0x00760803u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00760803 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00760806u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760806 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760808u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00760808 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x0076080cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760814; }  /* 0076080c JE 0x760814 */
    s3_instruction(c, 0x0076080eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076080e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760810u, 1u, 0x50ull, 0x0ull);
    {   /* 00760810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760811u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760811 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760814u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760814u);
L_00760814: ;
    s3_instruction(c, 0x00760814u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00760814 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00760817u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760817 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760819u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00760819 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x0076081du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760825; }  /* 0076081d JE 0x760825 */
    s3_instruction(c, 0x0076081fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076081f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760821u, 1u, 0x50ull, 0x0ull);
    {   /* 00760821 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760822u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760822 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760825u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760825u);
L_00760825: ;
    s3_instruction(c, 0x00760825u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00760825 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00760828u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760828 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076082au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076082a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076082eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760836; }  /* 0076082e JE 0x760836 */
    s3_instruction(c, 0x00760830u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00760830 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760832u, 1u, 0x50ull, 0x0ull);
    {   /* 00760832 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760833u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760833 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760836u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760836u);
L_00760836: ;
    s3_instruction(c, 0x00760836u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00760836 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0076083cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076083c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076083du, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0076083d MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00760841u, 5u, 0xffca20d7e8ull, 0x0ull);
    {   /* 00760841 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760846u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760846u);
    s3_instruction(c, 0x00760846u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760846 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760848u, 1u, 0x59ull, 0x0ull);
    {   /* 00760848 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760849u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760851; }  /* 00760849 JGE 0x760851 */
    s3_instruction(c, 0x0076084bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076084b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076084cu, 5u, 0x2ff593e8ull, 0x0ull);
    {   /* 0076084c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760851u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760851u);
L_00760851: ;
    s3_instruction(c, 0x00760851u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 00760851 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00760857u, 1u, 0x50ull, 0x0ull);
    {   /* 00760857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760858u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00760858 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0076085cu, 5u, 0xffca20bce8ull, 0x0ull);
    {   /* 0076085c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760861u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760861u);
    s3_instruction(c, 0x00760861u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760861 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760863u, 1u, 0x59ull, 0x0ull);
    {   /* 00760863 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760864u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076086c; }  /* 00760864 JGE 0x76086c */
    s3_instruction(c, 0x00760866u, 1u, 0x50ull, 0x0ull);
    {   /* 00760866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760867u, 5u, 0x2ff578e8ull, 0x0ull);
    {   /* 00760867 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76086cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076086cu);
L_0076086c: ;
    s3_instruction(c, 0x0076086cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0076086c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0076086fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0076086f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00760873u, 5u, 0xffca5a67e8ull, 0x0ull);
    {   /* 00760873 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x760878u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00760878u);
    s3_instruction(c, 0x00760878u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00760878 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0076087bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076087b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076087fu, 5u, 0xffca1ddae8ull, 0x0ull);
    {   /* 0076087f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x760884u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00760884u);
    s3_instruction(c, 0x00760884u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00760884 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760887u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760887 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760889u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00760889 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0076088cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760894; }  /* 0076088c JE 0x760894 */
    s3_instruction(c, 0x0076088eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076088e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760890u, 1u, 0x50ull, 0x0ull);
    {   /* 00760890 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760891u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760891 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760894u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760894u);
L_00760894: ;
    s3_instruction(c, 0x00760894u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00760894 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00760897u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00760897 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076089bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076089b CMP EAX,EBX */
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
    s3_instruction(c, 0x0076089du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007608a5; }  /* 0076089d JE 0x7608a5 */
    s3_instruction(c, 0x0076089fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076089f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007608a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007608a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007608a2u, 3u, 0x851ffull, 0x0ull);
    {   /* 007608a2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7608a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007608a5u);
L_007608a5: ;
    s3_instruction(c, 0x007608a5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007608a5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007608a8u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007608a8 MOV EAX,EDI */
    s3_instruction(c, 0x007608aau, 1u, 0x5full, 0x0ull);
    {   /* 007608aa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007608abu, 1u, 0x5eull, 0x0ull);
    {   /* 007608ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007608acu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007608ac MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007608b3u, 1u, 0x5bull, 0x0ull);
    {   /* 007608b3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007608b4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007608b4 LEAVE */
    s3_instruction(c, 0x007608b5u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007608b5 RET 0x10 */
}
void fn_0076006f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076006fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076006f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760072u, 5u, 0x66768ull, 0x0ull);
    {   /* 00760072 PUSH 0x667 */
        uint32_t v_ = 0x667u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760077u, 1u, 0x50ull, 0x0ull);
    {   /* 00760077 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760078u, 5u, 0x3e788e8ull, 0x0ull);
    {   /* 00760078 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76007du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076007du);
    s3_instruction(c, 0x0076007du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076007d MOV ECX,EAX */
    s3_instruction(c, 0x0076007fu, 5u, 0xffca620ee8ull, 0x0ull);
    {   /* 0076007f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760084u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760084u);
    s3_instruction(c, 0x00760084u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760084 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760087u, 1u, 0x50ull, 0x0ull);
    {   /* 00760087 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760088u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760088 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076008bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076008b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076008fu, 5u, 0xffca25a7e8ull, 0x0ull);
    {   /* 0076008f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760094u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760094u);
    s3_instruction(c, 0x00760094u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760094 MOV ECX,EAX */
    s3_instruction(c, 0x00760096u, 5u, 0xffca389ae8ull, 0x0ull);
    {   /* 00760096 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76009bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076009bu);
    s3_instruction(c, 0x0076009bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076009b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076009cu, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 0076009c MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x007600a0u, 5u, 0xffcb4c9be8ull, 0x0ull);
    {   /* 007600a0 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600a5u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007600a5u);
    s3_instruction(c, 0x007600a5u, 1u, 0x59ull, 0x0ull);
    {   /* 007600a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007600a6u, 1u, 0x59ull, 0x0ull);
    {   /* 007600a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007600a7u, 6u, 0x10c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x10cu);  /* 007600a7 LEA EDX,dword ptr [ESI + 0x10c] */
    s3_instruction(c, 0x007600adu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007600ad MOV ECX,EAX */
    s3_instruction(c, 0x007600afu, 5u, 0xffcb64fde8ull, 0x0ull);
    {   /* 007600af CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600b4u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007600b4u);
    s3_instruction(c, 0x007600b4u, 6u, 0x1148689ull, 0x0ull);
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[0]));  /* 007600b4 MOV dword ptr [ESI + 0x114],EAX */
    s3_instruction(c, 0x007600bau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007600ba LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007600bdu, 1u, 0x50ull, 0x0ull);
    {   /* 007600bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600beu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007600be MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007600c2u, 5u, 0xffca2856e8ull, 0x0ull);
    {   /* 007600c2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7600c7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007600c7u);
    s3_instruction(c, 0x007600c7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007600c7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007600c9u, 1u, 0x59ull, 0x0ull);
    {   /* 007600c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007600cau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007600d2; }  /* 007600ca JGE 0x7600d2 */
    s3_instruction(c, 0x007600ccu, 1u, 0x50ull, 0x0ull);
    {   /* 007600cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600cdu, 5u, 0x2ffd12e8ull, 0x0ull);
    {   /* 007600cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007600d2u);
L_007600d2: ;
    s3_instruction(c, 0x007600d2u, 1u, 0x53ull, 0x0ull);
    {   /* 007600d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600d3u, 1u, 0x51ull, 0x0ull);
    {   /* 007600d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600d4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007600d4 MOV EAX,ESP */
    s3_instruction(c, 0x007600d6u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007600d6 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007600d9u, 5u, 0x66868ull, 0x0ull);
    {   /* 007600d9 PUSH 0x668 */
        uint32_t v_ = 0x668u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600deu, 1u, 0x50ull, 0x0ull);
    {   /* 007600de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600dfu, 5u, 0x3e721e8ull, 0x0ull);
    {   /* 007600df CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600e4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007600e4u);
    s3_instruction(c, 0x007600e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007600e4 MOV ECX,EAX */
    s3_instruction(c, 0x007600e6u, 5u, 0xffca61a7e8ull, 0x0ull);
    {   /* 007600e6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7600ebu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007600ebu);
    s3_instruction(c, 0x007600ebu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007600eb LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007600eeu, 1u, 0x50ull, 0x0ull);
    {   /* 007600ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007600efu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007600ef LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007600f2u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007600f2 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007600f6u, 5u, 0xffca2540e8ull, 0x0ull);
    {   /* 007600f6 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7600fbu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007600fbu);
    s3_instruction(c, 0x007600fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007600fb MOV ECX,EAX */
    s3_instruction(c, 0x007600fdu, 5u, 0xffca3833e8ull, 0x0ull);
    {   /* 007600fd CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760102u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760102u);
    s3_instruction(c, 0x00760102u, 1u, 0x50ull, 0x0ull);
    {   /* 00760102 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760103u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00760103 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00760107u, 5u, 0xffcb4c34e8ull, 0x0ull);
    {   /* 00760107 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x76010cu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0076010cu);
    s3_instruction(c, 0x0076010cu, 1u, 0x59ull, 0x0ull);
    {   /* 0076010c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076010du, 1u, 0x59ull, 0x0ull);
    {   /* 0076010d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076010eu, 6u, 0x118968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x118u);  /* 0076010e LEA EDX,dword ptr [ESI + 0x118] */
    s3_instruction(c, 0x00760114u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760114 MOV ECX,EAX */
    s3_instruction(c, 0x00760116u, 5u, 0xffcb6496e8ull, 0x0ull);
    {   /* 00760116 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x76011bu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0076011bu);
    s3_instruction(c, 0x0076011bu, 6u, 0x1208689ull, 0x0ull);
    wr32((c->r[6] + 0x120u), (uint32_t)(c->r[0]));  /* 0076011b MOV dword ptr [ESI + 0x120],EAX */
    s3_instruction(c, 0x00760121u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760121 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760124u, 1u, 0x50ull, 0x0ull);
    {   /* 00760124 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760125u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760125 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00760129u, 5u, 0xffca27efe8ull, 0x0ull);
    {   /* 00760129 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76012eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076012eu);
    s3_instruction(c, 0x0076012eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076012e CMP EAX,EBX */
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
    s3_instruction(c, 0x00760130u, 1u, 0x59ull, 0x0ull);
    {   /* 00760130 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760131u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760139; }  /* 00760131 JGE 0x760139 */
    s3_instruction(c, 0x00760133u, 1u, 0x50ull, 0x0ull);
    {   /* 00760133 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760134u, 5u, 0x2ffcabe8ull, 0x0ull);
    {   /* 00760134 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760139u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760139u);
L_00760139: ;
    s3_instruction(c, 0x00760139u, 1u, 0x53ull, 0x0ull);
    {   /* 00760139 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076013au, 1u, 0x53ull, 0x0ull);
    {   /* 0076013a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076013bu, 1u, 0x51ull, 0x0ull);
    {   /* 0076013b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076013cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076013c MOV EAX,ESP */
    s3_instruction(c, 0x0076013eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076013e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760141u, 5u, 0x66968ull, 0x0ull);
    {   /* 00760141 PUSH 0x669 */
        uint32_t v_ = 0x669u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760146u, 1u, 0x50ull, 0x0ull);
    {   /* 00760146 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760147u, 5u, 0x3e6b9e8ull, 0x0ull);
    {   /* 00760147 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76014cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076014cu);
    s3_instruction(c, 0x0076014cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076014c MOV ECX,EAX */
    s3_instruction(c, 0x0076014eu, 5u, 0xffca613fe8ull, 0x0ull);
    {   /* 0076014e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760153u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760153u);
    s3_instruction(c, 0x00760153u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760153 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760156u, 1u, 0x50ull, 0x0ull);
    {   /* 00760156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760157u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760157 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076015au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076015a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076015eu, 5u, 0xffca24d8e8ull, 0x0ull);
    {   /* 0076015e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760163u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760163u);
    s3_instruction(c, 0x00760163u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760163 MOV ECX,EAX */
    s3_instruction(c, 0x00760165u, 5u, 0xffca37cbe8ull, 0x0ull);
    {   /* 00760165 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76016au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076016au);
    s3_instruction(c, 0x0076016au, 1u, 0x50ull, 0x0ull);
    {   /* 0076016a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076016bu, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 0076016b MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x0076016fu, 5u, 0xffcb4bcce8ull, 0x0ull);
    {   /* 0076016f CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760174u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760174u);
    s3_instruction(c, 0x00760174u, 1u, 0x59ull, 0x0ull);
    {   /* 00760174 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760175u, 1u, 0x59ull, 0x0ull);
    {   /* 00760175 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760176u, 1u, 0x50ull, 0x0ull);
    {   /* 00760176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760177u, 5u, 0xfff22274e8ull, 0x0ull);
    {   /* 00760177 CALL 0x6823f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x76017cu);
        recomp_call(c, 0x6823f0u);
    }
    s3_verify_return(c, 0x0076017cu);
    s3_instruction(c, 0x0076017cu, 3u, 0x10f883ull, 0x0ull);
    {   /* 0076017c CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076017fu, 1u, 0x59ull, 0x0ull);
    {   /* 0076017f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760180u, 1u, 0x59ull, 0x0ull);
    {   /* 00760180 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760181u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00760186; }  /* 00760181 JL 0x760186 */
    s3_instruction(c, 0x00760183u, 2u, 0x106aull, 0x0ull);
    {   /* 00760183 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760185u, 1u, 0x58ull, 0x0ull);
    {   /* 00760185 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00760186: ;
    s3_instruction(c, 0x00760186u, 6u, 0x124968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x124u);  /* 00760186 LEA EDX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x0076018cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076018c MOV ECX,EAX */
    s3_instruction(c, 0x0076018eu, 5u, 0xffcb641ee8ull, 0x0ull);
    {   /* 0076018e CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x760193u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00760193u);
    s3_instruction(c, 0x00760193u, 6u, 0x12c8689ull, 0x0ull);
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[0]));  /* 00760193 MOV dword ptr [ESI + 0x12c],EAX */
    s3_instruction(c, 0x00760199u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760199 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076019cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076019c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076019du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076019d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007601a1u, 5u, 0xffca2777e8ull, 0x0ull);
    {   /* 007601a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7601a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007601a6u);
    s3_instruction(c, 0x007601a6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007601a6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007601a8u, 1u, 0x59ull, 0x0ull);
    {   /* 007601a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007601a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007601b1; }  /* 007601a9 JGE 0x7601b1 */
    s3_instruction(c, 0x007601abu, 1u, 0x50ull, 0x0ull);
    {   /* 007601ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601acu, 5u, 0x2ffc33e8ull, 0x0ull);
    {   /* 007601ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007601b1u);
L_007601b1: ;
    s3_instruction(c, 0x007601b1u, 1u, 0x53ull, 0x0ull);
    {   /* 007601b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601b2u, 1u, 0x51ull, 0x0ull);
    {   /* 007601b2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601b3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007601b3 MOV EAX,ESP */
    s3_instruction(c, 0x007601b5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007601b5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007601b8u, 5u, 0x3d168ull, 0x0ull);
    {   /* 007601b8 PUSH 0x3d1 */
        uint32_t v_ = 0x3d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601bdu, 1u, 0x50ull, 0x0ull);
    {   /* 007601bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601beu, 5u, 0x3e642e8ull, 0x0ull);
    {   /* 007601be CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601c3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007601c3u);
    s3_instruction(c, 0x007601c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007601c3 MOV ECX,EAX */
    s3_instruction(c, 0x007601c5u, 5u, 0xffca60c8e8ull, 0x0ull);
    {   /* 007601c5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601cau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007601cau);
    s3_instruction(c, 0x007601cau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007601ca LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007601cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007601cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601ceu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007601ce LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007601d1u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007601d1 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007601d5u, 5u, 0xffca2461e8ull, 0x0ull);
    {   /* 007601d5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7601dau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007601dau);
    s3_instruction(c, 0x007601dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007601da MOV ECX,EAX */
    s3_instruction(c, 0x007601dcu, 5u, 0xffca3754e8ull, 0x0ull);
    {   /* 007601dc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601e1u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007601e1u);
    s3_instruction(c, 0x007601e1u, 1u, 0x50ull, 0x0ull);
    {   /* 007601e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007601e2u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 007601e2 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x007601e6u, 5u, 0xffcb4b55e8ull, 0x0ull);
    {   /* 007601e6 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601ebu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007601ebu);
    s3_instruction(c, 0x007601ebu, 1u, 0x59ull, 0x0ull);
    {   /* 007601eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007601ecu, 1u, 0x59ull, 0x0ull);
    {   /* 007601ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007601edu, 6u, 0x13c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x13cu);  /* 007601ed LEA EDX,dword ptr [ESI + 0x13c] */
    s3_instruction(c, 0x007601f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007601f3 MOV ECX,EAX */
    s3_instruction(c, 0x007601f5u, 5u, 0xffcb63b7e8ull, 0x0ull);
    {   /* 007601f5 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7601fau);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007601fau);
    s3_instruction(c, 0x007601fau, 6u, 0x1448689ull, 0x0ull);
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[0]));  /* 007601fa MOV dword ptr [ESI + 0x144],EAX */
    s3_instruction(c, 0x00760200u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760200 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760203u, 1u, 0x50ull, 0x0ull);
    {   /* 00760203 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760204u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760204 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00760208u, 5u, 0xffca2710e8ull, 0x0ull);
    {   /* 00760208 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76020du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076020du);
    s3_instruction(c, 0x0076020du, 2u, 0xc33bull, 0x0ull);
    {   /* 0076020d CMP EAX,EBX */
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
    s3_instruction(c, 0x0076020fu, 1u, 0x59ull, 0x0ull);
    {   /* 0076020f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760210u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760218; }  /* 00760210 JGE 0x760218 */
    s3_instruction(c, 0x00760212u, 1u, 0x50ull, 0x0ull);
    {   /* 00760212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760213u, 5u, 0x2ffbcce8ull, 0x0ull);
    {   /* 00760213 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760218u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760218u);
L_00760218: ;
    s3_instruction(c, 0x00760218u, 1u, 0x53ull, 0x0ull);
    {   /* 00760218 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760219u, 1u, 0x51ull, 0x0ull);
    {   /* 00760219 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076021au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076021a MOV EAX,ESP */
    s3_instruction(c, 0x0076021cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076021c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0076021fu, 5u, 0x3d268ull, 0x0ull);
    {   /* 0076021f PUSH 0x3d2 */
        uint32_t v_ = 0x3d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760224u, 1u, 0x50ull, 0x0ull);
    {   /* 00760224 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760225u, 5u, 0x3e5dbe8ull, 0x0ull);
    {   /* 00760225 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76022au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076022au);
    s3_instruction(c, 0x0076022au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076022a MOV ECX,EAX */
    s3_instruction(c, 0x0076022cu, 5u, 0xffca6061e8ull, 0x0ull);
    {   /* 0076022c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760231u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760231u);
    s3_instruction(c, 0x00760231u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760231 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760234u, 1u, 0x50ull, 0x0ull);
    {   /* 00760234 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760235u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760235 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760238u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760238 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076023cu, 5u, 0xffca23fae8ull, 0x0ull);
    {   /* 0076023c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760241u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760241u);
    s3_instruction(c, 0x00760241u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760241 MOV ECX,EAX */
    s3_instruction(c, 0x00760243u, 5u, 0xffca36ede8ull, 0x0ull);
    {   /* 00760243 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760248u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760248u);
    s3_instruction(c, 0x00760248u, 1u, 0x50ull, 0x0ull);
    {   /* 00760248 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760249u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00760249 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x0076024du, 5u, 0xffcb4aeee8ull, 0x0ull);
    {   /* 0076024d CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760252u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760252u);
    s3_instruction(c, 0x00760252u, 1u, 0x59ull, 0x0ull);
    {   /* 00760252 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760253u, 1u, 0x59ull, 0x0ull);
    {   /* 00760253 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760254u, 6u, 0x148968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x148u);  /* 00760254 LEA EDX,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x0076025au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076025a MOV ECX,EAX */
    s3_instruction(c, 0x0076025cu, 5u, 0xffcb6350e8ull, 0x0ull);
    {   /* 0076025c CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x760261u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00760261u);
    s3_instruction(c, 0x00760261u, 6u, 0x1508689ull, 0x0ull);
    wr32((c->r[6] + 0x150u), (uint32_t)(c->r[0]));  /* 00760261 MOV dword ptr [ESI + 0x150],EAX */
    s3_instruction(c, 0x00760267u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760267 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076026au, 1u, 0x50ull, 0x0ull);
    {   /* 0076026a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076026bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076026b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076026fu, 5u, 0xffca26a9e8ull, 0x0ull);
    {   /* 0076026f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760274u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760274u);
    s3_instruction(c, 0x00760274u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760274 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760276u, 1u, 0x59ull, 0x0ull);
    {   /* 00760276 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760277u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076027f; }  /* 00760277 JGE 0x76027f */
    s3_instruction(c, 0x00760279u, 1u, 0x50ull, 0x0ull);
    {   /* 00760279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076027au, 5u, 0x2ffb65e8ull, 0x0ull);
    {   /* 0076027a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76027fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076027fu);
L_0076027f: ;
    s3_instruction(c, 0x0076027fu, 1u, 0x53ull, 0x0ull);
    {   /* 0076027f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760280u, 1u, 0x51ull, 0x0ull);
    {   /* 00760280 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760281u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00760281 MOV EAX,ESP */
    s3_instruction(c, 0x00760283u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760283 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760286u, 5u, 0x3d368ull, 0x0ull);
    {   /* 00760286 PUSH 0x3d3 */
        uint32_t v_ = 0x3d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076028bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076028b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076028cu, 5u, 0x3e574e8ull, 0x0ull);
    {   /* 0076028c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760291u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760291u);
    s3_instruction(c, 0x00760291u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760291 MOV ECX,EAX */
    s3_instruction(c, 0x00760293u, 5u, 0xffca5ffae8ull, 0x0ull);
    {   /* 00760293 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760298u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760298u);
    s3_instruction(c, 0x00760298u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760298 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076029bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076029b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076029cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076029c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076029fu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076029f MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007602a3u, 5u, 0xffca2393e8ull, 0x0ull);
    {   /* 007602a3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7602a8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007602a8u);
    s3_instruction(c, 0x007602a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007602a8 MOV ECX,EAX */
    s3_instruction(c, 0x007602aau, 5u, 0xffca3686e8ull, 0x0ull);
    {   /* 007602aa CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602afu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007602afu);
    s3_instruction(c, 0x007602afu, 1u, 0x50ull, 0x0ull);
    {   /* 007602af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602b0u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 007602b0 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x007602b4u, 5u, 0xffcb4a87e8ull, 0x0ull);
    {   /* 007602b4 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602b9u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007602b9u);
    s3_instruction(c, 0x007602b9u, 1u, 0x59ull, 0x0ull);
    {   /* 007602b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007602bau, 1u, 0x59ull, 0x0ull);
    {   /* 007602ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007602bbu, 6u, 0x154968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x154u);  /* 007602bb LEA EDX,dword ptr [ESI + 0x154] */
    s3_instruction(c, 0x007602c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007602c1 MOV ECX,EAX */
    s3_instruction(c, 0x007602c3u, 5u, 0xffcb62e9e8ull, 0x0ull);
    {   /* 007602c3 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602c8u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007602c8u);
    s3_instruction(c, 0x007602c8u, 6u, 0x15c8689ull, 0x0ull);
    wr32((c->r[6] + 0x15cu), (uint32_t)(c->r[0]));  /* 007602c8 MOV dword ptr [ESI + 0x15c],EAX */
    s3_instruction(c, 0x007602ceu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007602ce LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007602d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007602d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602d2u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007602d2 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007602d6u, 5u, 0xffca2642e8ull, 0x0ull);
    {   /* 007602d6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7602dbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007602dbu);
    s3_instruction(c, 0x007602dbu, 2u, 0xc33bull, 0x0ull);
    {   /* 007602db CMP EAX,EBX */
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
    s3_instruction(c, 0x007602ddu, 1u, 0x59ull, 0x0ull);
    {   /* 007602dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007602deu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007602e6; }  /* 007602de JGE 0x7602e6 */
    s3_instruction(c, 0x007602e0u, 1u, 0x50ull, 0x0ull);
    {   /* 007602e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602e1u, 5u, 0x2ffafee8ull, 0x0ull);
    {   /* 007602e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007602e6u);
L_007602e6: ;
    s3_instruction(c, 0x007602e6u, 1u, 0x53ull, 0x0ull);
    {   /* 007602e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602e7u, 1u, 0x51ull, 0x0ull);
    {   /* 007602e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602e8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007602e8 MOV EAX,ESP */
    s3_instruction(c, 0x007602eau, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007602ea MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007602edu, 5u, 0xe6a68ull, 0x0ull);
    {   /* 007602ed PUSH 0xe6a */
        uint32_t v_ = 0xe6au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602f2u, 1u, 0x50ull, 0x0ull);
    {   /* 007602f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007602f3u, 5u, 0x3e50de8ull, 0x0ull);
    {   /* 007602f3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602f8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007602f8u);
    s3_instruction(c, 0x007602f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007602f8 MOV ECX,EAX */
    s3_instruction(c, 0x007602fau, 5u, 0xffca5f93e8ull, 0x0ull);
    {   /* 007602fa CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7602ffu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007602ffu);
    s3_instruction(c, 0x007602ffu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007602ff LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760302u, 1u, 0x50ull, 0x0ull);
    {   /* 00760302 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760303u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760303 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760306u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760306 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076030au, 5u, 0xffca232ce8ull, 0x0ull);
    {   /* 0076030a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x76030fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0076030fu);
    s3_instruction(c, 0x0076030fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076030f MOV ECX,EAX */
    s3_instruction(c, 0x00760311u, 5u, 0xffca361fe8ull, 0x0ull);
    {   /* 00760311 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760316u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760316u);
    s3_instruction(c, 0x00760316u, 1u, 0x50ull, 0x0ull);
    {   /* 00760316 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760317u, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 00760317 MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x0076031bu, 5u, 0xffcb4a20e8ull, 0x0ull);
    {   /* 0076031b CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760320u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760320u);
    s3_instruction(c, 0x00760320u, 1u, 0x59ull, 0x0ull);
    {   /* 00760320 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760321u, 1u, 0x59ull, 0x0ull);
    {   /* 00760321 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760322u, 6u, 0x1b0968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1b0u);  /* 00760322 LEA EDX,dword ptr [ESI + 0x1b0] */
    s3_instruction(c, 0x00760328u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760328 MOV ECX,EAX */
    s3_instruction(c, 0x0076032au, 5u, 0xffcb6282e8ull, 0x0ull);
    {   /* 0076032a CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x76032fu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0076032fu);
    s3_instruction(c, 0x0076032fu, 6u, 0x1b88689ull, 0x0ull);
    wr32((c->r[6] + 0x1b8u), (uint32_t)(c->r[0]));  /* 0076032f MOV dword ptr [ESI + 0x1b8],EAX */
    s3_instruction(c, 0x00760335u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760335 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760338u, 1u, 0x50ull, 0x0ull);
    {   /* 00760338 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760339u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00760339 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076033du, 5u, 0xffca25dbe8ull, 0x0ull);
    {   /* 0076033d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760342u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760342u);
    s3_instruction(c, 0x00760342u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760342 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760344u, 1u, 0x59ull, 0x0ull);
    {   /* 00760344 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760345u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076034d; }  /* 00760345 JGE 0x76034d */
    s3_instruction(c, 0x00760347u, 1u, 0x50ull, 0x0ull);
    {   /* 00760347 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760348u, 5u, 0x2ffa97e8ull, 0x0ull);
    {   /* 00760348 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76034du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076034du);
L_0076034d: ;
    s3_instruction(c, 0x0076034du, 1u, 0x53ull, 0x0ull);
    {   /* 0076034d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076034eu, 1u, 0x51ull, 0x0ull);
    {   /* 0076034e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076034fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076034f MOV EAX,ESP */
    s3_instruction(c, 0x00760351u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760351 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760354u, 5u, 0xe0c68ull, 0x0ull);
    {   /* 00760354 PUSH 0xe0c */
        uint32_t v_ = 0xe0cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760359u, 1u, 0x50ull, 0x0ull);
    {   /* 00760359 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076035au, 5u, 0x3e4a6e8ull, 0x0ull);
    {   /* 0076035a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76035fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076035fu);
    s3_instruction(c, 0x0076035fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076035f MOV ECX,EAX */
    s3_instruction(c, 0x00760361u, 5u, 0xffca5f2ce8ull, 0x0ull);
    {   /* 00760361 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760366u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760366u);
    s3_instruction(c, 0x00760366u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760366 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00760369u, 1u, 0x50ull, 0x0ull);
    {   /* 00760369 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076036au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076036a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076036du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076036d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00760371u, 5u, 0xffca22c5e8ull, 0x0ull);
    {   /* 00760371 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760376u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760376u);
    s3_instruction(c, 0x00760376u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760376 MOV ECX,EAX */
    s3_instruction(c, 0x00760378u, 5u, 0xffca35b8e8ull, 0x0ull);
    {   /* 00760378 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76037du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076037du);
    s3_instruction(c, 0x0076037du, 1u, 0x50ull, 0x0ull);
    {   /* 0076037d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076037eu, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 0076037e MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x00760382u, 5u, 0xffcb49b9e8ull, 0x0ull);
    {   /* 00760382 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x760387u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00760387u);
    s3_instruction(c, 0x00760387u, 1u, 0x59ull, 0x0ull);
    {   /* 00760387 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760388u, 1u, 0x59ull, 0x0ull);
    {   /* 00760388 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760389u, 6u, 0x1bc968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1bcu);  /* 00760389 LEA EDX,dword ptr [ESI + 0x1bc] */
    s3_instruction(c, 0x0076038fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076038f MOV ECX,EAX */
    s3_instruction(c, 0x00760391u, 5u, 0xffcb621be8ull, 0x0ull);
    {   /* 00760391 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x760396u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00760396u);
    s3_instruction(c, 0x00760396u, 6u, 0x1c48689ull, 0x0ull);
    wr32((c->r[6] + 0x1c4u), (uint32_t)(c->r[0]));  /* 00760396 MOV dword ptr [ESI + 0x1c4],EAX */
    s3_instruction(c, 0x0076039cu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0076039c LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076039fu, 1u, 0x50ull, 0x0ull);
    {   /* 0076039f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603a0u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007603a0 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007603a4u, 5u, 0xffca2574e8ull, 0x0ull);
    {   /* 007603a4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7603a9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007603a9u);
    s3_instruction(c, 0x007603a9u, 2u, 0xc33bull, 0x0ull);
    {   /* 007603a9 CMP EAX,EBX */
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
    s3_instruction(c, 0x007603abu, 1u, 0x59ull, 0x0ull);
    {   /* 007603ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007603acu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007603b4; }  /* 007603ac JGE 0x7603b4 */
    s3_instruction(c, 0x007603aeu, 1u, 0x50ull, 0x0ull);
    {   /* 007603ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603afu, 5u, 0x2ffa30e8ull, 0x0ull);
    {   /* 007603af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007603b4u);
L_007603b4: ;
    s3_instruction(c, 0x007603b4u, 1u, 0x53ull, 0x0ull);
    {   /* 007603b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603b5u, 1u, 0x53ull, 0x0ull);
    {   /* 007603b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603b6u, 1u, 0x51ull, 0x0ull);
    {   /* 007603b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603b7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007603b7 MOV EAX,ESP */
    s3_instruction(c, 0x007603b9u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007603b9 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007603bcu, 5u, 0x160468ull, 0x0ull);
    {   /* 007603bc PUSH 0x1604 */
        uint32_t v_ = 0x1604u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007603c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603c2u, 5u, 0x3e43ee8ull, 0x0ull);
    {   /* 007603c2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603c7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007603c7u);
    s3_instruction(c, 0x007603c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007603c7 MOV ECX,EAX */
    s3_instruction(c, 0x007603c9u, 5u, 0xffca5ec4e8ull, 0x0ull);
    {   /* 007603c9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603ceu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007603ceu);
    s3_instruction(c, 0x007603ceu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007603ce LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007603d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007603d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603d2u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007603d2 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007603d5u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007603d5 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007603d9u, 5u, 0xffca225de8ull, 0x0ull);
    {   /* 007603d9 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7603deu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007603deu);
    s3_instruction(c, 0x007603deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007603de MOV ECX,EAX */
    s3_instruction(c, 0x007603e0u, 5u, 0xffca3550e8ull, 0x0ull);
    {   /* 007603e0 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603e5u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007603e5u);
    s3_instruction(c, 0x007603e5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007603e5 MOV ECX,EAX */
    s3_instruction(c, 0x007603e7u, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 007603e7 MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x007603ebu, 5u, 0xffca2ec2e8ull, 0x0ull);
    {   /* 007603eb CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7603f0u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007603f0u);
    s3_instruction(c, 0x007603f0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007603f0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007603f2u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 007603f2 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x007603f5u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 007603f5 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x007603f8u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760417; }  /* 007603f8 JE 0x760417 */
    s3_instruction(c, 0x007603fau, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007603fa LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007603fdu, 1u, 0x50ull, 0x0ull);
    {   /* 007603fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007603feu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007603fe LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00760401u, 5u, 0xffcbe085e8ull, 0x0ull);
    {   /* 00760401 CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x760406u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00760406u);
    s3_instruction(c, 0x00760406u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760406 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760408u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760417; }  /* 00760408 JGE 0x760417 */
    s3_instruction(c, 0x0076040au, 5u, 0x800040023dull, 0x0ull);
    {   /* 0076040a CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076040fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760417; }  /* 0076040f JE 0x760417 */
    s3_instruction(c, 0x00760411u, 1u, 0x50ull, 0x0ull);
    {   /* 00760411 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760412u, 5u, 0x2ff9cde8ull, 0x0ull);
    {   /* 00760412 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760417u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760417u);
L_00760417: ;
    s3_instruction(c, 0x00760417u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00760417 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076041au, 1u, 0x50ull, 0x0ull);
    {   /* 0076041a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076041bu, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 0076041b MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x0076041fu, 5u, 0xffca24f9e8ull, 0x0ull);
    {   /* 0076041f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760424u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760424u);
    s3_instruction(c, 0x00760424u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760424 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760426u, 1u, 0x59ull, 0x0ull);
    {   /* 00760426 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760427u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076042f; }  /* 00760427 JGE 0x76042f */
    s3_instruction(c, 0x00760429u, 1u, 0x50ull, 0x0ull);
    {   /* 00760429 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076042au, 5u, 0x2ff9b5e8ull, 0x0ull);
    {   /* 0076042a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76042fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076042fu);
L_0076042f: ;
    s3_instruction(c, 0x0076042fu, 1u, 0x53ull, 0x0ull);
    {   /* 0076042f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760430u, 1u, 0x53ull, 0x0ull);
    {   /* 00760430 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760431u, 1u, 0x51ull, 0x0ull);
    {   /* 00760431 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760432u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00760432 MOV EAX,ESP */
    s3_instruction(c, 0x00760434u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760434 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760437u, 5u, 0x160f68ull, 0x0ull);
    {   /* 00760437 PUSH 0x160f */
        uint32_t v_ = 0x160fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076043cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076043c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076043du, 5u, 0x3e3c3e8ull, 0x0ull);
    {   /* 0076043d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760442u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760442u);
    s3_instruction(c, 0x00760442u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760442 MOV ECX,EAX */
    s3_instruction(c, 0x00760444u, 5u, 0xffca5e49e8ull, 0x0ull);
    {   /* 00760444 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760449u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760449u);
    s3_instruction(c, 0x00760449u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00760449 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0076044cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076044c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076044du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076044d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760450u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00760450 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00760454u, 5u, 0xffca21e2e8ull, 0x0ull);
    {   /* 00760454 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760459u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760459u);
    s3_instruction(c, 0x00760459u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760459 MOV ECX,EAX */
    s3_instruction(c, 0x0076045bu, 5u, 0xffca34d5e8ull, 0x0ull);
    {   /* 0076045b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760460u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760460u);
    s3_instruction(c, 0x00760460u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760460 MOV ECX,EAX */
    s3_instruction(c, 0x00760462u, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 00760462 MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x00760466u, 5u, 0xffca2e47e8ull, 0x0ull);
    {   /* 00760466 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x76046bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0076046bu);
    s3_instruction(c, 0x0076046bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076046b CMP EAX,EBX */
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
    s3_instruction(c, 0x0076046du, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 0076046d MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x00760470u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 00760470 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x00760473u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760492; }  /* 00760473 JE 0x760492 */
    s3_instruction(c, 0x00760475u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00760475 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00760478u, 1u, 0x50ull, 0x0ull);
    {   /* 00760478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760479u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00760479 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0076047cu, 5u, 0xffcbe00ae8ull, 0x0ull);
    {   /* 0076047c CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x760481u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00760481u);
    s3_instruction(c, 0x00760481u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760481 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760483u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760492; }  /* 00760483 JGE 0x760492 */
    s3_instruction(c, 0x00760485u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00760485 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076048au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760492; }  /* 0076048a JE 0x760492 */
    s3_instruction(c, 0x0076048cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076048c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076048du, 5u, 0x2ff952e8ull, 0x0ull);
    {   /* 0076048d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760492u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760492u);
L_00760492: ;
    s3_instruction(c, 0x00760492u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00760492 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00760495u, 1u, 0x50ull, 0x0ull);
    {   /* 00760495 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760496u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00760496 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x0076049au, 5u, 0xffca247ee8ull, 0x0ull);
    {   /* 0076049a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76049fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076049fu);
    s3_instruction(c, 0x0076049fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076049f CMP EAX,EBX */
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
    s3_instruction(c, 0x007604a1u, 1u, 0x59ull, 0x0ull);
    {   /* 007604a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007604a2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007604aa; }  /* 007604a2 JGE 0x7604aa */
    s3_instruction(c, 0x007604a4u, 1u, 0x50ull, 0x0ull);
    {   /* 007604a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604a5u, 5u, 0x2ff93ae8ull, 0x0ull);
    {   /* 007604a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604aau);
L_007604aa: ;
    s3_instruction(c, 0x007604aau, 3u, 0xcc5d39ull, 0x0ull);
    {   /* 007604aa CMP dword ptr [EBP + -0x34],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604adu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 007604ad MOV EDI,0x80004003 */
    s3_instruction(c, 0x007604b2u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604bf; }  /* 007604b2 JNE 0x7604bf */
    s3_instruction(c, 0x007604b4u, 3u, 0xd05d39ull, 0x0ull);
    {   /* 007604b4 CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604b7u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604d5; }  /* 007604b7 JNE 0x7604d5 */
    s3_instruction(c, 0x007604b9u, 1u, 0x53ull, 0x0ull);
    {   /* 007604b9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bau, 1u, 0x53ull, 0x0ull);
    {   /* 007604ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bbu, 1u, 0x53ull, 0x0ull);
    {   /* 007604bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bcu, 1u, 0x53ull, 0x0ull);
    {   /* 007604bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604bdu, 2u, 0x5debull, 0x0ull);
    goto L_0076051c;  /* 007604bd JMP 0x76051c */
L_007604bf: ;
    s3_instruction(c, 0x007604bfu, 3u, 0xd05d39ull, 0x0ull);
    {   /* 007604bf CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604c2u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604d5; }  /* 007604c2 JNE 0x7604d5 */
    s3_instruction(c, 0x007604c4u, 1u, 0x57ull, 0x0ull);
    {   /* 007604c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604c5u, 5u, 0x2ff91ae8ull, 0x0ull);
    {   /* 007604c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604cau);
    s3_instruction(c, 0x007604cau, 3u, 0xd05d39ull, 0x0ull);
    {   /* 007604ca CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604cdu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604d5; }  /* 007604cd JNE 0x7604d5 */
    s3_instruction(c, 0x007604cfu, 1u, 0x57ull, 0x0ull);
    {   /* 007604cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604d0u, 5u, 0x2ff90fe8ull, 0x0ull);
    {   /* 007604d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604d5u);
L_007604d5: ;
    s3_instruction(c, 0x007604d5u, 3u, 0xcc5d39ull, 0x0ull);
    {   /* 007604d5 CMP dword ptr [EBP + -0x34],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007604d8u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 007604d8 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007604dbu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 007604db MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x007604deu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604e6; }  /* 007604de JNE 0x7604e6 */
    s3_instruction(c, 0x007604e0u, 1u, 0x57ull, 0x0ull);
    {   /* 007604e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604e1u, 5u, 0x2ff8fee8ull, 0x0ull);
    {   /* 007604e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604e6u);
L_007604e6: ;
    s3_instruction(c, 0x007604e6u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 007604e6 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007604e9u, 2u, 0xc33bull, 0x0ull);
    {   /* 007604e9 CMP EAX,EBX */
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
    s3_instruction(c, 0x007604ebu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 007604eb MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x007604eeu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007604f6; }  /* 007604ee JNE 0x7604f6 */
    s3_instruction(c, 0x007604f0u, 1u, 0x57ull, 0x0ull);
    {   /* 007604f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007604f1u, 5u, 0x2ff8eee8ull, 0x0ull);
    {   /* 007604f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7604f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007604f6u);
L_007604f6: ;
    s3_instruction(c, 0x007604f6u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 007604f6 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007604f9u, 3u, 0xcc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffccu));  /* 007604f9 MOV EDI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007604fcu, 5u, 0xffca37dde8ull, 0x0ull);
    {   /* 007604fc CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x760501u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00760501u);
    s3_instruction(c, 0x00760501u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00760501 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00760504u, 1u, 0x50ull, 0x0ull);
    {   /* 00760504 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760505u, 5u, 0xffca37ade8ull, 0x0ull);
    {   /* 00760505 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76050au);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0076050au);
    s3_instruction(c, 0x0076050au, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0076050a MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0076050du, 1u, 0x50ull, 0x0ull);
    {   /* 0076050d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076050eu, 5u, 0xffca37cbe8ull, 0x0ull);
    {   /* 0076050e CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x760513u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00760513u);
    s3_instruction(c, 0x00760513u, 1u, 0x50ull, 0x0ull);
    {   /* 00760513 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760514u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00760514 MOV ECX,EDI */
    s3_instruction(c, 0x00760516u, 5u, 0xffca379ce8ull, 0x0ull);
    {   /* 00760516 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76051bu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0076051bu);
    s3_instruction(c, 0x0076051bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076051b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0076051c: ;
    s3_instruction(c, 0x0076051cu, 6u, 0x16c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x16cu);  /* 0076051c LEA EAX,dword ptr [ESI + 0x16c] */
    s3_instruction(c, 0x00760522u, 1u, 0x50ull, 0x0ull);
    {   /* 00760522 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760523u, 5u, 0xffcaf846e8ull, 0x0ull);
    {   /* 00760523 CALL 0x40fd6e */
        c->r[4] -= 4; wr32(c->r[4], 0x760528u);
        recomp_call(c, 0x40fd6eu);
    }
    s3_verify_return(c, 0x00760528u);
    s3_instruction(c, 0x00760528u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00760528 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0076052bu, 1u, 0x51ull, 0x0ull);
    {   /* 0076052b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076052cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076052c MOV EAX,ESP */
    s3_instruction(c, 0x0076052eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076052e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760531u, 5u, 0x41a68ull, 0x0ull);
    {   /* 00760531 PUSH 0x41a */
        uint32_t v_ = 0x41au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760536u, 1u, 0x50ull, 0x0ull);
    {   /* 00760536 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760537u, 5u, 0x3e2c9e8ull, 0x0ull);
    {   /* 00760537 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76053cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076053cu);
    s3_instruction(c, 0x0076053cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076053c MOV ECX,EAX */
    s3_instruction(c, 0x0076053eu, 5u, 0xffca5d4fe8ull, 0x0ull);
    {   /* 0076053e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760543u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760543u);
    s3_instruction(c, 0x00760543u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00760543 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760546u, 1u, 0x50ull, 0x0ull);
    {   /* 00760546 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760547u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00760547 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076054au, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 0076054a MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x0076054eu, 5u, 0xffca20e8e8ull, 0x0ull);
    {   /* 0076054e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760553u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760553u);
    s3_instruction(c, 0x00760553u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760553 MOV ECX,EAX */
    s3_instruction(c, 0x00760555u, 5u, 0xffca33dbe8ull, 0x0ull);
    {   /* 00760555 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76055au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076055au);
    s3_instruction(c, 0x0076055au, 3u, 0x388b66ull, 0x0ull);
    c->r[7] = (c->r[7] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0076055a MOV DI,word ptr [EAX] */
    s3_instruction(c, 0x0076055du, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0076055d LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760560u, 1u, 0x50ull, 0x0ull);
    {   /* 00760560 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760561u, 5u, 0xffca23b7e8ull, 0x0ull);
    {   /* 00760561 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760566u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760566u);
    s3_instruction(c, 0x00760566u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760566 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760568u, 1u, 0x59ull, 0x0ull);
    {   /* 00760568 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760569u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760571; }  /* 00760569 JGE 0x760571 */
    s3_instruction(c, 0x0076056bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076056b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076056cu, 5u, 0x2ff873e8ull, 0x0ull);
    {   /* 0076056c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760571u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760571u);
L_00760571: ;
    s3_instruction(c, 0x00760571u, 3u, 0xfb3b66ull, 0x0ull);
    {   /* 00760571 CMP DI,BX */
        uint32_t a_ = (uint16_t)c->r[7], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760574u, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007605ec; }  /* 00760574 JE 0x7605ec */
    s3_instruction(c, 0x00760576u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00760576 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00760579u, 5u, 0x95268ull, 0x0ull);
    {   /* 00760579 PUSH 0x952 */
        uint32_t v_ = 0x952u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076057eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076057e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076057fu, 5u, 0x3e281e8ull, 0x0ull);
    {   /* 0076057f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760584u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760584u);
    s3_instruction(c, 0x00760584u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760584 MOV ECX,EAX */
    s3_instruction(c, 0x00760586u, 5u, 0xffca5cebe8ull, 0x0ull);
    {   /* 00760586 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x76058bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0076058bu);
    s3_instruction(c, 0x0076058bu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0076058b PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076058eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076058e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00760590u, 3u, 0x875ffull, 0x0ull);
    {   /* 00760590 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760593u, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 00760593 MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x00760597u, 3u, 0xb475ffull, 0x0ull);
    {   /* 00760597 PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076059au, 1u, 0x50ull, 0x0ull);
    {   /* 0076059a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076059bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0076059b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0076059eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076059e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076059fu, 5u, 0xffcb627de8ull, 0x0ull);
    {   /* 0076059f CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605a4u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007605a4u);
    s3_instruction(c, 0x007605a4u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007605a4 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x007605a7u, 2u, 0x30ffull, 0x0ull);
    {   /* 007605a7 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605a9u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007605a9 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007605acu, 5u, 0xffca2637e8ull, 0x0ull);
    {   /* 007605ac CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605b1u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x007605b1u);
    s3_instruction(c, 0x007605b1u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 007605b1 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007605b4u, 2u, 0xc33bull, 0x0ull);
    {   /* 007605b4 CMP EAX,EBX */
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
    s3_instruction(c, 0x007605b6u, 6u, 0x1a8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1a8u);  /* 007605b6 LEA EDI,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x007605bcu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007605c8; }  /* 007605bc JE 0x7605c8 */
    s3_instruction(c, 0x007605beu, 3u, 0x8c083ull, 0x0ull);
    {   /* 007605be ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x007605c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007605c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605c2u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007605c2 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7605c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007605c8u);
L_007605c8: ;
    s3_instruction(c, 0x007605c8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007605c8 MOV ECX,EDI */
    s3_instruction(c, 0x007605cau, 5u, 0xffca27cbe8ull, 0x0ull);
    {   /* 007605ca CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7605cfu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007605cfu);
    s3_instruction(c, 0x007605cfu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 007605cf MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007605d2u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007605d2 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007605d4u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 007605d4 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x007605d6u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007605e0; }  /* 007605d6 JE 0x7605e0 */
    s3_instruction(c, 0x007605d8u, 5u, 0xffca28c8e8ull, 0x0ull);
    {   /* 007605d8 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605ddu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007605ddu);
    s3_instruction(c, 0x007605ddu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 007605dd MOV dword ptr [EBP + -0x28],EBX */
L_007605e0: ;
    s3_instruction(c, 0x007605e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007605e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007605e3u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 007605e3 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x007605e7u, 5u, 0xffca2072e8ull, 0x0ull);
    {   /* 007605e7 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7605ecu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007605ecu);
L_007605ec: ;
    s3_instruction(c, 0x007605ecu, 1u, 0x53ull, 0x0ull);
    {   /* 007605ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605edu, 1u, 0x53ull, 0x0ull);
    {   /* 007605ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605eeu, 1u, 0x51ull, 0x0ull);
    {   /* 007605ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605efu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007605ef MOV EAX,ESP */
    s3_instruction(c, 0x007605f1u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007605f1 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007605f4u, 5u, 0x15ff68ull, 0x0ull);
    {   /* 007605f4 PUSH 0x15ff */
        uint32_t v_ = 0x15ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605f9u, 1u, 0x50ull, 0x0ull);
    {   /* 007605f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007605fau, 5u, 0x3e206e8ull, 0x0ull);
    {   /* 007605fa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7605ffu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007605ffu);
    s3_instruction(c, 0x007605ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007605ff MOV ECX,EAX */
    s3_instruction(c, 0x00760601u, 5u, 0xffca5c8ce8ull, 0x0ull);
    {   /* 00760601 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760606u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760606u);
    s3_instruction(c, 0x00760606u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00760606 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760609u, 1u, 0x50ull, 0x0ull);
    {   /* 00760609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076060au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076060a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0076060du, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 0076060d MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x00760611u, 5u, 0xffca2025e8ull, 0x0ull);
    {   /* 00760611 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x760616u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00760616u);
    s3_instruction(c, 0x00760616u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760616 MOV ECX,EAX */
    s3_instruction(c, 0x00760618u, 5u, 0xffca3318e8ull, 0x0ull);
    {   /* 00760618 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76061du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076061du);
    s3_instruction(c, 0x0076061du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076061d MOV ECX,EAX */
    s3_instruction(c, 0x0076061fu, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 0076061f MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x00760623u, 5u, 0xffca2c8ae8ull, 0x0ull);
    {   /* 00760623 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x760628u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00760628u);
    s3_instruction(c, 0x00760628u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760628 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076062au, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 0076062a MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x0076062du, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 0076062d MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x00760630u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076064f; }  /* 00760630 JE 0x76064f */
    s3_instruction(c, 0x00760632u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00760632 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00760635u, 1u, 0x50ull, 0x0ull);
    {   /* 00760635 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760636u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00760636 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00760639u, 5u, 0xffca4c6fe8ull, 0x0ull);
    {   /* 00760639 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x76063eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0076063eu);
    s3_instruction(c, 0x0076063eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076063e CMP EAX,EBX */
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
    s3_instruction(c, 0x00760640u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076064f; }  /* 00760640 JGE 0x76064f */
    s3_instruction(c, 0x00760642u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00760642 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760647u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076064f; }  /* 00760647 JE 0x76064f */
    s3_instruction(c, 0x00760649u, 1u, 0x50ull, 0x0ull);
    {   /* 00760649 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076064au, 5u, 0x2ff795e8ull, 0x0ull);
    {   /* 0076064a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76064fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076064fu);
L_0076064f: ;
    s3_instruction(c, 0x0076064fu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0076064f LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00760652u, 1u, 0x50ull, 0x0ull);
    {   /* 00760652 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760653u, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 00760653 MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x00760657u, 5u, 0xffca22c1e8ull, 0x0ull);
    {   /* 00760657 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76065cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076065cu);
    s3_instruction(c, 0x0076065cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076065c CMP EAX,EBX */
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
    s3_instruction(c, 0x0076065eu, 1u, 0x59ull, 0x0ull);
    {   /* 0076065e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076065fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760667; }  /* 0076065f JGE 0x760667 */
    s3_instruction(c, 0x00760661u, 1u, 0x50ull, 0x0ull);
    {   /* 00760661 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760662u, 5u, 0x2ff77de8ull, 0x0ull);
    {   /* 00760662 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760667u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760667u);
L_00760667: ;
    s3_instruction(c, 0x00760667u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00760667 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0076066au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0076066a CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076066cu, 6u, 0xb8840full, 0x0ull);
    if (c->eflags_zf) { goto L_0076072a; }  /* 0076066c JE 0x76072a */
    s3_instruction(c, 0x00760672u, 5u, 0xffca9878e8ull, 0x0ull);
    {   /* 00760672 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x760677u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00760677u);
    s3_instruction(c, 0x00760677u, 2u, 0xc085ull, 0x0ull);
    {   /* 00760677 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760679u, 6u, 0xab840full, 0x0ull);
    if (c->eflags_zf) { goto L_0076072a; }  /* 00760679 JE 0x76072a */
    s3_instruction(c, 0x0076067fu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0076067f MOV dword ptr [EBP + -0x28],EBX */
L_00760682: ;
    s3_instruction(c, 0x00760682u, 3u, 0xc85d39ull, 0x0ull);
    {   /* 00760682 CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760685u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00760691; }  /* 00760685 JNE 0x760691 */
    s3_instruction(c, 0x00760687u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00760687 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076068cu, 5u, 0x2ff753e8ull, 0x0ull);
    {   /* 0076068c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760691u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760691u);
L_00760691: ;
    s3_instruction(c, 0x00760691u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00760691 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00760694u, 5u, 0xffca9856e8ull, 0x0ull);
    {   /* 00760694 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x760699u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00760699u);
    s3_instruction(c, 0x00760699u, 3u, 0xd84539ull, 0x0ull);
    {   /* 00760699 CMP dword ptr [EBP + -0x28],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x0076069cu, 6u, 0x88830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0076072a; }  /* 0076069c JAE 0x76072a */
    s3_instruction(c, 0x007606a2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007606a2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007606a5u, 5u, 0x95068ull, 0x0ull);
    {   /* 007606a5 PUSH 0x950 */
        uint32_t v_ = 0x950u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606aau, 1u, 0x50ull, 0x0ull);
    {   /* 007606aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606abu, 5u, 0x3e155e8ull, 0x0ull);
    {   /* 007606ab CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606b0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007606b0u);
    s3_instruction(c, 0x007606b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007606b0 MOV ECX,EAX */
    s3_instruction(c, 0x007606b2u, 5u, 0xffca5bbfe8ull, 0x0ull);
    {   /* 007606b2 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606b7u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007606b7u);
    s3_instruction(c, 0x007606b7u, 3u, 0xd875ffull, 0x0ull);
    {   /* 007606b7 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606bau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007606ba MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007606bcu, 3u, 0x1075ffull, 0x0ull);
    {   /* 007606bc PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606bfu, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 007606bf MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x007606c3u, 3u, 0x875ffull, 0x0ull);
    {   /* 007606c3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606c6u, 3u, 0xb475ffull, 0x0ull);
    {   /* 007606c6 PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606c9u, 1u, 0x50ull, 0x0ull);
    {   /* 007606c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606cau, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007606ca LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007606cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007606cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606ceu, 5u, 0xffcb614ee8ull, 0x0ull);
    {   /* 007606ce CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606d3u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007606d3u);
    s3_instruction(c, 0x007606d3u, 3u, 0x18c483ull, 0x0ull);
    {   /* 007606d3 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x007606d6u, 2u, 0x30ffull, 0x0ull);
    {   /* 007606d6 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606d8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007606d8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007606dbu, 5u, 0xffca2508e8ull, 0x0ull);
    {   /* 007606db CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606e0u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x007606e0u);
    s3_instruction(c, 0x007606e0u, 2u, 0xff6aull, 0x0ull);
    {   /* 007606e0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007606e2u, 6u, 0x1ac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1acu);  /* 007606e2 LEA ECX,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x007606e8u, 4u, 0x61fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x61u));  /* 007606e8 MOV byte ptr [EBP + -0x4],0x61 */
    s3_instruction(c, 0x007606ecu, 5u, 0xffdb324be8ull, 0x0ull);
    {   /* 007606ec CALL 0x51393c */
        c->r[4] -= 4; wr32(c->r[4], 0x7606f1u);
        recomp_call(c, 0x51393cu);
    }
    s3_verify_return(c, 0x007606f1u);
    s3_instruction(c, 0x007606f1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007606f1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007606f4u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007606f4 MOV EDI,EAX */
    s3_instruction(c, 0x007606f6u, 5u, 0xffcb317de8ull, 0x0ull);
    {   /* 007606f6 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x7606fbu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x007606fbu);
    s3_instruction(c, 0x007606fbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007606fb MOV ECX,EDI */
    s3_instruction(c, 0x007606fdu, 5u, 0xffca2698e8ull, 0x0ull);
    {   /* 007606fd CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x760702u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00760702u);
    s3_instruction(c, 0x00760702u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00760702 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00760705u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00760705 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x00760707u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00760707 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0076070au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0076070a CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076070cu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760716; }  /* 0076070c JE 0x760716 */
    s3_instruction(c, 0x0076070eu, 5u, 0xffca2792e8ull, 0x0ull);
    {   /* 0076070e CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x760713u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00760713u);
    s3_instruction(c, 0x00760713u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 00760713 MOV dword ptr [EBP + -0x2c],EBX */
L_00760716: ;
    s3_instruction(c, 0x00760716u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00760716 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00760719u, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 00760719 MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x0076071du, 5u, 0xffca1f3ce8ull, 0x0ull);
    {   /* 0076071d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x760722u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00760722u);
    s3_instruction(c, 0x00760722u, 3u, 0xd845ffull, 0x0ull);
    {   /* 00760722 INC dword ptr [EBP + -0x28] */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00760725u, 5u, 0xffffff58e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00760682;  /* 00760725 JMP 0x760682 */
L_0076072a: ;
    s3_instruction(c, 0x0076072au, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 0076072a PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076072fu, 1u, 0x51ull, 0x0ull);
    {   /* 0076072f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760730u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00760730 MOV EAX,ESP */
    s3_instruction(c, 0x00760732u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760732 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00760735u, 5u, 0xb4768ull, 0x0ull);
    {   /* 00760735 PUSH 0xb47 */
        uint32_t v_ = 0xb47u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076073au, 1u, 0x50ull, 0x0ull);
    {   /* 0076073a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076073bu, 5u, 0x3e0c5e8ull, 0x0ull);
    {   /* 0076073b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x760740u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00760740u);
    s3_instruction(c, 0x00760740u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00760740 MOV ECX,EAX */
    s3_instruction(c, 0x00760742u, 5u, 0xffca5b4be8ull, 0x0ull);
    {   /* 00760742 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x760747u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00760747u);
    s3_instruction(c, 0x00760747u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00760747 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x0076074du, 1u, 0x50ull, 0x0ull);
    {   /* 0076074d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076074eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0076074e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760751u, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 00760751 MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x00760755u, 5u, 0xffca1ee1e8ull, 0x0ull);
    {   /* 00760755 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x76075au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0076075au);
    s3_instruction(c, 0x0076075au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076075a MOV ECX,EAX */
    s3_instruction(c, 0x0076075cu, 5u, 0xffca31d4e8ull, 0x0ull);
    {   /* 0076075c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x760761u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00760761u);
    s3_instruction(c, 0x00760761u, 1u, 0x50ull, 0x0ull);
    {   /* 00760761 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760762u, 4u, 0x63fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x63u));  /* 00760762 MOV byte ptr [EBP + -0x4],0x63 */
    s3_instruction(c, 0x00760766u, 5u, 0xffce0629e8ull, 0x0ull);
    {   /* 00760766 CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x76076bu);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x0076076bu);
    s3_instruction(c, 0x0076076bu, 1u, 0x59ull, 0x0ull);
    {   /* 0076076b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076076cu, 1u, 0x59ull, 0x0ull);
    {   /* 0076076c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076076du, 2u, 0xff6aull, 0x0ull);
    {   /* 0076076d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076076fu, 1u, 0x50ull, 0x0ull);
    {   /* 0076076f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760770u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00760770 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00760773u, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 00760773 MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x00760776u, 5u, 0xffd0747ae8ull, 0x0ull);
    {   /* 00760776 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x76077bu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x0076077bu);
    s3_instruction(c, 0x0076077bu, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 0076077b LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00760781u, 1u, 0x50ull, 0x0ull);
    {   /* 00760781 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760782u, 4u, 0x65fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x65u));  /* 00760782 MOV byte ptr [EBP + -0x4],0x65 */
    s3_instruction(c, 0x00760786u, 5u, 0xffca2192e8ull, 0x0ull);
    {   /* 00760786 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76078bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076078bu);
    s3_instruction(c, 0x0076078bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076078b CMP EAX,EBX */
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
    s3_instruction(c, 0x0076078du, 1u, 0x59ull, 0x0ull);
    {   /* 0076078d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076078eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760796; }  /* 0076078e JGE 0x760796 */
    s3_instruction(c, 0x00760790u, 1u, 0x50ull, 0x0ull);
    {   /* 00760790 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760791u, 5u, 0x2ff64ee8ull, 0x0ull);
    {   /* 00760791 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760796u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760796u);
L_00760796: ;
    s3_instruction(c, 0x00760796u, 1u, 0x51ull, 0x0ull);
    {   /* 00760796 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760797u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00760797 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0076079au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076079a MOV ECX,ESP */
    s3_instruction(c, 0x0076079cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0076079c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0076079fu, 1u, 0x50ull, 0x0ull);
    {   /* 0076079f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007607a0u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 007607a0 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x007607a2u, 5u, 0xffcb7a22e8ull, 0x0ull);
    {   /* 007607a2 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7607a7u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007607a7u);
    s3_instruction(c, 0x007607a7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007607a7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007607aau, 1u, 0x50ull, 0x0ull);
    {   /* 007607aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007607abu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007607ab MOV ECX,ESI */
    s3_instruction(c, 0x007607adu, 5u, 0xffffeba9e8ull, 0x0ull);
    {   /* 007607ad CALL 0x75f35b */
        c->r[4] -= 4; wr32(c->r[4], 0x7607b2u);
        recomp_call(c, 0x75f35bu);
    }
    s3_verify_return(c, 0x007607b2u);
    s3_instruction(c, 0x007607b2u, 7u, 0x1407329087d81ull, 0x0ull);
    {   /* 007607b2 CMP dword ptr [EBP + 0x8],0x1407329 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1407329u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007607b9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007607b9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007607bbu, 6u, 0x1d48e89ull, 0x0ull);
    wr32((c->r[6] + 0x1d4u), (uint32_t)(c->r[1]));  /* 007607bb MOV dword ptr [ESI + 0x1d4],ECX */
    s3_instruction(c, 0x007607c1u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007607c1 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007607c4u, 6u, 0x1d88689ull, 0x0ull);
    wr32((c->r[6] + 0x1d8u), (uint32_t)(c->r[0]));  /* 007607c4 MOV dword ptr [ESI + 0x1d8],EAX */
    s3_instruction(c, 0x007607cau, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007607e7; }  /* 007607ca JNE 0x7607e7 */
    s3_instruction(c, 0x007607ccu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007607cc MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007607cfu, 7u, 0xbdb55c850c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] * 4u + 0xbdb55cu));  /* 007607cf MOV ECX,dword ptr [EAX*0x4 + 0xbdb55c] */
    s3_instruction(c, 0x007607d6u, 6u, 0x13c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x13cu);  /* 007607d6 LEA EDX,dword ptr [ESI + 0x13c] */
    s3_instruction(c, 0x007607dcu, 5u, 0xffcb5dd0e8ull, 0x0ull);
    {   /* 007607dc CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7607e1u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007607e1u);
    s3_instruction(c, 0x007607e1u, 6u, 0x1448689ull, 0x0ull);
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[0]));  /* 007607e1 MOV dword ptr [ESI + 0x144],EAX */
L_007607e7: ;
    s3_instruction(c, 0x007607e7u, 2u, 0x16aull, 0x0ull);
    {   /* 007607e7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007607e9u, 1u, 0x5full, 0x0ull);
    {   /* 007607e9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007607eau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007607ea MOV ECX,ESI */
    s3_instruction(c, 0x007607ecu, 6u, 0x1dcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1dcu), (uint32_t)(c->r[7]));  /* 007607ec MOV dword ptr [ESI + 0x1dc],EDI */
    s3_instruction(c, 0x007607f2u, 5u, 0x116e8ull, 0x0ull);
    {   /* 007607f2 CALL 0x76090d */
        c->r[4] -= 4; wr32(c->r[4], 0x7607f7u);
        recomp_call(c, 0x76090du);
    }
    s3_verify_return(c, 0x007607f7u);
    s3_instruction(c, 0x007607f7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007607f7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007607fau, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 007607fa MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x007607feu, 5u, 0xffca5adce8ull, 0x0ull);
    {   /* 007607fe CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x760803u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00760803u);
    s3_instruction(c, 0x00760803u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00760803 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00760806u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760806 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760808u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00760808 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x0076080cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760814; }  /* 0076080c JE 0x760814 */
    s3_instruction(c, 0x0076080eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076080e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760810u, 1u, 0x50ull, 0x0ull);
    {   /* 00760810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760811u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760811 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760814u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760814u);
L_00760814: ;
    s3_instruction(c, 0x00760814u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00760814 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00760817u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760817 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760819u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00760819 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x0076081du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760825; }  /* 0076081d JE 0x760825 */
    s3_instruction(c, 0x0076081fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076081f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760821u, 1u, 0x50ull, 0x0ull);
    {   /* 00760821 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760822u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760822 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760825u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760825u);
L_00760825: ;
    s3_instruction(c, 0x00760825u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00760825 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00760828u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760828 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076082au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076082a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076082eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760836; }  /* 0076082e JE 0x760836 */
    s3_instruction(c, 0x00760830u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00760830 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760832u, 1u, 0x50ull, 0x0ull);
    {   /* 00760832 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760833u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760833 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760836u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760836u);
L_00760836: ;
    s3_instruction(c, 0x00760836u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00760836 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0076083cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076083c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076083du, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0076083d MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00760841u, 5u, 0xffca20d7e8ull, 0x0ull);
    {   /* 00760841 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760846u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760846u);
    s3_instruction(c, 0x00760846u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760846 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760848u, 1u, 0x59ull, 0x0ull);
    {   /* 00760848 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760849u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00760851; }  /* 00760849 JGE 0x760851 */
    s3_instruction(c, 0x0076084bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076084b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076084cu, 5u, 0x2ff593e8ull, 0x0ull);
    {   /* 0076084c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x760851u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00760851u);
L_00760851: ;
    s3_instruction(c, 0x00760851u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 00760851 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00760857u, 1u, 0x50ull, 0x0ull);
    {   /* 00760857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760858u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00760858 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0076085cu, 5u, 0xffca20bce8ull, 0x0ull);
    {   /* 0076085c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x760861u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00760861u);
    s3_instruction(c, 0x00760861u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760861 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760863u, 1u, 0x59ull, 0x0ull);
    {   /* 00760863 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00760864u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076086c; }  /* 00760864 JGE 0x76086c */
    s3_instruction(c, 0x00760866u, 1u, 0x50ull, 0x0ull);
    {   /* 00760866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760867u, 5u, 0x2ff578e8ull, 0x0ull);
    {   /* 00760867 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76086cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076086cu);
L_0076086c: ;
    s3_instruction(c, 0x0076086cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0076086c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0076086fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0076086f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00760873u, 5u, 0xffca5a67e8ull, 0x0ull);
    {   /* 00760873 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x760878u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00760878u);
    s3_instruction(c, 0x00760878u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00760878 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0076087bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076087b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076087fu, 5u, 0xffca1ddae8ull, 0x0ull);
    {   /* 0076087f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x760884u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00760884u);
    s3_instruction(c, 0x00760884u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00760884 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00760887u, 2u, 0xc33bull, 0x0ull);
    {   /* 00760887 CMP EAX,EBX */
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
    s3_instruction(c, 0x00760889u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00760889 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0076088cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00760894; }  /* 0076088c JE 0x760894 */
    s3_instruction(c, 0x0076088eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076088e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00760890u, 1u, 0x50ull, 0x0ull);
    {   /* 00760890 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00760891u, 3u, 0x851ffull, 0x0ull);
    {   /* 00760891 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x760894u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00760894u);
L_00760894: ;
    s3_instruction(c, 0x00760894u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00760894 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00760897u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00760897 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076089bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076089b CMP EAX,EBX */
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
    s3_instruction(c, 0x0076089du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007608a5; }  /* 0076089d JE 0x7608a5 */
    s3_instruction(c, 0x0076089fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076089f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007608a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007608a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007608a2u, 3u, 0x851ffull, 0x0ull);
    {   /* 007608a2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7608a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007608a5u);
L_007608a5: ;
    s3_instruction(c, 0x007608a5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007608a5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007608a8u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007608a8 MOV EAX,EDI */
    s3_instruction(c, 0x007608aau, 1u, 0x5full, 0x0ull);
    {   /* 007608aa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007608abu, 1u, 0x5eull, 0x0ull);
    {   /* 007608ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007608acu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007608ac MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007608b3u, 1u, 0x5bull, 0x0ull);
    {   /* 007608b3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007608b4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007608b4 LEAVE */
    s3_instruction(c, 0x007608b5u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007608b5 RET 0x10 */
}
void fn_00765047(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00765047u, 8u, 0x4fa6a204247c81ull, 0x0ull);
    {   /* 00765047 CMP dword ptr [ESP + 0x4],0x4fa6a2 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4fa6a2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076504fu, 5u, 0xbb8b8ull, 0x0ull);
    c->r[0] = 0xbb8u;  /* 0076504f MOV EAX,0xbb8 */
    s3_instruction(c, 0x00765054u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765060; }  /* 00765054 JE 0x765060 */
    s3_instruction(c, 0x00765056u, 8u, 0x4f837a04247c81ull, 0x0ull);
    {   /* 00765056 CMP dword ptr [ESP + 0x4],0x4f837a */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4f837au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076505eu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00765065; }  /* 0076505e JNE 0x765065 */
L_00765060: ;
    s3_instruction(c, 0x00765060u, 5u, 0x5dcb8ull, 0x0ull);
    c->r[0] = 0x5dcu;  /* 00765060 MOV EAX,0x5dc */
L_00765065: ;
    s3_instruction(c, 0x00765065u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00765065 RET */
}
void fn_00766f4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00766f4eu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00766f4e MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00766f51u, 1u, 0x5eull, 0x0ull);
    {   /* 00766f51 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00766f52u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00766f52 RET */
}
void fn_00767286(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767286u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00767286 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076728bu, 1u, 0x56ull, 0x0ull);
    {   /* 0076728b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076728cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076728c MOV ESI,ECX */
    s3_instruction(c, 0x0076728eu, 6u, 0xafe38c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe38cu));  /* 0076728e MOV dword ptr [ESI],0xafe38c */
    s3_instruction(c, 0x00767294u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007672a2; }  /* 00767294 JE 0x7672a2 */
    s3_instruction(c, 0x00767296u, 6u, 0xbf6b140d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b14u);  /* 00767296 MOV ECX,dword ptr [0xbf6b14] */
    s3_instruction(c, 0x0076729cu, 1u, 0x56ull, 0x0ull);
    {   /* 0076729c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076729du, 5u, 0x798e8ull, 0x0ull);
    {   /* 0076729d CALL 0x767a3a */
        c->r[4] -= 4; wr32(c->r[4], 0x7672a2u);
        recomp_call(c, 0x767a3au);
    }
    s3_verify_return(c, 0x007672a2u);
L_007672a2: ;
    s3_instruction(c, 0x007672a2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007672a2 MOV EAX,ESI */
    s3_instruction(c, 0x007672a4u, 1u, 0x5eull, 0x0ull);
    {   /* 007672a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007672a5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007672a5 RET 0x4 */
}
void fn_007673c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007673c4u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 007673c4 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007673c9u, 1u, 0x56ull, 0x0ull);
    {   /* 007673c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007673cau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007673ca MOV ESI,ECX */
    s3_instruction(c, 0x007673ccu, 6u, 0xafe39406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe394u));  /* 007673cc MOV dword ptr [ESI],0xafe394 */
    s3_instruction(c, 0x007673d2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007673e0; }  /* 007673d2 JE 0x7673e0 */
    s3_instruction(c, 0x007673d4u, 6u, 0xbf6b100d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b10u);  /* 007673d4 MOV ECX,dword ptr [0xbf6b10] */
    s3_instruction(c, 0x007673dau, 1u, 0x56ull, 0x0ull);
    {   /* 007673da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007673dbu, 5u, 0x681e8ull, 0x0ull);
    {   /* 007673db CALL 0x767a61 */
        c->r[4] -= 4; wr32(c->r[4], 0x7673e0u);
        recomp_call(c, 0x767a61u);
    }
    s3_verify_return(c, 0x007673e0u);
L_007673e0: ;
    s3_instruction(c, 0x007673e0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007673e0 MOV EAX,ESI */
    s3_instruction(c, 0x007673e2u, 1u, 0x5eull, 0x0ull);
    {   /* 007673e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007673e3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007673e3 RET 0x4 */
}
void fn_00767502(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767502u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00767502 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00767507u, 1u, 0x56ull, 0x0ull);
    {   /* 00767507 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767508u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00767508 MOV ESI,ECX */
    s3_instruction(c, 0x0076750au, 6u, 0xafe39c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe39cu));  /* 0076750a MOV dword ptr [ESI],0xafe39c */
    s3_instruction(c, 0x00767510u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076751e; }  /* 00767510 JE 0x76751e */
    s3_instruction(c, 0x00767512u, 6u, 0xbf6b0c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b0cu);  /* 00767512 MOV ECX,dword ptr [0xbf6b0c] */
    s3_instruction(c, 0x00767518u, 1u, 0x56ull, 0x0ull);
    {   /* 00767518 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767519u, 5u, 0x56ae8ull, 0x0ull);
    {   /* 00767519 CALL 0x767a88 */
        c->r[4] -= 4; wr32(c->r[4], 0x76751eu);
        recomp_call(c, 0x767a88u);
    }
    s3_verify_return(c, 0x0076751eu);
L_0076751e: ;
    s3_instruction(c, 0x0076751eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076751e MOV EAX,ESI */
    s3_instruction(c, 0x00767520u, 1u, 0x5eull, 0x0ull);
    {   /* 00767520 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00767521u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00767521 RET 0x4 */
}
void fn_00767640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767640u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00767640 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00767645u, 1u, 0x56ull, 0x0ull);
    {   /* 00767645 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767646u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00767646 MOV ESI,ECX */
    s3_instruction(c, 0x00767648u, 6u, 0xafe3a406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe3a4u));  /* 00767648 MOV dword ptr [ESI],0xafe3a4 */
    s3_instruction(c, 0x0076764eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076765c; }  /* 0076764e JE 0x76765c */
    s3_instruction(c, 0x00767650u, 6u, 0xbf6b080d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b08u);  /* 00767650 MOV ECX,dword ptr [0xbf6b08] */
    s3_instruction(c, 0x00767656u, 1u, 0x56ull, 0x0ull);
    {   /* 00767656 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767657u, 5u, 0x453e8ull, 0x0ull);
    {   /* 00767657 CALL 0x767aaf */
        c->r[4] -= 4; wr32(c->r[4], 0x76765cu);
        recomp_call(c, 0x767aafu);
    }
    s3_verify_return(c, 0x0076765cu);
L_0076765c: ;
    s3_instruction(c, 0x0076765cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076765c MOV EAX,ESI */
    s3_instruction(c, 0x0076765eu, 1u, 0x5eull, 0x0ull);
    {   /* 0076765e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076765fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076765f RET 0x4 */
}
void fn_0076777e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076777eu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0076777e TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00767783u, 1u, 0x56ull, 0x0ull);
    {   /* 00767783 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767784u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00767784 MOV ESI,ECX */
    s3_instruction(c, 0x00767786u, 6u, 0xafe3ac06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe3acu));  /* 00767786 MOV dword ptr [ESI],0xafe3ac */
    s3_instruction(c, 0x0076778cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076779a; }  /* 0076778c JE 0x76779a */
    s3_instruction(c, 0x0076778eu, 6u, 0xbf6b040d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b04u);  /* 0076778e MOV ECX,dword ptr [0xbf6b04] */
    s3_instruction(c, 0x00767794u, 1u, 0x56ull, 0x0ull);
    {   /* 00767794 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767795u, 5u, 0x33ce8ull, 0x0ull);
    {   /* 00767795 CALL 0x767ad6 */
        c->r[4] -= 4; wr32(c->r[4], 0x76779au);
        recomp_call(c, 0x767ad6u);
    }
    s3_verify_return(c, 0x0076779au);
L_0076779a: ;
    s3_instruction(c, 0x0076779au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076779a MOV EAX,ESI */
    s3_instruction(c, 0x0076779cu, 1u, 0x5eull, 0x0ull);
    {   /* 0076779c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076779du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076779d RET 0x4 */
}
void fn_007678bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007678bcu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 007678bc TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007678c1u, 1u, 0x56ull, 0x0ull);
    {   /* 007678c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007678c2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007678c2 MOV ESI,ECX */
    s3_instruction(c, 0x007678c4u, 6u, 0xafe3b406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe3b4u));  /* 007678c4 MOV dword ptr [ESI],0xafe3b4 */
    s3_instruction(c, 0x007678cau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007678d8; }  /* 007678ca JE 0x7678d8 */
    s3_instruction(c, 0x007678ccu, 6u, 0xbf6b000d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b00u);  /* 007678cc MOV ECX,dword ptr [0xbf6b00] */
    s3_instruction(c, 0x007678d2u, 1u, 0x56ull, 0x0ull);
    {   /* 007678d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007678d3u, 5u, 0x225e8ull, 0x0ull);
    {   /* 007678d3 CALL 0x767afd */
        c->r[4] -= 4; wr32(c->r[4], 0x7678d8u);
        recomp_call(c, 0x767afdu);
    }
    s3_verify_return(c, 0x007678d8u);
L_007678d8: ;
    s3_instruction(c, 0x007678d8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007678d8 MOV EAX,ESI */
    s3_instruction(c, 0x007678dau, 1u, 0x5eull, 0x0ull);
    {   /* 007678da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007678dbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007678db RET 0x4 */
}
void fn_007679fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007679fau, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 007679fa TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007679ffu, 1u, 0x56ull, 0x0ull);
    {   /* 007679ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767a00u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00767a00 MOV ESI,ECX */
    s3_instruction(c, 0x00767a02u, 6u, 0xafe3bc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe3bcu));  /* 00767a02 MOV dword ptr [ESI],0xafe3bc */
    s3_instruction(c, 0x00767a08u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00767a16; }  /* 00767a08 JE 0x767a16 */
    s3_instruction(c, 0x00767a0au, 6u, 0xbf6afc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6afcu);  /* 00767a0a MOV ECX,dword ptr [0xbf6afc] */
    s3_instruction(c, 0x00767a10u, 1u, 0x56ull, 0x0ull);
    {   /* 00767a10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767a11u, 5u, 0x10ee8ull, 0x0ull);
    {   /* 00767a11 CALL 0x767b24 */
        c->r[4] -= 4; wr32(c->r[4], 0x767a16u);
        recomp_call(c, 0x767b24u);
    }
    s3_verify_return(c, 0x00767a16u);
L_00767a16: ;
    s3_instruction(c, 0x00767a16u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00767a16 MOV EAX,ESI */
    s3_instruction(c, 0x00767a18u, 1u, 0x5eull, 0x0ull);
    {   /* 00767a18 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00767a19u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00767a19 RET 0x4 */
}
void fn_00768e71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00768e71u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00768e71 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00768e76u, 1u, 0x56ull, 0x0ull);
    {   /* 00768e76 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00768e77u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00768e77 MOV ESI,ECX */
    s3_instruction(c, 0x00768e79u, 6u, 0xafe3e406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe3e4u));  /* 00768e79 MOV dword ptr [ESI],0xafe3e4 */
    s3_instruction(c, 0x00768e7fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00768e8d; }  /* 00768e7f JE 0x768e8d */
    s3_instruction(c, 0x00768e81u, 6u, 0xbf679c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf679cu);  /* 00768e81 MOV ECX,dword ptr [0xbf679c] */
    s3_instruction(c, 0x00768e87u, 1u, 0x56ull, 0x0ull);
    {   /* 00768e87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00768e88u, 5u, 0xffffeee6e8ull, 0x0ull);
    {   /* 00768e88 CALL 0x767d73 */
        c->r[4] -= 4; wr32(c->r[4], 0x768e8du);
        recomp_call(c, 0x767d73u);
    }
    s3_verify_return(c, 0x00768e8du);
L_00768e8d: ;
    s3_instruction(c, 0x00768e8du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00768e8d MOV EAX,ESI */
    s3_instruction(c, 0x00768e8fu, 1u, 0x5eull, 0x0ull);
    {   /* 00768e8f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00768e90u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00768e90 RET 0x4 */
}
void fn_00768ecd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00768ecdu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00768ecd TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00768ed2u, 1u, 0x56ull, 0x0ull);
    {   /* 00768ed2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00768ed3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00768ed3 MOV ESI,ECX */
    s3_instruction(c, 0x00768ed5u, 6u, 0xafe3f006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe3f0u));  /* 00768ed5 MOV dword ptr [ESI],0xafe3f0 */
    s3_instruction(c, 0x00768edbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00768ee9; }  /* 00768edb JE 0x768ee9 */
    s3_instruction(c, 0x00768eddu, 6u, 0xbf67980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6798u);  /* 00768edd MOV ECX,dword ptr [0xbf6798] */
    s3_instruction(c, 0x00768ee3u, 1u, 0x56ull, 0x0ull);
    {   /* 00768ee3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00768ee4u, 5u, 0xffffeeb1e8ull, 0x0ull);
    {   /* 00768ee4 CALL 0x767d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x768ee9u);
        recomp_call(c, 0x767d9au);
    }
    s3_verify_return(c, 0x00768ee9u);
L_00768ee9: ;
    s3_instruction(c, 0x00768ee9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00768ee9 MOV EAX,ESI */
    s3_instruction(c, 0x00768eebu, 1u, 0x5eull, 0x0ull);
    {   /* 00768eeb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00768eecu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00768eec RET 0x4 */
}
void fn_00768f21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00768f21u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00768f21 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00768f26u, 1u, 0x56ull, 0x0ull);
    {   /* 00768f26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00768f27u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00768f27 MOV ESI,ECX */
    s3_instruction(c, 0x00768f29u, 6u, 0xafe3fc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe3fcu));  /* 00768f29 MOV dword ptr [ESI],0xafe3fc */
    s3_instruction(c, 0x00768f2fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00768f3d; }  /* 00768f2f JE 0x768f3d */
    s3_instruction(c, 0x00768f31u, 6u, 0xbf67940d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6794u);  /* 00768f31 MOV ECX,dword ptr [0xbf6794] */
    s3_instruction(c, 0x00768f37u, 1u, 0x56ull, 0x0ull);
    {   /* 00768f37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00768f38u, 5u, 0xffffee84e8ull, 0x0ull);
    {   /* 00768f38 CALL 0x767dc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x768f3du);
        recomp_call(c, 0x767dc1u);
    }
    s3_verify_return(c, 0x00768f3du);
L_00768f3d: ;
    s3_instruction(c, 0x00768f3du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00768f3d MOV EAX,ESI */
    s3_instruction(c, 0x00768f3fu, 1u, 0x5eull, 0x0ull);
    {   /* 00768f3f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00768f40u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00768f40 RET 0x4 */
}
void fn_00768f79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00768f79u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00768f79 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00768f7eu, 1u, 0x56ull, 0x0ull);
    {   /* 00768f7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00768f7fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00768f7f MOV ESI,ECX */
    s3_instruction(c, 0x00768f81u, 6u, 0xafe40806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe408u));  /* 00768f81 MOV dword ptr [ESI],0xafe408 */
    s3_instruction(c, 0x00768f87u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00768f95; }  /* 00768f87 JE 0x768f95 */
    s3_instruction(c, 0x00768f89u, 6u, 0xbf67900d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6790u);  /* 00768f89 MOV ECX,dword ptr [0xbf6790] */
    s3_instruction(c, 0x00768f8fu, 1u, 0x56ull, 0x0ull);
    {   /* 00768f8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00768f90u, 5u, 0xffffee53e8ull, 0x0ull);
    {   /* 00768f90 CALL 0x767de8 */
        c->r[4] -= 4; wr32(c->r[4], 0x768f95u);
        recomp_call(c, 0x767de8u);
    }
    s3_verify_return(c, 0x00768f95u);
L_00768f95: ;
    s3_instruction(c, 0x00768f95u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00768f95 MOV EAX,ESI */
    s3_instruction(c, 0x00768f97u, 1u, 0x5eull, 0x0ull);
    {   /* 00768f97 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00768f98u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00768f98 RET 0x4 */
}
void fn_00768fd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00768fd1u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00768fd1 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00768fd6u, 1u, 0x56ull, 0x0ull);
    {   /* 00768fd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00768fd7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00768fd7 MOV ESI,ECX */
    s3_instruction(c, 0x00768fd9u, 6u, 0xafe41406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe414u));  /* 00768fd9 MOV dword ptr [ESI],0xafe414 */
    s3_instruction(c, 0x00768fdfu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00768fed; }  /* 00768fdf JE 0x768fed */
    s3_instruction(c, 0x00768fe1u, 6u, 0xbf678c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf678cu);  /* 00768fe1 MOV ECX,dword ptr [0xbf678c] */
    s3_instruction(c, 0x00768fe7u, 1u, 0x56ull, 0x0ull);
    {   /* 00768fe7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00768fe8u, 5u, 0xffffee22e8ull, 0x0ull);
    {   /* 00768fe8 CALL 0x767e0f */
        c->r[4] -= 4; wr32(c->r[4], 0x768fedu);
        recomp_call(c, 0x767e0fu);
    }
    s3_verify_return(c, 0x00768fedu);
L_00768fed: ;
    s3_instruction(c, 0x00768fedu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00768fed MOV EAX,ESI */
    s3_instruction(c, 0x00768fefu, 1u, 0x5eull, 0x0ull);
    {   /* 00768fef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00768ff0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00768ff0 RET 0x4 */
}
void fn_00769029(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769029u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00769029 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076902eu, 1u, 0x56ull, 0x0ull);
    {   /* 0076902e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076902fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076902f MOV ESI,ECX */
    s3_instruction(c, 0x00769031u, 6u, 0xafe42006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe420u));  /* 00769031 MOV dword ptr [ESI],0xafe420 */
    s3_instruction(c, 0x00769037u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769045; }  /* 00769037 JE 0x769045 */
    s3_instruction(c, 0x00769039u, 6u, 0xbf67880d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6788u);  /* 00769039 MOV ECX,dword ptr [0xbf6788] */
    s3_instruction(c, 0x0076903fu, 1u, 0x56ull, 0x0ull);
    {   /* 0076903f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769040u, 5u, 0xffffedf1e8ull, 0x0ull);
    {   /* 00769040 CALL 0x767e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x769045u);
        recomp_call(c, 0x767e36u);
    }
    s3_verify_return(c, 0x00769045u);
L_00769045: ;
    s3_instruction(c, 0x00769045u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00769045 MOV EAX,ESI */
    s3_instruction(c, 0x00769047u, 1u, 0x5eull, 0x0ull);
    {   /* 00769047 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769048u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00769048 RET 0x4 */
}
void fn_0076907d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076907du, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0076907d TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769082u, 1u, 0x56ull, 0x0ull);
    {   /* 00769082 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769083u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769083 MOV ESI,ECX */
    s3_instruction(c, 0x00769085u, 6u, 0xafe42c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe42cu));  /* 00769085 MOV dword ptr [ESI],0xafe42c */
    s3_instruction(c, 0x0076908bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769099; }  /* 0076908b JE 0x769099 */
    s3_instruction(c, 0x0076908du, 6u, 0xbf67840d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6784u);  /* 0076908d MOV ECX,dword ptr [0xbf6784] */
    s3_instruction(c, 0x00769093u, 1u, 0x56ull, 0x0ull);
    {   /* 00769093 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769094u, 5u, 0xffffedc4e8ull, 0x0ull);
    {   /* 00769094 CALL 0x767e5d */
        c->r[4] -= 4; wr32(c->r[4], 0x769099u);
        recomp_call(c, 0x767e5du);
    }
    s3_verify_return(c, 0x00769099u);
L_00769099: ;
    s3_instruction(c, 0x00769099u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00769099 MOV EAX,ESI */
    s3_instruction(c, 0x0076909bu, 1u, 0x5eull, 0x0ull);
    {   /* 0076909b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076909cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076909c RET 0x4 */
}
void fn_007690d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007690d1u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 007690d1 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007690d6u, 1u, 0x56ull, 0x0ull);
    {   /* 007690d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007690d7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007690d7 MOV ESI,ECX */
    s3_instruction(c, 0x007690d9u, 6u, 0xafe43806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe438u));  /* 007690d9 MOV dword ptr [ESI],0xafe438 */
    s3_instruction(c, 0x007690dfu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007690ed; }  /* 007690df JE 0x7690ed */
    s3_instruction(c, 0x007690e1u, 6u, 0xbf67c40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67c4u);  /* 007690e1 MOV ECX,dword ptr [0xbf67c4] */
    s3_instruction(c, 0x007690e7u, 1u, 0x56ull, 0x0ull);
    {   /* 007690e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007690e8u, 5u, 0xffffed97e8ull, 0x0ull);
    {   /* 007690e8 CALL 0x767e84 */
        c->r[4] -= 4; wr32(c->r[4], 0x7690edu);
        recomp_call(c, 0x767e84u);
    }
    s3_verify_return(c, 0x007690edu);
L_007690ed: ;
    s3_instruction(c, 0x007690edu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007690ed MOV EAX,ESI */
    s3_instruction(c, 0x007690efu, 1u, 0x5eull, 0x0ull);
    {   /* 007690ef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007690f0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007690f0 RET 0x4 */
}
void fn_0076b28b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b28bu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0076b28b TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b290u, 1u, 0x56ull, 0x0ull);
    {   /* 0076b290 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b291u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076b291 MOV ESI,ECX */
    s3_instruction(c, 0x0076b293u, 6u, 0xafe44806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe448u));  /* 0076b293 MOV dword ptr [ESI],0xafe448 */
    s3_instruction(c, 0x0076b299u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b2a7; }  /* 0076b299 JE 0x76b2a7 */
    s3_instruction(c, 0x0076b29bu, 6u, 0xbf6ac80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ac8u);  /* 0076b29b MOV ECX,dword ptr [0xbf6ac8] */
    s3_instruction(c, 0x0076b2a1u, 1u, 0x56ull, 0x0ull);
    {   /* 0076b2a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b2a2u, 5u, 0xffffff8fe8ull, 0x0ull);
    {   /* 0076b2a2 CALL 0x76b236 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b2a7u);
        recomp_call(c, 0x76b236u);
    }
    s3_verify_return(c, 0x0076b2a7u);
L_0076b2a7: ;
    s3_instruction(c, 0x0076b2a7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076b2a7 MOV EAX,ESI */
    s3_instruction(c, 0x0076b2a9u, 1u, 0x5eull, 0x0ull);
    {   /* 0076b2a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076b2aau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076b2aa RET 0x4 */
}
void fn_0076b337(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b337u, 3u, 0xce983ull, 0x0ull);
    {   /* 0076b337 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0076b33au, 5u, 0xffffff6ee9ull, 0x0ull);
    c->eip = 0x76b33au; recomp_jump(c, 0x76b2adu); return;  /* 0076b33a JMP 0x76b2ad */
}
void fn_0076b33f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b33fu, 3u, 0xce983ull, 0x0ull);
    {   /* 0076b33f SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0076b342u, 5u, 0xffffdeeee9ull, 0x0ull);
    c->eip = 0x76b342u; recomp_jump(c, 0x769235u); return;  /* 0076b342 JMP 0x769235 */
}
void fn_0076b347(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b347u, 3u, 0xce983ull, 0x0ull);
    {   /* 0076b347 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0076b34au, 5u, 0xffffdf8be9ull, 0x0ull);
    c->eip = 0x76b34au; recomp_jump(c, 0x7692dau); return;  /* 0076b34a JMP 0x7692da */
}
void fn_0076b34f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b34fu, 3u, 0xce983ull, 0x0ull);
    {   /* 0076b34f SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0076b352u, 5u, 0xffffdeffe9ull, 0x0ull);
    c->eip = 0x76b352u; recomp_jump(c, 0x769256u); return;  /* 0076b352 JMP 0x769256 */
}
void fn_0076b357(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b357u, 3u, 0xce983ull, 0x0ull);
    {   /* 0076b357 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0076b35au, 5u, 0xffffdf9ce9ull, 0x0ull);
    c->eip = 0x76b35au; recomp_jump(c, 0x7692fbu); return;  /* 0076b35a JMP 0x7692fb */
}
void fn_0076b35f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b35fu, 3u, 0xce983ull, 0x0ull);
    {   /* 0076b35f SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0076b362u, 5u, 0xffffdf31e9ull, 0x0ull);
    c->eip = 0x76b362u; recomp_jump(c, 0x769298u); return;  /* 0076b362 JMP 0x769298 */
}
void fn_0076b367(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b367u, 3u, 0xce983ull, 0x0ull);
    {   /* 0076b367 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0076b36au, 5u, 0xffffdf08e9ull, 0x0ull);
    c->eip = 0x76b36au; recomp_jump(c, 0x769277u); return;  /* 0076b36a JMP 0x769277 */
}
void fn_0076b36f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b36fu, 3u, 0xce983ull, 0x0ull);
    {   /* 0076b36f SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0076b372u, 5u, 0xffffdd7ce9ull, 0x0ull);
    c->eip = 0x76b372u; recomp_jump(c, 0x7690f3u); return;  /* 0076b372 JMP 0x7690f3 */
}
void fn_0076b377(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b377u, 3u, 0xce983ull, 0x0ull);
    {   /* 0076b377 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0076b37au, 5u, 0xffffdf3ae9ull, 0x0ull);
    c->eip = 0x76b37au; recomp_jump(c, 0x7692b9u); return;  /* 0076b37a JMP 0x7692b9 */
}
