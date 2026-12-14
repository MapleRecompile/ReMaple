#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008f2276(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008f2276u, 5u, 0xad55c8b8ull, 0x0ull);
    c->r[0] = 0xad55c8u;  /* 008f2276 MOV EAX,0xad55c8 */
    s3_instruction(c, 0x008f227bu, 5u, 0x16e918e8ull, 0x0ull);
    {   /* 008f227b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2280u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008f2280u);
    s3_instruction(c, 0x008f2280u, 3u, 0x40ec83ull, 0x0ull);
    {   /* 008f2280 SUB ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x008f2283u, 1u, 0x53ull, 0x0ull);
    {   /* 008f2283 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2284u, 1u, 0x56ull, 0x0ull);
    {   /* 008f2284 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2285u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008f2285 MOV ESI,ECX */
    s3_instruction(c, 0x008f2287u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008f2287 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f2289u, 3u, 0x105e39ull, 0x0ull);
    {   /* 008f2289 CMP dword ptr [ESI + 0x10],EBX */
        uint32_t ad_ = (c->r[6] + 0x10u);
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
    s3_instruction(c, 0x008f228cu, 1u, 0x57ull, 0x0ull);
    {   /* 008f228c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f228du, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f22a3; }  /* 008f228d JE 0x8f22a3 */
    s3_instruction(c, 0x008f228fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008f228f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f2292u, 3u, 0x144639ull, 0x0ull);
    {   /* 008f2292 CMP dword ptr [ESI + 0x14],EAX */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x008f2295u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f22a3; }  /* 008f2295 JNE 0x8f22a3 */
    s3_instruction(c, 0x008f2297u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008f2297 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f229au, 3u, 0x184639ull, 0x0ull);
    {   /* 008f229a CMP dword ptr [ESI + 0x18],EAX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x008f229du, 6u, 0x319840full, 0x0ull);
    if (c->eflags_zf) { goto L_008f25bc; }  /* 008f229d JE 0x8f25bc */
L_008f22a3: ;
    s3_instruction(c, 0x008f22a3u, 2u, 0x7d6aull, 0x0ull);
    {   /* 008f22a3 PUSH 0x7d */
        uint32_t v_ = 0x7du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f22a5u, 5u, 0x8e68ull, 0x0ull);
    {   /* 008f22a5 PUSH 0x8e */
        uint32_t v_ = 0x8eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f22aau, 5u, 0x12268ull, 0x0ull);
    {   /* 008f22aa PUSH 0x122 */
        uint32_t v_ = 0x122u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f22afu, 2u, 0xb6aull, 0x0ull);
    {   /* 008f22af PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f22b1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008f22b1 MOV ECX,ESI */
    s3_instruction(c, 0x008f22b3u, 5u, 0xffff4b9ae8ull, 0x0ull);
    {   /* 008f22b3 CALL 0x8e6e52 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f22b8u);
        recomp_call(c, 0x8e6e52u);
    }
    s3_verify_return(c, 0x008f22b8u);
    s3_instruction(c, 0x008f22b8u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 008f22b8 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x008f22bbu, 5u, 0xa000004068ull, 0x0ull);
    {   /* 008f22bb PUSH 0xa0000040 */
        uint32_t v_ = 0xa0000040u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f22c0u, 1u, 0x53ull, 0x0ull);
    {   /* 008f22c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f22c1u, 1u, 0x53ull, 0x0ull);
    {   /* 008f22c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f22c2u, 2u, 0x16aull, 0x0ull);
    {   /* 008f22c2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f22c4u, 1u, 0x5full, 0x0ull);
    {   /* 008f22c4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008f22c5u, 1u, 0x57ull, 0x0ull);
    {   /* 008f22c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f22c6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 008f22c6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f22c9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008f22c9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008f22ccu, 3u, 0x875ffull, 0x0ull);
    {   /* 008f22cc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f22cfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008f22cf MOV ECX,ESI */
    s3_instruction(c, 0x008f22d1u, 1u, 0x50ull, 0x0ull);
    {   /* 008f22d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f22d2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008f22d2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008f22d5u, 5u, 0xe67e8ull, 0x0ull);
    {   /* 008f22d5 CALL 0x8f3141 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f22dau);
        recomp_call(c, 0x8f3141u);
    }
    s3_verify_return(c, 0x008f22dau);
    s3_instruction(c, 0x008f22dau, 1u, 0x51ull, 0x0ull);
    {   /* 008f22da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f22dbu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008f22db MOV EAX,ESP */
    s3_instruction(c, 0x008f22ddu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008f22dd MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008f22e0u, 1u, 0x57ull, 0x0ull);
    {   /* 008f22e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f22e1u, 1u, 0x50ull, 0x0ull);
    {   /* 008f22e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f22e2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008f22e2 MOV ECX,ESI */
    s3_instruction(c, 0x008f22e4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008f22e4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008f22e8u, 5u, 0x13b4e8ull, 0x0ull);
    {   /* 008f22e8 CALL 0x8f36a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f22edu);
        recomp_call(c, 0x8f36a1u);
    }
    s3_verify_return(c, 0x008f22edu);
    s3_instruction(c, 0x008f22edu, 3u, 0x1075ffull, 0x0ull);
    {   /* 008f22ed PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f22f0u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 008f22f0 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f22f3u, 1u, 0x50ull, 0x0ull);
    {   /* 008f22f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f22f4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008f22f4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008f22f8u, 5u, 0xfffbbc79e8ull, 0x0ull);
    {   /* 008f22f8 CALL 0x8adf76 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f22fdu);
        recomp_call(c, 0x8adf76u);
    }
    s3_verify_return(c, 0x008f22fdu);
    s3_instruction(c, 0x008f22fdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f22fd MOV ECX,EAX */
    s3_instruction(c, 0x008f22ffu, 5u, 0xffd3f982e8ull, 0x0ull);
    {   /* 008f22ff CALL 0x631c86 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2304u);
        CALL_FN(00631c86);
    }
    s3_verify_return(c, 0x008f2304u);
    s3_instruction(c, 0x008f2304u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f2304 MOV ECX,EAX */
    s3_instruction(c, 0x008f2306u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008f2306 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008f230au, 5u, 0xffb35f17e8ull, 0x0ull);
    {   /* 008f230a CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f230fu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008f230fu);
    s3_instruction(c, 0x008f230fu, 1u, 0x50ull, 0x0ull);
    {   /* 008f230f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2310u, 2u, 0xa6aull, 0x0ull);
    {   /* 008f2310 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2312u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008f2312 MOV ECX,ESI */
    s3_instruction(c, 0x008f2314u, 5u, 0x2354e8ull, 0x0ull);
    {   /* 008f2314 CALL 0x8f466d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2319u);
        recomp_call(c, 0x8f466du);
    }
    s3_verify_return(c, 0x008f2319u);
    s3_instruction(c, 0x008f2319u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008f2319 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f231cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008f231c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008f2320u, 5u, 0xffb13fbae8ull, 0x0ull);
    {   /* 008f2320 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2325u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008f2325u);
    s3_instruction(c, 0x008f2325u, 1u, 0x57ull, 0x0ull);
    {   /* 008f2325 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2326u, 1u, 0x53ull, 0x0ull);
    {   /* 008f2326 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2327u, 1u, 0x57ull, 0x0ull);
    {   /* 008f2327 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2328u, 1u, 0x51ull, 0x0ull);
    {   /* 008f2328 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2329u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008f2329 MOV EAX,ESP */
    s3_instruction(c, 0x008f232bu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008f232b MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008f232eu, 2u, 0x76aull, 0x0ull);
    {   /* 008f232e PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2330u, 1u, 0x50ull, 0x0ull);
    {   /* 008f2330 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2331u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008f2331 MOV ECX,ESI */
    s3_instruction(c, 0x008f2333u, 5u, 0x1369e8ull, 0x0ull);
    {   /* 008f2333 CALL 0x8f36a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2338u);
        recomp_call(c, 0x8f36a1u);
    }
    s3_verify_return(c, 0x008f2338u);
    s3_instruction(c, 0x008f2338u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 008f2338 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f233bu, 5u, 0x10f068ull, 0x0ull);
    {   /* 008f233b PUSH 0x10f0 */
        uint32_t v_ = 0x10f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2340u, 1u, 0x50ull, 0x0ull);
    {   /* 008f2340 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2341u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008f2341 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008f2345u, 5u, 0xffeac4bbe8ull, 0x0ull);
    {   /* 008f2345 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f234au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008f234au);
    s3_instruction(c, 0x008f234au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f234a MOV ECX,EAX */
    s3_instruction(c, 0x008f234cu, 5u, 0xffb14104e8ull, 0x0ull);
    {   /* 008f234c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2351u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008f2351u);
    s3_instruction(c, 0x008f2351u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f2351 MOV ECX,EAX */
    s3_instruction(c, 0x008f2353u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008f2353 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008f2357u, 5u, 0xffb35ecae8ull, 0x0ull);
    {   /* 008f2357 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f235cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008f235cu);
    s3_instruction(c, 0x008f235cu, 1u, 0x50ull, 0x0ull);
    {   /* 008f235c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f235du, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 008f235d MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x008f2360u, 2u, 0x1b6aull, 0x0ull);
    {   /* 008f2360 PUSH 0x1b */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2362u, 3u, 0x14e883ull, 0x0ull);
    {   /* 008f2362 SUB EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x008f2365u, 1u, 0x50ull, 0x0ull);
    {   /* 008f2365 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2366u, 2u, 0xf6aull, 0x0ull);
    {   /* 008f2366 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2368u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008f2368 MOV ECX,ESI */
    s3_instruction(c, 0x008f236au, 5u, 0x21c6e8ull, 0x0ull);
    {   /* 008f236a CALL 0x8f4535 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f236fu);
        recomp_call(c, 0x8f4535u);
    }
    s3_verify_return(c, 0x008f236fu);
    s3_instruction(c, 0x008f236fu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008f236f LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f2372u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008f2372 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008f2376u, 5u, 0xffb13f64e8ull, 0x0ull);
    {   /* 008f2376 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8f237bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008f237bu);
    s3_instruction(c, 0x008f237bu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 008f237b MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x008f237eu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 008f237e LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f2381u, 5u, 0x104168ull, 0x0ull);
    {   /* 008f2381 PUSH 0x1041 */
        uint32_t v_ = 0x1041u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2386u, 1u, 0x50ull, 0x0ull);
    {   /* 008f2386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2387u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008f2387 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008f238bu, 5u, 0xffeac475e8ull, 0x0ull);
    {   /* 008f238b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2390u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008f2390u);
    s3_instruction(c, 0x008f2390u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f2390 MOV ECX,EAX */
    s3_instruction(c, 0x008f2392u, 5u, 0xffb140bee8ull, 0x0ull);
    {   /* 008f2392 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2397u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008f2397u);
    s3_instruction(c, 0x008f2397u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008f2397 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008f2399u, 3u, 0x1075ffull, 0x0ull);
    {   /* 008f2399 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f239cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008f239c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008f23a0u, 1u, 0x50ull, 0x0ull);
    {   /* 008f23a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f23a1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008f23a1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008f23a4u, 1u, 0x50ull, 0x0ull);
    {   /* 008f23a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f23a5u, 5u, 0xffb537a1e8ull, 0x0ull);
    {   /* 008f23a5 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8f23aau);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008f23aau);
    s3_instruction(c, 0x008f23aau, 3u, 0xcc483ull, 0x0ull);
    {   /* 008f23aa ADD ESP,0xc */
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
    s3_instruction(c, 0x008f23adu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008f23ad LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f23b0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008f23b0 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008f23b4u, 5u, 0xffb13f26e8ull, 0x0ull);
    {   /* 008f23b4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8f23b9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008f23b9u);
    s3_instruction(c, 0x008f23b9u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008f23b9 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008f23bcu, 1u, 0x50ull, 0x0ull);
    {   /* 008f23bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f23bdu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 008f23bd CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x8f23c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008f23c3u);
    s3_instruction(c, 0x008f23c3u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 008f23c3 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x008f23c8u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008f23c8 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008f23cbu, 1u, 0x57ull, 0x0ull);
    {   /* 008f23cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f23ccu, 1u, 0x50ull, 0x0ull);
    {   /* 008f23cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f23cdu, 5u, 0xffb107bae8ull, 0x0ull);
    {   /* 008f23cd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8f23d2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008f23d2u);
    s3_instruction(c, 0x008f23d2u, 2u, 0xc33bull, 0x0ull);
    {   /* 008f23d2 CMP EAX,EBX */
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
    s3_instruction(c, 0x008f23d4u, 1u, 0x59ull, 0x0ull);
    {   /* 008f23d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f23d5u, 1u, 0x59ull, 0x0ull);
    {   /* 008f23d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f23d6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f23de; }  /* 008f23d6 JGE 0x8f23de */
    s3_instruction(c, 0x008f23d8u, 1u, 0x50ull, 0x0ull);
    {   /* 008f23d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f23d9u, 5u, 0x16da06e8ull, 0x0ull);
    {   /* 008f23d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f23deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f23deu);
L_008f23de: ;
    s3_instruction(c, 0x008f23deu, 1u, 0x57ull, 0x0ull);
    {   /* 008f23de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f23dfu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 008f23df LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008f23e2u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008f23e2 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008f23e6u, 5u, 0xffb10b9ae8ull, 0x0ull);
    {   /* 008f23e6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f23ebu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008f23ebu);
    s3_instruction(c, 0x008f23ebu, 1u, 0x53ull, 0x0ull);
    {   /* 008f23eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f23ecu, 1u, 0x53ull, 0x0ull);
    {   /* 008f23ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f23edu, 2u, 0xff6aull, 0x0ull);
    {   /* 008f23ed PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f23efu, 3u, 0xec75ffull, 0x0ull);
    {   /* 008f23ef PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f23f2u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008f23f2 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008f23f6u, 1u, 0x53ull, 0x0ull);
    {   /* 008f23f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f23f7u, 1u, 0x53ull, 0x0ull);
    {   /* 008f23f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f23f8u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 008f23f8 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x8f23feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008f23feu);
    s3_instruction(c, 0x008f23feu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 008f23fe SHL EAX,0x1 */
    s3_instruction(c, 0x008f2400u, 3u, 0x3c083ull, 0x0ull);
    {   /* 008f2400 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x008f2403u, 3u, 0xfce083ull, 0x0ull);
    {   /* 008f2403 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f2406u, 5u, 0x16ed85e8ull, 0x0ull);
    {   /* 008f2406 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f240bu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008f240bu);
    s3_instruction(c, 0x008f240bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008f240b MOV EAX,ESP */
    s3_instruction(c, 0x008f240du, 1u, 0x53ull, 0x0ull);
    {   /* 008f240d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f240eu, 1u, 0x53ull, 0x0ull);
    {   /* 008f240e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f240fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 008f240f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008f2412u, 1u, 0x51ull, 0x0ull);
    {   /* 008f2412 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2413u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 008f2413 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008f2416u, 1u, 0x51ull, 0x0ull);
    {   /* 008f2416 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2417u, 2u, 0xff6aull, 0x0ull);
    {   /* 008f2417 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2419u, 1u, 0x50ull, 0x0ull);
    {   /* 008f2419 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f241au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008f241a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008f241du, 5u, 0xffb35e04e8ull, 0x0ull);
    {   /* 008f241d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2422u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008f2422u);
    s3_instruction(c, 0x008f2422u, 1u, 0x50ull, 0x0ull);
    {   /* 008f2422 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2423u, 5u, 0xffb7878ae8ull, 0x0ull);
    {   /* 008f2423 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2428u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x008f2428u);
    s3_instruction(c, 0x008f2428u, 1u, 0x59ull, 0x0ull);
    {   /* 008f2428 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f2429u, 1u, 0x59ull, 0x0ull);
    {   /* 008f2429 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f242au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008f242a MOV ECX,ESP */
    s3_instruction(c, 0x008f242cu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008f242c MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008f242fu, 1u, 0x50ull, 0x0ull);
    {   /* 008f242f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2430u, 5u, 0xffb10f4de8ull, 0x0ull);
    {   /* 008f2430 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2435u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x008f2435u);
    s3_instruction(c, 0x008f2435u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008f2435 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008f2438u, 1u, 0x50ull, 0x0ull);
    {   /* 008f2438 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2439u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008f2439 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008f243du, 5u, 0xffb14030e8ull, 0x0ull);
    {   /* 008f243d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2442u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x008f2442u);
    s3_instruction(c, 0x008f2442u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f2442 MOV ECX,EAX */
    s3_instruction(c, 0x008f2444u, 5u, 0xffb10237e8ull, 0x0ull);
    {   /* 008f2444 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2449u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x008f2449u);
    s3_instruction(c, 0x008f2449u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f2449 MOV ECX,EAX */
    s3_instruction(c, 0x008f244bu, 5u, 0xffb11643e8ull, 0x0ull);
    {   /* 008f244b CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2450u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x008f2450u);
    s3_instruction(c, 0x008f2450u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f2450 MOV ECX,EAX */
    s3_instruction(c, 0x008f2452u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008f2452 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008f2456u, 5u, 0xffb10e57e8ull, 0x0ull);
    {   /* 008f2456 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f245bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008f245bu);
    s3_instruction(c, 0x008f245bu, 1u, 0x51ull, 0x0ull);
    {   /* 008f245b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f245cu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 008f245c MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x008f245fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008f245f MOV ECX,ESP */
    s3_instruction(c, 0x008f2461u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 008f2461 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x008f2463u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 008f2463 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x008f2466u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008f2466 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008f2469u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f2485; }  /* 008f2469 JE 0x8f2485 */
    s3_instruction(c, 0x008f246bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 008f246b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f246eu, 1u, 0x50ull, 0x0ull);
    {   /* 008f246e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f246fu, 5u, 0xffb2c0b3e8ull, 0x0ull);
    {   /* 008f246f CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2474u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x008f2474u);
    s3_instruction(c, 0x008f2474u, 2u, 0xc33bull, 0x0ull);
    {   /* 008f2474 CMP EAX,EBX */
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
    s3_instruction(c, 0x008f2476u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f2485; }  /* 008f2476 JGE 0x8f2485 */
    s3_instruction(c, 0x008f2478u, 5u, 0x800040023dull, 0x0ull);
    {   /* 008f2478 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008f247du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f2485; }  /* 008f247d JE 0x8f2485 */
    s3_instruction(c, 0x008f247fu, 1u, 0x50ull, 0x0ull);
    {   /* 008f247f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2480u, 5u, 0x16d95fe8ull, 0x0ull);
    {   /* 008f2480 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2485u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f2485u);
L_008f2485: ;
    s3_instruction(c, 0x008f2485u, 2u, 0x396aull, 0x0ull);
    {   /* 008f2485 PUSH 0x39 */
        uint32_t v_ = 0x39u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2487u, 2u, 0xa6aull, 0x0ull);
    {   /* 008f2487 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2489u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008f2489 MOV ECX,ESI */
    s3_instruction(c, 0x008f248bu, 5u, 0x1eb7e8ull, 0x0ull);
    {   /* 008f248b CALL 0x8f4347 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2490u);
        recomp_call(c, 0x8f4347u);
    }
    s3_verify_return(c, 0x008f2490u);
    s3_instruction(c, 0x008f2490u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008f2490 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008f2493u, 1u, 0x50ull, 0x0ull);
    {   /* 008f2493 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2494u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008f2494 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008f2498u, 5u, 0xffb10480e8ull, 0x0ull);
    {   /* 008f2498 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f249du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008f249du);
    s3_instruction(c, 0x008f249du, 2u, 0xc33bull, 0x0ull);
    {   /* 008f249d CMP EAX,EBX */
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
    s3_instruction(c, 0x008f249fu, 1u, 0x59ull, 0x0ull);
    {   /* 008f249f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f24a0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f24a8; }  /* 008f24a0 JGE 0x8f24a8 */
    s3_instruction(c, 0x008f24a2u, 1u, 0x50ull, 0x0ull);
    {   /* 008f24a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f24a3u, 5u, 0x16d93ce8ull, 0x0ull);
    {   /* 008f24a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f24a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f24a8u);
L_008f24a8: ;
    s3_instruction(c, 0x008f24a8u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008f24a8 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008f24abu, 1u, 0x50ull, 0x0ull);
    {   /* 008f24ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f24acu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008f24ac MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008f24b0u, 5u, 0xffb10468e8ull, 0x0ull);
    {   /* 008f24b0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f24b5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008f24b5u);
    s3_instruction(c, 0x008f24b5u, 2u, 0xc33bull, 0x0ull);
    {   /* 008f24b5 CMP EAX,EBX */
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
    s3_instruction(c, 0x008f24b7u, 1u, 0x59ull, 0x0ull);
    {   /* 008f24b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f24b8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f24c0; }  /* 008f24b8 JGE 0x8f24c0 */
    s3_instruction(c, 0x008f24bau, 1u, 0x50ull, 0x0ull);
    {   /* 008f24ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f24bbu, 5u, 0x16d924e8ull, 0x0ull);
    {   /* 008f24bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f24c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f24c0u);
L_008f24c0: ;
    s3_instruction(c, 0x008f24c0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008f24c0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008f24c3u, 1u, 0x50ull, 0x0ull);
    {   /* 008f24c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f24c4u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008f24c4 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008f24c8u, 5u, 0xffb10450e8ull, 0x0ull);
    {   /* 008f24c8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f24cdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008f24cdu);
    s3_instruction(c, 0x008f24cdu, 2u, 0xc33bull, 0x0ull);
    {   /* 008f24cd CMP EAX,EBX */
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
    s3_instruction(c, 0x008f24cfu, 1u, 0x59ull, 0x0ull);
    {   /* 008f24cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f24d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008f24d8; }  /* 008f24d0 JGE 0x8f24d8 */
    s3_instruction(c, 0x008f24d2u, 1u, 0x50ull, 0x0ull);
    {   /* 008f24d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f24d3u, 5u, 0x16d90ce8ull, 0x0ull);
    {   /* 008f24d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f24d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008f24d8u);
L_008f24d8: ;
    s3_instruction(c, 0x008f24d8u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008f24d8 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x008f24dbu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008f24db MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008f24dfu, 2u, 0xff33ull, 0x0ull);
    {   /* 008f24df XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008f24e1: ;
    s3_instruction(c, 0x008f24e1u, 6u, 0xbec1f40d8bull, 0x0ull);
    c->r[1] = rd32(0xbec1f4u);  /* 008f24e1 MOV ECX,dword ptr [0xbec1f4] */
    s3_instruction(c, 0x008f24e7u, 1u, 0x57ull, 0x0ull);
    {   /* 008f24e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f24e8u, 3u, 0x1075ffull, 0x0ull);
    {   /* 008f24e8 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f24ebu, 5u, 0xffd3f65de8ull, 0x0ull);
    {   /* 008f24eb CALL 0x631b4d */
        c->r[4] -= 4; wr32(c->r[4], 0x8f24f0u);
        CALL_FN(00631b4d);
    }
    s3_verify_return(c, 0x008f24f0u);
    s3_instruction(c, 0x008f24f0u, 2u, 0xc33bull, 0x0ull);
    {   /* 008f24f0 CMP EAX,EBX */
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
    s3_instruction(c, 0x008f24f2u, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f2549; }  /* 008f24f2 JE 0x8f2549 */
    s3_instruction(c, 0x008f24f4u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 008f24f4 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x008f24fau, 1u, 0x50ull, 0x0ull);
    {   /* 008f24fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f24fbu, 5u, 0xffe6a255e8ull, 0x0ull);
    {   /* 008f24fb CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2500u);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x008f2500u);
    s3_instruction(c, 0x008f2500u, 3u, 0x4c083ull, 0x0ull);
    {   /* 008f2500 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x008f2503u, 1u, 0x50ull, 0x0ull);
    {   /* 008f2503 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2504u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008f2504 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f2507u, 1u, 0x50ull, 0x0ull);
    {   /* 008f2507 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2508u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008f2508 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008f250bu, 5u, 0xffb8124ce8ull, 0x0ull);
    {   /* 008f250b CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2510u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x008f2510u);
    s3_instruction(c, 0x008f2510u, 5u, 0xb3a42868ull, 0x0ull);
    {   /* 008f2510 PUSH 0xb3a428 */
        uint32_t v_ = 0xb3a428u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2515u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008f2515 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f2518u, 1u, 0x51ull, 0x0ull);
    {   /* 008f2518 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2519u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008f2519 MOV ECX,EAX */
    s3_instruction(c, 0x008f251bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008f251b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008f251fu, 5u, 0xffb8a433e8ull, 0x0ull);
    {   /* 008f251f CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2524u);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x008f2524u);
    s3_instruction(c, 0x008f2524u, 1u, 0x50ull, 0x0ull);
    {   /* 008f2524 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2525u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008f2525 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008f2528u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008f2528 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008f252cu, 5u, 0xffb25c98e8ull, 0x0ull);
    {   /* 008f252c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2531u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008f2531u);
    s3_instruction(c, 0x008f2531u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008f2531 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f2534u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008f2534 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008f2538u, 5u, 0xffb13da2e8ull, 0x0ull);
    {   /* 008f2538 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8f253du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008f253du);
    s3_instruction(c, 0x008f253du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008f253d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f2540u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008f2540 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008f2544u, 5u, 0xffb13d96e8ull, 0x0ull);
    {   /* 008f2544 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2549u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008f2549u);
L_008f2549: ;
    s3_instruction(c, 0x008f2549u, 1u, 0x47ull, 0x0ull);
    {   /* 008f2549 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f254au, 3u, 0x3ff83ull, 0x0ull);
    {   /* 008f254a CMP EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f254du, 2u, 0x927cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008f24e1; }  /* 008f254d JL 0x8f24e1 */
    s3_instruction(c, 0x008f254fu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008f254f CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008f2552u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f2588; }  /* 008f2552 JE 0x8f2588 */
    s3_instruction(c, 0x008f2554u, 2u, 0x16aull, 0x0ull);
    {   /* 008f2554 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2556u, 1u, 0x53ull, 0x0ull);
    {   /* 008f2556 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2557u, 2u, 0x16aull, 0x0ull);
    {   /* 008f2557 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2559u, 1u, 0x51ull, 0x0ull);
    {   /* 008f2559 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f255au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008f255a MOV EAX,ESP */
    s3_instruction(c, 0x008f255cu, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 008f255c MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x008f255fu, 2u, 0xa6aull, 0x0ull);
    {   /* 008f255f PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2561u, 1u, 0x50ull, 0x0ull);
    {   /* 008f2561 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2562u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008f2562 MOV ECX,ESI */
    s3_instruction(c, 0x008f2564u, 5u, 0x1138e8ull, 0x0ull);
    {   /* 008f2564 CALL 0x8f36a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2569u);
        recomp_call(c, 0x8f36a1u);
    }
    s3_verify_return(c, 0x008f2569u);
    s3_instruction(c, 0x008f2569u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008f2569 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008f256cu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008f256c MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008f2570u, 5u, 0xffb35cb1e8ull, 0x0ull);
    {   /* 008f2570 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2575u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008f2575u);
    s3_instruction(c, 0x008f2575u, 1u, 0x50ull, 0x0ull);
    {   /* 008f2575 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2576u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 008f2576 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x008f2579u, 2u, 0x396aull, 0x0ull);
    {   /* 008f2579 PUSH 0x39 */
        uint32_t v_ = 0x39u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f257bu, 3u, 0x14e883ull, 0x0ull);
    {   /* 008f257b SUB EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x008f257eu, 1u, 0x50ull, 0x0ull);
    {   /* 008f257e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f257fu, 2u, 0x5c6aull, 0x0ull);
    {   /* 008f257f PUSH 0x5c */
        uint32_t v_ = 0x5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f2581u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008f2581 MOV ECX,ESI */
    s3_instruction(c, 0x008f2583u, 5u, 0x1fade8ull, 0x0ull);
    {   /* 008f2583 CALL 0x8f4535 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2588u);
        recomp_call(c, 0x8f4535u);
    }
    s3_verify_return(c, 0x008f2588u);
L_008f2588: ;
    s3_instruction(c, 0x008f2588u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008f2588 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008f258bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008f258b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008f258fu, 5u, 0xffb13d4be8ull, 0x0ull);
    {   /* 008f258f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8f2594u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008f2594u);
    s3_instruction(c, 0x008f2594u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008f2594 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008f2597u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008f2597 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008f259bu, 5u, 0xffb13d3fe8ull, 0x0ull);
    {   /* 008f259b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8f25a0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008f25a0u);
    s3_instruction(c, 0x008f25a0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008f25a0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008f25a3u, 2u, 0xc33bull, 0x0ull);
    {   /* 008f25a3 CMP EAX,EBX */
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
    s3_instruction(c, 0x008f25a5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008f25a5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008f25a8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f25b0; }  /* 008f25a8 JE 0x8f25b0 */
    s3_instruction(c, 0x008f25aau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008f25aa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008f25acu, 1u, 0x50ull, 0x0ull);
    {   /* 008f25ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f25adu, 3u, 0x851ffull, 0x0ull);
    {   /* 008f25ad CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8f25b0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008f25b0u);
L_008f25b0: ;
    s3_instruction(c, 0x008f25b0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008f25b0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f25b4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008f25b4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008f25b7u, 5u, 0xffb13d23e8ull, 0x0ull);
    {   /* 008f25b7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8f25bcu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008f25bcu);
L_008f25bc: ;
    s3_instruction(c, 0x008f25bcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008f25bc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008f25bfu, 3u, 0xa8658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffa8u);  /* 008f25bf LEA ESP,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008f25c2u, 1u, 0x5full, 0x0ull);
    {   /* 008f25c2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008f25c3u, 1u, 0x5eull, 0x0ull);
    {   /* 008f25c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008f25c4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008f25c4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008f25cbu, 1u, 0x5bull, 0x0ull);
    {   /* 008f25cb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008f25ccu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008f25cc LEAVE */
    s3_instruction(c, 0x008f25cdu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 008f25cd RET 0xc */
}
