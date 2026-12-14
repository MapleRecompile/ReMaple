#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0098717a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0098717au, 5u, 0xbf14eca1ull, 0x0ull);
    c->r[0] = rd32(0xbf14ecu);  /* 0098717a MOV EAX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0098717fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0098717f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00987181u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00987189; }  /* 00987181 JE 0x987189 */
    s3_instruction(c, 0x00987183u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00987183 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00987185u, 1u, 0x50ull, 0x0ull);
    {   /* 00987185 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987186u, 3u, 0x851ffull, 0x0ull);
    {   /* 00987186 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x987189u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00987189u);
L_00987189: ;
    s3_instruction(c, 0x00987189u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00987189 RET */
}
void fn_009871a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009871a8u, 5u, 0xbf14e8a1ull, 0x0ull);
    c->r[0] = rd32(0xbf14e8u);  /* 009871a8 MOV EAX,dword ptr [0xbf14e8] */
    s3_instruction(c, 0x009871adu, 2u, 0xc085ull, 0x0ull);
    {   /* 009871ad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009871afu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009871b7; }  /* 009871af JE 0x9871b7 */
    s3_instruction(c, 0x009871b1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009871b1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009871b3u, 1u, 0x50ull, 0x0ull);
    {   /* 009871b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009871b4u, 3u, 0x851ffull, 0x0ull);
    {   /* 009871b4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9871b7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009871b7u);
L_009871b7: ;
    s3_instruction(c, 0x009871b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009871b7 RET */
}
void fn_009871d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009871d6u, 5u, 0xbf14e4a1ull, 0x0ull);
    c->r[0] = rd32(0xbf14e4u);  /* 009871d6 MOV EAX,dword ptr [0xbf14e4] */
    s3_instruction(c, 0x009871dbu, 2u, 0xc085ull, 0x0ull);
    {   /* 009871db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009871ddu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009871e5; }  /* 009871dd JE 0x9871e5 */
    s3_instruction(c, 0x009871dfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009871df MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009871e1u, 1u, 0x50ull, 0x0ull);
    {   /* 009871e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009871e2u, 3u, 0x851ffull, 0x0ull);
    {   /* 009871e2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9871e5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009871e5u);
L_009871e5: ;
    s3_instruction(c, 0x009871e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009871e5 RET */
}
void fn_00987204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00987204u, 5u, 0xbf14e0a1ull, 0x0ull);
    c->r[0] = rd32(0xbf14e0u);  /* 00987204 MOV EAX,dword ptr [0xbf14e0] */
    s3_instruction(c, 0x00987209u, 2u, 0xc085ull, 0x0ull);
    {   /* 00987209 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098720bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00987213; }  /* 0098720b JE 0x987213 */
    s3_instruction(c, 0x0098720du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0098720d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0098720fu, 1u, 0x50ull, 0x0ull);
    {   /* 0098720f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987210u, 3u, 0x851ffull, 0x0ull);
    {   /* 00987210 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x987213u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00987213u);
L_00987213: ;
    s3_instruction(c, 0x00987213u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00987213 RET */
}
void fn_00987243(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00987243u, 5u, 0x5db9b468ull, 0x0ull);
    {   /* 00987243 PUSH 0x5db9b4 */
        uint32_t v_ = 0x5db9b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987248u, 2u, 0xf6aull, 0x0ull);
    {   /* 00987248 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098724au, 2u, 0x46aull, 0x0ull);
    {   /* 0098724a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098724cu, 5u, 0xbf14a468ull, 0x0ull);
    {   /* 0098724c PUSH 0xbf14a4 */
        uint32_t v_ = 0xbf14a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00987251u, 5u, 0xd9e42e8ull, 0x0ull);
    {   /* 00987251 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x987256u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00987256u);
    s3_instruction(c, 0x00987256u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00987256 RET */
}
void fn_009894e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009894e9u, 5u, 0xbf149cb9ull, 0x0ull);
    c->r[1] = 0xbf149cu;  /* 009894e9 MOV ECX,0xbf149c */
    s3_instruction(c, 0x009894eeu, 5u, 0xffa7916be9ull, 0x0ull);
    c->eip = 0x9894eeu; recomp_jump(c, 0x40265eu); return;  /* 009894ee JMP 0x40265e */
}
void fn_0098a6f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0098a6f3u, 5u, 0x42849868ull, 0x0ull);
    {   /* 0098a6f3 PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a6f8u, 2u, 0x386aull, 0x0ull);
    {   /* 0098a6f8 PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a6fau, 2u, 0x46aull, 0x0ull);
    {   /* 0098a6fa PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a6fcu, 5u, 0xbf13b868ull, 0x0ull);
    {   /* 0098a6fc PUSH 0xbf13b8 */
        uint32_t v_ = 0xbf13b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a701u, 5u, 0xd6992e8ull, 0x0ull);
    {   /* 0098a701 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x98a706u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0098a706u);
    s3_instruction(c, 0x0098a706u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0098a706 RET */
}
void fn_0098eb2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0098eb2fu, 5u, 0xbf14f0b9ull, 0x0ull);
    c->r[1] = 0xbf14f0u;  /* 0098eb2f MOV ECX,0xbf14f0 */
    s3_instruction(c, 0x0098eb34u, 5u, 0xffa777a6e9ull, 0x0ull);
    c->eip = 0x98eb34u; recomp_jump(c, 0x4062dfu); return;  /* 0098eb34 JMP 0x4062df */
}
