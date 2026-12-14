#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_1043b210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043b210u, 1u, 0x55ull, 0x0ull);
    {   /* 1043b210 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b211u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043b211 MOV EBP,ESP */
    s3_instruction(c, 0x1043b213u, 1u, 0x51ull, 0x0ull);
    {   /* 1043b213 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b214u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043b214 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043b217u, 2u, 0xc033ull, 0x0ull);
    {   /* 1043b217 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043b219u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043b219 MOV ESP,EBP */
    s3_instruction(c, 0x1043b21bu, 1u, 0x5dull, 0x0ull);
    {   /* 1043b21b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043b21cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043b21c RET 0x4 */
}
void fn_1043b220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043b220u, 1u, 0x55ull, 0x0ull);
    {   /* 1043b220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b221u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043b221 MOV EBP,ESP */
    s3_instruction(c, 0x1043b223u, 1u, 0x51ull, 0x0ull);
    {   /* 1043b223 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b224u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043b224 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043b227u, 2u, 0xc033ull, 0x0ull);
    {   /* 1043b227 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043b229u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043b229 MOV ESP,EBP */
    s3_instruction(c, 0x1043b22bu, 1u, 0x5dull, 0x0ull);
    {   /* 1043b22b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043b22cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1043b22c RET 0x4 */
}
void fn_1043b230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043b230u, 1u, 0x55ull, 0x0ull);
    {   /* 1043b230 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b231u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043b231 MOV EBP,ESP */
    s3_instruction(c, 0x1043b233u, 1u, 0x51ull, 0x0ull);
    {   /* 1043b233 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b234u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043b234 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043b237u, 2u, 0xc033ull, 0x0ull);
    {   /* 1043b237 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043b239u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043b239 MOV ESP,EBP */
    s3_instruction(c, 0x1043b23bu, 1u, 0x5dull, 0x0ull);
    {   /* 1043b23b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043b23cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1043b23c RET 0x8 */
}
void fn_1043b240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043b240u, 1u, 0x55ull, 0x0ull);
    {   /* 1043b240 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b241u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043b241 MOV EBP,ESP */
    s3_instruction(c, 0x1043b243u, 1u, 0x51ull, 0x0ull);
    {   /* 1043b243 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b244u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043b244 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043b247u, 2u, 0xc033ull, 0x0ull);
    {   /* 1043b247 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043b249u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043b249 MOV ESP,EBP */
    s3_instruction(c, 0x1043b24bu, 1u, 0x5dull, 0x0ull);
    {   /* 1043b24b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043b24cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1043b24c RET 0x8 */
}
void fn_1043b250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043b250u, 1u, 0x55ull, 0x0ull);
    {   /* 1043b250 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b251u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043b251 MOV EBP,ESP */
    s3_instruction(c, 0x1043b253u, 1u, 0x51ull, 0x0ull);
    {   /* 1043b253 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b254u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043b254 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043b257u, 2u, 0xc033ull, 0x0ull);
    {   /* 1043b257 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043b259u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043b259 MOV ESP,EBP */
    s3_instruction(c, 0x1043b25bu, 1u, 0x5dull, 0x0ull);
    {   /* 1043b25b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043b25cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1043b25c RET 0x8 */
}
void fn_1043b260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043b260u, 1u, 0x55ull, 0x0ull);
    {   /* 1043b260 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b261u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043b261 MOV EBP,ESP */
    s3_instruction(c, 0x1043b263u, 1u, 0x51ull, 0x0ull);
    {   /* 1043b263 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043b264u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043b264 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043b267u, 2u, 0xc033ull, 0x0ull);
    {   /* 1043b267 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043b269u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043b269 MOV ESP,EBP */
    s3_instruction(c, 0x1043b26bu, 1u, 0x5dull, 0x0ull);
    {   /* 1043b26b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043b26cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1043b26c RET 0x8 */
}
