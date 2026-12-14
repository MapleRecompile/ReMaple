#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007251b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007251b4u, 1u, 0x56ull, 0x0ull);
    {   /* 007251b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007251b5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007251b5 MOV ESI,ECX */
    s3_instruction(c, 0x007251b7u, 6u, 0xafd6e006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd6e0u));  /* 007251b7 MOV dword ptr [ESI],0xafd6e0 */
    s3_instruction(c, 0x007251bdu, 5u, 0x64fe8ull, 0x0ull);
    {   /* 007251bd CALL 0x725811 */
        c->r[4] -= 4; wr32(c->r[4], 0x7251c2u);
        CALL_FN(00725811);
    }
    s3_verify_return(c, 0x007251c2u);
    s3_instruction(c, 0x007251c2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007251c2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007251c7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007251d4; }  /* 007251c7 JE 0x7251d4 */
    s3_instruction(c, 0x007251c9u, 1u, 0x56ull, 0x0ull);
    {   /* 007251c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007251cau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007251ca MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007251cfu, 5u, 0xffcde019e8ull, 0x0ull);
    {   /* 007251cf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7251d4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007251d4u);
L_007251d4: ;
    s3_instruction(c, 0x007251d4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007251d4 MOV EAX,ESI */
    s3_instruction(c, 0x007251d6u, 1u, 0x5eull, 0x0ull);
    {   /* 007251d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007251d7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007251d7 RET 0x4 */
}
void fn_007251da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007251dau, 1u, 0x56ull, 0x0ull);
    {   /* 007251da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007251dbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007251db MOV ESI,ECX */
    s3_instruction(c, 0x007251ddu, 6u, 0xafd6dc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd6dcu));  /* 007251dd MOV dword ptr [ESI],0xafd6dc */
    s3_instruction(c, 0x007251e3u, 5u, 0x7f1e8ull, 0x0ull);
    {   /* 007251e3 CALL 0x7259d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7251e8u);
        CALL_FN(007259d9);
    }
    s3_verify_return(c, 0x007251e8u);
    s3_instruction(c, 0x007251e8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007251e8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007251edu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007251fa; }  /* 007251ed JE 0x7251fa */
    s3_instruction(c, 0x007251efu, 1u, 0x56ull, 0x0ull);
    {   /* 007251ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007251f0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007251f0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007251f5u, 5u, 0xffcddff3e8ull, 0x0ull);
    {   /* 007251f5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7251fau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007251fau);
L_007251fa: ;
    s3_instruction(c, 0x007251fau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007251fa MOV EAX,ESI */
    s3_instruction(c, 0x007251fcu, 1u, 0x5eull, 0x0ull);
    {   /* 007251fc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007251fdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007251fd RET 0x4 */
}
void fn_00725200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725200u, 1u, 0x56ull, 0x0ull);
    {   /* 00725200 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725201u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00725201 MOV ESI,ECX */
    s3_instruction(c, 0x00725203u, 6u, 0xafd6d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd6d8u));  /* 00725203 MOV dword ptr [ESI],0xafd6d8 */
    s3_instruction(c, 0x00725209u, 5u, 0x97ee8ull, 0x0ull);
    {   /* 00725209 CALL 0x725b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x72520eu);
        CALL_FN(00725b8c);
    }
    s3_verify_return(c, 0x0072520eu);
    s3_instruction(c, 0x0072520eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0072520e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725213u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00725220; }  /* 00725213 JE 0x725220 */
    s3_instruction(c, 0x00725215u, 1u, 0x56ull, 0x0ull);
    {   /* 00725215 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725216u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00725216 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0072521bu, 5u, 0xffcddfcde8ull, 0x0ull);
    {   /* 0072521b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x725220u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00725220u);
L_00725220: ;
    s3_instruction(c, 0x00725220u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00725220 MOV EAX,ESI */
    s3_instruction(c, 0x00725222u, 1u, 0x5eull, 0x0ull);
    {   /* 00725222 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00725223u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00725223 RET 0x4 */
}
void fn_00725226(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725226u, 1u, 0x56ull, 0x0ull);
    {   /* 00725226 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725227u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00725227 MOV ESI,ECX */
    s3_instruction(c, 0x00725229u, 6u, 0xafd6d406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd6d4u));  /* 00725229 MOV dword ptr [ESI],0xafd6d4 */
    s3_instruction(c, 0x0072522fu, 5u, 0xb0be8ull, 0x0ull);
    {   /* 0072522f CALL 0x725d3f */
        c->r[4] -= 4; wr32(c->r[4], 0x725234u);
        CALL_FN(00725d3f);
    }
    s3_verify_return(c, 0x00725234u);
    s3_instruction(c, 0x00725234u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00725234 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725239u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00725246; }  /* 00725239 JE 0x725246 */
    s3_instruction(c, 0x0072523bu, 1u, 0x56ull, 0x0ull);
    {   /* 0072523b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072523cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0072523c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00725241u, 5u, 0xffcddfa7e8ull, 0x0ull);
    {   /* 00725241 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x725246u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00725246u);
L_00725246: ;
    s3_instruction(c, 0x00725246u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00725246 MOV EAX,ESI */
    s3_instruction(c, 0x00725248u, 1u, 0x5eull, 0x0ull);
    {   /* 00725248 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00725249u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00725249 RET 0x4 */
}
void fn_0072524c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072524cu, 1u, 0x56ull, 0x0ull);
    {   /* 0072524c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072524du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072524d MOV ESI,ECX */
    s3_instruction(c, 0x0072524fu, 6u, 0xafd6d006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd6d0u));  /* 0072524f MOV dword ptr [ESI],0xafd6d0 */
    s3_instruction(c, 0x00725255u, 5u, 0xc80e8ull, 0x0ull);
    {   /* 00725255 CALL 0x725eda */
        c->r[4] -= 4; wr32(c->r[4], 0x72525au);
        recomp_call(c, 0x725edau);
    }
    s3_verify_return(c, 0x0072525au);
    s3_instruction(c, 0x0072525au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0072525a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072525fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072526c; }  /* 0072525f JE 0x72526c */
    s3_instruction(c, 0x00725261u, 1u, 0x56ull, 0x0ull);
    {   /* 00725261 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725262u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00725262 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00725267u, 5u, 0xffcddf81e8ull, 0x0ull);
    {   /* 00725267 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x72526cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0072526cu);
L_0072526c: ;
    s3_instruction(c, 0x0072526cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0072526c MOV EAX,ESI */
    s3_instruction(c, 0x0072526eu, 1u, 0x5eull, 0x0ull);
    {   /* 0072526e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072526fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072526f RET 0x4 */
}
void fn_00725272(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725272u, 1u, 0x56ull, 0x0ull);
    {   /* 00725272 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725273u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00725273 MOV ESI,ECX */
    s3_instruction(c, 0x00725275u, 6u, 0xafd6cc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd6ccu));  /* 00725275 MOV dword ptr [ESI],0xafd6cc */
    s3_instruction(c, 0x0072527bu, 5u, 0xdffe8ull, 0x0ull);
    {   /* 0072527b CALL 0x72607f */
        c->r[4] -= 4; wr32(c->r[4], 0x725280u);
        CALL_FN(0072607f);
    }
    s3_verify_return(c, 0x00725280u);
    s3_instruction(c, 0x00725280u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00725280 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725285u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00725292; }  /* 00725285 JE 0x725292 */
    s3_instruction(c, 0x00725287u, 1u, 0x56ull, 0x0ull);
    {   /* 00725287 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725288u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00725288 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0072528du, 5u, 0xffcddf5be8ull, 0x0ull);
    {   /* 0072528d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x725292u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00725292u);
L_00725292: ;
    s3_instruction(c, 0x00725292u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00725292 MOV EAX,ESI */
    s3_instruction(c, 0x00725294u, 1u, 0x5eull, 0x0ull);
    {   /* 00725294 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00725295u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00725295 RET 0x4 */
}
void fn_00725298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725298u, 1u, 0x56ull, 0x0ull);
    {   /* 00725298 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725299u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00725299 MOV ESI,ECX */
    s3_instruction(c, 0x0072529bu, 6u, 0xafd6c806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd6c8u));  /* 0072529b MOV dword ptr [ESI],0xafd6c8 */
    s3_instruction(c, 0x007252a1u, 5u, 0xfffe8ull, 0x0ull);
    {   /* 007252a1 CALL 0x7262a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7252a6u);
        CALL_FN(007262a5);
    }
    s3_verify_return(c, 0x007252a6u);
    s3_instruction(c, 0x007252a6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007252a6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007252abu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007252b8; }  /* 007252ab JE 0x7252b8 */
    s3_instruction(c, 0x007252adu, 1u, 0x56ull, 0x0ull);
    {   /* 007252ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007252aeu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007252ae MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007252b3u, 5u, 0xffcddf35e8ull, 0x0ull);
    {   /* 007252b3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7252b8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007252b8u);
L_007252b8: ;
    s3_instruction(c, 0x007252b8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007252b8 MOV EAX,ESI */
    s3_instruction(c, 0x007252bau, 1u, 0x5eull, 0x0ull);
    {   /* 007252ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007252bbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007252bb RET 0x4 */
}
void fn_007252be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007252beu, 1u, 0x56ull, 0x0ull);
    {   /* 007252be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007252bfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007252bf MOV ESI,ECX */
    s3_instruction(c, 0x007252c1u, 6u, 0xafd6c406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd6c4u));  /* 007252c1 MOV dword ptr [ESI],0xafd6c4 */
    s3_instruction(c, 0x007252c7u, 5u, 0x1174e8ull, 0x0ull);
    {   /* 007252c7 CALL 0x726440 */
        c->r[4] -= 4; wr32(c->r[4], 0x7252ccu);
        recomp_call(c, 0x726440u);
    }
    s3_verify_return(c, 0x007252ccu);
    s3_instruction(c, 0x007252ccu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007252cc TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007252d1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007252de; }  /* 007252d1 JE 0x7252de */
    s3_instruction(c, 0x007252d3u, 1u, 0x56ull, 0x0ull);
    {   /* 007252d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007252d4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007252d4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007252d9u, 5u, 0xffcddf0fe8ull, 0x0ull);
    {   /* 007252d9 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7252deu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007252deu);
L_007252de: ;
    s3_instruction(c, 0x007252deu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007252de MOV EAX,ESI */
    s3_instruction(c, 0x007252e0u, 1u, 0x5eull, 0x0ull);
    {   /* 007252e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007252e1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007252e1 RET 0x4 */
}
void fn_007252e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007252e4u, 1u, 0x56ull, 0x0ull);
    {   /* 007252e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007252e5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007252e5 MOV ESI,ECX */
    s3_instruction(c, 0x007252e7u, 6u, 0xafd6c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd6c0u));  /* 007252e7 MOV dword ptr [ESI],0xafd6c0 */
    s3_instruction(c, 0x007252edu, 5u, 0x1356e8ull, 0x0ull);
    {   /* 007252ed CALL 0x726648 */
        c->r[4] -= 4; wr32(c->r[4], 0x7252f2u);
        recomp_call(c, 0x726648u);
    }
    s3_verify_return(c, 0x007252f2u);
    s3_instruction(c, 0x007252f2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007252f2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007252f7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00725304; }  /* 007252f7 JE 0x725304 */
    s3_instruction(c, 0x007252f9u, 1u, 0x56ull, 0x0ull);
    {   /* 007252f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007252fau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007252fa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007252ffu, 5u, 0xffcddee9e8ull, 0x0ull);
    {   /* 007252ff CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x725304u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00725304u);
L_00725304: ;
    s3_instruction(c, 0x00725304u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00725304 MOV EAX,ESI */
    s3_instruction(c, 0x00725306u, 1u, 0x5eull, 0x0ull);
    {   /* 00725306 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00725307u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00725307 RET 0x4 */
}
void fn_0072530a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072530au, 1u, 0x56ull, 0x0ull);
    {   /* 0072530a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072530bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072530b MOV ESI,ECX */
    s3_instruction(c, 0x0072530du, 6u, 0xafd6bc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd6bcu));  /* 0072530d MOV dword ptr [ESI],0xafd6bc */
    s3_instruction(c, 0x00725313u, 5u, 0x1605e8ull, 0x0ull);
    {   /* 00725313 CALL 0x72691d */
        c->r[4] -= 4; wr32(c->r[4], 0x725318u);
        CALL_FN(0072691d);
    }
    s3_verify_return(c, 0x00725318u);
    s3_instruction(c, 0x00725318u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00725318 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072531du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072532a; }  /* 0072531d JE 0x72532a */
    s3_instruction(c, 0x0072531fu, 1u, 0x56ull, 0x0ull);
    {   /* 0072531f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725320u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00725320 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00725325u, 5u, 0xffcddec3e8ull, 0x0ull);
    {   /* 00725325 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x72532au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0072532au);
L_0072532a: ;
    s3_instruction(c, 0x0072532au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0072532a MOV EAX,ESI */
    s3_instruction(c, 0x0072532cu, 1u, 0x5eull, 0x0ull);
    {   /* 0072532c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072532du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072532d RET 0x4 */
}
void fn_00725811(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725811u, 1u, 0x56ull, 0x0ull);
    {   /* 00725811 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725812u, 1u, 0x57ull, 0x0ull);
    {   /* 00725812 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725813u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00725813 MOV EDI,ECX */
    s3_instruction(c, 0x00725815u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00725815 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00725818u, 2u, 0xf685ull, 0x0ull);
    {   /* 00725818 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072581au, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072585f; }  /* 0072581a JE 0x72585f */
    s3_instruction(c, 0x0072581cu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0072581c MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0072581fu, 1u, 0x55ull, 0x0ull);
    {   /* 0072581f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725820u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00725820 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00725823u, 2u, 0xf53bull, 0x0ull);
    {   /* 00725823 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725825u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00725849; }  /* 00725825 JAE 0x725849 */
    s3_instruction(c, 0x00725827u, 1u, 0x53ull, 0x0ull);
    {   /* 00725827 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00725828: ;
    s3_instruction(c, 0x00725828u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00725828 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0072582au, 3u, 0x4c683ull, 0x0ull);
    {   /* 0072582a ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x0072582du, 2u, 0xc985ull, 0x0ull);
    {   /* 0072582d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072582fu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00725844; }  /* 0072582f JE 0x725844 */
L_00725831: ;
    s3_instruction(c, 0x00725831u, 2u, 0xc985ull, 0x0ull);
    {   /* 00725831 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725833u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00725833 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00725836u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072583e; }  /* 00725836 JE 0x72583e */
    s3_instruction(c, 0x00725838u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00725838 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0072583au, 2u, 0x16aull, 0x0ull);
    {   /* 0072583a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072583cu, 2u, 0x10ffull, 0x0ull);
    {   /* 0072583c CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x72583eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072583eu);
L_0072583e: ;
    s3_instruction(c, 0x0072583eu, 2u, 0xdb85ull, 0x0ull);
    {   /* 0072583e TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725840u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00725840 MOV ECX,EBX */
    s3_instruction(c, 0x00725842u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00725831; }  /* 00725842 JNE 0x725831 */
L_00725844: ;
    s3_instruction(c, 0x00725844u, 2u, 0xf53bull, 0x0ull);
    {   /* 00725844 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725846u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00725828; }  /* 00725846 JB 0x725828 */
    s3_instruction(c, 0x00725848u, 1u, 0x5bull, 0x0ull);
    {   /* 00725848 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00725849: ;
    s3_instruction(c, 0x00725849u, 3u, 0x477ffull, 0x0ull);
    {   /* 00725849 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072584cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0072584c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00725851u, 5u, 0xffcdd997e8ull, 0x0ull);
    {   /* 00725851 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x725856u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00725856u);
    s3_instruction(c, 0x00725856u, 4u, 0x46783ull, 0x0ull);
    {   /* 00725856 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072585au, 4u, 0xc6783ull, 0x0ull);
    {   /* 0072585a AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072585eu, 1u, 0x5dull, 0x0ull);
    {   /* 0072585e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_0072585f: ;
    s3_instruction(c, 0x0072585fu, 1u, 0x5full, 0x0ull);
    {   /* 0072585f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00725860u, 1u, 0x5eull, 0x0ull);
    {   /* 00725860 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00725861u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00725861 RET */
}
void fn_007259d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007259d9u, 1u, 0x56ull, 0x0ull);
    {   /* 007259d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007259dau, 1u, 0x57ull, 0x0ull);
    {   /* 007259da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007259dbu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007259db MOV EDI,ECX */
    s3_instruction(c, 0x007259ddu, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 007259dd MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007259e0u, 2u, 0xf685ull, 0x0ull);
    {   /* 007259e0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007259e2u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00725a27; }  /* 007259e2 JE 0x725a27 */
    s3_instruction(c, 0x007259e4u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 007259e4 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x007259e7u, 1u, 0x55ull, 0x0ull);
    {   /* 007259e7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007259e8u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 007259e8 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x007259ebu, 2u, 0xf53bull, 0x0ull);
    {   /* 007259eb CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007259edu, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00725a11; }  /* 007259ed JAE 0x725a11 */
    s3_instruction(c, 0x007259efu, 1u, 0x53ull, 0x0ull);
    {   /* 007259ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007259f0: ;
    s3_instruction(c, 0x007259f0u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007259f0 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007259f2u, 3u, 0x4c683ull, 0x0ull);
    {   /* 007259f2 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x007259f5u, 2u, 0xc985ull, 0x0ull);
    {   /* 007259f5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007259f7u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00725a0c; }  /* 007259f7 JE 0x725a0c */
L_007259f9: ;
    s3_instruction(c, 0x007259f9u, 2u, 0xc985ull, 0x0ull);
    {   /* 007259f9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007259fbu, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 007259fb MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007259feu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00725a06; }  /* 007259fe JE 0x725a06 */
    s3_instruction(c, 0x00725a00u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00725a00 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00725a02u, 2u, 0x16aull, 0x0ull);
    {   /* 00725a02 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725a04u, 2u, 0x10ffull, 0x0ull);
    {   /* 00725a04 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x725a06u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00725a06u);
L_00725a06: ;
    s3_instruction(c, 0x00725a06u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00725a06 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725a08u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00725a08 MOV ECX,EBX */
    s3_instruction(c, 0x00725a0au, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007259f9; }  /* 00725a0a JNE 0x7259f9 */
L_00725a0c: ;
    s3_instruction(c, 0x00725a0cu, 2u, 0xf53bull, 0x0ull);
    {   /* 00725a0c CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725a0eu, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_007259f0; }  /* 00725a0e JB 0x7259f0 */
    s3_instruction(c, 0x00725a10u, 1u, 0x5bull, 0x0ull);
    {   /* 00725a10 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00725a11: ;
    s3_instruction(c, 0x00725a11u, 3u, 0x477ffull, 0x0ull);
    {   /* 00725a11 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725a14u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00725a14 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00725a19u, 5u, 0xffcdd7cfe8ull, 0x0ull);
    {   /* 00725a19 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x725a1eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00725a1eu);
    s3_instruction(c, 0x00725a1eu, 4u, 0x46783ull, 0x0ull);
    {   /* 00725a1e AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725a22u, 4u, 0xc6783ull, 0x0ull);
    {   /* 00725a22 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725a26u, 1u, 0x5dull, 0x0ull);
    {   /* 00725a26 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00725a27: ;
    s3_instruction(c, 0x00725a27u, 1u, 0x5full, 0x0ull);
    {   /* 00725a27 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00725a28u, 1u, 0x5eull, 0x0ull);
    {   /* 00725a28 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00725a29u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00725a29 RET */
}
void fn_00725b8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725b8cu, 1u, 0x56ull, 0x0ull);
    {   /* 00725b8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725b8du, 1u, 0x57ull, 0x0ull);
    {   /* 00725b8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725b8eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00725b8e MOV EDI,ECX */
    s3_instruction(c, 0x00725b90u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00725b90 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00725b93u, 2u, 0xf685ull, 0x0ull);
    {   /* 00725b93 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725b95u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00725bda; }  /* 00725b95 JE 0x725bda */
    s3_instruction(c, 0x00725b97u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00725b97 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00725b9au, 1u, 0x55ull, 0x0ull);
    {   /* 00725b9a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725b9bu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00725b9b LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00725b9eu, 2u, 0xf53bull, 0x0ull);
    {   /* 00725b9e CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725ba0u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00725bc4; }  /* 00725ba0 JAE 0x725bc4 */
    s3_instruction(c, 0x00725ba2u, 1u, 0x53ull, 0x0ull);
    {   /* 00725ba2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00725ba3: ;
    s3_instruction(c, 0x00725ba3u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00725ba3 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00725ba5u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00725ba5 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x00725ba8u, 2u, 0xc985ull, 0x0ull);
    {   /* 00725ba8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725baau, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00725bbf; }  /* 00725baa JE 0x725bbf */
L_00725bac: ;
    s3_instruction(c, 0x00725bacu, 2u, 0xc985ull, 0x0ull);
    {   /* 00725bac TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725baeu, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00725bae MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00725bb1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00725bb9; }  /* 00725bb1 JE 0x725bb9 */
    s3_instruction(c, 0x00725bb3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00725bb3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00725bb5u, 2u, 0x16aull, 0x0ull);
    {   /* 00725bb5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725bb7u, 2u, 0x10ffull, 0x0ull);
    {   /* 00725bb7 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x725bb9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00725bb9u);
L_00725bb9: ;
    s3_instruction(c, 0x00725bb9u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00725bb9 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725bbbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00725bbb MOV ECX,EBX */
    s3_instruction(c, 0x00725bbdu, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00725bac; }  /* 00725bbd JNE 0x725bac */
L_00725bbf: ;
    s3_instruction(c, 0x00725bbfu, 2u, 0xf53bull, 0x0ull);
    {   /* 00725bbf CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725bc1u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00725ba3; }  /* 00725bc1 JB 0x725ba3 */
    s3_instruction(c, 0x00725bc3u, 1u, 0x5bull, 0x0ull);
    {   /* 00725bc3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00725bc4: ;
    s3_instruction(c, 0x00725bc4u, 3u, 0x477ffull, 0x0ull);
    {   /* 00725bc4 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725bc7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00725bc7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00725bccu, 5u, 0xffcdd61ce8ull, 0x0ull);
    {   /* 00725bcc CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x725bd1u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00725bd1u);
    s3_instruction(c, 0x00725bd1u, 4u, 0x46783ull, 0x0ull);
    {   /* 00725bd1 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725bd5u, 4u, 0xc6783ull, 0x0ull);
    {   /* 00725bd5 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725bd9u, 1u, 0x5dull, 0x0ull);
    {   /* 00725bd9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00725bda: ;
    s3_instruction(c, 0x00725bdau, 1u, 0x5full, 0x0ull);
    {   /* 00725bda POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00725bdbu, 1u, 0x5eull, 0x0ull);
    {   /* 00725bdb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00725bdcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00725bdc RET */
}
void fn_00725d3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725d3fu, 1u, 0x56ull, 0x0ull);
    {   /* 00725d3f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725d40u, 1u, 0x57ull, 0x0ull);
    {   /* 00725d40 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725d41u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00725d41 MOV EDI,ECX */
    s3_instruction(c, 0x00725d43u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00725d43 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00725d46u, 2u, 0xf685ull, 0x0ull);
    {   /* 00725d46 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725d48u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00725d8d; }  /* 00725d48 JE 0x725d8d */
    s3_instruction(c, 0x00725d4au, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00725d4a MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00725d4du, 1u, 0x55ull, 0x0ull);
    {   /* 00725d4d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725d4eu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00725d4e LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00725d51u, 2u, 0xf53bull, 0x0ull);
    {   /* 00725d51 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725d53u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00725d77; }  /* 00725d53 JAE 0x725d77 */
    s3_instruction(c, 0x00725d55u, 1u, 0x53ull, 0x0ull);
    {   /* 00725d55 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00725d56: ;
    s3_instruction(c, 0x00725d56u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00725d56 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00725d58u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00725d58 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x00725d5bu, 2u, 0xc985ull, 0x0ull);
    {   /* 00725d5b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725d5du, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00725d72; }  /* 00725d5d JE 0x725d72 */
L_00725d5f: ;
    s3_instruction(c, 0x00725d5fu, 2u, 0xc985ull, 0x0ull);
    {   /* 00725d5f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725d61u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00725d61 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00725d64u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00725d6c; }  /* 00725d64 JE 0x725d6c */
    s3_instruction(c, 0x00725d66u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00725d66 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00725d68u, 2u, 0x16aull, 0x0ull);
    {   /* 00725d68 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725d6au, 2u, 0x10ffull, 0x0ull);
    {   /* 00725d6a CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x725d6cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00725d6cu);
L_00725d6c: ;
    s3_instruction(c, 0x00725d6cu, 2u, 0xdb85ull, 0x0ull);
    {   /* 00725d6c TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725d6eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00725d6e MOV ECX,EBX */
    s3_instruction(c, 0x00725d70u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00725d5f; }  /* 00725d70 JNE 0x725d5f */
L_00725d72: ;
    s3_instruction(c, 0x00725d72u, 2u, 0xf53bull, 0x0ull);
    {   /* 00725d72 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725d74u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00725d56; }  /* 00725d74 JB 0x725d56 */
    s3_instruction(c, 0x00725d76u, 1u, 0x5bull, 0x0ull);
    {   /* 00725d76 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00725d77: ;
    s3_instruction(c, 0x00725d77u, 3u, 0x477ffull, 0x0ull);
    {   /* 00725d77 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725d7au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00725d7a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00725d7fu, 5u, 0xffcdd469e8ull, 0x0ull);
    {   /* 00725d7f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x725d84u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00725d84u);
    s3_instruction(c, 0x00725d84u, 4u, 0x46783ull, 0x0ull);
    {   /* 00725d84 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725d88u, 4u, 0xc6783ull, 0x0ull);
    {   /* 00725d88 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725d8cu, 1u, 0x5dull, 0x0ull);
    {   /* 00725d8c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00725d8d: ;
    s3_instruction(c, 0x00725d8du, 1u, 0x5full, 0x0ull);
    {   /* 00725d8d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00725d8eu, 1u, 0x5eull, 0x0ull);
    {   /* 00725d8e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00725d8fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00725d8f RET */
}
void fn_0072607f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072607fu, 1u, 0x56ull, 0x0ull);
    {   /* 0072607f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726080u, 1u, 0x57ull, 0x0ull);
    {   /* 00726080 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726081u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00726081 MOV EDI,ECX */
    s3_instruction(c, 0x00726083u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00726083 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00726086u, 2u, 0xf685ull, 0x0ull);
    {   /* 00726086 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00726088u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007260cd; }  /* 00726088 JE 0x7260cd */
    s3_instruction(c, 0x0072608au, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0072608a MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0072608du, 1u, 0x55ull, 0x0ull);
    {   /* 0072608d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072608eu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 0072608e LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00726091u, 2u, 0xf53bull, 0x0ull);
    {   /* 00726091 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00726093u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007260b7; }  /* 00726093 JAE 0x7260b7 */
    s3_instruction(c, 0x00726095u, 1u, 0x53ull, 0x0ull);
    {   /* 00726095 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00726096: ;
    s3_instruction(c, 0x00726096u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00726096 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00726098u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00726098 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x0072609bu, 2u, 0xc985ull, 0x0ull);
    {   /* 0072609b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072609du, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007260b2; }  /* 0072609d JE 0x7260b2 */
L_0072609f: ;
    s3_instruction(c, 0x0072609fu, 2u, 0xc985ull, 0x0ull);
    {   /* 0072609f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007260a1u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 007260a1 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007260a4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007260ac; }  /* 007260a4 JE 0x7260ac */
    s3_instruction(c, 0x007260a6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007260a6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007260a8u, 2u, 0x16aull, 0x0ull);
    {   /* 007260a8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007260aau, 2u, 0x10ffull, 0x0ull);
    {   /* 007260aa CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7260acu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007260acu);
L_007260ac: ;
    s3_instruction(c, 0x007260acu, 2u, 0xdb85ull, 0x0ull);
    {   /* 007260ac TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007260aeu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007260ae MOV ECX,EBX */
    s3_instruction(c, 0x007260b0u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0072609f; }  /* 007260b0 JNE 0x72609f */
L_007260b2: ;
    s3_instruction(c, 0x007260b2u, 2u, 0xf53bull, 0x0ull);
    {   /* 007260b2 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007260b4u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00726096; }  /* 007260b4 JB 0x726096 */
    s3_instruction(c, 0x007260b6u, 1u, 0x5bull, 0x0ull);
    {   /* 007260b6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_007260b7: ;
    s3_instruction(c, 0x007260b7u, 3u, 0x477ffull, 0x0ull);
    {   /* 007260b7 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007260bau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007260ba MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007260bfu, 5u, 0xffcdd129e8ull, 0x0ull);
    {   /* 007260bf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7260c4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007260c4u);
    s3_instruction(c, 0x007260c4u, 4u, 0x46783ull, 0x0ull);
    {   /* 007260c4 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007260c8u, 4u, 0xc6783ull, 0x0ull);
    {   /* 007260c8 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007260ccu, 1u, 0x5dull, 0x0ull);
    {   /* 007260cc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_007260cd: ;
    s3_instruction(c, 0x007260cdu, 1u, 0x5full, 0x0ull);
    {   /* 007260cd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007260ceu, 1u, 0x5eull, 0x0ull);
    {   /* 007260ce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007260cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007260cf RET */
}
void fn_007262a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007262a5u, 1u, 0x56ull, 0x0ull);
    {   /* 007262a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007262a6u, 1u, 0x57ull, 0x0ull);
    {   /* 007262a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007262a7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007262a7 MOV EDI,ECX */
    s3_instruction(c, 0x007262a9u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 007262a9 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007262acu, 2u, 0xf685ull, 0x0ull);
    {   /* 007262ac TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007262aeu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007262f3; }  /* 007262ae JE 0x7262f3 */
    s3_instruction(c, 0x007262b0u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 007262b0 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x007262b3u, 1u, 0x55ull, 0x0ull);
    {   /* 007262b3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007262b4u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 007262b4 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x007262b7u, 2u, 0xf53bull, 0x0ull);
    {   /* 007262b7 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007262b9u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007262dd; }  /* 007262b9 JAE 0x7262dd */
    s3_instruction(c, 0x007262bbu, 1u, 0x53ull, 0x0ull);
    {   /* 007262bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007262bc: ;
    s3_instruction(c, 0x007262bcu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007262bc MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007262beu, 3u, 0x4c683ull, 0x0ull);
    {   /* 007262be ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x007262c1u, 2u, 0xc985ull, 0x0ull);
    {   /* 007262c1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007262c3u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007262d8; }  /* 007262c3 JE 0x7262d8 */
L_007262c5: ;
    s3_instruction(c, 0x007262c5u, 2u, 0xc985ull, 0x0ull);
    {   /* 007262c5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007262c7u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 007262c7 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007262cau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007262d2; }  /* 007262ca JE 0x7262d2 */
    s3_instruction(c, 0x007262ccu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007262cc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007262ceu, 2u, 0x16aull, 0x0ull);
    {   /* 007262ce PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007262d0u, 2u, 0x10ffull, 0x0ull);
    {   /* 007262d0 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7262d2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007262d2u);
L_007262d2: ;
    s3_instruction(c, 0x007262d2u, 2u, 0xdb85ull, 0x0ull);
    {   /* 007262d2 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007262d4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007262d4 MOV ECX,EBX */
    s3_instruction(c, 0x007262d6u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007262c5; }  /* 007262d6 JNE 0x7262c5 */
L_007262d8: ;
    s3_instruction(c, 0x007262d8u, 2u, 0xf53bull, 0x0ull);
    {   /* 007262d8 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007262dau, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_007262bc; }  /* 007262da JB 0x7262bc */
    s3_instruction(c, 0x007262dcu, 1u, 0x5bull, 0x0ull);
    {   /* 007262dc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_007262dd: ;
    s3_instruction(c, 0x007262ddu, 3u, 0x477ffull, 0x0ull);
    {   /* 007262dd PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007262e0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007262e0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007262e5u, 5u, 0xffcdcf03e8ull, 0x0ull);
    {   /* 007262e5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7262eau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007262eau);
    s3_instruction(c, 0x007262eau, 4u, 0x46783ull, 0x0ull);
    {   /* 007262ea AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007262eeu, 4u, 0xc6783ull, 0x0ull);
    {   /* 007262ee AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007262f2u, 1u, 0x5dull, 0x0ull);
    {   /* 007262f2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_007262f3: ;
    s3_instruction(c, 0x007262f3u, 1u, 0x5full, 0x0ull);
    {   /* 007262f3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007262f4u, 1u, 0x5eull, 0x0ull);
    {   /* 007262f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007262f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007262f5 RET */
}
void fn_0072691d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072691du, 1u, 0x56ull, 0x0ull);
    {   /* 0072691d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072691eu, 1u, 0x57ull, 0x0ull);
    {   /* 0072691e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072691fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0072691f MOV EDI,ECX */
    s3_instruction(c, 0x00726921u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00726921 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00726924u, 2u, 0xf685ull, 0x0ull);
    {   /* 00726924 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00726926u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072696b; }  /* 00726926 JE 0x72696b */
    s3_instruction(c, 0x00726928u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00726928 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0072692bu, 1u, 0x55ull, 0x0ull);
    {   /* 0072692b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072692cu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 0072692c LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x0072692fu, 2u, 0xf53bull, 0x0ull);
    {   /* 0072692f CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00726931u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00726955; }  /* 00726931 JAE 0x726955 */
    s3_instruction(c, 0x00726933u, 1u, 0x53ull, 0x0ull);
    {   /* 00726933 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00726934: ;
    s3_instruction(c, 0x00726934u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00726934 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00726936u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00726936 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x00726939u, 2u, 0xc985ull, 0x0ull);
    {   /* 00726939 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072693bu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00726950; }  /* 0072693b JE 0x726950 */
L_0072693d: ;
    s3_instruction(c, 0x0072693du, 2u, 0xc985ull, 0x0ull);
    {   /* 0072693d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072693fu, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 0072693f MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00726942u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072694a; }  /* 00726942 JE 0x72694a */
    s3_instruction(c, 0x00726944u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00726944 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00726946u, 2u, 0x16aull, 0x0ull);
    {   /* 00726946 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726948u, 2u, 0x10ffull, 0x0ull);
    {   /* 00726948 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x72694au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072694au);
L_0072694a: ;
    s3_instruction(c, 0x0072694au, 2u, 0xdb85ull, 0x0ull);
    {   /* 0072694a TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072694cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0072694c MOV ECX,EBX */
    s3_instruction(c, 0x0072694eu, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0072693d; }  /* 0072694e JNE 0x72693d */
L_00726950: ;
    s3_instruction(c, 0x00726950u, 2u, 0xf53bull, 0x0ull);
    {   /* 00726950 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00726952u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00726934; }  /* 00726952 JB 0x726934 */
    s3_instruction(c, 0x00726954u, 1u, 0x5bull, 0x0ull);
    {   /* 00726954 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00726955: ;
    s3_instruction(c, 0x00726955u, 3u, 0x477ffull, 0x0ull);
    {   /* 00726955 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726958u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00726958 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0072695du, 5u, 0xffcdc88be8ull, 0x0ull);
    {   /* 0072695d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x726962u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00726962u);
    s3_instruction(c, 0x00726962u, 4u, 0x46783ull, 0x0ull);
    {   /* 00726962 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00726966u, 4u, 0xc6783ull, 0x0ull);
    {   /* 00726966 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072696au, 1u, 0x5dull, 0x0ull);
    {   /* 0072696a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_0072696b: ;
    s3_instruction(c, 0x0072696bu, 1u, 0x5full, 0x0ull);
    {   /* 0072696b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0072696cu, 1u, 0x5eull, 0x0ull);
    {   /* 0072696c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072696du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072696d RET */
}
void fn_0072b7fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072b7fcu, 1u, 0x56ull, 0x0ull);
    {   /* 0072b7fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072b7fdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072b7fd MOV ESI,ECX */
    s3_instruction(c, 0x0072b7ffu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0072b7ff CALL 0x72b81c */
        c->r[4] -= 4; wr32(c->r[4], 0x72b804u);
        CALL_FN(0072b81c);
    }
    s3_verify_return(c, 0x0072b804u);
    s3_instruction(c, 0x0072b804u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0072b804 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072b809u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072b816; }  /* 0072b809 JE 0x72b816 */
    s3_instruction(c, 0x0072b80bu, 1u, 0x56ull, 0x0ull);
    {   /* 0072b80b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072b80cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0072b80c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0072b811u, 5u, 0xffcd79d7e8ull, 0x0ull);
    {   /* 0072b811 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x72b816u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0072b816u);
L_0072b816: ;
    s3_instruction(c, 0x0072b816u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0072b816 MOV EAX,ESI */
    s3_instruction(c, 0x0072b818u, 1u, 0x5eull, 0x0ull);
    {   /* 0072b818 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072b819u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072b819 RET 0x4 */
}
void fn_0072b81c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072b81cu, 6u, 0xafda1801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafda18u));  /* 0072b81c MOV dword ptr [ECX],0xafda18 */
    s3_instruction(c, 0x0072b822u, 7u, 0xbed6582583ull, 0x0ull);
    {   /* 0072b822 AND dword ptr [0xbed658],0x0 */
        uint32_t ad_ = 0xbed658u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072b829u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072b829 RET */
}
void fn_0072cb48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072cb48u, 1u, 0x56ull, 0x0ull);
    {   /* 0072cb48 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cb49u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072cb49 MOV ESI,ECX */
    s3_instruction(c, 0x0072cb4bu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0072cb4b CALL 0x72cb6c */
        c->r[4] -= 4; wr32(c->r[4], 0x72cb50u);
        CALL_FN(0072cb6c);
    }
    s3_verify_return(c, 0x0072cb50u);
    s3_instruction(c, 0x0072cb50u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0072cb50 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cb55u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072cb65; }  /* 0072cb55 JE 0x72cb65 */
    s3_instruction(c, 0x0072cb57u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0072cb57 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0072cb5au, 1u, 0x50ull, 0x0ull);
    {   /* 0072cb5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cb5bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0072cb5b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0072cb60u, 5u, 0xffcd6688e8ull, 0x0ull);
    {   /* 0072cb60 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x72cb65u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0072cb65u);
L_0072cb65: ;
    s3_instruction(c, 0x0072cb65u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0072cb65 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0072cb68u, 1u, 0x5eull, 0x0ull);
    {   /* 0072cb68 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072cb69u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072cb69 RET 0x4 */
}
void fn_0072cb6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072cb6cu, 5u, 0xab0c02b8ull, 0x0ull);
    c->r[0] = 0xab0c02u;  /* 0072cb6c MOV EAX,0xab0c02 */
    s3_instruction(c, 0x0072cb71u, 5u, 0x334022e8ull, 0x0ull);
    {   /* 0072cb71 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cb76u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0072cb76u);
    s3_instruction(c, 0x0072cb76u, 1u, 0x51ull, 0x0ull);
    {   /* 0072cb76 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cb77u, 1u, 0x56ull, 0x0ull);
    {   /* 0072cb77 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cb78u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072cb78 MOV ESI,ECX */
    s3_instruction(c, 0x0072cb7au, 7u, 0xafda78f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xafda78u));  /* 0072cb7a MOV dword ptr [ESI + -0x8],0xafda78 */
    s3_instruction(c, 0x0072cb81u, 7u, 0xafda2cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xafda2cu));  /* 0072cb81 MOV dword ptr [ESI + -0x4],0xafda2c */
    s3_instruction(c, 0x0072cb88u, 1u, 0x57ull, 0x0ull);
    {   /* 0072cb88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cb89u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0072cb89 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0072cb8cu, 6u, 0xafda2806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafda28u));  /* 0072cb8c MOV dword ptr [ESI],0xafda28 */
    s3_instruction(c, 0x0072cb92u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0072cb92 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cb96u, 6u, 0xf0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xf0u);  /* 0072cb96 LEA EDI,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x0072cb9cu, 2u, 0x6aull, 0x0ull);
    {   /* 0072cb9c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cb9eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0072cb9e MOV ECX,EDI */
    s3_instruction(c, 0x0072cba0u, 5u, 0xffcfbb6de8ull, 0x0ull);
    {   /* 0072cba0 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cba5u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0072cba5u);
    s3_instruction(c, 0x0072cba5u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0072cba5 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x0072cba7u, 2u, 0xff85ull, 0x0ull);
    {   /* 0072cba7 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cba9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0072cba9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0072cbadu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072cbb5; }  /* 0072cbad JE 0x72cbb5 */
    s3_instruction(c, 0x0072cbafu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0072cbaf MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0072cbb1u, 1u, 0x57ull, 0x0ull);
    {   /* 0072cbb1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cbb2u, 3u, 0x850ffull, 0x0ull);
    {   /* 0072cbb2 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x72cbb5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072cbb5u);
L_0072cbb5: ;
    s3_instruction(c, 0x0072cbb5u, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 0072cbb5 LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x0072cbbbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0072cbbb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0072cbbfu, 5u, 0x1690e8ull, 0x0ull);
    {   /* 0072cbbf CALL 0x72e254 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cbc4u);
        recomp_call(c, 0x72e254u);
    }
    s3_verify_return(c, 0x0072cbc4u);
    s3_instruction(c, 0x0072cbc4u, 6u, 0xe08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe0u);  /* 0072cbc4 LEA ECX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x0072cbcau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0072cbca MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0072cbceu, 5u, 0x1681e8ull, 0x0ull);
    {   /* 0072cbce CALL 0x72e254 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cbd3u);
        recomp_call(c, 0x72e254u);
    }
    s3_verify_return(c, 0x0072cbd3u);
    s3_instruction(c, 0x0072cbd3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0072cbd3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cbd7u, 5u, 0x72e20368ull, 0x0ull);
    {   /* 0072cbd7 PUSH 0x72e203 */
        uint32_t v_ = 0x72e203u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cbdcu, 2u, 0x86aull, 0x0ull);
    {   /* 0072cbdc PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cbdeu, 2u, 0x86aull, 0x0ull);
    {   /* 0072cbde PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cbe0u, 6u, 0xa0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa0u);  /* 0072cbe0 LEA EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0072cbe6u, 1u, 0x50ull, 0x0ull);
    {   /* 0072cbe6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cbe7u, 5u, 0x3344ace8ull, 0x0ull);
    {   /* 0072cbe7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cbecu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0072cbecu);
    s3_instruction(c, 0x0072cbecu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0072cbec OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cbf0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0072cbf0 MOV ECX,ESI */
    s3_instruction(c, 0x0072cbf2u, 5u, 0xffdc0e54e8ull, 0x0ull);
    {   /* 0072cbf2 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x72cbf7u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x0072cbf7u);
    s3_instruction(c, 0x0072cbf7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0072cbf7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0072cbfau, 1u, 0x5full, 0x0ull);
    {   /* 0072cbfa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0072cbfbu, 1u, 0x5eull, 0x0ull);
    {   /* 0072cbfb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072cbfcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0072cbfc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0072cc03u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0072cc03 LEAVE */
    s3_instruction(c, 0x0072cc04u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072cc04 RET */
}
void fn_0072d0b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072d0b8u, 1u, 0x55ull, 0x0ull);
    {   /* 0072d0b8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d0b9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0072d0b9 MOV EBP,ESP */
    s3_instruction(c, 0x0072d0bbu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 0072d0bb SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x0072d0beu, 1u, 0x53ull, 0x0ull);
    {   /* 0072d0be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d0bfu, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 0072d0bf MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0072d0c2u, 1u, 0x56ull, 0x0ull);
    {   /* 0072d0c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d0c3u, 1u, 0x57ull, 0x0ull);
    {   /* 0072d0c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d0c4u, 2u, 0xff33ull, 0x0ull);
    {   /* 0072d0c4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d0c6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072d0c6 MOV ESI,ECX */
    s3_instruction(c, 0x0072d0c8u, 3u, 0x647e39ull, 0x0ull);
    {   /* 0072d0c8 CMP dword ptr [ESI + 0x64],EDI */
        uint32_t ad_ = (c->r[6] + 0x64u);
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
    s3_instruction(c, 0x0072d0cbu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0072d0cb MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0072d0ceu, 3u, 0xf47d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 0072d0ce MOV dword ptr [EBP + -0xc],EDI */
    s3_instruction(c, 0x0072d0d1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d0dd; }  /* 0072d0d1 JNE 0x72d0dd */
    s3_instruction(c, 0x0072d0d3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0072d0d3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d0d8u, 5u, 0x332d07e8ull, 0x0ull);
    {   /* 0072d0d8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d0ddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d0ddu);
L_0072d0dd: ;
    s3_instruction(c, 0x0072d0ddu, 3u, 0x644e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x64u));  /* 0072d0dd MOV ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x0072d0e0u, 5u, 0xffcde83be8ull, 0x0ull);
    {   /* 0072d0e0 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d0e5u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0072d0e5u);
    s3_instruction(c, 0x0072d0e5u, 1u, 0x48ull, 0x0ull);
    {   /* 0072d0e5 DEC EAX */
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
    s3_instruction(c, 0x0072d0e6u, 3u, 0x647e39ull, 0x0ull);
    {   /* 0072d0e6 CMP dword ptr [ESI + 0x64],EDI */
        uint32_t ad_ = (c->r[6] + 0x64u);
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
    s3_instruction(c, 0x0072d0e9u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0072d0e9 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x0072d0ecu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d0f8; }  /* 0072d0ec JNE 0x72d0f8 */
    s3_instruction(c, 0x0072d0eeu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0072d0ee PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d0f3u, 5u, 0x332cece8ull, 0x0ull);
    {   /* 0072d0f3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d0f8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d0f8u);
L_0072d0f8: ;
    s3_instruction(c, 0x0072d0f8u, 3u, 0x644e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x64u));  /* 0072d0f8 MOV ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x0072d0fbu, 5u, 0xffcde847e8ull, 0x0ull);
    {   /* 0072d0fb CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d100u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0072d100u);
    s3_instruction(c, 0x0072d100u, 3u, 0x147d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x14u));  /* 0072d100 MOV EDI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0072d103u, 1u, 0x48ull, 0x0ull);
    {   /* 0072d103 DEC EAX */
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
    s3_instruction(c, 0x0072d104u, 1u, 0x57ull, 0x0ull);
    {   /* 0072d104 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d105u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0072d105 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0072d108u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d108 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d109u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0072d109 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0072d10cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d10c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d10du, 7u, 0x41e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x41u));  /* 0072d10d MOV dword ptr [EBP + -0x20],0x41 */
    s3_instruction(c, 0x0072d114u, 7u, 0x71e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x71u));  /* 0072d114 MOV dword ptr [EBP + -0x1c],0x71 */
    s3_instruction(c, 0x0072d11bu, 7u, 0xcae845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0xcau));  /* 0072d11b MOV dword ptr [EBP + -0x18],0xca */
    s3_instruction(c, 0x0072d122u, 7u, 0xb1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0xb1u));  /* 0072d122 MOV dword ptr [EBP + -0x14],0xb1 */
    s3_instruction(c, 0x0072d129u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0072d129 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x72d12fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072d12fu);
    s3_instruction(c, 0x0072d12fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0072d12f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d131u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072d15b; }  /* 0072d131 JE 0x72d15b */
    s3_instruction(c, 0x0072d133u, 1u, 0x57ull, 0x0ull);
    {   /* 0072d133 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d134u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d134 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d135u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0072d135 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0072d138u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d138 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d139u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0072d139 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x72d13fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072d13fu);
    s3_instruction(c, 0x0072d13fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0072d13f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d141u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d15b; }  /* 0072d141 JNE 0x72d15b */
    s3_instruction(c, 0x0072d143u, 7u, 0x202087d81ull, 0x0ull);
    {   /* 0072d143 CMP dword ptr [EBP + 0x8],0x202 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x202u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d14au, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d15b; }  /* 0072d14a JNE 0x72d15b */
    s3_instruction(c, 0x0072d14cu, 7u, 0xff000000988e83ull, 0x0ull);
    {   /* 0072d14c OR dword ptr [ESI + 0x98],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x98u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d153u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0072d153 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0072d156u, 5u, 0xd83e8ull, 0x0ull);
    {   /* 0072d156 CALL 0x72dede */
        c->r[4] -= 4; wr32(c->r[4], 0x72d15bu);
        recomp_call(c, 0x72dedeu);
    }
    s3_verify_return(c, 0x0072d15bu);
L_0072d15b: ;
    s3_instruction(c, 0x0072d15bu, 1u, 0x5full, 0x0ull);
    {   /* 0072d15b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0072d15cu, 1u, 0x5eull, 0x0ull);
    {   /* 0072d15c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072d15du, 1u, 0x5bull, 0x0ull);
    {   /* 0072d15d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0072d15eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0072d15e LEAVE */
    s3_instruction(c, 0x0072d15fu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0072d15f RET 0x10 */
}
