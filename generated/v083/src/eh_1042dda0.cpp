#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_1042dda0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042dda0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042dda0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042dda1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042dda1 MOV EBP,ESP */
    s3_instruction(c, 0x1042dda3u, 1u, 0x51ull, 0x0ull);
    {   /* 1042dda3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042dda4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1042dda4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1042dda7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1042dda7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042ddaau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1042ddaa MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1042ddacu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042ddac MOV ESP,EBP */
    s3_instruction(c, 0x1042ddaeu, 1u, 0x5dull, 0x0ull);
    {   /* 1042ddae POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042ddafu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042ddaf RET */
}
void fn_1049ee30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049ee30u, 1u, 0x55ull, 0x0ull);
    {   /* 1049ee30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ee31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049ee31 MOV EBP,ESP */
    s3_instruction(c, 0x1049ee33u, 1u, 0x51ull, 0x0ull);
    {   /* 1049ee33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ee34u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049ee34 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049ee37u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049ee37 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049ee3au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1049ee3a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1049ee3cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049ee3c MOV ESP,EBP */
    s3_instruction(c, 0x1049ee3eu, 1u, 0x5dull, 0x0ull);
    {   /* 1049ee3e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049ee3fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049ee3f RET */
}
