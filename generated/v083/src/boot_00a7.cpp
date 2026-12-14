#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a7003e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7003eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a7003e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a70042u, 6u, 0xbf6d80053bull, 0x0ull);
    {   /* 00a70042 CMP EAX,dword ptr [0xbf6d80] */
        uint32_t a_ = c->r[0], b_ = rd32(0xbf6d80u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a70048u, 2u, 0x1f73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a70069; }  /* 00a70048 JAE 0xa70069 */
    s3_instruction(c, 0x00a7004au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a7004a MOV ECX,EAX */
    s3_instruction(c, 0x00a7004cu, 3u, 0x1fe083ull, 0x0ull);
    {   /* 00a7004c AND EAX,0x1f */
        uint32_t r_ = (c->r[0] & 0x1fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7004fu, 3u, 0x5f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x5u);  /* 00a7004f SAR ECX,0x5 */
    s3_instruction(c, 0x00a70052u, 3u, 0xc0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 8u);  /* 00a70052 LEA EAX,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x00a70055u, 7u, 0xbf6c808d0c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] * 4u + 0xbf6c80u));  /* 00a70055 MOV ECX,dword ptr [ECX*0x4 + 0xbf6c80] */
    s3_instruction(c, 0x00a7005cu, 5u, 0x1048144f6ull, 0x0ull);
    {   /* 00a7005c TEST byte ptr [ECX + EAX*0x4 + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[1] + c->r[0] * 4u + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a70061u, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 00a70061 LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x00a70064u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a70069; }  /* 00a70064 JE 0xa70069 */
    s3_instruction(c, 0x00a70066u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a70066 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a70068u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a70068 RET */
L_00a70069: ;
    s3_instruction(c, 0x00a70069u, 5u, 0xffff6ddbe8ull, 0x0ull);
    {   /* 00a70069 CALL 0xa66e49 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7006eu);
        CALL_FN(00a66e49);
    }
    s3_verify_return(c, 0x00a7006eu);
    s3_instruction(c, 0x00a7006eu, 6u, 0x900c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x9u));  /* 00a7006e MOV dword ptr [EAX],0x9 */
    s3_instruction(c, 0x00a70074u, 5u, 0xffff6dd9e8ull, 0x0ull);
    {   /* 00a70074 CALL 0xa66e52 */
        c->r[4] -= 4; wr32(c->r[4], 0xa70079u);
        CALL_FN(00a66e52);
    }
    s3_verify_return(c, 0x00a70079u);
    s3_instruction(c, 0x00a70079u, 3u, 0x2083ull, 0x0ull);
    {   /* 00a70079 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7007cu, 3u, 0xffc883ull, 0x0ull);
    {   /* 00a7007c OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7007fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7007f RET */
}
void fn_00a70127(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a70127u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a70127 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a7012bu, 1u, 0x53ull, 0x0ull);
    {   /* 00a7012b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7012cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a7012c MOV ECX,EAX */
    s3_instruction(c, 0x00a7012eu, 3u, 0x1fe083ull, 0x0ull);
    {   /* 00a7012e AND EAX,0x1f */
        uint32_t r_ = (c->r[0] & 0x1fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a70131u, 3u, 0x5f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x5u);  /* 00a70131 SAR ECX,0x5 */
    s3_instruction(c, 0x00a70134u, 1u, 0x56ull, 0x0ull);
    {   /* 00a70134 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a70135u, 1u, 0x57ull, 0x0ull);
    {   /* 00a70135 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a70136u, 7u, 0xbf6c808d348bull, 0x0ull);
    c->r[6] = rd32((c->r[1] * 4u + 0xbf6c80u));  /* 00a70136 MOV ESI,dword ptr [ECX*0x4 + 0xbf6c80] */
    s3_instruction(c, 0x00a7013du, 7u, 0xbf6c808d1c8dull, 0x0ull);
    c->r[3] = (c->r[1] * 4u + 0xbf6c80u);  /* 00a7013d LEA EBX,dword ptr [ECX*0x4 + 0xbf6c80] */
    s3_instruction(c, 0x00a70144u, 3u, 0xc03c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[0] * 8u);  /* 00a70144 LEA EDI,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x00a70147u, 3u, 0x2e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x2u);  /* 00a70147 SHL EDI,0x2 */
    s3_instruction(c, 0x00a7014au, 2u, 0xf703ull, 0x0ull);
    {   /* 00a7014a ADD ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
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
    s3_instruction(c, 0x00a7014cu, 4u, 0x87e83ull, 0x0ull);
    {   /* 00a7014c CMP dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x00a70150u, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a70175; }  /* 00a70150 JNE 0xa70175 */
    s3_instruction(c, 0x00a70152u, 2u, 0x116aull, 0x0ull);
    {   /* 00a70152 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a70154u, 5u, 0xffff49ede8ull, 0x0ull);
    {   /* 00a70154 CALL 0xa64b46 */
        c->r[4] -= 4; wr32(c->r[4], 0xa70159u);
        CALL_FN(00a64b46);
    }
    s3_verify_return(c, 0x00a70159u);
    s3_instruction(c, 0x00a70159u, 4u, 0x87e83ull, 0x0ull);
    {   /* 00a70159 CMP dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x00a7015du, 1u, 0x59ull, 0x0ull);
    {   /* 00a7015d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7015eu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a7016d; }  /* 00a7015e JNE 0xa7016d */
    s3_instruction(c, 0x00a70160u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 00a70160 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a70163u, 1u, 0x50ull, 0x0ull);
    {   /* 00a70163 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a70164u, 6u, 0xaf01a815ffull, 0x0ull);
    {   /* 00a70164 CALL dword ptr [0xaf01a8] */
        uint32_t t_ = rd32(0xaf01a8u);
        c->r[4] -= 4; wr32(c->r[4], 0xa7016au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a7016au);
    s3_instruction(c, 0x00a7016au, 3u, 0x846ffull, 0x0ull);
    {   /* 00a7016a INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
L_00a7016d: ;
    s3_instruction(c, 0x00a7016du, 2u, 0x116aull, 0x0ull);
    {   /* 00a7016d PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7016fu, 5u, 0xffff4a33e8ull, 0x0ull);
    {   /* 00a7016f CALL 0xa64ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa70174u);
        CALL_FN(00a64ba7);
    }
    s3_verify_return(c, 0x00a70174u);
    s3_instruction(c, 0x00a70174u, 1u, 0x59ull, 0x0ull);
    {   /* 00a70174 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a70175: ;
    s3_instruction(c, 0x00a70175u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00a70175 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00a70177u, 4u, 0xc38448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0xcu);  /* 00a70177 LEA EAX,dword ptr [EAX + EDI*0x1 + 0xc] */
    s3_instruction(c, 0x00a7017bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a7017b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7017cu, 6u, 0xaf00ac15ffull, 0x0ull);
    {   /* 00a7017c CALL dword ptr [0xaf00ac] */
        uint32_t t_ = rd32(0xaf00acu);
        c->r[4] -= 4; wr32(c->r[4], 0xa70182u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a70182u);
    s3_instruction(c, 0x00a70182u, 1u, 0x5full, 0x0ull);
    {   /* 00a70182 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a70183u, 1u, 0x5eull, 0x0ull);
    {   /* 00a70183 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a70184u, 1u, 0x5bull, 0x0ull);
    {   /* 00a70184 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a70185u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a70185 RET */
}
void fn_00a70186(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a70186u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a70186 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a7018au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a7018a MOV ECX,EAX */
    s3_instruction(c, 0x00a7018cu, 3u, 0x1fe083ull, 0x0ull);
    {   /* 00a7018c AND EAX,0x1f */
        uint32_t r_ = (c->r[0] & 0x1fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7018fu, 3u, 0x5f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x5u);  /* 00a7018f SAR ECX,0x5 */
    s3_instruction(c, 0x00a70192u, 3u, 0xc0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 8u);  /* 00a70192 LEA EAX,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x00a70195u, 7u, 0xbf6c808d0c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] * 4u + 0xbf6c80u));  /* 00a70195 MOV ECX,dword ptr [ECX*0x4 + 0xbf6c80] */
    s3_instruction(c, 0x00a7019cu, 4u, 0xc81448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u + 0xcu);  /* 00a7019c LEA EAX,dword ptr [ECX + EAX*0x4 + 0xc] */
    s3_instruction(c, 0x00a701a0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a701a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a701a1u, 6u, 0xaf00a815ffull, 0x0ull);
    {   /* 00a701a1 CALL dword ptr [0xaf00a8] */
        uint32_t t_ = rd32(0xaf00a8u);
        c->r[4] -= 4; wr32(c->r[4], 0xa701a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a701a7u);
    s3_instruction(c, 0x00a701a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a701a7 RET */
}
void fn_00a71ca5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a71ca5u, 1u, 0x55ull, 0x0ull);
    {   /* 00a71ca5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a71ca6u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a71ca6 MOV EBP,ESP */
    s3_instruction(c, 0x00a71ca8u, 3u, 0xe458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xeu));  /* 00a71ca8 MOV EAX,dword ptr [EBP + 0xe] */
    s3_instruction(c, 0x00a71cabu, 5u, 0x7ff0b9ull, 0x0ull);
    c->r[1] = 0x7ff0u;  /* 00a71cab MOV ECX,0x7ff0 */
    s3_instruction(c, 0x00a71cb0u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00a71cb0 MOV EDX,EAX */
    s3_instruction(c, 0x00a71cb2u, 2u, 0xd123ull, 0x0ull);
    {   /* 00a71cb2 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a71cb4u, 3u, 0xd13b66ull, 0x0ull);
    {   /* 00a71cb4 CMP DX,CX */
        uint32_t a_ = (uint16_t)c->r[2], b_ = (uint16_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a71cb7u, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a71ce5; }  /* 00a71cb7 JNE 0xa71ce5 */
    s3_instruction(c, 0x00a71cb9u, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a71cb9 FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a71cbcu, 1u, 0x51ull, 0x0ull);
    {   /* 00a71cbc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a71cbdu, 1u, 0x51ull, 0x0ull);
    {   /* 00a71cbd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a71cbeu, 3u, 0x241cddull, 0x0ull);
    {   /* 00a71cbe FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a71cc1u, 5u, 0xffff767ce8ull, 0x0ull);
    {   /* 00a71cc1 CALL 0xa69342 */
        c->r[4] -= 4; wr32(c->r[4], 0xa71cc6u);
        CALL_FN(00a69342);
    }
    s3_verify_return(c, 0x00a71cc6u);
    s3_instruction(c, 0x00a71cc6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a71cc6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a71cc7u, 1u, 0x48ull, 0x0ull);
    {   /* 00a71cc7 DEC EAX */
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
    s3_instruction(c, 0x00a71cc8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a71cc8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a71cc9u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a71cde; }  /* 00a71cc9 JE 0xa71cde */
    s3_instruction(c, 0x00a71ccbu, 1u, 0x48ull, 0x0ull);
    {   /* 00a71ccb DEC EAX */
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
    s3_instruction(c, 0x00a71cccu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a71cda; }  /* 00a71ccc JE 0xa71cda */
    s3_instruction(c, 0x00a71cceu, 1u, 0x48ull, 0x0ull);
    {   /* 00a71cce DEC EAX */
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
    s3_instruction(c, 0x00a71ccfu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a71cd6; }  /* 00a71ccf JE 0xa71cd6 */
    s3_instruction(c, 0x00a71cd1u, 2u, 0x16aull, 0x0ull);
    {   /* 00a71cd1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a71cd3: ;
    s3_instruction(c, 0x00a71cd3u, 1u, 0x58ull, 0x0ull);
    {   /* 00a71cd3 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a71cd4u, 1u, 0x5dull, 0x0ull);
    {   /* 00a71cd4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a71cd5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a71cd5 RET */
L_00a71cd6: ;
    s3_instruction(c, 0x00a71cd6u, 2u, 0x26aull, 0x0ull);
    {   /* 00a71cd6 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a71cd8u, 2u, 0xf9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a71cd3;  /* 00a71cd8 JMP 0xa71cd3 */
L_00a71cda: ;
    s3_instruction(c, 0x00a71cdau, 2u, 0x46aull, 0x0ull);
    {   /* 00a71cda PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a71cdcu, 2u, 0xf5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a71cd3;  /* 00a71cdc JMP 0xa71cd3 */
L_00a71cde: ;
    s3_instruction(c, 0x00a71cdeu, 5u, 0x200b8ull, 0x0ull);
    c->r[0] = 0x200u;  /* 00a71cde MOV EAX,0x200 */
    s3_instruction(c, 0x00a71ce3u, 1u, 0x5dull, 0x0ull);
    {   /* 00a71ce3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a71ce4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a71ce4 RET */
L_00a71ce5: ;
    s3_instruction(c, 0x00a71ce5u, 5u, 0x800025ull, 0x0ull);
    {   /* 00a71ce5 AND EAX,0x8000 */
        uint32_t r_ = (c->r[0] & 0x8000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a71ceau, 3u, 0xd28566ull, 0x0ull);
    {   /* 00a71cea TEST DX,DX */
        uint32_t r_ = ((uint16_t)c->r[2] & (uint16_t)c->r[2]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a71cedu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a71ced MOV ECX,EAX */
    s3_instruction(c, 0x00a71cefu, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a71d0f; }  /* 00a71cef JNE 0xa71d0f */
    s3_instruction(c, 0x00a71cf1u, 7u, 0xfffff0c45f7ull, 0x0ull);
    {   /* 00a71cf1 TEST dword ptr [EBP + 0xc],0xfffff */
        uint32_t r_ = (rd32((c->r[5] + 0xcu)) & 0xfffffu) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a71cf8u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a71d00; }  /* 00a71cf8 JNE 0xa71d00 */
    s3_instruction(c, 0x00a71cfau, 4u, 0x87d83ull, 0x0ull);
    {   /* 00a71cfa CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x00a71cfeu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a71d0f; }  /* 00a71cfe JE 0xa71d0f */
L_00a71d00: ;
    s3_instruction(c, 0x00a71d00u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a71d00 MOV EAX,ECX */
    s3_instruction(c, 0x00a71d02u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a71d02 NEG EAX */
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
    s3_instruction(c, 0x00a71d04u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a71d04 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a71d06u, 2u, 0x9024ull, 0x0ull);
    {   /* 00a71d06 AND AL,0x90 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x90u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a71d08u, 5u, 0x8005ull, 0x0ull);
    {   /* 00a71d08 ADD EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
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
    s3_instruction(c, 0x00a71d0du, 1u, 0x5dull, 0x0ull);
    {   /* 00a71d0d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a71d0eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a71d0e RET */
L_00a71d0f: ;
    s3_instruction(c, 0x00a71d0fu, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a71d0f FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a71d12u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 00a71d12 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x00a71d18u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00a71d18 FNSTSW AX */
    s3_instruction(c, 0x00a71d1au, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00a71d1a SAHF */
    s3_instruction(c, 0x00a71d1bu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a71d1b MOV EAX,ECX */
    s3_instruction(c, 0x00a71d1du, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a71d2a; }  /* 00a71d1d JNE 0xa71d2a */
    s3_instruction(c, 0x00a71d1fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a71d1f NEG EAX */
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
    s3_instruction(c, 0x00a71d21u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a71d21 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a71d23u, 2u, 0xe024ull, 0x0ull);
    {   /* 00a71d23 AND AL,0xe0 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xe0u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a71d25u, 3u, 0x40c083ull, 0x0ull);
    {   /* 00a71d25 ADD EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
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
    s3_instruction(c, 0x00a71d28u, 1u, 0x5dull, 0x0ull);
    {   /* 00a71d28 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a71d29u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a71d29 RET */
L_00a71d2a: ;
    s3_instruction(c, 0x00a71d2au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a71d2a NEG EAX */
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
    s3_instruction(c, 0x00a71d2cu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a71d2c SBB EAX,EAX */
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
    s3_instruction(c, 0x00a71d2eu, 2u, 0x824ull, 0x0ull);
    {   /* 00a71d2e AND AL,0x8 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x8u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a71d30u, 5u, 0x10005ull, 0x0ull);
    {   /* 00a71d30 ADD EAX,0x100 */
        uint32_t a_ = c->r[0], b_ = 0x100u;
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
    s3_instruction(c, 0x00a71d35u, 1u, 0x5dull, 0x0ull);
    {   /* 00a71d35 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a71d36u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a71d36 RET */
}
void fn_00a71e0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a71e0au, 7u, 0x100be40a43d83ull, 0x0ull);
    {   /* 00a71e0a CMP dword ptr [0xbe40a4],0x1 */
        uint32_t ad_ = 0xbe40a4u;
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a71e11u, 2u, 0xe7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a71e21; }  /* 00a71e11 JLE 0xa71e21 */
    s3_instruction(c, 0x00a71e13u, 2u, 0x86aull, 0x0ull);
    {   /* 00a71e13 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a71e15u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00a71e15 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a71e19u, 5u, 0xffff4707e8ull, 0x0ull);
    {   /* 00a71e19 CALL 0xa66525 */
        c->r[4] -= 4; wr32(c->r[4], 0xa71e1eu);
        CALL_FN(00a66525);
    }
    s3_verify_return(c, 0x00a71e1eu);
    s3_instruction(c, 0x00a71e1eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a71e1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a71e1fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a71e1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a71e20u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a71e20 RET */
L_00a71e21: ;
    s3_instruction(c, 0x00a71e21u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a71e21 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a71e25u, 6u, 0xbe3e980d8bull, 0x0ull);
    c->r[1] = rd32(0xbe3e98u);  /* 00a71e25 MOV ECX,dword ptr [0xbe3e98] */
    s3_instruction(c, 0x00a71e2bu, 3u, 0x41048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + c->r[0] * 2u))) & 0xffu);  /* 00a71e2b MOV AL,byte ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x00a71e2eu, 3u, 0x8e083ull, 0x0ull);
    {   /* 00a71e2e AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a71e31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a71e31 RET */
}
void fn_00a71fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a71fc4u, 1u, 0x53ull, 0x0ull);
    {   /* 00a71fc4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a71fc5u, 4u, 0x8245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x8u));  /* 00a71fc5 MOV EBX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a71fc9u, 3u, 0xfffb83ull, 0x0ull);
    {   /* 00a71fc9 CMP EBX,-0x1 */
        uint32_t a_ = c->r[3], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a71fccu, 1u, 0x56ull, 0x0ull);
    {   /* 00a71fcc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a71fcdu, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a72010; }  /* 00a71fcd JE 0xa72010 */
    s3_instruction(c, 0x00a71fcfu, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 00a71fcf MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00a71fd3u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00a71fd3 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a71fd6u, 2u, 0x1a8ull, 0x0ull);
    {   /* 00a71fd6 TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a71fd8u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a71fe2; }  /* 00a71fd8 JNE 0xa71fe2 */
    s3_instruction(c, 0x00a71fdau, 2u, 0x80a8ull, 0x0ull);
    {   /* 00a71fda TEST AL,0x80 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a71fdcu, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a72010; }  /* 00a71fdc JE 0xa72010 */
    s3_instruction(c, 0x00a71fdeu, 2u, 0x2a8ull, 0x0ull);
    {   /* 00a71fde TEST AL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a71fe0u, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a72010; }  /* 00a71fe0 JNE 0xa72010 */
L_00a71fe2: ;
    s3_instruction(c, 0x00a71fe2u, 4u, 0x87e83ull, 0x0ull);
    {   /* 00a71fe2 CMP dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x00a71fe6u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a71fef; }  /* 00a71fe6 JNE 0xa71fef */
    s3_instruction(c, 0x00a71fe8u, 1u, 0x56ull, 0x0ull);
    {   /* 00a71fe8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a71fe9u, 5u, 0xffffb322e8ull, 0x0ull);
    {   /* 00a71fe9 CALL 0xa6d310 */
        c->r[4] -= 4; wr32(c->r[4], 0xa71feeu);
        CALL_FN(00a6d310);
    }
    s3_verify_return(c, 0x00a71feeu);
    s3_instruction(c, 0x00a71feeu, 1u, 0x59ull, 0x0ull);
    {   /* 00a71fee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a71fef: ;
    s3_instruction(c, 0x00a71fefu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a71fef MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a71ff1u, 3u, 0x8463bull, 0x0ull);
    {   /* 00a71ff1 CMP EAX,dword ptr [ESI + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a71ff4u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a71fff; }  /* 00a71ff4 JNE 0xa71fff */
    s3_instruction(c, 0x00a71ff6u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a71ff6 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00a71ffau, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a72010; }  /* 00a71ffa JNE 0xa72010 */
    s3_instruction(c, 0x00a71ffcu, 1u, 0x40ull, 0x0ull);
    {   /* 00a71ffc INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a71ffdu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00a71ffd MOV dword ptr [ESI],EAX */
L_00a71fff: ;
    s3_instruction(c, 0x00a71fffu, 4u, 0x400c46f6ull, 0x0ull);
    {   /* 00a71fff TEST byte ptr [ESI + 0xc],0x40 */
        uint32_t r_ = (rd8((c->r[6] + 0xcu)) & 0x40u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72003u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a72016; }  /* 00a72003 JE 0xa72016 */
    s3_instruction(c, 0x00a72005u, 2u, 0xeffull, 0x0ull);
    {   /* 00a72005 DEC dword ptr [ESI] */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00a72007u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a72007 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a72009u, 2u, 0x1838ull, 0x0ull);
    {   /* 00a72009 CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7200bu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a7201c; }  /* 00a7200b JE 0xa7201c */
    s3_instruction(c, 0x00a7200du, 1u, 0x40ull, 0x0ull);
    {   /* 00a7200d INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7200eu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00a7200e MOV dword ptr [ESI],EAX */
L_00a72010: ;
    s3_instruction(c, 0x00a72010u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00a72010 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a72013: ;
    s3_instruction(c, 0x00a72013u, 1u, 0x5eull, 0x0ull);
    {   /* 00a72013 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a72014u, 1u, 0x5bull, 0x0ull);
    {   /* 00a72014 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a72015u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a72015 RET */
L_00a72016: ;
    s3_instruction(c, 0x00a72016u, 2u, 0xeffull, 0x0ull);
    {   /* 00a72016 DEC dword ptr [ESI] */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00a72018u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a72018 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a7201au, 2u, 0x1888ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[3]));  /* 00a7201a MOV byte ptr [EAX],BL */
L_00a7201c: ;
    s3_instruction(c, 0x00a7201cu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00a7201c MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a7201fu, 3u, 0x446ffull, 0x0ull);
    {   /* 00a7201f INC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00a72022u, 2u, 0xef24ull, 0x0ull);
    {   /* 00a72022 AND AL,0xef */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xefu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72024u, 2u, 0x10cull, 0x0ull);
    {   /* 00a72024 OR AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x1u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72026u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00a72026 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00a72029u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00a72029 MOV EAX,EBX */
    s3_instruction(c, 0x00a7202bu, 5u, 0xff25ull, 0x0ull);
    {   /* 00a7202b AND EAX,0xff */
        uint32_t r_ = (c->r[0] & 0xffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72030u, 2u, 0xe1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a72013;  /* 00a72030 JMP 0xa72013 */
}
void fn_00a7210a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7210au, 2u, 0x46aull, 0x0ull);
    {   /* 00a7210a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7210cu, 2u, 0x6aull, 0x0ull);
    {   /* 00a7210c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7210eu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00a7210e PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72112u, 5u, 0x3ce8ull, 0x0ull);
    {   /* 00a72112 CALL 0xa72153 */
        c->r[4] -= 4; wr32(c->r[4], 0xa72117u);
        CALL_FN(00a72153);
    }
    s3_verify_return(c, 0x00a72117u);
    s3_instruction(c, 0x00a72117u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a72117 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a7211au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7211a RET */
}
void fn_00a72153(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a72153u, 5u, 0x42444b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[4] + 0x4u)));  /* 00a72153 MOVZX EAX,byte ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a72158u, 4u, 0xc244c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[4] + 0xcu))) & 0xffu);  /* 00a72158 MOV CL,byte ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a7215cu, 6u, 0xbf7ec18884ull, 0x0ull);
    {   /* 00a7215c TEST byte ptr [EAX + 0xbf7ec1],CL */
        uint32_t r_ = (rd8((c->r[0] + 0xbf7ec1u)) & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72162u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a72180; }  /* 00a72162 JNE 0xa72180 */
    s3_instruction(c, 0x00a72164u, 5u, 0x8247c83ull, 0x0ull);
    {   /* 00a72164 CMP dword ptr [ESP + 0x8],0x0 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x00a72169u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a72179; }  /* 00a72169 JE 0xa72179 */
    s3_instruction(c, 0x00a7216bu, 8u, 0xbe3ea24504b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[0] * 2u + 0xbe3ea2u)));  /* 00a7216b MOVZX EAX,word ptr [EAX*0x2 + 0xbe3ea2] */
    s3_instruction(c, 0x00a72173u, 4u, 0x8244423ull, 0x0ull);
    {   /* 00a72173 AND EAX,dword ptr [ESP + 0x8] */
        uint32_t r_ = (c->r[0] & rd32((c->r[4] + 0x8u))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72177u, 2u, 0x2ebull, 0x0ull);
    goto L_00a7217b;  /* 00a72177 JMP 0xa7217b */
L_00a72179: ;
    s3_instruction(c, 0x00a72179u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a72179 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a7217b: ;
    s3_instruction(c, 0x00a7217bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7217b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7217du, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a72180; }  /* 00a7217d JNE 0xa72180 */
    s3_instruction(c, 0x00a7217fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7217f RET */
L_00a72180: ;
    s3_instruction(c, 0x00a72180u, 2u, 0x16aull, 0x0ull);
    {   /* 00a72180 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72182u, 1u, 0x58ull, 0x0ull);
    {   /* 00a72182 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a72183u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a72183 RET */
}
void fn_00a72184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a72184u, 1u, 0x53ull, 0x0ull);
    {   /* 00a72184 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72185u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a72185 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72187u, 6u, 0xbf664c1d39ull, 0x0ull);
    {   /* 00a72187 CMP dword ptr [0xbf664c],EBX */
        uint32_t ad_ = 0xbf664cu;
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
    s3_instruction(c, 0x00a7218du, 1u, 0x56ull, 0x0ull);
    {   /* 00a7218d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7218eu, 1u, 0x57ull, 0x0ull);
    {   /* 00a7218e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7218fu, 2u, 0x4275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a721d3; }  /* 00a7218f JNE 0xa721d3 */
    s3_instruction(c, 0x00a72191u, 5u, 0xb4208468ull, 0x0ull);
    {   /* 00a72191 PUSH 0xb42084 */
        uint32_t v_ = 0xb42084u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72196u, 6u, 0xaf00c015ffull, 0x0ull);
    {   /* 00a72196 CALL dword ptr [0xaf00c0] */
        uint32_t t_ = rd32(0xaf00c0u);
        c->r[4] -= 4; wr32(c->r[4], 0xa7219cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a7219cu);
    s3_instruction(c, 0x00a7219cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a7219c MOV EDI,EAX */
    s3_instruction(c, 0x00a7219eu, 2u, 0xfb3bull, 0x0ull);
    {   /* 00a7219e CMP EDI,EBX */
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
    s3_instruction(c, 0x00a721a0u, 2u, 0x6774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a72209; }  /* 00a721a0 JE 0xa72209 */
    s3_instruction(c, 0x00a721a2u, 6u, 0xaf00bc358bull, 0x0ull);
    c->r[6] = rd32(0xaf00bcu);  /* 00a721a2 MOV ESI,dword ptr [0xaf00bc] */
    s3_instruction(c, 0x00a721a8u, 5u, 0xb4207868ull, 0x0ull);
    {   /* 00a721a8 PUSH 0xb42078 */
        uint32_t v_ = 0xb42078u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a721adu, 1u, 0x57ull, 0x0ull);
    {   /* 00a721ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a721aeu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00a721ae CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0xa721b0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a721b0u);
    s3_instruction(c, 0x00a721b0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a721b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a721b2u, 5u, 0xbf664ca3ull, 0x0ull);
    wr32(0xbf664cu, (uint32_t)(c->r[0]));  /* 00a721b2 MOV dword ptr [0xbf664c],EAX */
    s3_instruction(c, 0x00a721b7u, 2u, 0x5074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a72209; }  /* 00a721b7 JE 0xa72209 */
    s3_instruction(c, 0x00a721b9u, 5u, 0xb4206868ull, 0x0ull);
    {   /* 00a721b9 PUSH 0xb42068 */
        uint32_t v_ = 0xb42068u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a721beu, 1u, 0x57ull, 0x0ull);
    {   /* 00a721be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a721bfu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00a721bf CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0xa721c1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a721c1u);
    s3_instruction(c, 0x00a721c1u, 5u, 0xb4205468ull, 0x0ull);
    {   /* 00a721c1 PUSH 0xb42054 */
        uint32_t v_ = 0xb42054u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a721c6u, 1u, 0x57ull, 0x0ull);
    {   /* 00a721c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a721c7u, 5u, 0xbf6650a3ull, 0x0ull);
    wr32(0xbf6650u, (uint32_t)(c->r[0]));  /* 00a721c7 MOV dword ptr [0xbf6650],EAX */
    s3_instruction(c, 0x00a721ccu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00a721cc CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0xa721ceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a721ceu);
    s3_instruction(c, 0x00a721ceu, 5u, 0xbf6654a3ull, 0x0ull);
    wr32(0xbf6654u, (uint32_t)(c->r[0]));  /* 00a721ce MOV dword ptr [0xbf6654],EAX */
L_00a721d3: ;
    s3_instruction(c, 0x00a721d3u, 5u, 0xbf6650a1ull, 0x0ull);
    c->r[0] = rd32(0xbf6650u);  /* 00a721d3 MOV EAX,dword ptr [0xbf6650] */
    s3_instruction(c, 0x00a721d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a721d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a721dau, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a721f2; }  /* 00a721da JE 0xa721f2 */
    s3_instruction(c, 0x00a721dcu, 2u, 0xd0ffull, 0x0ull);
    {   /* 00a721dc CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xa721deu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a721deu);
    s3_instruction(c, 0x00a721deu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a721de MOV EBX,EAX */
    s3_instruction(c, 0x00a721e0u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00a721e0 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a721e2u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a721f2; }  /* 00a721e2 JE 0xa721f2 */
    s3_instruction(c, 0x00a721e4u, 5u, 0xbf6654a1ull, 0x0ull);
    c->r[0] = rd32(0xbf6654u);  /* 00a721e4 MOV EAX,dword ptr [0xbf6654] */
    s3_instruction(c, 0x00a721e9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a721e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a721ebu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a721f2; }  /* 00a721eb JE 0xa721f2 */
    s3_instruction(c, 0x00a721edu, 1u, 0x53ull, 0x0ull);
    {   /* 00a721ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a721eeu, 2u, 0xd0ffull, 0x0ull);
    {   /* 00a721ee CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xa721f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a721f0u);
    s3_instruction(c, 0x00a721f0u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a721f0 MOV EBX,EAX */
L_00a721f2: ;
    s3_instruction(c, 0x00a721f2u, 4u, 0x182474ffull, 0x0ull);
    {   /* 00a721f2 PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a721f6u, 4u, 0x182474ffull, 0x0ull);
    {   /* 00a721f6 PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a721fau, 4u, 0x182474ffull, 0x0ull);
    {   /* 00a721fa PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a721feu, 1u, 0x53ull, 0x0ull);
    {   /* 00a721fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a721ffu, 6u, 0xbf664c15ffull, 0x0ull);
    {   /* 00a721ff CALL dword ptr [0xbf664c] */
        uint32_t t_ = rd32(0xbf664cu);
        c->r[4] -= 4; wr32(c->r[4], 0xa72205u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a72205u);
L_00a72205: ;
    s3_instruction(c, 0x00a72205u, 1u, 0x5full, 0x0ull);
    {   /* 00a72205 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a72206u, 1u, 0x5eull, 0x0ull);
    {   /* 00a72206 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a72207u, 1u, 0x5bull, 0x0ull);
    {   /* 00a72207 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a72208u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a72208 RET */
L_00a72209: ;
    s3_instruction(c, 0x00a72209u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a72209 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7220bu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a72205;  /* 00a7220b JMP 0xa72205 */
}
void fn_00a723f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a723f1u, 1u, 0x55ull, 0x0ull);
    {   /* 00a723f1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a723f2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a723f2 MOV EBP,ESP */
    s3_instruction(c, 0x00a723f4u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00a723f4 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00a723f7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a723f7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a723fau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a723fa AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a723feu, 1u, 0x48ull, 0x0ull);
    {   /* 00a723fe DEC EAX */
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
    s3_instruction(c, 0x00a723ffu, 1u, 0x53ull, 0x0ull);
    {   /* 00a723ff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72400u, 1u, 0x56ull, 0x0ull);
    {   /* 00a72400 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72401u, 1u, 0x48ull, 0x0ull);
    {   /* 00a72401 DEC EAX */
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
    s3_instruction(c, 0x00a72402u, 1u, 0x57ull, 0x0ull);
    {   /* 00a72402 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72403u, 2u, 0x6774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a7246c; }  /* 00a72403 JE 0xa7246c */
    s3_instruction(c, 0x00a72405u, 1u, 0x48ull, 0x0ull);
    {   /* 00a72405 DEC EAX */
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
    s3_instruction(c, 0x00a72406u, 1u, 0x48ull, 0x0ull);
    {   /* 00a72406 DEC EAX */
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
    s3_instruction(c, 0x00a72407u, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a7244f; }  /* 00a72407 JE 0xa7244f */
    s3_instruction(c, 0x00a72409u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00a72409 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a7240cu, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a7244f; }  /* 00a7240c JE 0xa7244f */
    s3_instruction(c, 0x00a7240eu, 3u, 0x3e883ull, 0x0ull);
    {   /* 00a7240e SUB EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00a72411u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a7244f; }  /* 00a72411 JE 0xa7244f */
    s3_instruction(c, 0x00a72413u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00a72413 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a72416u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a72442; }  /* 00a72416 JE 0xa72442 */
    s3_instruction(c, 0x00a72418u, 3u, 0x6e883ull, 0x0ull);
    {   /* 00a72418 SUB EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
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
    s3_instruction(c, 0x00a7241bu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a72435; }  /* 00a7241b JE 0xa72435 */
    s3_instruction(c, 0x00a7241du, 1u, 0x48ull, 0x0ull);
    {   /* 00a7241d DEC EAX */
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
    s3_instruction(c, 0x00a7241eu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a72428; }  /* 00a7241e JE 0xa72428 */
    s3_instruction(c, 0x00a72420u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00a72420 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72423u, 5u, 0x146e9ull, 0x0ull);
    goto L_00a7256e;  /* 00a72423 JMP 0xa7256e */
L_00a72428: ;
    s3_instruction(c, 0x00a72428u, 6u, 0xbf66601d8bull, 0x0ull);
    c->r[3] = rd32(0xbf6660u);  /* 00a72428 MOV EBX,dword ptr [0xbf6660] */
    s3_instruction(c, 0x00a7242eu, 5u, 0xbf6660bfull, 0x0ull);
    c->r[7] = 0xbf6660u;  /* 00a7242e MOV EDI,0xbf6660 */
    s3_instruction(c, 0x00a72433u, 2u, 0x42ebull, 0x0ull);
    goto L_00a72477;  /* 00a72433 JMP 0xa72477 */
L_00a72435: ;
    s3_instruction(c, 0x00a72435u, 6u, 0xbf665c1d8bull, 0x0ull);
    c->r[3] = rd32(0xbf665cu);  /* 00a72435 MOV EBX,dword ptr [0xbf665c] */
    s3_instruction(c, 0x00a7243bu, 5u, 0xbf665cbfull, 0x0ull);
    c->r[7] = 0xbf665cu;  /* 00a7243b MOV EDI,0xbf665c */
    s3_instruction(c, 0x00a72440u, 2u, 0x35ebull, 0x0ull);
    goto L_00a72477;  /* 00a72440 JMP 0xa72477 */
L_00a72442: ;
    s3_instruction(c, 0x00a72442u, 6u, 0xbf66641d8bull, 0x0ull);
    c->r[3] = rd32(0xbf6664u);  /* 00a72442 MOV EBX,dword ptr [0xbf6664] */
    s3_instruction(c, 0x00a72448u, 5u, 0xbf6664bfull, 0x0ull);
    c->r[7] = 0xbf6664u;  /* 00a72448 MOV EDI,0xbf6664 */
    s3_instruction(c, 0x00a7244du, 2u, 0x28ebull, 0x0ull);
    goto L_00a72477;  /* 00a7244d JMP 0xa72477 */
L_00a7244f: ;
    s3_instruction(c, 0x00a7244fu, 5u, 0xffff306de8ull, 0x0ull);
    {   /* 00a7244f CALL 0xa654c1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa72454u);
        CALL_FN(00a654c1);
    }
    s3_verify_return(c, 0x00a72454u);
    s3_instruction(c, 0x00a72454u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a72454 MOV ESI,EAX */
    s3_instruction(c, 0x00a72456u, 3u, 0x5076ffull, 0x0ull);
    {   /* 00a72456 PUSH dword ptr [ESI + 0x50] */
        uint32_t v_ = rd32((c->r[6] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72459u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a72459 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7245cu, 5u, 0x112e8ull, 0x0ull);
    {   /* 00a7245c CALL 0xa72573 */
        c->r[4] -= 4; wr32(c->r[4], 0xa72461u);
        CALL_FN(00a72573);
    }
    s3_verify_return(c, 0x00a72461u);
    s3_instruction(c, 0x00a72461u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a72461 MOV EDI,EAX */
    s3_instruction(c, 0x00a72463u, 1u, 0x59ull, 0x0ull);
    {   /* 00a72463 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a72464u, 3u, 0x8c783ull, 0x0ull);
    {   /* 00a72464 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72467u, 1u, 0x59ull, 0x0ull);
    {   /* 00a72467 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a72468u, 2u, 0x1f8bull, 0x0ull);
    c->r[3] = rd32(c->r[7]);  /* 00a72468 MOV EBX,dword ptr [EDI] */
    s3_instruction(c, 0x00a7246au, 2u, 0x1debull, 0x0ull);
    goto L_00a72489;  /* 00a7246a JMP 0xa72489 */
L_00a7246c: ;
    s3_instruction(c, 0x00a7246cu, 6u, 0xbf66581d8bull, 0x0ull);
    c->r[3] = rd32(0xbf6658u);  /* 00a7246c MOV EBX,dword ptr [0xbf6658] */
    s3_instruction(c, 0x00a72472u, 5u, 0xbf6658bfull, 0x0ull);
    c->r[7] = 0xbf6658u;  /* 00a72472 MOV EDI,0xbf6658 */
L_00a72477: ;
    s3_instruction(c, 0x00a72477u, 2u, 0x16aull, 0x0ull);
    {   /* 00a72477 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72479u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a72479 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a72480u, 5u, 0xffff26c1e8ull, 0x0ull);
    {   /* 00a72480 CALL 0xa64b46 */
        c->r[4] -= 4; wr32(c->r[4], 0xa72485u);
        CALL_FN(00a64b46);
    }
    s3_verify_return(c, 0x00a72485u);
    s3_instruction(c, 0x00a72485u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a72485 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a72488u, 1u, 0x59ull, 0x0ull);
    {   /* 00a72488 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a72489: ;
    s3_instruction(c, 0x00a72489u, 3u, 0x1fb83ull, 0x0ull);
    {   /* 00a72489 CMP EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7248cu, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a724a4; }  /* 00a7248c JNE 0xa724a4 */
    s3_instruction(c, 0x00a7248eu, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 00a7248e CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00a72492u, 6u, 0xd4840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7256c; }  /* 00a72492 JE 0xa7256c */
    s3_instruction(c, 0x00a72498u, 1u, 0x53ull, 0x0ull);
    {   /* 00a72498 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72499u, 5u, 0xffff2709e8ull, 0x0ull);
    {   /* 00a72499 CALL 0xa64ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7249eu);
        CALL_FN(00a64ba7);
    }
    s3_verify_return(c, 0x00a7249eu);
    s3_instruction(c, 0x00a7249eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a7249e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7249fu, 5u, 0xc8e9ull, 0x0ull);
    goto L_00a7256c;  /* 00a7249f JMP 0xa7256c */
L_00a724a4: ;
    s3_instruction(c, 0x00a724a4u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a724a4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a724a6u, 2u, 0xd93bull, 0x0ull);
    {   /* 00a724a6 CMP EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a724a8u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a724be; }  /* 00a724a8 JNE 0xa724be */
    s3_instruction(c, 0x00a724aau, 3u, 0xfc4d39ull, 0x0ull);
    {   /* 00a724aa CMP dword ptr [EBP + -0x4],ECX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a724adu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a724b7; }  /* 00a724ad JE 0xa724b7 */
    s3_instruction(c, 0x00a724afu, 2u, 0x16aull, 0x0ull);
    {   /* 00a724af PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a724b1u, 5u, 0xffff26f1e8ull, 0x0ull);
    {   /* 00a724b1 CALL 0xa64ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa724b6u);
        CALL_FN(00a64ba7);
    }
    s3_verify_return(c, 0x00a724b6u);
    s3_instruction(c, 0x00a724b6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a724b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a724b7: ;
    s3_instruction(c, 0x00a724b7u, 2u, 0x36aull, 0x0ull);
    {   /* 00a724b7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a724b9u, 5u, 0xffff1335e8ull, 0x0ull);
    {   /* 00a724b9 CALL 0xa637f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa724beu);
        CALL_FN(00a637f3);
    }
    s3_verify_return(c, 0x00a724beu);
L_00a724be: ;
    s3_instruction(c, 0x00a724beu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a724be MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a724c1u, 3u, 0x8f883ull, 0x0ull);
    {   /* 00a724c1 CMP EAX,0x8 */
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
    s3_instruction(c, 0x00a724c4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a724d0; }  /* 00a724c4 JE 0xa724d0 */
    s3_instruction(c, 0x00a724c6u, 3u, 0xbf883ull, 0x0ull);
    {   /* 00a724c6 CMP EAX,0xb */
        uint32_t a_ = c->r[0], b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a724c9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a724d0; }  /* 00a724c9 JE 0xa724d0 */
    s3_instruction(c, 0x00a724cbu, 3u, 0x4f883ull, 0x0ull);
    {   /* 00a724cb CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a724ceu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a724eb; }  /* 00a724ce JNE 0xa724eb */
L_00a724d0: ;
    s3_instruction(c, 0x00a724d0u, 3u, 0x54568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x54u));  /* 00a724d0 MOV EDX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x00a724d3u, 3u, 0x8f883ull, 0x0ull);
    {   /* 00a724d3 CMP EAX,0x8 */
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
    s3_instruction(c, 0x00a724d6u, 3u, 0xf85589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 00a724d6 MOV dword ptr [EBP + -0x8],EDX */
    s3_instruction(c, 0x00a724d9u, 3u, 0x544e89ull, 0x0ull);
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[1]));  /* 00a724d9 MOV dword ptr [ESI + 0x54],ECX */
    s3_instruction(c, 0x00a724dcu, 2u, 0x4975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a72527; }  /* 00a724dc JNE 0xa72527 */
    s3_instruction(c, 0x00a724deu, 3u, 0x58568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x58u));  /* 00a724de MOV EDX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x00a724e1u, 7u, 0x8c5846c7ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(0x8cu));  /* 00a724e1 MOV dword ptr [ESI + 0x58],0x8c */
    s3_instruction(c, 0x00a724e8u, 3u, 0xf45589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 00a724e8 MOV dword ptr [EBP + -0xc],EDX */
L_00a724eb: ;
    s3_instruction(c, 0x00a724ebu, 3u, 0x8f883ull, 0x0ull);
    {   /* 00a724eb CMP EAX,0x8 */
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
    s3_instruction(c, 0x00a724eeu, 2u, 0x3775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a72527; }  /* 00a724ee JNE 0xa72527 */
    s3_instruction(c, 0x00a724f0u, 6u, 0xbe42900d8bull, 0x0ull);
    c->r[1] = rd32(0xbe4290u);  /* 00a724f0 MOV ECX,dword ptr [0xbe4290] */
    s3_instruction(c, 0x00a724f6u, 5u, 0xbe4294a1ull, 0x0ull);
    c->r[0] = rd32(0xbe4294u);  /* 00a724f6 MOV EAX,dword ptr [0xbe4294] */
    s3_instruction(c, 0x00a724fbu, 2u, 0xc103ull, 0x0ull);
    {   /* 00a724fb ADD EAX,ECX */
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
    s3_instruction(c, 0x00a724fdu, 2u, 0xc83bull, 0x0ull);
    {   /* 00a724fd CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a724ffu, 2u, 0x287dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a72529; }  /* 00a724ff JGE 0xa72529 */
    s3_instruction(c, 0x00a72501u, 3u, 0x49048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[1] * 2u);  /* 00a72501 LEA EAX,dword ptr [ECX + ECX*0x2] */
    s3_instruction(c, 0x00a72504u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 00a72504 SHL EAX,0x2 */
L_00a72507: ;
    s3_instruction(c, 0x00a72507u, 3u, 0x50568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x50u));  /* 00a72507 MOV EDX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x00a7250au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7250a ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00a7250du, 5u, 0xfc026483ull, 0x0ull);
    {   /* 00a7250d AND dword ptr [EDX + EAX*0x1 + -0x4],0x0 */
        uint32_t ad_ = (c->r[2] + c->r[0] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72512u, 6u, 0xbe4290158bull, 0x0ull);
    c->r[2] = rd32(0xbe4290u);  /* 00a72512 MOV EDX,dword ptr [0xbe4290] */
    s3_instruction(c, 0x00a72518u, 6u, 0xbe42943d8bull, 0x0ull);
    c->r[7] = rd32(0xbe4294u);  /* 00a72518 MOV EDI,dword ptr [0xbe4294] */
    s3_instruction(c, 0x00a7251eu, 1u, 0x41ull, 0x0ull);
    {   /* 00a7251e INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7251fu, 2u, 0xfa03ull, 0x0ull);
    {   /* 00a7251f ADD EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72521u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00a72521 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72523u, 2u, 0xe27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a72507; }  /* 00a72523 JL 0xa72507 */
    s3_instruction(c, 0x00a72525u, 2u, 0x2ebull, 0x0ull);
    goto L_00a72529;  /* 00a72525 JMP 0xa72529 */
L_00a72527: ;
    s3_instruction(c, 0x00a72527u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00a72527 MOV dword ptr [EDI],ECX */
L_00a72529: ;
    s3_instruction(c, 0x00a72529u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 00a72529 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00a7252du, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a72537; }  /* 00a7252d JE 0xa72537 */
    s3_instruction(c, 0x00a7252fu, 2u, 0x16aull, 0x0ull);
    {   /* 00a7252f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72531u, 5u, 0xffff2671e8ull, 0x0ull);
    {   /* 00a72531 CALL 0xa64ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa72536u);
        CALL_FN(00a64ba7);
    }
    s3_verify_return(c, 0x00a72536u);
    s3_instruction(c, 0x00a72536u, 1u, 0x59ull, 0x0ull);
    {   /* 00a72536 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a72537: ;
    s3_instruction(c, 0x00a72537u, 4u, 0x8087d83ull, 0x0ull);
    {   /* 00a72537 CMP dword ptr [EBP + 0x8],0x8 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7253bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a72548; }  /* 00a7253b JNE 0xa72548 */
    s3_instruction(c, 0x00a7253du, 3u, 0x5876ffull, 0x0ull);
    {   /* 00a7253d PUSH dword ptr [ESI + 0x58] */
        uint32_t v_ = rd32((c->r[6] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72540u, 2u, 0x86aull, 0x0ull);
    {   /* 00a72540 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72542u, 2u, 0xd3ffull, 0x0ull);
    {   /* 00a72542 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0xa72544u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a72544u);
    s3_instruction(c, 0x00a72544u, 1u, 0x59ull, 0x0ull);
    {   /* 00a72544 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a72545u, 1u, 0x59ull, 0x0ull);
    {   /* 00a72545 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a72546u, 2u, 0x12ebull, 0x0ull);
    goto L_00a7255a;  /* 00a72546 JMP 0xa7255a */
L_00a72548: ;
    s3_instruction(c, 0x00a72548u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a72548 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7254bu, 2u, 0xd3ffull, 0x0ull);
    {   /* 00a7254b CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0xa7254du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a7254du);
    s3_instruction(c, 0x00a7254du, 4u, 0xb087d83ull, 0x0ull);
    {   /* 00a7254d CMP dword ptr [EBP + 0x8],0xb */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72551u, 1u, 0x59ull, 0x0ull);
    {   /* 00a72551 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a72552u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a7255a; }  /* 00a72552 JE 0xa7255a */
    s3_instruction(c, 0x00a72554u, 4u, 0x4087d83ull, 0x0ull);
    {   /* 00a72554 CMP dword ptr [EBP + 0x8],0x4 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72558u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a7256c; }  /* 00a72558 JNE 0xa7256c */
L_00a7255a: ;
    s3_instruction(c, 0x00a7255au, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00a7255a MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a7255du, 4u, 0x8087d83ull, 0x0ull);
    {   /* 00a7255d CMP dword ptr [EBP + 0x8],0x8 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72561u, 3u, 0x544689ull, 0x0ull);
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 00a72561 MOV dword ptr [ESI + 0x54],EAX */
    s3_instruction(c, 0x00a72564u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a7256c; }  /* 00a72564 JNE 0xa7256c */
    s3_instruction(c, 0x00a72566u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 00a72566 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a72569u, 3u, 0x584689ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 00a72569 MOV dword ptr [ESI + 0x58],EAX */
L_00a7256c: ;
    s3_instruction(c, 0x00a7256cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a7256c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a7256e: ;
    s3_instruction(c, 0x00a7256eu, 1u, 0x5full, 0x0ull);
    {   /* 00a7256e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a7256fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a7256f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a72570u, 1u, 0x5bull, 0x0ull);
    {   /* 00a72570 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a72571u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a72571 LEAVE */
    s3_instruction(c, 0x00a72572u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a72572 RET */
}
void fn_00a72573(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a72573u, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 00a72573 MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a72577u, 6u, 0xbe429c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe429cu);  /* 00a72577 MOV ECX,dword ptr [0xbe429c] */
    s3_instruction(c, 0x00a7257du, 1u, 0x56ull, 0x0ull);
    {   /* 00a7257d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7257eu, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00a7257e MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a72582u, 3u, 0x47239ull, 0x0ull);
    {   /* 00a72582 CMP dword ptr [EDX + 0x4],ESI */
        uint32_t ad_ = (c->r[2] + 0x4u);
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
    s3_instruction(c, 0x00a72585u, 1u, 0x57ull, 0x0ull);
    {   /* 00a72585 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72586u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00a72586 MOV EAX,EDX */
    s3_instruction(c, 0x00a72588u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a7259c; }  /* 00a72588 JE 0xa7259c */
    s3_instruction(c, 0x00a7258au, 3u, 0x493c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[1] * 2u);  /* 00a7258a LEA EDI,dword ptr [ECX + ECX*0x2] */
    s3_instruction(c, 0x00a7258du, 3u, 0xba3c8dull, 0x0ull);
    c->r[7] = (c->r[2] + c->r[7] * 4u);  /* 00a7258d LEA EDI,dword ptr [EDX + EDI*0x4] */
L_00a72590: ;
    s3_instruction(c, 0x00a72590u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a72590 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00a72593u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a72593 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a72595u, 2u, 0x573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a7259c; }  /* 00a72595 JAE 0xa7259c */
    s3_instruction(c, 0x00a72597u, 3u, 0x47039ull, 0x0ull);
    {   /* 00a72597 CMP dword ptr [EAX + 0x4],ESI */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x00a7259au, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a72590; }  /* 00a7259a JNE 0xa72590 */
L_00a7259c: ;
    s3_instruction(c, 0x00a7259cu, 3u, 0x490c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 2u);  /* 00a7259c LEA ECX,dword ptr [ECX + ECX*0x2] */
    s3_instruction(c, 0x00a7259fu, 3u, 0x8a0c8dull, 0x0ull);
    c->r[1] = (c->r[2] + c->r[1] * 4u);  /* 00a7259f LEA ECX,dword ptr [EDX + ECX*0x4] */
    s3_instruction(c, 0x00a725a2u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a725a2 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a725a4u, 2u, 0x573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a725ab; }  /* 00a725a4 JAE 0xa725ab */
    s3_instruction(c, 0x00a725a6u, 3u, 0x47039ull, 0x0ull);
    {   /* 00a725a6 CMP dword ptr [EAX + 0x4],ESI */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x00a725a9u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a725ad; }  /* 00a725a9 JE 0xa725ad */
L_00a725ab: ;
    s3_instruction(c, 0x00a725abu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a725ab XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a725ad: ;
    s3_instruction(c, 0x00a725adu, 1u, 0x5full, 0x0ull);
    {   /* 00a725ad POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a725aeu, 1u, 0x5eull, 0x0ull);
    {   /* 00a725ae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a725afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a725af RET */
}
void fn_00a72f03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a72f03u, 1u, 0x55ull, 0x0ull);
    {   /* 00a72f03 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72f04u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a72f04 MOV EBP,ESP */
    s3_instruction(c, 0x00a72f06u, 1u, 0x51ull, 0x0ull);
    {   /* 00a72f06 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72f07u, 1u, 0x53ull, 0x0ull);
    {   /* 00a72f07 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72f08u, 1u, 0x56ull, 0x0ull);
    {   /* 00a72f08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72f09u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00a72f09 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a72f0cu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00a72f0c MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a72f0fu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00a72f0f MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a72f12u, 2u, 0x82a8ull, 0x0ull);
    {   /* 00a72f12 TEST AL,0x82 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x82u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72f14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00a72f14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00a72f17u, 6u, 0xff840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7301c; }  /* 00a72f17 JE 0xa7301c */
    s3_instruction(c, 0x00a72f1du, 2u, 0x40a8ull, 0x0ull);
    {   /* 00a72f1d TEST AL,0x40 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x40u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72f1fu, 6u, 0xf7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a7301c; }  /* 00a72f1f JNE 0xa7301c */
    s3_instruction(c, 0x00a72f25u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a72f25 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72f27u, 2u, 0x1a8ull, 0x0ull);
    {   /* 00a72f27 TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72f29u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a72f40; }  /* 00a72f29 JE 0xa72f40 */
    s3_instruction(c, 0x00a72f2bu, 2u, 0x10a8ull, 0x0ull);
    {   /* 00a72f2b TEST AL,0x10 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72f2du, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 00a72f2d MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x00a72f30u, 6u, 0xe6840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7301c; }  /* 00a72f30 JE 0xa7301c */
    s3_instruction(c, 0x00a72f36u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00a72f36 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a72f39u, 2u, 0xfe24ull, 0x0ull);
    {   /* 00a72f39 AND AL,0xfe */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfeu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72f3bu, 2u, 0x1689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[2]));  /* 00a72f3b MOV dword ptr [ESI],EDX */
    s3_instruction(c, 0x00a72f3du, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00a72f3d MOV dword ptr [ESI + 0xc],EAX */
L_00a72f40: ;
    s3_instruction(c, 0x00a72f40u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00a72f40 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a72f43u, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 00a72f43 MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x00a72f46u, 2u, 0xef24ull, 0x0ull);
    {   /* 00a72f46 AND AL,0xef */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xefu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72f48u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00a72f48 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x00a72f4bu, 2u, 0x20cull, 0x0ull);
    {   /* 00a72f4b OR AL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x2u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72f4du, 4u, 0x10ca966ull, 0x0ull);
    {   /* 00a72f4d TEST AX,0x10c */
        uint32_t r_ = ((uint16_t)c->r[0] & 0x10cu) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72f51u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00a72f51 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00a72f54u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a72f7b; }  /* 00a72f54 JNE 0xa72f7b */
    s3_instruction(c, 0x00a72f56u, 6u, 0xbe66e8fe81ull, 0x0ull);
    {   /* 00a72f56 CMP ESI,0xbe66e8 */
        uint32_t a_ = c->r[6], b_ = 0xbe66e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72f5cu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a72f66; }  /* 00a72f5c JE 0xa72f66 */
    s3_instruction(c, 0x00a72f5eu, 6u, 0xbe6708fe81ull, 0x0ull);
    {   /* 00a72f5e CMP ESI,0xbe6708 */
        uint32_t a_ = c->r[6], b_ = 0xbe6708u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72f64u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a72f71; }  /* 00a72f64 JNE 0xa72f71 */
L_00a72f66: ;
    s3_instruction(c, 0x00a72f66u, 1u, 0x51ull, 0x0ull);
    {   /* 00a72f66 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72f67u, 5u, 0xffffa3e8e8ull, 0x0ull);
    {   /* 00a72f67 CALL 0xa6d354 */
        c->r[4] -= 4; wr32(c->r[4], 0xa72f6cu);
        CALL_FN(00a6d354);
    }
    s3_verify_return(c, 0x00a72f6cu);
    s3_instruction(c, 0x00a72f6cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a72f6c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72f6eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a72f6e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a72f6fu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a72f78; }  /* 00a72f6f JNE 0xa72f78 */
L_00a72f71: ;
    s3_instruction(c, 0x00a72f71u, 1u, 0x56ull, 0x0ull);
    {   /* 00a72f71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72f72u, 5u, 0xffffa399e8ull, 0x0ull);
    {   /* 00a72f72 CALL 0xa6d310 */
        c->r[4] -= 4; wr32(c->r[4], 0xa72f77u);
        CALL_FN(00a6d310);
    }
    s3_verify_return(c, 0x00a72f77u);
    s3_instruction(c, 0x00a72f77u, 1u, 0x59ull, 0x0ull);
    {   /* 00a72f77 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a72f78: ;
    s3_instruction(c, 0x00a72f78u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a72f78 MOV ECX,dword ptr [EBP + -0x4] */
L_00a72f7b: ;
    s3_instruction(c, 0x00a72f7bu, 6u, 0x1080c46f766ull, 0x0ull);
    {   /* 00a72f7b TEST word ptr [ESI + 0xc],0x108 */
        uint32_t r_ = (rd16((c->r[6] + 0xcu)) & 0x108u) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72f81u, 1u, 0x57ull, 0x0ull);
    {   /* 00a72f81 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72f82u, 2u, 0x6874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a72fec; }  /* 00a72f82 JE 0xa72fec */
    s3_instruction(c, 0x00a72f84u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00a72f84 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a72f87u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 00a72f87 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x00a72f89u, 2u, 0xf82bull, 0x0ull);
    {   /* 00a72f89 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72f8bu, 3u, 0x2508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x2u);  /* 00a72f8b LEA EDX,dword ptr [EAX + 0x2] */
    s3_instruction(c, 0x00a72f8eu, 2u, 0x1689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[2]));  /* 00a72f8e MOV dword ptr [ESI],EDX */
    s3_instruction(c, 0x00a72f90u, 3u, 0x18568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x18u));  /* 00a72f90 MOV EDX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00a72f93u, 1u, 0x4aull, 0x0ull);
    {   /* 00a72f93 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72f94u, 1u, 0x4aull, 0x0ull);
    {   /* 00a72f94 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72f95u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00a72f95 CMP EDI,EBX */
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
    s3_instruction(c, 0x00a72f97u, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 00a72f97 MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x00a72f9au, 2u, 0x107eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a72fac; }  /* 00a72f9a JLE 0xa72fac */
    s3_instruction(c, 0x00a72f9cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a72f9c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72f9du, 1u, 0x50ull, 0x0ull);
    {   /* 00a72f9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72f9eu, 1u, 0x51ull, 0x0ull);
    {   /* 00a72f9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72f9fu, 5u, 0xffffa17ce8ull, 0x0ull);
    {   /* 00a72f9f CALL 0xa6d120 */
        c->r[4] -= 4; wr32(c->r[4], 0xa72fa4u);
        CALL_FN(00a6d120);
    }
    s3_verify_return(c, 0x00a72fa4u);
    s3_instruction(c, 0x00a72fa4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a72fa4 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a72fa7u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00a72fa7 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00a72faau, 2u, 0x35ebull, 0x0ull);
    goto L_00a72fe1;  /* 00a72faa JMP 0xa72fe1 */
L_00a72fac: ;
    s3_instruction(c, 0x00a72facu, 3u, 0xfff983ull, 0x0ull);
    {   /* 00a72fac CMP ECX,-0x1 */
        uint32_t a_ = c->r[1], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72fafu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a72fca; }  /* 00a72faf JE 0xa72fca */
    s3_instruction(c, 0x00a72fb1u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00a72fb1 MOV EDX,ECX */
    s3_instruction(c, 0x00a72fb3u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a72fb3 MOV EAX,ECX */
    s3_instruction(c, 0x00a72fb5u, 3u, 0x5fac1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0x5u);  /* 00a72fb5 SAR EDX,0x5 */
    s3_instruction(c, 0x00a72fb8u, 3u, 0x1fe083ull, 0x0ull);
    {   /* 00a72fb8 AND EAX,0x1f */
        uint32_t r_ = (c->r[0] & 0x1fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72fbbu, 7u, 0xbf6c8095148bull, 0x0ull);
    c->r[2] = rd32((c->r[2] * 4u + 0xbf6c80u));  /* 00a72fbb MOV EDX,dword ptr [EDX*0x4 + 0xbf6c80] */
    s3_instruction(c, 0x00a72fc2u, 3u, 0xc0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 8u);  /* 00a72fc2 LEA EAX,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x00a72fc5u, 3u, 0x82048dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[0] * 4u);  /* 00a72fc5 LEA EAX,dword ptr [EDX + EAX*0x4] */
    s3_instruction(c, 0x00a72fc8u, 2u, 0x5ebull, 0x0ull);
    goto L_00a72fcf;  /* 00a72fc8 JMP 0xa72fcf */
L_00a72fca: ;
    s3_instruction(c, 0x00a72fcau, 5u, 0xbe69c0b8ull, 0x0ull);
    c->r[0] = 0xbe69c0u;  /* 00a72fca MOV EAX,0xbe69c0 */
L_00a72fcf: ;
    s3_instruction(c, 0x00a72fcfu, 4u, 0x200440f6ull, 0x0ull);
    {   /* 00a72fcf TEST byte ptr [EAX + 0x4],0x20 */
        uint32_t r_ = (rd8((c->r[0] + 0x4u)) & 0x20u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a72fd3u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a72fe1; }  /* 00a72fd3 JE 0xa72fe1 */
    s3_instruction(c, 0x00a72fd5u, 2u, 0x26aull, 0x0ull);
    {   /* 00a72fd5 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72fd7u, 1u, 0x53ull, 0x0ull);
    {   /* 00a72fd7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72fd8u, 1u, 0x51ull, 0x0ull);
    {   /* 00a72fd8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72fd9u, 5u, 0xffffa06ae8ull, 0x0ull);
    {   /* 00a72fd9 CALL 0xa6d048 */
        c->r[4] -= 4; wr32(c->r[4], 0xa72fdeu);
        CALL_FN(00a6d048);
    }
    s3_verify_return(c, 0x00a72fdeu);
    s3_instruction(c, 0x00a72fdeu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a72fde ADD ESP,0xc */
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
L_00a72fe1: ;
    s3_instruction(c, 0x00a72fe1u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00a72fe1 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a72fe4u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00a72fe4 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a72fe7u, 3u, 0x188966ull, 0x0ull);
    wr16(c->r[0], (uint16_t)((uint16_t)c->r[3]));  /* 00a72fe7 MOV word ptr [EAX],BX */
    s3_instruction(c, 0x00a72feau, 2u, 0x1bebull, 0x0ull);
    goto L_00a73007;  /* 00a72fea JMP 0xa73007 */
L_00a72fec: ;
    s3_instruction(c, 0x00a72fecu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00a72fec MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a72fefu, 2u, 0x26aull, 0x0ull);
    {   /* 00a72fef PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72ff1u, 1u, 0x5full, 0x0ull);
    {   /* 00a72ff1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a72ff2u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a72ff2 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a72ff5u, 1u, 0x57ull, 0x0ull);
    {   /* 00a72ff5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72ff6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a72ff6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72ff7u, 1u, 0x51ull, 0x0ull);
    {   /* 00a72ff7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a72ff8u, 4u, 0x85d8966ull, 0x0ull);
    wr16((c->r[5] + 0x8u), (uint16_t)((uint16_t)c->r[3]));  /* 00a72ff8 MOV word ptr [EBP + 0x8],BX */
    s3_instruction(c, 0x00a72ffcu, 5u, 0xffffa11fe8ull, 0x0ull);
    {   /* 00a72ffc CALL 0xa6d120 */
        c->r[4] -= 4; wr32(c->r[4], 0xa73001u);
        CALL_FN(00a6d120);
    }
    s3_verify_return(c, 0x00a73001u);
    s3_instruction(c, 0x00a73001u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a73001 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a73004u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00a73004 MOV dword ptr [EBP + 0xc],EAX */
L_00a73007: ;
    s3_instruction(c, 0x00a73007u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 00a73007 CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00a7300au, 1u, 0x5full, 0x0ull);
    {   /* 00a7300a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a7300bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a73013; }  /* 00a7300b JE 0xa73013 */
    s3_instruction(c, 0x00a7300du, 4u, 0x200c4e83ull, 0x0ull);
    {   /* 00a7300d OR dword ptr [ESI + 0xc],0x20 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) | 0x20u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a73011u, 2u, 0xeebull, 0x0ull);
    goto L_00a73021;  /* 00a73011 JMP 0xa73021 */
L_00a73013: ;
    s3_instruction(c, 0x00a73013u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00a73013 MOV EAX,EBX */
    s3_instruction(c, 0x00a73015u, 5u, 0xffff25ull, 0x0ull);
    {   /* 00a73015 AND EAX,0xffff */
        uint32_t r_ = (c->r[0] & 0xffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7301au, 2u, 0xaebull, 0x0ull);
    goto L_00a73026;  /* 00a7301a JMP 0xa73026 */
L_00a7301c: ;
    s3_instruction(c, 0x00a7301cu, 2u, 0x200cull, 0x0ull);
    {   /* 00a7301c OR AL,0x20 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x20u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7301eu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00a7301e MOV dword ptr [ESI + 0xc],EAX */
L_00a73021: ;
    s3_instruction(c, 0x00a73021u, 5u, 0xffffb8ull, 0x0ull);
    c->r[0] = 0xffffu;  /* 00a73021 MOV EAX,0xffff */
L_00a73026: ;
    s3_instruction(c, 0x00a73026u, 1u, 0x5eull, 0x0ull);
    {   /* 00a73026 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a73027u, 1u, 0x5bull, 0x0ull);
    {   /* 00a73027 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a73028u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a73028 LEAVE */
    s3_instruction(c, 0x00a73029u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a73029 RET */
}
void fn_00a73032(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a73032u, 1u, 0x53ull, 0x0ull);
    {   /* 00a73032 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a73033u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a73033 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a73035u, 6u, 0xbf63f41d39ull, 0x0ull);
    {   /* 00a73035 CMP dword ptr [0xbf63f4],EBX */
        uint32_t ad_ = 0xbf63f4u;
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
    s3_instruction(c, 0x00a7303bu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a73050; }  /* 00a7303b JNE 0xa73050 */
    s3_instruction(c, 0x00a7303du, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00a7303d MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a73041u, 3u, 0x61f883ull, 0x0ull);
    {   /* 00a73041 CMP EAX,0x61 */
        uint32_t a_ = c->r[0], b_ = 0x61u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a73044u, 2u, 0x597cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a7309f; }  /* 00a73044 JL 0xa7309f */
    s3_instruction(c, 0x00a73046u, 3u, 0x7af883ull, 0x0ull);
    {   /* 00a73046 CMP EAX,0x7a */
        uint32_t a_ = c->r[0], b_ = 0x7au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a73049u, 2u, 0x547full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a7309f; }  /* 00a73049 JG 0xa7309f */
    s3_instruction(c, 0x00a7304bu, 3u, 0x20e883ull, 0x0ull);
    {   /* 00a7304b SUB EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00a7304eu, 1u, 0x5bull, 0x0ull);
    {   /* 00a7304e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a7304fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7304f RET */
L_00a73050: ;
    s3_instruction(c, 0x00a73050u, 1u, 0x56ull, 0x0ull);
    {   /* 00a73050 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a73051u, 5u, 0xbf7da8beull, 0x0ull);
    c->r[6] = 0xbf7da8u;  /* 00a73051 MOV ESI,0xbf7da8 */
    s3_instruction(c, 0x00a73056u, 1u, 0x57ull, 0x0ull);
    {   /* 00a73056 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a73057u, 1u, 0x56ull, 0x0ull);
    {   /* 00a73057 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a73058u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a73058 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa7305eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a7305eu);
    s3_instruction(c, 0x00a7305eu, 6u, 0xbf7da41d39ull, 0x0ull);
    {   /* 00a7305e CMP dword ptr [0xbf7da4],EBX */
        uint32_t ad_ = 0xbf7da4u;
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
    s3_instruction(c, 0x00a73064u, 6u, 0xaf01883d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0188u);  /* 00a73064 MOV EDI,dword ptr [0xaf0188] */
    s3_instruction(c, 0x00a7306au, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a7307a; }  /* 00a7306a JE 0xa7307a */
    s3_instruction(c, 0x00a7306cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a7306c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7306du, 2u, 0xd7ffull, 0x0ull);
    {   /* 00a7306d CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xa7306fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a7306fu);
    s3_instruction(c, 0x00a7306fu, 2u, 0x136aull, 0x0ull);
    {   /* 00a7306f PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a73071u, 5u, 0xffff1ad0e8ull, 0x0ull);
    {   /* 00a73071 CALL 0xa64b46 */
        c->r[4] -= 4; wr32(c->r[4], 0xa73076u);
        CALL_FN(00a64b46);
    }
    s3_verify_return(c, 0x00a73076u);
    s3_instruction(c, 0x00a73076u, 1u, 0x59ull, 0x0ull);
    {   /* 00a73076 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a73077u, 2u, 0x16aull, 0x0ull);
    {   /* 00a73077 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a73079u, 1u, 0x5bull, 0x0ull);
    {   /* 00a73079 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00a7307a: ;
    s3_instruction(c, 0x00a7307au, 4u, 0x102474ffull, 0x0ull);
    {   /* 00a7307a PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7307eu, 5u, 0x1ee8ull, 0x0ull);
    {   /* 00a7307e CALL 0xa730a1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa73083u);
        CALL_FN(00a730a1);
    }
    s3_verify_return(c, 0x00a73083u);
    s3_instruction(c, 0x00a73083u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00a73083 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a73085u, 1u, 0x59ull, 0x0ull);
    {   /* 00a73085 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a73086u, 4u, 0x10244489ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[0]));  /* 00a73086 MOV dword ptr [ESP + 0x10],EAX */
    s3_instruction(c, 0x00a7308au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a73096; }  /* 00a7308a JE 0xa73096 */
    s3_instruction(c, 0x00a7308cu, 2u, 0x136aull, 0x0ull);
    {   /* 00a7308c PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7308eu, 5u, 0xffff1b14e8ull, 0x0ull);
    {   /* 00a7308e CALL 0xa64ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa73093u);
        CALL_FN(00a64ba7);
    }
    s3_verify_return(c, 0x00a73093u);
    s3_instruction(c, 0x00a73093u, 1u, 0x59ull, 0x0ull);
    {   /* 00a73093 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a73094u, 2u, 0x3ebull, 0x0ull);
    goto L_00a73099;  /* 00a73094 JMP 0xa73099 */
L_00a73096: ;
    s3_instruction(c, 0x00a73096u, 1u, 0x56ull, 0x0ull);
    {   /* 00a73096 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a73097u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00a73097 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0xa73099u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a73099u);
L_00a73099: ;
    s3_instruction(c, 0x00a73099u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 00a73099 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00a7309du, 1u, 0x5full, 0x0ull);
    {   /* 00a7309d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a7309eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a7309e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00a7309f: ;
    s3_instruction(c, 0x00a7309fu, 1u, 0x5bull, 0x0ull);
    {   /* 00a7309f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a730a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a730a0 RET */
}
void fn_00a730a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a730a1u, 1u, 0x55ull, 0x0ull);
    {   /* 00a730a1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a730a2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a730a2 MOV EBP,ESP */
    s3_instruction(c, 0x00a730a4u, 1u, 0x51ull, 0x0ull);
    {   /* 00a730a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a730a5u, 7u, 0xbf63f43d83ull, 0x0ull);
    {   /* 00a730a5 CMP dword ptr [0xbf63f4],0x0 */
        uint32_t ad_ = 0xbf63f4u;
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
    s3_instruction(c, 0x00a730acu, 1u, 0x53ull, 0x0ull);
    {   /* 00a730ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a730adu, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a730cc; }  /* 00a730ad JNE 0xa730cc */
    s3_instruction(c, 0x00a730afu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a730af MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a730b2u, 3u, 0x61f883ull, 0x0ull);
    {   /* 00a730b2 CMP EAX,0x61 */
        uint32_t a_ = c->r[0], b_ = 0x61u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a730b5u, 6u, 0xaf8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a7316a; }  /* 00a730b5 JL 0xa7316a */
    s3_instruction(c, 0x00a730bbu, 3u, 0x7af883ull, 0x0ull);
    {   /* 00a730bb CMP EAX,0x7a */
        uint32_t a_ = c->r[0], b_ = 0x7au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a730beu, 6u, 0xa68f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a7316a; }  /* 00a730be JG 0xa7316a */
    s3_instruction(c, 0x00a730c4u, 3u, 0x20e883ull, 0x0ull);
    {   /* 00a730c4 SUB EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00a730c7u, 5u, 0x9ee9ull, 0x0ull);
    goto L_00a7316a;  /* 00a730c7 JMP 0xa7316a */
L_00a730cc: ;
    s3_instruction(c, 0x00a730ccu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00a730cc MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a730cfu, 6u, 0x100fb81ull, 0x0ull);
    {   /* 00a730cf CMP EBX,0x100 */
        uint32_t a_ = c->r[3], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a730d5u, 2u, 0x287dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a730ff; }  /* 00a730d5 JGE 0xa730ff */
    s3_instruction(c, 0x00a730d7u, 7u, 0x100be40a43d83ull, 0x0ull);
    {   /* 00a730d7 CMP dword ptr [0xbe40a4],0x1 */
        uint32_t ad_ = 0xbe40a4u;
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a730deu, 2u, 0xc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a730ec; }  /* 00a730de JLE 0xa730ec */
    s3_instruction(c, 0x00a730e0u, 2u, 0x26aull, 0x0ull);
    {   /* 00a730e0 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a730e2u, 1u, 0x53ull, 0x0ull);
    {   /* 00a730e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a730e3u, 5u, 0xffff343de8ull, 0x0ull);
    {   /* 00a730e3 CALL 0xa66525 */
        c->r[4] -= 4; wr32(c->r[4], 0xa730e8u);
        CALL_FN(00a66525);
    }
    s3_verify_return(c, 0x00a730e8u);
    s3_instruction(c, 0x00a730e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a730e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a730e9u, 1u, 0x59ull, 0x0ull);
    {   /* 00a730e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a730eau, 2u, 0xbebull, 0x0ull);
    goto L_00a730f7;  /* 00a730ea JMP 0xa730f7 */
L_00a730ec: ;
    s3_instruction(c, 0x00a730ecu, 5u, 0xbe3e98a1ull, 0x0ull);
    c->r[0] = rd32(0xbe3e98u);  /* 00a730ec MOV EAX,dword ptr [0xbe3e98] */
    s3_instruction(c, 0x00a730f1u, 3u, 0x58048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[0] + c->r[3] * 2u))) & 0xffu);  /* 00a730f1 MOV AL,byte ptr [EAX + EBX*0x2] */
    s3_instruction(c, 0x00a730f4u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a730f4 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a730f7: ;
    s3_instruction(c, 0x00a730f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a730f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a730f9u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a730ff; }  /* 00a730f9 JNE 0xa730ff */
L_00a730fb: ;
    s3_instruction(c, 0x00a730fbu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00a730fb MOV EAX,EBX */
    s3_instruction(c, 0x00a730fdu, 2u, 0x6bebull, 0x0ull);
    goto L_00a7316a;  /* 00a730fd JMP 0xa7316a */
L_00a730ff: ;
    s3_instruction(c, 0x00a730ffu, 6u, 0xbe3e98158bull, 0x0ull);
    c->r[2] = rd32(0xbe3e98u);  /* 00a730ff MOV EDX,dword ptr [0xbe3e98] */
    s3_instruction(c, 0x00a73105u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00a73105 MOV EAX,EBX */
    s3_instruction(c, 0x00a73107u, 3u, 0x8f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x8u);  /* 00a73107 SAR EAX,0x8 */
    s3_instruction(c, 0x00a7310au, 3u, 0xc8b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 00a7310a MOVZX ECX,AL */
    s3_instruction(c, 0x00a7310du, 5u, 0x80014a44f6ull, 0x0ull);
    {   /* 00a7310d TEST byte ptr [EDX + ECX*0x2 + 0x1],0x80 */
        uint32_t r_ = (rd8((c->r[2] + c->r[1] * 2u + 0x1u)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a73112u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a73122; }  /* 00a73112 JE 0xa73122 */
    s3_instruction(c, 0x00a73114u, 4u, 0xa6580ull, 0x0ull);
    {   /* 00a73114 AND byte ptr [EBP + 0xa],0x0 */
        uint32_t ad_ = (c->r[5] + 0xau);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a73118u, 3u, 0x84588ull, 0x0ull);
    wr8((c->r[5] + 0x8u), (uint8_t)((uint8_t)c->r[0]));  /* 00a73118 MOV byte ptr [EBP + 0x8],AL */
    s3_instruction(c, 0x00a7311bu, 3u, 0x95d88ull, 0x0ull);
    wr8((c->r[5] + 0x9u), (uint8_t)((uint8_t)c->r[3]));  /* 00a7311b MOV byte ptr [EBP + 0x9],BL */
    s3_instruction(c, 0x00a7311eu, 2u, 0x26aull, 0x0ull);
    {   /* 00a7311e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a73120u, 2u, 0x9ebull, 0x0ull);
    goto L_00a7312b;  /* 00a73120 JMP 0xa7312b */
L_00a73122: ;
    s3_instruction(c, 0x00a73122u, 4u, 0x96580ull, 0x0ull);
    {   /* 00a73122 AND byte ptr [EBP + 0x9],0x0 */
        uint32_t ad_ = (c->r[5] + 0x9u);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a73126u, 3u, 0x85d88ull, 0x0ull);
    wr8((c->r[5] + 0x8u), (uint8_t)((uint8_t)c->r[3]));  /* 00a73126 MOV byte ptr [EBP + 0x8],BL */
    s3_instruction(c, 0x00a73129u, 2u, 0x16aull, 0x0ull);
    {   /* 00a73129 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a7312b: ;
    s3_instruction(c, 0x00a7312bu, 1u, 0x58ull, 0x0ull);
    {   /* 00a7312b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a7312cu, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 00a7312c LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a7312fu, 2u, 0x16aull, 0x0ull);
    {   /* 00a7312f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a73131u, 2u, 0x6aull, 0x0ull);
    {   /* 00a73131 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a73133u, 2u, 0x36aull, 0x0ull);
    {   /* 00a73133 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a73135u, 1u, 0x51ull, 0x0ull);
    {   /* 00a73135 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a73136u, 1u, 0x50ull, 0x0ull);
    {   /* 00a73136 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a73137u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a73137 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7313au, 1u, 0x50ull, 0x0ull);
    {   /* 00a7313a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7313bu, 5u, 0x20068ull, 0x0ull);
    {   /* 00a7313b PUSH 0x200 */
        uint32_t v_ = 0x200u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a73140u, 6u, 0xbf63f435ffull, 0x0ull);
    {   /* 00a73140 PUSH dword ptr [0xbf63f4] */
        uint32_t v_ = rd32(0xbf63f4u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a73146u, 5u, 0xffff6fa5e8ull, 0x0ull);
    {   /* 00a73146 CALL 0xa6a0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7314bu);
        CALL_FN(00a6a0f0);
    }
    s3_verify_return(c, 0x00a7314bu);
    s3_instruction(c, 0x00a7314bu, 3u, 0x20c483ull, 0x0ull);
    {   /* 00a7314b ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00a7314eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7314e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a73150u, 2u, 0xa974ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a730fb; }  /* 00a73150 JE 0xa730fb */
    s3_instruction(c, 0x00a73152u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00a73152 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00a73155u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a7315d; }  /* 00a73155 JNE 0xa7315d */
    s3_instruction(c, 0x00a73157u, 4u, 0xfc45b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xfffffffcu)));  /* 00a73157 MOVZX EAX,byte ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a7315bu, 2u, 0xdebull, 0x0ull);
    goto L_00a7316a;  /* 00a7315b JMP 0xa7316a */
L_00a7315d: ;
    s3_instruction(c, 0x00a7315du, 4u, 0xfd45b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xfffffffdu)));  /* 00a7315d MOVZX EAX,byte ptr [EBP + -0x3] */
    s3_instruction(c, 0x00a73161u, 4u, 0xfc4db60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0xfffffffcu)));  /* 00a73161 MOVZX ECX,byte ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a73165u, 3u, 0x8e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x8u);  /* 00a73165 SHL EAX,0x8 */
    s3_instruction(c, 0x00a73168u, 2u, 0xc10bull, 0x0ull);
    {   /* 00a73168 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a7316a: ;
    s3_instruction(c, 0x00a7316au, 1u, 0x5bull, 0x0ull);
    {   /* 00a7316a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a7316bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a7316b LEAVE */
    s3_instruction(c, 0x00a7316cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7316c RET */
}
void fn_00a74ee0(X86 *RECOMP_CTX c) {
L_00a74ee0: ;
    s3_instruction(c, 0x00a74ee0u, 6u, 0xaf002425ffull, 0x0ull);
    {   /* 00a74ee0 JMP dword ptr [0xaf0024] */
        uint32_t t_ = rd32(0xaf0024u);
        if (t_ >= 0xa74ee0u && t_ < 0xa74ee6u) {
        switch (t_) {
        case 0xa74ee0u: RECOMP_BACKEDGE(c); goto L_00a74ee0;
        default: break;
        }
        }
        c->eip = 0xa74ee0u; recomp_jump(c, t_); return;
    }
}
void fn_00a74f70(X86 *RECOMP_CTX c) {
L_00a74f70: ;
    s3_instruction(c, 0x00a74f70u, 6u, 0xaf013425ffull, 0x0ull);
    {   /* 00a74f70 JMP dword ptr [0xaf0134] */
        uint32_t t_ = rd32(0xaf0134u);
        if (t_ >= 0xa74f70u && t_ < 0xa74f76u) {
        switch (t_) {
        case 0xa74f70u: RECOMP_BACKEDGE(c); goto L_00a74f70;
        default: break;
        }
        }
        c->eip = 0xa74f70u; recomp_jump(c, t_); return;
    }
}
