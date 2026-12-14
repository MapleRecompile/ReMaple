#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005e1199(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1199u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1199 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e119au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e119a MOV ESI,ECX */
    s3_instruction(c, 0x005e119cu, 5u, 0x524e8ull, 0x0ull);
    {   /* 005e119c CALL 0x5e16c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e11a1u);
        CALL_FN(005e16c5);
    }
    s3_verify_return(c, 0x005e11a1u);
    s3_instruction(c, 0x005e11a1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e11a1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e11a6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e11b4; }  /* 005e11a6 JE 0x5e11b4 */
    s3_instruction(c, 0x005e11a8u, 6u, 0xbf68080d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6808u);  /* 005e11a8 MOV ECX,dword ptr [0xbf6808] */
    s3_instruction(c, 0x005e11aeu, 1u, 0x56ull, 0x0ull);
    {   /* 005e11ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e11afu, 5u, 0xffffdec7e8ull, 0x0ull);
    {   /* 005e11af CALL 0x5df07b */
        c->r[4] -= 4; wr32(c->r[4], 0x5e11b4u);
        CALL_FN(005df07b);
    }
    s3_verify_return(c, 0x005e11b4u);
L_005e11b4: ;
    s3_instruction(c, 0x005e11b4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e11b4 MOV EAX,ESI */
    s3_instruction(c, 0x005e11b6u, 1u, 0x5eull, 0x0ull);
    {   /* 005e11b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e11b7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e11b7 RET 0x4 */
}
void fn_005e1277(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1277u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1277 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1278u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1278 MOV ESI,ECX */
    s3_instruction(c, 0x005e127au, 5u, 0x5a1e8ull, 0x0ull);
    {   /* 005e127a CALL 0x5e1820 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e127fu);
        CALL_FN(005e1820);
    }
    s3_verify_return(c, 0x005e127fu);
    s3_instruction(c, 0x005e127fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e127f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1284u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1292; }  /* 005e1284 JE 0x5e1292 */
    s3_instruction(c, 0x005e1286u, 6u, 0xbf68000d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6800u);  /* 005e1286 MOV ECX,dword ptr [0xbf6800] */
    s3_instruction(c, 0x005e128cu, 1u, 0x56ull, 0x0ull);
    {   /* 005e128c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e128du, 5u, 0xffffde37e8ull, 0x0ull);
    {   /* 005e128d CALL 0x5df0c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1292u);
        CALL_FN(005df0c9);
    }
    s3_verify_return(c, 0x005e1292u);
L_005e1292: ;
    s3_instruction(c, 0x005e1292u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1292 MOV EAX,ESI */
    s3_instruction(c, 0x005e1294u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1294 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1295u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1295 RET 0x4 */
}
void fn_005e1338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1338u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1338 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1339u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1339 MOV ESI,ECX */
    s3_instruction(c, 0x005e133bu, 5u, 0x5d3e8ull, 0x0ull);
    {   /* 005e133b CALL 0x5e1913 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1340u);
        CALL_FN(005e1913);
    }
    s3_verify_return(c, 0x005e1340u);
    s3_instruction(c, 0x005e1340u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1340 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1345u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1353; }  /* 005e1345 JE 0x5e1353 */
    s3_instruction(c, 0x005e1347u, 6u, 0xbf6be40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6be4u);  /* 005e1347 MOV ECX,dword ptr [0xbf6be4] */
    s3_instruction(c, 0x005e134du, 1u, 0x56ull, 0x0ull);
    {   /* 005e134d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e134eu, 5u, 0xffffdd9de8ull, 0x0ull);
    {   /* 005e134e CALL 0x5df0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1353u);
        CALL_FN(005df0f0);
    }
    s3_verify_return(c, 0x005e1353u);
L_005e1353: ;
    s3_instruction(c, 0x005e1353u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1353 MOV EAX,ESI */
    s3_instruction(c, 0x005e1355u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1355 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1356u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1356 RET 0x4 */
}
void fn_005e1359(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1359u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1359 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e135au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e135a MOV ESI,ECX */
    s3_instruction(c, 0x005e135cu, 5u, 0x603e8ull, 0x0ull);
    {   /* 005e135c CALL 0x5e1964 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1361u);
        CALL_FN(005e1964);
    }
    s3_verify_return(c, 0x005e1361u);
    s3_instruction(c, 0x005e1361u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1361 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1366u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1374; }  /* 005e1366 JE 0x5e1374 */
    s3_instruction(c, 0x005e1368u, 6u, 0xbf6be00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6be0u);  /* 005e1368 MOV ECX,dword ptr [0xbf6be0] */
    s3_instruction(c, 0x005e136eu, 1u, 0x56ull, 0x0ull);
    {   /* 005e136e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e136fu, 5u, 0xffffdda3e8ull, 0x0ull);
    {   /* 005e136f CALL 0x5df117 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1374u);
        CALL_FN(005df117);
    }
    s3_verify_return(c, 0x005e1374u);
L_005e1374: ;
    s3_instruction(c, 0x005e1374u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1374 MOV EAX,ESI */
    s3_instruction(c, 0x005e1376u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1376 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1377u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1377 RET 0x4 */
}
void fn_005e137a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e137au, 1u, 0x56ull, 0x0ull);
    {   /* 005e137a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e137bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e137b MOV ESI,ECX */
    s3_instruction(c, 0x005e137du, 5u, 0x643e8ull, 0x0ull);
    {   /* 005e137d CALL 0x5e19c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1382u);
        CALL_FN(005e19c5);
    }
    s3_verify_return(c, 0x005e1382u);
    s3_instruction(c, 0x005e1382u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1382 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1387u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1395; }  /* 005e1387 JE 0x5e1395 */
    s3_instruction(c, 0x005e1389u, 6u, 0xbf6bdc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bdcu);  /* 005e1389 MOV ECX,dword ptr [0xbf6bdc] */
    s3_instruction(c, 0x005e138fu, 1u, 0x56ull, 0x0ull);
    {   /* 005e138f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1390u, 5u, 0xffffdda9e8ull, 0x0ull);
    {   /* 005e1390 CALL 0x5df13e */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1395u);
        CALL_FN(005df13e);
    }
    s3_verify_return(c, 0x005e1395u);
L_005e1395: ;
    s3_instruction(c, 0x005e1395u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1395 MOV EAX,ESI */
    s3_instruction(c, 0x005e1397u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1397 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1398u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1398 RET 0x4 */
}
void fn_005e139b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e139bu, 1u, 0x56ull, 0x0ull);
    {   /* 005e139b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e139cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e139c MOV ESI,ECX */
    s3_instruction(c, 0x005e139eu, 5u, 0x66de8ull, 0x0ull);
    {   /* 005e139e CALL 0x5e1a10 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e13a3u);
        CALL_FN(005e1a10);
    }
    s3_verify_return(c, 0x005e13a3u);
    s3_instruction(c, 0x005e13a3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e13a3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e13a8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e13b6; }  /* 005e13a8 JE 0x5e13b6 */
    s3_instruction(c, 0x005e13aau, 6u, 0xbf6bd80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bd8u);  /* 005e13aa MOV ECX,dword ptr [0xbf6bd8] */
    s3_instruction(c, 0x005e13b0u, 1u, 0x56ull, 0x0ull);
    {   /* 005e13b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e13b1u, 5u, 0xffffddafe8ull, 0x0ull);
    {   /* 005e13b1 CALL 0x5df165 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e13b6u);
        CALL_FN(005df165);
    }
    s3_verify_return(c, 0x005e13b6u);
L_005e13b6: ;
    s3_instruction(c, 0x005e13b6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e13b6 MOV EAX,ESI */
    s3_instruction(c, 0x005e13b8u, 1u, 0x5eull, 0x0ull);
    {   /* 005e13b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e13b9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e13b9 RET 0x4 */
}
void fn_005e13bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e13bcu, 1u, 0x56ull, 0x0ull);
    {   /* 005e13bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e13bdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e13bd MOV ESI,ECX */
    s3_instruction(c, 0x005e13bfu, 5u, 0x664e8ull, 0x0ull);
    {   /* 005e13bf CALL 0x5e1a28 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e13c4u);
        CALL_FN(005e1a28);
    }
    s3_verify_return(c, 0x005e13c4u);
    s3_instruction(c, 0x005e13c4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e13c4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e13c9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e13d7; }  /* 005e13c9 JE 0x5e13d7 */
    s3_instruction(c, 0x005e13cbu, 6u, 0xbf6bd40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bd4u);  /* 005e13cb MOV ECX,dword ptr [0xbf6bd4] */
    s3_instruction(c, 0x005e13d1u, 1u, 0x56ull, 0x0ull);
    {   /* 005e13d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e13d2u, 5u, 0xffffddb5e8ull, 0x0ull);
    {   /* 005e13d2 CALL 0x5df18c */
        c->r[4] -= 4; wr32(c->r[4], 0x5e13d7u);
        CALL_FN(005df18c);
    }
    s3_verify_return(c, 0x005e13d7u);
L_005e13d7: ;
    s3_instruction(c, 0x005e13d7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e13d7 MOV EAX,ESI */
    s3_instruction(c, 0x005e13d9u, 1u, 0x5eull, 0x0ull);
    {   /* 005e13d9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e13dau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e13da RET 0x4 */
}
void fn_005e13dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e13ddu, 1u, 0x56ull, 0x0ull);
    {   /* 005e13dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e13deu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e13de MOV ESI,ECX */
    s3_instruction(c, 0x005e13e0u, 5u, 0x65be8ull, 0x0ull);
    {   /* 005e13e0 CALL 0x5e1a40 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e13e5u);
        CALL_FN(005e1a40);
    }
    s3_verify_return(c, 0x005e13e5u);
    s3_instruction(c, 0x005e13e5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e13e5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e13eau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e13f8; }  /* 005e13ea JE 0x5e13f8 */
    s3_instruction(c, 0x005e13ecu, 6u, 0xbf6bd00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bd0u);  /* 005e13ec MOV ECX,dword ptr [0xbf6bd0] */
    s3_instruction(c, 0x005e13f2u, 1u, 0x56ull, 0x0ull);
    {   /* 005e13f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e13f3u, 5u, 0xffffddbbe8ull, 0x0ull);
    {   /* 005e13f3 CALL 0x5df1b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e13f8u);
        CALL_FN(005df1b3);
    }
    s3_verify_return(c, 0x005e13f8u);
L_005e13f8: ;
    s3_instruction(c, 0x005e13f8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e13f8 MOV EAX,ESI */
    s3_instruction(c, 0x005e13fau, 1u, 0x5eull, 0x0ull);
    {   /* 005e13fa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e13fbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e13fb RET 0x4 */
}
void fn_005e13fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e13feu, 1u, 0x56ull, 0x0ull);
    {   /* 005e13fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e13ffu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e13ff MOV ESI,ECX */
    s3_instruction(c, 0x005e1401u, 5u, 0x652e8ull, 0x0ull);
    {   /* 005e1401 CALL 0x5e1a58 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1406u);
        CALL_FN(005e1a58);
    }
    s3_verify_return(c, 0x005e1406u);
    s3_instruction(c, 0x005e1406u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1406 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e140bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1419; }  /* 005e140b JE 0x5e1419 */
    s3_instruction(c, 0x005e140du, 6u, 0xbf6bcc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bccu);  /* 005e140d MOV ECX,dword ptr [0xbf6bcc] */
    s3_instruction(c, 0x005e1413u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1413 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1414u, 5u, 0xffffddc1e8ull, 0x0ull);
    {   /* 005e1414 CALL 0x5df1da */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1419u);
        CALL_FN(005df1da);
    }
    s3_verify_return(c, 0x005e1419u);
L_005e1419: ;
    s3_instruction(c, 0x005e1419u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1419 MOV EAX,ESI */
    s3_instruction(c, 0x005e141bu, 1u, 0x5eull, 0x0ull);
    {   /* 005e141b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e141cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e141c RET 0x4 */
}
void fn_005e141f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e141fu, 1u, 0x56ull, 0x0ull);
    {   /* 005e141f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1420u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1420 MOV ESI,ECX */
    s3_instruction(c, 0x005e1422u, 5u, 0x649e8ull, 0x0ull);
    {   /* 005e1422 CALL 0x5e1a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1427u);
        CALL_FN(005e1a70);
    }
    s3_verify_return(c, 0x005e1427u);
    s3_instruction(c, 0x005e1427u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1427 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e142cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e143a; }  /* 005e142c JE 0x5e143a */
    s3_instruction(c, 0x005e142eu, 6u, 0xbf6bc80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bc8u);  /* 005e142e MOV ECX,dword ptr [0xbf6bc8] */
    s3_instruction(c, 0x005e1434u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1434 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1435u, 5u, 0xffffddc7e8ull, 0x0ull);
    {   /* 005e1435 CALL 0x5df201 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e143au);
        CALL_FN(005df201);
    }
    s3_verify_return(c, 0x005e143au);
L_005e143a: ;
    s3_instruction(c, 0x005e143au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e143a MOV EAX,ESI */
    s3_instruction(c, 0x005e143cu, 1u, 0x5eull, 0x0ull);
    {   /* 005e143c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e143du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e143d RET 0x4 */
}
void fn_005e1440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1440u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1440 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1441u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1441 MOV ESI,ECX */
    s3_instruction(c, 0x005e1443u, 5u, 0x640e8ull, 0x0ull);
    {   /* 005e1443 CALL 0x5e1a88 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1448u);
        CALL_FN(005e1a88);
    }
    s3_verify_return(c, 0x005e1448u);
    s3_instruction(c, 0x005e1448u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1448 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e144du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e145b; }  /* 005e144d JE 0x5e145b */
    s3_instruction(c, 0x005e144fu, 6u, 0xbf6bc40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bc4u);  /* 005e144f MOV ECX,dword ptr [0xbf6bc4] */
    s3_instruction(c, 0x005e1455u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1455 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1456u, 5u, 0xffffddcde8ull, 0x0ull);
    {   /* 005e1456 CALL 0x5df228 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e145bu);
        CALL_FN(005df228);
    }
    s3_verify_return(c, 0x005e145bu);
L_005e145b: ;
    s3_instruction(c, 0x005e145bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e145b MOV EAX,ESI */
    s3_instruction(c, 0x005e145du, 1u, 0x5eull, 0x0ull);
    {   /* 005e145d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e145eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e145e RET 0x4 */
}
void fn_005e1461(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1461u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1461 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1462u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1462 MOV ESI,ECX */
    s3_instruction(c, 0x005e1464u, 5u, 0x637e8ull, 0x0ull);
    {   /* 005e1464 CALL 0x5e1aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1469u);
        CALL_FN(005e1aa0);
    }
    s3_verify_return(c, 0x005e1469u);
    s3_instruction(c, 0x005e1469u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1469 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e146eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e147c; }  /* 005e146e JE 0x5e147c */
    s3_instruction(c, 0x005e1470u, 6u, 0xbf67fc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67fcu);  /* 005e1470 MOV ECX,dword ptr [0xbf67fc] */
    s3_instruction(c, 0x005e1476u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1476 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1477u, 5u, 0xffffddd3e8ull, 0x0ull);
    {   /* 005e1477 CALL 0x5df24f */
        c->r[4] -= 4; wr32(c->r[4], 0x5e147cu);
        CALL_FN(005df24f);
    }
    s3_verify_return(c, 0x005e147cu);
L_005e147c: ;
    s3_instruction(c, 0x005e147cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e147c MOV EAX,ESI */
    s3_instruction(c, 0x005e147eu, 1u, 0x5eull, 0x0ull);
    {   /* 005e147e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e147fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e147f RET 0x4 */
}
void fn_005e1482(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1482u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1482 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1483u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1483 MOV ESI,ECX */
    s3_instruction(c, 0x005e1485u, 5u, 0x6a7e8ull, 0x0ull);
    {   /* 005e1485 CALL 0x5e1b31 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e148au);
        CALL_FN(005e1b31);
    }
    s3_verify_return(c, 0x005e148au);
    s3_instruction(c, 0x005e148au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e148a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e148fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e149c; }  /* 005e148f JE 0x5e149c */
    s3_instruction(c, 0x005e1491u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1491 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1492u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e1492 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e1497u, 5u, 0xffe21d51e8ull, 0x0ull);
    {   /* 005e1497 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e149cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e149cu);
L_005e149c: ;
    s3_instruction(c, 0x005e149cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e149c MOV EAX,ESI */
    s3_instruction(c, 0x005e149eu, 1u, 0x5eull, 0x0ull);
    {   /* 005e149e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e149fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e149f RET 0x4 */
}
void fn_005e14c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e14c2u, 1u, 0x56ull, 0x0ull);
    {   /* 005e14c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e14c3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e14c3 MOV ESI,ECX */
    s3_instruction(c, 0x005e14c5u, 5u, 0x675e8ull, 0x0ull);
    {   /* 005e14c5 CALL 0x5e1b3f */
        c->r[4] -= 4; wr32(c->r[4], 0x5e14cau);
        CALL_FN(005e1b3f);
    }
    s3_verify_return(c, 0x005e14cau);
    s3_instruction(c, 0x005e14cau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e14ca TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e14cfu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e14dc; }  /* 005e14cf JE 0x5e14dc */
    s3_instruction(c, 0x005e14d1u, 1u, 0x56ull, 0x0ull);
    {   /* 005e14d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e14d2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e14d2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e14d7u, 5u, 0xffe21d11e8ull, 0x0ull);
    {   /* 005e14d7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e14dcu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e14dcu);
L_005e14dc: ;
    s3_instruction(c, 0x005e14dcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e14dc MOV EAX,ESI */
    s3_instruction(c, 0x005e14deu, 1u, 0x5eull, 0x0ull);
    {   /* 005e14de POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e14dfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e14df RET 0x4 */
}
void fn_005e14e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e14e2u, 1u, 0x56ull, 0x0ull);
    {   /* 005e14e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e14e3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e14e3 MOV ESI,ECX */
    s3_instruction(c, 0x005e14e5u, 5u, 0x65ce8ull, 0x0ull);
    {   /* 005e14e5 CALL 0x5e1b46 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e14eau);
        CALL_FN(005e1b46);
    }
    s3_verify_return(c, 0x005e14eau);
    s3_instruction(c, 0x005e14eau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e14ea TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e14efu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e14fc; }  /* 005e14ef JE 0x5e14fc */
    s3_instruction(c, 0x005e14f1u, 1u, 0x56ull, 0x0ull);
    {   /* 005e14f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e14f2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e14f2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e14f7u, 5u, 0xffe21cf1e8ull, 0x0ull);
    {   /* 005e14f7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e14fcu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e14fcu);
L_005e14fc: ;
    s3_instruction(c, 0x005e14fcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e14fc MOV EAX,ESI */
    s3_instruction(c, 0x005e14feu, 1u, 0x5eull, 0x0ull);
    {   /* 005e14fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e14ffu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e14ff RET 0x4 */
}
void fn_005e1502(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1502u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1502 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1503u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1503 MOV ESI,ECX */
    s3_instruction(c, 0x005e1505u, 5u, 0x643e8ull, 0x0ull);
    {   /* 005e1505 CALL 0x5e1b4d */
        c->r[4] -= 4; wr32(c->r[4], 0x5e150au);
        CALL_FN(005e1b4d);
    }
    s3_verify_return(c, 0x005e150au);
    s3_instruction(c, 0x005e150au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e150a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e150fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e151c; }  /* 005e150f JE 0x5e151c */
    s3_instruction(c, 0x005e1511u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1511 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1512u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e1512 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e1517u, 5u, 0xffe21cd1e8ull, 0x0ull);
    {   /* 005e1517 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e151cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e151cu);
L_005e151c: ;
    s3_instruction(c, 0x005e151cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e151c MOV EAX,ESI */
    s3_instruction(c, 0x005e151eu, 1u, 0x5eull, 0x0ull);
    {   /* 005e151e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e151fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e151f RET 0x4 */
}
void fn_005e1522(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1522u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1522 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1523u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1523 MOV ESI,ECX */
    s3_instruction(c, 0x005e1525u, 5u, 0x62ae8ull, 0x0ull);
    {   /* 005e1525 CALL 0x5e1b54 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e152au);
        CALL_FN(005e1b54);
    }
    s3_verify_return(c, 0x005e152au);
    s3_instruction(c, 0x005e152au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e152a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e152fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e153c; }  /* 005e152f JE 0x5e153c */
    s3_instruction(c, 0x005e1531u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1531 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1532u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e1532 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e1537u, 5u, 0xffe21cb1e8ull, 0x0ull);
    {   /* 005e1537 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e153cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e153cu);
L_005e153c: ;
    s3_instruction(c, 0x005e153cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e153c MOV EAX,ESI */
    s3_instruction(c, 0x005e153eu, 1u, 0x5eull, 0x0ull);
    {   /* 005e153e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e153fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e153f RET 0x4 */
}
void fn_005e1542(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1542u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1542 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1543u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1543 MOV ESI,ECX */
    s3_instruction(c, 0x005e1545u, 5u, 0x611e8ull, 0x0ull);
    {   /* 005e1545 CALL 0x5e1b5b */
        c->r[4] -= 4; wr32(c->r[4], 0x5e154au);
        CALL_FN(005e1b5b);
    }
    s3_verify_return(c, 0x005e154au);
    s3_instruction(c, 0x005e154au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e154a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e154fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e155c; }  /* 005e154f JE 0x5e155c */
    s3_instruction(c, 0x005e1551u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1551 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1552u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e1552 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e1557u, 5u, 0xffe21c91e8ull, 0x0ull);
    {   /* 005e1557 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e155cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e155cu);
L_005e155c: ;
    s3_instruction(c, 0x005e155cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e155c MOV EAX,ESI */
    s3_instruction(c, 0x005e155eu, 1u, 0x5eull, 0x0ull);
    {   /* 005e155e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e155fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e155f RET 0x4 */
}
void fn_005e1562(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1562u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1562 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1563u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1563 MOV ESI,ECX */
    s3_instruction(c, 0x005e1565u, 5u, 0x5f8e8ull, 0x0ull);
    {   /* 005e1565 CALL 0x5e1b62 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e156au);
        CALL_FN(005e1b62);
    }
    s3_verify_return(c, 0x005e156au);
    s3_instruction(c, 0x005e156au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e156a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e156fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e157c; }  /* 005e156f JE 0x5e157c */
    s3_instruction(c, 0x005e1571u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1571 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1572u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e1572 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e1577u, 5u, 0xffe21c71e8ull, 0x0ull);
    {   /* 005e1577 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e157cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e157cu);
L_005e157c: ;
    s3_instruction(c, 0x005e157cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e157c MOV EAX,ESI */
    s3_instruction(c, 0x005e157eu, 1u, 0x5eull, 0x0ull);
    {   /* 005e157e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e157fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e157f RET 0x4 */
}
void fn_005e1582(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1582u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1582 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1583u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1583 MOV ESI,ECX */
    s3_instruction(c, 0x005e1585u, 5u, 0x5dfe8ull, 0x0ull);
    {   /* 005e1585 CALL 0x5e1b69 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e158au);
        CALL_FN(005e1b69);
    }
    s3_verify_return(c, 0x005e158au);
    s3_instruction(c, 0x005e158au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e158a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e158fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e159c; }  /* 005e158f JE 0x5e159c */
    s3_instruction(c, 0x005e1591u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1591 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1592u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e1592 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e1597u, 5u, 0xffe21c51e8ull, 0x0ull);
    {   /* 005e1597 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e159cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e159cu);
L_005e159c: ;
    s3_instruction(c, 0x005e159cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e159c MOV EAX,ESI */
    s3_instruction(c, 0x005e159eu, 1u, 0x5eull, 0x0ull);
    {   /* 005e159e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e159fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e159f RET 0x4 */
}
void fn_005e15a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e15a2u, 1u, 0x56ull, 0x0ull);
    {   /* 005e15a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e15a3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e15a3 MOV ESI,ECX */
    s3_instruction(c, 0x005e15a5u, 5u, 0x5c6e8ull, 0x0ull);
    {   /* 005e15a5 CALL 0x5e1b70 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e15aau);
        CALL_FN(005e1b70);
    }
    s3_verify_return(c, 0x005e15aau);
    s3_instruction(c, 0x005e15aau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e15aa TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e15afu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e15bc; }  /* 005e15af JE 0x5e15bc */
    s3_instruction(c, 0x005e15b1u, 1u, 0x56ull, 0x0ull);
    {   /* 005e15b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e15b2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e15b2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e15b7u, 5u, 0xffe21c31e8ull, 0x0ull);
    {   /* 005e15b7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e15bcu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e15bcu);
L_005e15bc: ;
    s3_instruction(c, 0x005e15bcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e15bc MOV EAX,ESI */
    s3_instruction(c, 0x005e15beu, 1u, 0x5eull, 0x0ull);
    {   /* 005e15be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e15bfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e15bf RET 0x4 */
}
void fn_005e15c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e15c2u, 1u, 0x56ull, 0x0ull);
    {   /* 005e15c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e15c3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e15c3 MOV ESI,ECX */
    s3_instruction(c, 0x005e15c5u, 5u, 0x5ade8ull, 0x0ull);
    {   /* 005e15c5 CALL 0x5e1b77 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e15cau);
        CALL_FN(005e1b77);
    }
    s3_verify_return(c, 0x005e15cau);
    s3_instruction(c, 0x005e15cau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e15ca TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e15cfu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e15dc; }  /* 005e15cf JE 0x5e15dc */
    s3_instruction(c, 0x005e15d1u, 1u, 0x56ull, 0x0ull);
    {   /* 005e15d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e15d2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e15d2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e15d7u, 5u, 0xffe21c11e8ull, 0x0ull);
    {   /* 005e15d7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e15dcu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e15dcu);
L_005e15dc: ;
    s3_instruction(c, 0x005e15dcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e15dc MOV EAX,ESI */
    s3_instruction(c, 0x005e15deu, 1u, 0x5eull, 0x0ull);
    {   /* 005e15de POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e15dfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e15df RET 0x4 */
}
void fn_005e15e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e15e2u, 1u, 0x56ull, 0x0ull);
    {   /* 005e15e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e15e3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e15e3 MOV ESI,ECX */
    s3_instruction(c, 0x005e15e5u, 5u, 0x594e8ull, 0x0ull);
    {   /* 005e15e5 CALL 0x5e1b7e */
        c->r[4] -= 4; wr32(c->r[4], 0x5e15eau);
        CALL_FN(005e1b7e);
    }
    s3_verify_return(c, 0x005e15eau);
    s3_instruction(c, 0x005e15eau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e15ea TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e15efu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e15fc; }  /* 005e15ef JE 0x5e15fc */
    s3_instruction(c, 0x005e15f1u, 1u, 0x56ull, 0x0ull);
    {   /* 005e15f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e15f2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e15f2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e15f7u, 5u, 0xffe21bf1e8ull, 0x0ull);
    {   /* 005e15f7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e15fcu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e15fcu);
L_005e15fc: ;
    s3_instruction(c, 0x005e15fcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e15fc MOV EAX,ESI */
    s3_instruction(c, 0x005e15feu, 1u, 0x5eull, 0x0ull);
    {   /* 005e15fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e15ffu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e15ff RET 0x4 */
}
void fn_005e1602(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1602u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1602 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1603u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1603 MOV ESI,ECX */
    s3_instruction(c, 0x005e1605u, 5u, 0x57be8ull, 0x0ull);
    {   /* 005e1605 CALL 0x5e1b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e160au);
        CALL_FN(005e1b85);
    }
    s3_verify_return(c, 0x005e160au);
    s3_instruction(c, 0x005e160au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e160a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e160fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e161c; }  /* 005e160f JE 0x5e161c */
    s3_instruction(c, 0x005e1611u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1611 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1612u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e1612 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e1617u, 5u, 0xffe21bd1e8ull, 0x0ull);
    {   /* 005e1617 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e161cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e161cu);
L_005e161c: ;
    s3_instruction(c, 0x005e161cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e161c MOV EAX,ESI */
    s3_instruction(c, 0x005e161eu, 1u, 0x5eull, 0x0ull);
    {   /* 005e161e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e161fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e161f RET 0x4 */
}
void fn_005e1622(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1622u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1622 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1623u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1623 MOV ESI,ECX */
    s3_instruction(c, 0x005e1625u, 5u, 0x562e8ull, 0x0ull);
    {   /* 005e1625 CALL 0x5e1b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5e162au);
        CALL_FN(005e1b8c);
    }
    s3_verify_return(c, 0x005e162au);
    s3_instruction(c, 0x005e162au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e162a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e162fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e163c; }  /* 005e162f JE 0x5e163c */
    s3_instruction(c, 0x005e1631u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1631 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1632u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e1632 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e1637u, 5u, 0xffe21bb1e8ull, 0x0ull);
    {   /* 005e1637 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e163cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e163cu);
L_005e163c: ;
    s3_instruction(c, 0x005e163cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e163c MOV EAX,ESI */
    s3_instruction(c, 0x005e163eu, 1u, 0x5eull, 0x0ull);
    {   /* 005e163e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e163fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e163f RET 0x4 */
}
void fn_005e1642(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1642u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1642 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1643u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1643 MOV ESI,ECX */
    s3_instruction(c, 0x005e1645u, 5u, 0x549e8ull, 0x0ull);
    {   /* 005e1645 CALL 0x5e1b93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e164au);
        CALL_FN(005e1b93);
    }
    s3_verify_return(c, 0x005e164au);
    s3_instruction(c, 0x005e164au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e164a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e164fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e165c; }  /* 005e164f JE 0x5e165c */
    s3_instruction(c, 0x005e1651u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1651 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1652u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e1652 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e1657u, 5u, 0xffe21b91e8ull, 0x0ull);
    {   /* 005e1657 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e165cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e165cu);
L_005e165c: ;
    s3_instruction(c, 0x005e165cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e165c MOV EAX,ESI */
    s3_instruction(c, 0x005e165eu, 1u, 0x5eull, 0x0ull);
    {   /* 005e165e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e165fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e165f RET 0x4 */
}
void fn_005e1662(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1662u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1662 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1663u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1663 MOV ESI,ECX */
    s3_instruction(c, 0x005e1665u, 5u, 0x530e8ull, 0x0ull);
    {   /* 005e1665 CALL 0x5e1b9a */
        c->r[4] -= 4; wr32(c->r[4], 0x5e166au);
        CALL_FN(005e1b9a);
    }
    s3_verify_return(c, 0x005e166au);
    s3_instruction(c, 0x005e166au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e166a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e166fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e167d; }  /* 005e166f JE 0x5e167d */
    s3_instruction(c, 0x005e1671u, 6u, 0xbf67f80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67f8u);  /* 005e1671 MOV ECX,dword ptr [0xbf67f8] */
    s3_instruction(c, 0x005e1677u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1677 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1678u, 5u, 0xffffdbf9e8ull, 0x0ull);
    {   /* 005e1678 CALL 0x5df276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e167du);
        CALL_FN(005df276);
    }
    s3_verify_return(c, 0x005e167du);
L_005e167d: ;
    s3_instruction(c, 0x005e167du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e167d MOV EAX,ESI */
    s3_instruction(c, 0x005e167fu, 1u, 0x5eull, 0x0ull);
    {   /* 005e167f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1680u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1680 RET 0x4 */
}
void fn_005e1683(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1683u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1683 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1684u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1684 MOV ESI,ECX */
    s3_instruction(c, 0x005e1686u, 5u, 0x527e8ull, 0x0ull);
    {   /* 005e1686 CALL 0x5e1bb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e168bu);
        CALL_FN(005e1bb2);
    }
    s3_verify_return(c, 0x005e168bu);
    s3_instruction(c, 0x005e168bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e168b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1690u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e169e; }  /* 005e1690 JE 0x5e169e */
    s3_instruction(c, 0x005e1692u, 6u, 0xbf68d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68d4u);  /* 005e1692 MOV ECX,dword ptr [0xbf68d4] */
    s3_instruction(c, 0x005e1698u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1698 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1699u, 5u, 0xffffdbffe8ull, 0x0ull);
    {   /* 005e1699 CALL 0x5df29d */
        c->r[4] -= 4; wr32(c->r[4], 0x5e169eu);
        CALL_FN(005df29d);
    }
    s3_verify_return(c, 0x005e169eu);
L_005e169e: ;
    s3_instruction(c, 0x005e169eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e169e MOV EAX,ESI */
    s3_instruction(c, 0x005e16a0u, 1u, 0x5eull, 0x0ull);
    {   /* 005e16a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e16a1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e16a1 RET 0x4 */
}
void fn_005e16a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e16a4u, 1u, 0x56ull, 0x0ull);
    {   /* 005e16a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e16a5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e16a5 MOV ESI,ECX */
    s3_instruction(c, 0x005e16a7u, 5u, 0x51ee8ull, 0x0ull);
    {   /* 005e16a7 CALL 0x5e1bca */
        c->r[4] -= 4; wr32(c->r[4], 0x5e16acu);
        CALL_FN(005e1bca);
    }
    s3_verify_return(c, 0x005e16acu);
    s3_instruction(c, 0x005e16acu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e16ac TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e16b1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e16bf; }  /* 005e16b1 JE 0x5e16bf */
    s3_instruction(c, 0x005e16b3u, 6u, 0xbf67f40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67f4u);  /* 005e16b3 MOV ECX,dword ptr [0xbf67f4] */
    s3_instruction(c, 0x005e16b9u, 1u, 0x56ull, 0x0ull);
    {   /* 005e16b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e16bau, 5u, 0xffffdc05e8ull, 0x0ull);
    {   /* 005e16ba CALL 0x5df2c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e16bfu);
        CALL_FN(005df2c4);
    }
    s3_verify_return(c, 0x005e16bfu);
L_005e16bf: ;
    s3_instruction(c, 0x005e16bfu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e16bf MOV EAX,ESI */
    s3_instruction(c, 0x005e16c1u, 1u, 0x5eull, 0x0ull);
    {   /* 005e16c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e16c2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e16c2 RET 0x4 */
}
void fn_005e16c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e16c5u, 5u, 0xa95af8b8ull, 0x0ull);
    c->r[0] = 0xa95af8u;  /* 005e16c5 MOV EAX,0xa95af8 */
    s3_instruction(c, 0x005e16cau, 5u, 0x47f4c9e8ull, 0x0ull);
    {   /* 005e16ca CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e16cfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e16cfu);
    s3_instruction(c, 0x005e16cfu, 1u, 0x51ull, 0x0ull);
    {   /* 005e16cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e16d0u, 1u, 0x56ull, 0x0ull);
    {   /* 005e16d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e16d1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e16d1 MOV ESI,ECX */
    s3_instruction(c, 0x005e16d3u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e16d3 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e16d6u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 005e16d6 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x005e16d9u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005e16d9 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005e16e0u, 5u, 0x24e8ull, 0x0ull);
    {   /* 005e16e0 CALL 0x5e1709 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e16e5u);
        CALL_FN(005e1709);
    }
    s3_verify_return(c, 0x005e16e5u);
    s3_instruction(c, 0x005e16e5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e16e5 MOV EAX,ESI */
    s3_instruction(c, 0x005e16e7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e16e7 NEG EAX */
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
    s3_instruction(c, 0x005e16e9u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005e16e9 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005e16ecu, 2u, 0xc01bull, 0x0ull);
    {   /* 005e16ec SBB EAX,EAX */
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
    s3_instruction(c, 0x005e16eeu, 2u, 0xc123ull, 0x0ull);
    {   /* 005e16ee AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e16f0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e16f0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e16f3u, 6u, 0xaf66a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf66a4u));  /* 005e16f3 MOV dword ptr [EAX],0xaf66a4 */
    s3_instruction(c, 0x005e16f9u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005e16f9 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005e16ffu, 1u, 0x5eull, 0x0ull);
    {   /* 005e16ff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1700u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e1700 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e1707u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e1707 LEAVE */
    s3_instruction(c, 0x005e1708u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1708 RET */
}
void fn_005e1709(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1709u, 5u, 0xa95b22b8ull, 0x0ull);
    c->r[0] = 0xa95b22u;  /* 005e1709 MOV EAX,0xa95b22 */
    s3_instruction(c, 0x005e170eu, 5u, 0x47f485e8ull, 0x0ull);
    {   /* 005e170e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1713u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e1713u);
    s3_instruction(c, 0x005e1713u, 1u, 0x51ull, 0x0ull);
    {   /* 005e1713 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1714u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1714 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1715u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1715 MOV ESI,ECX */
    s3_instruction(c, 0x005e1717u, 1u, 0x57ull, 0x0ull);
    {   /* 005e1717 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1718u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e1718 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e171bu, 3u, 0x204e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20u);  /* 005e171b LEA ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x005e171eu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 005e171e MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005e1725u, 6u, 0xaf207401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2074u));  /* 005e1725 MOV dword ptr [ECX],0xaf2074 */
    s3_instruction(c, 0x005e172bu, 5u, 0xffe93092e8ull, 0x0ull);
    {   /* 005e172b CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1730u);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x005e1730u);
    s3_instruction(c, 0x005e1730u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005e1730 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005e1733u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005e1733 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005e1737u, 6u, 0xaf676801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6768u));  /* 005e1737 MOV dword ptr [ECX],0xaf6768 */
    s3_instruction(c, 0x005e173du, 5u, 0xfffffadae8ull, 0x0ull);
    {   /* 005e173d CALL 0x5e121c */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1742u);
        recomp_call(c, 0x5e121cu);
    }
    s3_verify_return(c, 0x005e1742u);
    s3_instruction(c, 0x005e1742u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005e1742 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1746u, 4u, 0x87e83ull, 0x0ull);
    {   /* 005e1746 CMP dword ptr [ESI + 0x8],0x0 */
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
    s3_instruction(c, 0x005e174au, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 005e174a LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005e174du, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e175c; }  /* 005e174d JE 0x5e175c */
    s3_instruction(c, 0x005e174fu, 2u, 0x6aull, 0x0ull);
    {   /* 005e174f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1751u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005e1751 MOV ECX,EDI */
    s3_instruction(c, 0x005e1753u, 5u, 0xffffb197e8ull, 0x0ull);
    {   /* 005e1753 CALL 0x5dc8ef */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1758u);
        recomp_call(c, 0x5dc8efu);
    }
    s3_verify_return(c, 0x005e1758u);
    s3_instruction(c, 0x005e1758u, 4u, 0x46783ull, 0x0ull);
    {   /* 005e1758 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e175c: ;
    s3_instruction(c, 0x005e175cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005e175c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1760u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e1760 MOV ECX,ESI */
    s3_instruction(c, 0x005e1762u, 5u, 0xffe24b78e8ull, 0x0ull);
    {   /* 005e1762 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1767u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005e1767u);
    s3_instruction(c, 0x005e1767u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e1767 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e176au, 1u, 0x5full, 0x0ull);
    {   /* 005e176a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e176bu, 1u, 0x5eull, 0x0ull);
    {   /* 005e176b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e176cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e176c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e1773u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e1773 LEAVE */
    s3_instruction(c, 0x005e1774u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1774 RET */
}
void fn_005e1820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1820u, 5u, 0xa95b90b8ull, 0x0ull);
    c->r[0] = 0xa95b90u;  /* 005e1820 MOV EAX,0xa95b90 */
    s3_instruction(c, 0x005e1825u, 5u, 0x47f36ee8ull, 0x0ull);
    {   /* 005e1825 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e182au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e182au);
    s3_instruction(c, 0x005e182au, 1u, 0x51ull, 0x0ull);
    {   /* 005e182a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e182bu, 1u, 0x56ull, 0x0ull);
    {   /* 005e182b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e182cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e182c MOV ESI,ECX */
    s3_instruction(c, 0x005e182eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e182e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e1831u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 005e1831 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x005e1834u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005e1834 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005e183bu, 5u, 0x24e8ull, 0x0ull);
    {   /* 005e183b CALL 0x5e1864 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1840u);
        CALL_FN(005e1864);
    }
    s3_verify_return(c, 0x005e1840u);
    s3_instruction(c, 0x005e1840u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1840 MOV EAX,ESI */
    s3_instruction(c, 0x005e1842u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e1842 NEG EAX */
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
    s3_instruction(c, 0x005e1844u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005e1844 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005e1847u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e1847 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e1849u, 2u, 0xc123ull, 0x0ull);
    {   /* 005e1849 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e184bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e184b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e184eu, 6u, 0xaf66c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf66c0u));  /* 005e184e MOV dword ptr [EAX],0xaf66c0 */
    s3_instruction(c, 0x005e1854u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005e1854 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005e185au, 1u, 0x5eull, 0x0ull);
    {   /* 005e185a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e185bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e185b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e1862u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e1862 LEAVE */
    s3_instruction(c, 0x005e1863u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1863 RET */
}
void fn_005e1864(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1864u, 5u, 0xa95c03b8ull, 0x0ull);
    c->r[0] = 0xa95c03u;  /* 005e1864 MOV EAX,0xa95c03 */
    s3_instruction(c, 0x005e1869u, 5u, 0x47f32ae8ull, 0x0ull);
    {   /* 005e1869 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e186eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e186eu);
    s3_instruction(c, 0x005e186eu, 1u, 0x51ull, 0x0ull);
    {   /* 005e186e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e186fu, 1u, 0x56ull, 0x0ull);
    {   /* 005e186f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1870u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1870 MOV ESI,ECX */
    s3_instruction(c, 0x005e1872u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e1872 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e1875u, 6u, 0x2388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x238u);  /* 005e1875 LEA ECX,dword ptr [ESI + 0x238] */
    s3_instruction(c, 0x005e187bu, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 005e187b MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005e1882u, 5u, 0xf7ce8ull, 0x0ull);
    {   /* 005e1882 CALL 0x5e2803 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1887u);
        CALL_FN(005e2803);
    }
    s3_verify_return(c, 0x005e1887u);
    s3_instruction(c, 0x005e1887u, 6u, 0x2208e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x220u);  /* 005e1887 LEA ECX,dword ptr [ESI + 0x220] */
    s3_instruction(c, 0x005e188du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005e188d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005e1891u, 6u, 0xaf207401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2074u));  /* 005e1891 MOV dword ptr [ECX],0xaf2074 */
    s3_instruction(c, 0x005e1897u, 5u, 0xffe92f26e8ull, 0x0ull);
    {   /* 005e1897 CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e189cu);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x005e189cu);
    s3_instruction(c, 0x005e189cu, 6u, 0x20c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20cu);  /* 005e189c LEA ECX,dword ptr [ESI + 0x20c] */
    s3_instruction(c, 0x005e18a2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005e18a2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005e18a6u, 6u, 0xaf676801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6768u));  /* 005e18a6 MOV dword ptr [ECX],0xaf6768 */
    s3_instruction(c, 0x005e18acu, 5u, 0xfffff96be8ull, 0x0ull);
    {   /* 005e18ac CALL 0x5e121c */
        c->r[4] -= 4; wr32(c->r[4], 0x5e18b1u);
        recomp_call(c, 0x5e121cu);
    }
    s3_verify_return(c, 0x005e18b1u);
    s3_instruction(c, 0x005e18b1u, 6u, 0x2088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x208u);  /* 005e18b1 LEA ECX,dword ptr [ESI + 0x208] */
    s3_instruction(c, 0x005e18b7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005e18b7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005e18bbu, 5u, 0xffe24a1fe8ull, 0x0ull);
    {   /* 005e18bb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5e18c0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005e18c0u);
    s3_instruction(c, 0x005e18c0u, 6u, 0x2008e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x200u);  /* 005e18c0 LEA ECX,dword ptr [ESI + 0x200] */
    s3_instruction(c, 0x005e18c6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005e18c6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005e18cau, 5u, 0xde8e8ull, 0x0ull);
    {   /* 005e18ca CALL 0x5e26b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e18cfu);
        CALL_FN(005e26b7);
    }
    s3_verify_return(c, 0x005e18cfu);
    s3_instruction(c, 0x005e18cfu, 6u, 0x1fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1fcu);  /* 005e18cf LEA ECX,dword ptr [ESI + 0x1fc] */
    s3_instruction(c, 0x005e18d5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005e18d5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005e18d9u, 5u, 0xffe75967e8ull, 0x0ull);
    {   /* 005e18d9 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e18deu);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x005e18deu);
    s3_instruction(c, 0x005e18deu, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 005e18de LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x005e18e1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005e18e1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005e18e5u, 5u, 0xffe249f5e8ull, 0x0ull);
    {   /* 005e18e5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5e18eau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005e18eau);
    s3_instruction(c, 0x005e18eau, 3u, 0x144e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 005e18ea MOV ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x005e18edu, 2u, 0xc985ull, 0x0ull);
    {   /* 005e18ed TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e18efu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e18fa; }  /* 005e18ef JE 0x5e18fa */
    s3_instruction(c, 0x005e18f1u, 5u, 0xffe215afe8ull, 0x0ull);
    {   /* 005e18f1 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e18f6u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x005e18f6u);
    s3_instruction(c, 0x005e18f6u, 4u, 0x146683ull, 0x0ull);
    {   /* 005e18f6 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e18fa: ;
    s3_instruction(c, 0x005e18fau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005e18fa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e18feu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 005e18fe LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x005e1901u, 5u, 0xffe249d9e8ull, 0x0ull);
    {   /* 005e1901 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1906u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005e1906u);
    s3_instruction(c, 0x005e1906u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e1906 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e1909u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1909 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e190au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e190a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e1911u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e1911 LEAVE */
    s3_instruction(c, 0x005e1912u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1912 RET */
}
void fn_005e1913(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1913u, 5u, 0xa95c2cb8ull, 0x0ull);
    c->r[0] = 0xa95c2cu;  /* 005e1913 MOV EAX,0xa95c2c */
    s3_instruction(c, 0x005e1918u, 5u, 0x47f27be8ull, 0x0ull);
    {   /* 005e1918 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e191du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e191du);
    s3_instruction(c, 0x005e191du, 1u, 0x51ull, 0x0ull);
    {   /* 005e191d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e191eu, 1u, 0x56ull, 0x0ull);
    {   /* 005e191e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e191fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e191f MOV ESI,ECX */
    s3_instruction(c, 0x005e1921u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e1921 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e1924u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 005e1924 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x005e1927u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005e1927 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005e192eu, 6u, 0xaf66b001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf66b0u));  /* 005e192e MOV dword ptr [ECX],0xaf66b0 */
    s3_instruction(c, 0x005e1934u, 5u, 0xffffb998e8ull, 0x0ull);
    {   /* 005e1934 CALL 0x5dd2d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1939u);
        recomp_call(c, 0x5dd2d1u);
    }
    s3_verify_return(c, 0x005e1939u);
    s3_instruction(c, 0x005e1939u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1939 MOV EAX,ESI */
    s3_instruction(c, 0x005e193bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e193b NEG EAX */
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
    s3_instruction(c, 0x005e193du, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005e193d LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005e1940u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e1940 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e1942u, 2u, 0xc123ull, 0x0ull);
    {   /* 005e1942 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1944u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e1944 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e1947u, 6u, 0xaf66cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf66ccu));  /* 005e1947 MOV dword ptr [EAX],0xaf66cc */
    s3_instruction(c, 0x005e194du, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005e194d MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005e1953u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1953 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1954u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e1954 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e195bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e195b LEAVE */
    s3_instruction(c, 0x005e195cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e195c RET */
}
void fn_005e1964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1964u, 5u, 0xa95c5fb8ull, 0x0ull);
    c->r[0] = 0xa95c5fu;  /* 005e1964 MOV EAX,0xa95c5f */
    s3_instruction(c, 0x005e1969u, 5u, 0x47f22ae8ull, 0x0ull);
    {   /* 005e1969 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e196eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e196eu);
    s3_instruction(c, 0x005e196eu, 1u, 0x51ull, 0x0ull);
    {   /* 005e196e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e196fu, 1u, 0x51ull, 0x0ull);
    {   /* 005e196f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1970u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1970 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1971u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1971 MOV ESI,ECX */
    s3_instruction(c, 0x005e1973u, 1u, 0x57ull, 0x0ull);
    {   /* 005e1973 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1974u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e1974 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e1977u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e1977 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e197bu, 3u, 0x107e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x10u);  /* 005e197b LEA EDI,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x005e197eu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 005e197e MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x005e1981u, 3u, 0x344f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x34u);  /* 005e1981 LEA ECX,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x005e1984u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005e1984 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005e1988u, 5u, 0xffe24952e8ull, 0x0ull);
    {   /* 005e1988 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5e198du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005e198du);
    s3_instruction(c, 0x005e198du, 3u, 0x304f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x30u);  /* 005e198d LEA ECX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x005e1990u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005e1990 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005e1994u, 5u, 0xffe24946e8ull, 0x0ull);
    {   /* 005e1994 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1999u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005e1999u);
    s3_instruction(c, 0x005e1999u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1999 MOV EAX,ESI */
    s3_instruction(c, 0x005e199bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e199b NEG EAX */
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
    s3_instruction(c, 0x005e199du, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005e199d LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005e19a0u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e19a0 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e19a2u, 2u, 0xc123ull, 0x0ull);
    {   /* 005e19a2 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e19a4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e19a4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e19a7u, 6u, 0xaf66d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf66d8u));  /* 005e19a7 MOV dword ptr [EAX],0xaf66d8 */
    s3_instruction(c, 0x005e19adu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005e19ad MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005e19b3u, 1u, 0x5full, 0x0ull);
    {   /* 005e19b3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e19b4u, 1u, 0x5eull, 0x0ull);
    {   /* 005e19b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e19b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e19b5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e19bcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e19bc LEAVE */
    s3_instruction(c, 0x005e19bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e19bd RET */
}
void fn_005e19c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e19c5u, 5u, 0xa95c88b8ull, 0x0ull);
    c->r[0] = 0xa95c88u;  /* 005e19c5 MOV EAX,0xa95c88 */
    s3_instruction(c, 0x005e19cau, 5u, 0x47f1c9e8ull, 0x0ull);
    {   /* 005e19ca CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e19cfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e19cfu);
    s3_instruction(c, 0x005e19cfu, 1u, 0x51ull, 0x0ull);
    {   /* 005e19cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e19d0u, 1u, 0x56ull, 0x0ull);
    {   /* 005e19d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e19d1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e19d1 MOV ESI,ECX */
    s3_instruction(c, 0x005e19d3u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e19d3 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e19d6u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 005e19d6 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x005e19d9u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005e19d9 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005e19e0u, 5u, 0x103ae8ull, 0x0ull);
    {   /* 005e19e0 CALL 0x5e2a1f */
        c->r[4] -= 4; wr32(c->r[4], 0x5e19e5u);
        CALL_FN(005e2a1f);
    }
    s3_verify_return(c, 0x005e19e5u);
    s3_instruction(c, 0x005e19e5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e19e5 MOV EAX,ESI */
    s3_instruction(c, 0x005e19e7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e19e7 NEG EAX */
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
    s3_instruction(c, 0x005e19e9u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005e19e9 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005e19ecu, 2u, 0xc01bull, 0x0ull);
    {   /* 005e19ec SBB EAX,EAX */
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
    s3_instruction(c, 0x005e19eeu, 2u, 0xc123ull, 0x0ull);
    {   /* 005e19ee AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e19f0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e19f0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e19f3u, 6u, 0xaf66e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf66e4u));  /* 005e19f3 MOV dword ptr [EAX],0xaf66e4 */
    s3_instruction(c, 0x005e19f9u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005e19f9 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005e19ffu, 1u, 0x5eull, 0x0ull);
    {   /* 005e19ff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1a00u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e1a00 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e1a07u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e1a07 LEAVE */
    s3_instruction(c, 0x005e1a08u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1a08 RET */
}
void fn_005e1a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1a10u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005e1a10 MOV EAX,ECX */
    s3_instruction(c, 0x005e1a12u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e1a12 NEG EAX */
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
    s3_instruction(c, 0x005e1a14u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 005e1a14 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x005e1a17u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e1a17 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e1a19u, 2u, 0xc223ull, 0x0ull);
    {   /* 005e1a19 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1a1bu, 6u, 0xaf66f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf66f0u));  /* 005e1a1b MOV dword ptr [EAX],0xaf66f0 */
    s3_instruction(c, 0x005e1a21u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1a21 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1a27u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1a27 RET */
}
void fn_005e1a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1a28u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005e1a28 MOV EAX,ECX */
    s3_instruction(c, 0x005e1a2au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e1a2a NEG EAX */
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
    s3_instruction(c, 0x005e1a2cu, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 005e1a2c LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x005e1a2fu, 2u, 0xc01bull, 0x0ull);
    {   /* 005e1a2f SBB EAX,EAX */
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
    s3_instruction(c, 0x005e1a31u, 2u, 0xc223ull, 0x0ull);
    {   /* 005e1a31 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1a33u, 6u, 0xaf66fc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf66fcu));  /* 005e1a33 MOV dword ptr [EAX],0xaf66fc */
    s3_instruction(c, 0x005e1a39u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1a39 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1a3fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1a3f RET */
}
void fn_005e1a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1a40u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005e1a40 MOV EAX,ECX */
    s3_instruction(c, 0x005e1a42u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e1a42 NEG EAX */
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
    s3_instruction(c, 0x005e1a44u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 005e1a44 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x005e1a47u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e1a47 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e1a49u, 2u, 0xc223ull, 0x0ull);
    {   /* 005e1a49 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1a4bu, 6u, 0xaf670800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf6708u));  /* 005e1a4b MOV dword ptr [EAX],0xaf6708 */
    s3_instruction(c, 0x005e1a51u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1a51 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1a57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1a57 RET */
}
void fn_005e1a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1a58u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005e1a58 MOV EAX,ECX */
    s3_instruction(c, 0x005e1a5au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e1a5a NEG EAX */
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
    s3_instruction(c, 0x005e1a5cu, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 005e1a5c LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x005e1a5fu, 2u, 0xc01bull, 0x0ull);
    {   /* 005e1a5f SBB EAX,EAX */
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
    s3_instruction(c, 0x005e1a61u, 2u, 0xc223ull, 0x0ull);
    {   /* 005e1a61 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1a63u, 6u, 0xaf671400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf6714u));  /* 005e1a63 MOV dword ptr [EAX],0xaf6714 */
    s3_instruction(c, 0x005e1a69u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1a69 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1a6fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1a6f RET */
}
void fn_005e1a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1a70u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005e1a70 MOV EAX,ECX */
    s3_instruction(c, 0x005e1a72u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e1a72 NEG EAX */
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
    s3_instruction(c, 0x005e1a74u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 005e1a74 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x005e1a77u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e1a77 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e1a79u, 2u, 0xc223ull, 0x0ull);
    {   /* 005e1a79 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1a7bu, 6u, 0xaf672000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf6720u));  /* 005e1a7b MOV dword ptr [EAX],0xaf6720 */
    s3_instruction(c, 0x005e1a81u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1a81 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1a87u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1a87 RET */
}
void fn_005e1a88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1a88u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005e1a88 MOV EAX,ECX */
    s3_instruction(c, 0x005e1a8au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e1a8a NEG EAX */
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
    s3_instruction(c, 0x005e1a8cu, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 005e1a8c LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x005e1a8fu, 2u, 0xc01bull, 0x0ull);
    {   /* 005e1a8f SBB EAX,EAX */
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
    s3_instruction(c, 0x005e1a91u, 2u, 0xc223ull, 0x0ull);
    {   /* 005e1a91 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1a93u, 6u, 0xaf672c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf672cu));  /* 005e1a93 MOV dword ptr [EAX],0xaf672c */
    s3_instruction(c, 0x005e1a99u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1a99 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1a9fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1a9f RET */
}
void fn_005e1aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1aa0u, 5u, 0xa95cb0b8ull, 0x0ull);
    c->r[0] = 0xa95cb0u;  /* 005e1aa0 MOV EAX,0xa95cb0 */
    s3_instruction(c, 0x005e1aa5u, 5u, 0x47f0eee8ull, 0x0ull);
    {   /* 005e1aa5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1aaau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e1aaau);
    s3_instruction(c, 0x005e1aaau, 1u, 0x51ull, 0x0ull);
    {   /* 005e1aaa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1aabu, 1u, 0x56ull, 0x0ull);
    {   /* 005e1aab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1aacu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1aac MOV ESI,ECX */
    s3_instruction(c, 0x005e1aaeu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e1aae MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e1ab1u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 005e1ab1 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x005e1ab4u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005e1ab4 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005e1abbu, 5u, 0x24e8ull, 0x0ull);
    {   /* 005e1abb CALL 0x5e1ae4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1ac0u);
        CALL_FN(005e1ae4);
    }
    s3_verify_return(c, 0x005e1ac0u);
    s3_instruction(c, 0x005e1ac0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1ac0 MOV EAX,ESI */
    s3_instruction(c, 0x005e1ac2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e1ac2 NEG EAX */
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
    s3_instruction(c, 0x005e1ac4u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005e1ac4 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005e1ac7u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e1ac7 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e1ac9u, 2u, 0xc123ull, 0x0ull);
    {   /* 005e1ac9 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1acbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e1acb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e1aceu, 6u, 0xaf673800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf6738u));  /* 005e1ace MOV dword ptr [EAX],0xaf6738 */
    s3_instruction(c, 0x005e1ad4u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005e1ad4 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005e1adau, 1u, 0x5eull, 0x0ull);
    {   /* 005e1ada POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1adbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e1adb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e1ae2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e1ae2 LEAVE */
    s3_instruction(c, 0x005e1ae3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1ae3 RET */
}
void fn_005e1ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1ae4u, 5u, 0xa95cc7b8ull, 0x0ull);
    c->r[0] = 0xa95cc7u;  /* 005e1ae4 MOV EAX,0xa95cc7 */
    s3_instruction(c, 0x005e1ae9u, 5u, 0x47f0aae8ull, 0x0ull);
    {   /* 005e1ae9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1aeeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e1aeeu);
    s3_instruction(c, 0x005e1aeeu, 1u, 0x51ull, 0x0ull);
    {   /* 005e1aee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1aefu, 1u, 0x56ull, 0x0ull);
    {   /* 005e1aef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1af0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1af0 MOV ESI,ECX */
    s3_instruction(c, 0x005e1af2u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e1af2 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e1af5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e1af5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1af9u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 005e1af9 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x005e1afcu, 6u, 0xaf673c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf673cu));  /* 005e1afc MOV dword ptr [ECX],0xaf673c */
    s3_instruction(c, 0x005e1b02u, 5u, 0xfffff545e8ull, 0x0ull);
    {   /* 005e1b02 CALL 0x5e104c */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1b07u);
        recomp_call(c, 0x5e104cu);
    }
    s3_verify_return(c, 0x005e1b07u);
    s3_instruction(c, 0x005e1b07u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005e1b07 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1b0bu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 005e1b0b LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005e1b0eu, 6u, 0xaf674001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6740u));  /* 005e1b0e MOV dword ptr [ECX],0xaf6740 */
    s3_instruction(c, 0x005e1b14u, 5u, 0xfffff4f9e8ull, 0x0ull);
    {   /* 005e1b14 CALL 0x5e1012 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1b19u);
        recomp_call(c, 0x5e1012u);
    }
    s3_verify_return(c, 0x005e1b19u);
    s3_instruction(c, 0x005e1b19u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e1b19 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e1b1cu, 1u, 0x5eull, 0x0ull);
    {   /* 005e1b1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1b1du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e1b1d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e1b24u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e1b24 LEAVE */
    s3_instruction(c, 0x005e1b25u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1b25 RET */
}
void fn_005e1b31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1b31u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1b31 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1b37u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1b37 RET */
}
void fn_005e1b3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1b3fu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1b3f MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1b45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1b45 RET */
}
void fn_005e1b46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1b46u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1b46 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1b4cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1b4c RET */
}
void fn_005e1b4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1b4du, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1b4d MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1b53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1b53 RET */
}
void fn_005e1b54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1b54u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1b54 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1b5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1b5a RET */
}
void fn_005e1b5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1b5bu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1b5b MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1b61u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1b61 RET */
}
void fn_005e1b62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1b62u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1b62 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1b68u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1b68 RET */
}
void fn_005e1b69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1b69u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1b69 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1b6fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1b6f RET */
}
void fn_005e1b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1b70u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1b70 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1b76u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1b76 RET */
}
void fn_005e1b77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1b77u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1b77 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1b7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1b7d RET */
}
void fn_005e1b7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1b7eu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1b7e MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1b84u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1b84 RET */
}
void fn_005e1b85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1b85u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1b85 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1b8bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1b8b RET */
}
void fn_005e1b8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1b8cu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1b8c MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1b92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1b92 RET */
}
void fn_005e1b93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1b93u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1b93 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1b99u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1b99 RET */
}
void fn_005e1b9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1b9au, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005e1b9a MOV EAX,ECX */
    s3_instruction(c, 0x005e1b9cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e1b9c NEG EAX */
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
    s3_instruction(c, 0x005e1b9eu, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 005e1b9e LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x005e1ba1u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e1ba1 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e1ba3u, 2u, 0xc223ull, 0x0ull);
    {   /* 005e1ba3 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1ba5u, 6u, 0xaf674c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf674cu));  /* 005e1ba5 MOV dword ptr [EAX],0xaf674c */
    s3_instruction(c, 0x005e1babu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1bab MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1bb1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1bb1 RET */
}
void fn_005e1bb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1bb2u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005e1bb2 MOV EAX,ECX */
    s3_instruction(c, 0x005e1bb4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e1bb4 NEG EAX */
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
    s3_instruction(c, 0x005e1bb6u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 005e1bb6 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x005e1bb9u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e1bb9 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e1bbbu, 2u, 0xc223ull, 0x0ull);
    {   /* 005e1bbb AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1bbdu, 6u, 0xaf675800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf6758u));  /* 005e1bbd MOV dword ptr [EAX],0xaf6758 */
    s3_instruction(c, 0x005e1bc3u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1bc3 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1bc9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1bc9 RET */
}
void fn_005e1bca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1bcau, 5u, 0xa95cf0b8ull, 0x0ull);
    c->r[0] = 0xa95cf0u;  /* 005e1bca MOV EAX,0xa95cf0 */
    s3_instruction(c, 0x005e1bcfu, 5u, 0x47efc4e8ull, 0x0ull);
    {   /* 005e1bcf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1bd4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e1bd4u);
    s3_instruction(c, 0x005e1bd4u, 1u, 0x51ull, 0x0ull);
    {   /* 005e1bd4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1bd5u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1bd5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1bd6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1bd6 MOV ESI,ECX */
    s3_instruction(c, 0x005e1bd8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e1bd8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e1bdbu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 005e1bdb LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x005e1bdeu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005e1bde MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005e1be5u, 5u, 0xffe246f5e8ull, 0x0ull);
    {   /* 005e1be5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1beau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005e1beau);
    s3_instruction(c, 0x005e1beau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1bea MOV EAX,ESI */
    s3_instruction(c, 0x005e1becu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e1bec NEG EAX */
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
    s3_instruction(c, 0x005e1beeu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005e1bee LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005e1bf1u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e1bf1 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e1bf3u, 2u, 0xc123ull, 0x0ull);
    {   /* 005e1bf3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1bf5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e1bf5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e1bf8u, 6u, 0xaf676400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf6764u));  /* 005e1bf8 MOV dword ptr [EAX],0xaf6764 */
    s3_instruction(c, 0x005e1bfeu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005e1bfe MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005e1c04u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1c04 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1c05u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e1c05 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e1c0cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e1c0c LEAVE */
    s3_instruction(c, 0x005e1c0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1c0d RET */
}
void fn_005e1de8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1de8u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1de8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1de9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1de9 MOV ESI,ECX */
    s3_instruction(c, 0x005e1debu, 5u, 0x2c8e8ull, 0x0ull);
    {   /* 005e1deb CALL 0x5e20b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1df0u);
        CALL_FN(005e20b8);
    }
    s3_verify_return(c, 0x005e1df0u);
    s3_instruction(c, 0x005e1df0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1df0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1df5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1e03; }  /* 005e1df5 JE 0x5e1e03 */
    s3_instruction(c, 0x005e1df7u, 6u, 0xbf6c380d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c38u);  /* 005e1df7 MOV ECX,dword ptr [0xbf6c38] */
    s3_instruction(c, 0x005e1dfdu, 1u, 0x56ull, 0x0ull);
    {   /* 005e1dfd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1dfeu, 5u, 0xffffc8bce8ull, 0x0ull);
    {   /* 005e1dfe CALL 0x5de6bf */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1e03u);
        CALL_FN(005de6bf);
    }
    s3_verify_return(c, 0x005e1e03u);
L_005e1e03: ;
    s3_instruction(c, 0x005e1e03u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1e03 MOV EAX,ESI */
    s3_instruction(c, 0x005e1e05u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1e05 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1e06u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1e06 RET 0x4 */
}
void fn_005e1e09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1e09u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1e09 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1e0au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1e0a MOV ESI,ECX */
    s3_instruction(c, 0x005e1e0cu, 5u, 0x2eee8ull, 0x0ull);
    {   /* 005e1e0c CALL 0x5e20ff */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1e11u);
        CALL_FN(005e20ff);
    }
    s3_verify_return(c, 0x005e1e11u);
    s3_instruction(c, 0x005e1e11u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1e11 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1e16u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1e24; }  /* 005e1e16 JE 0x5e1e24 */
    s3_instruction(c, 0x005e1e18u, 6u, 0xbf6c340d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c34u);  /* 005e1e18 MOV ECX,dword ptr [0xbf6c34] */
    s3_instruction(c, 0x005e1e1eu, 1u, 0x56ull, 0x0ull);
    {   /* 005e1e1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1e1fu, 5u, 0xffffc8c2e8ull, 0x0ull);
    {   /* 005e1e1f CALL 0x5de6e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1e24u);
        CALL_FN(005de6e6);
    }
    s3_verify_return(c, 0x005e1e24u);
L_005e1e24: ;
    s3_instruction(c, 0x005e1e24u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1e24 MOV EAX,ESI */
    s3_instruction(c, 0x005e1e26u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1e26 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1e27u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1e27 RET 0x4 */
}
void fn_005e1e2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1e2au, 1u, 0x56ull, 0x0ull);
    {   /* 005e1e2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1e2bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1e2b MOV ESI,ECX */
    s3_instruction(c, 0x005e1e2du, 5u, 0x2d4e8ull, 0x0ull);
    {   /* 005e1e2d CALL 0x5e2106 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1e32u);
        CALL_FN(005e2106);
    }
    s3_verify_return(c, 0x005e1e32u);
    s3_instruction(c, 0x005e1e32u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1e32 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1e37u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1e45; }  /* 005e1e37 JE 0x5e1e45 */
    s3_instruction(c, 0x005e1e39u, 6u, 0xbf6c300d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c30u);  /* 005e1e39 MOV ECX,dword ptr [0xbf6c30] */
    s3_instruction(c, 0x005e1e3fu, 1u, 0x56ull, 0x0ull);
    {   /* 005e1e3f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1e40u, 5u, 0xffffc8c8e8ull, 0x0ull);
    {   /* 005e1e40 CALL 0x5de70d */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1e45u);
        CALL_FN(005de70d);
    }
    s3_verify_return(c, 0x005e1e45u);
L_005e1e45: ;
    s3_instruction(c, 0x005e1e45u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1e45 MOV EAX,ESI */
    s3_instruction(c, 0x005e1e47u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1e47 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1e48u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1e48 RET 0x4 */
}
void fn_005e1e4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1e4bu, 1u, 0x56ull, 0x0ull);
    {   /* 005e1e4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1e4cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1e4c MOV ESI,ECX */
    s3_instruction(c, 0x005e1e4eu, 5u, 0x2fae8ull, 0x0ull);
    {   /* 005e1e4e CALL 0x5e214d */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1e53u);
        CALL_FN(005e214d);
    }
    s3_verify_return(c, 0x005e1e53u);
    s3_instruction(c, 0x005e1e53u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1e53 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1e58u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1e66; }  /* 005e1e58 JE 0x5e1e66 */
    s3_instruction(c, 0x005e1e5au, 6u, 0xbf6c2c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c2cu);  /* 005e1e5a MOV ECX,dword ptr [0xbf6c2c] */
    s3_instruction(c, 0x005e1e60u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1e60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1e61u, 5u, 0xffffc8cee8ull, 0x0ull);
    {   /* 005e1e61 CALL 0x5de734 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1e66u);
        CALL_FN(005de734);
    }
    s3_verify_return(c, 0x005e1e66u);
L_005e1e66: ;
    s3_instruction(c, 0x005e1e66u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1e66 MOV EAX,ESI */
    s3_instruction(c, 0x005e1e68u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1e68 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1e69u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1e69 RET 0x4 */
}
void fn_005e1e8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1e8du, 1u, 0x56ull, 0x0ull);
    {   /* 005e1e8d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1e8eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1e8e MOV ESI,ECX */
    s3_instruction(c, 0x005e1e90u, 5u, 0x33ce8ull, 0x0ull);
    {   /* 005e1e90 CALL 0x5e21d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1e95u);
        CALL_FN(005e21d1);
    }
    s3_verify_return(c, 0x005e1e95u);
    s3_instruction(c, 0x005e1e95u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1e95 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1e9au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1ea8; }  /* 005e1e9a JE 0x5e1ea8 */
    s3_instruction(c, 0x005e1e9cu, 6u, 0xbf6c240d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c24u);  /* 005e1e9c MOV ECX,dword ptr [0xbf6c24] */
    s3_instruction(c, 0x005e1ea2u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1ea2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1ea3u, 5u, 0xffffc8dae8ull, 0x0ull);
    {   /* 005e1ea3 CALL 0x5de782 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1ea8u);
        CALL_FN(005de782);
    }
    s3_verify_return(c, 0x005e1ea8u);
L_005e1ea8: ;
    s3_instruction(c, 0x005e1ea8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1ea8 MOV EAX,ESI */
    s3_instruction(c, 0x005e1eaau, 1u, 0x5eull, 0x0ull);
    {   /* 005e1eaa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1eabu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1eab RET 0x4 */
}
void fn_005e1eae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1eaeu, 1u, 0x56ull, 0x0ull);
    {   /* 005e1eae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1eafu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1eaf MOV ESI,ECX */
    s3_instruction(c, 0x005e1eb1u, 5u, 0x35ae8ull, 0x0ull);
    {   /* 005e1eb1 CALL 0x5e2210 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1eb6u);
        CALL_FN(005e2210);
    }
    s3_verify_return(c, 0x005e1eb6u);
    s3_instruction(c, 0x005e1eb6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1eb6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1ebbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1ec9; }  /* 005e1ebb JE 0x5e1ec9 */
    s3_instruction(c, 0x005e1ebdu, 6u, 0xbf6c200d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c20u);  /* 005e1ebd MOV ECX,dword ptr [0xbf6c20] */
    s3_instruction(c, 0x005e1ec3u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1ec3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1ec4u, 5u, 0xffffc8e0e8ull, 0x0ull);
    {   /* 005e1ec4 CALL 0x5de7a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1ec9u);
        CALL_FN(005de7a9);
    }
    s3_verify_return(c, 0x005e1ec9u);
L_005e1ec9: ;
    s3_instruction(c, 0x005e1ec9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1ec9 MOV EAX,ESI */
    s3_instruction(c, 0x005e1ecbu, 1u, 0x5eull, 0x0ull);
    {   /* 005e1ecb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1eccu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1ecc RET 0x4 */
}
void fn_005e1ecf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1ecfu, 1u, 0x56ull, 0x0ull);
    {   /* 005e1ecf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1ed0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1ed0 MOV ESI,ECX */
    s3_instruction(c, 0x005e1ed2u, 5u, 0x376e8ull, 0x0ull);
    {   /* 005e1ed2 CALL 0x5e224d */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1ed7u);
        CALL_FN(005e224d);
    }
    s3_verify_return(c, 0x005e1ed7u);
    s3_instruction(c, 0x005e1ed7u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1ed7 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1edcu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1eea; }  /* 005e1edc JE 0x5e1eea */
    s3_instruction(c, 0x005e1edeu, 6u, 0xbf6c1c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c1cu);  /* 005e1ede MOV ECX,dword ptr [0xbf6c1c] */
    s3_instruction(c, 0x005e1ee4u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1ee4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1ee5u, 5u, 0xffffc8e6e8ull, 0x0ull);
    {   /* 005e1ee5 CALL 0x5de7d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1eeau);
        CALL_FN(005de7d0);
    }
    s3_verify_return(c, 0x005e1eeau);
L_005e1eea: ;
    s3_instruction(c, 0x005e1eeau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1eea MOV EAX,ESI */
    s3_instruction(c, 0x005e1eecu, 1u, 0x5eull, 0x0ull);
    {   /* 005e1eec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1eedu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1eed RET 0x4 */
}
void fn_005e1ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1ef0u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1ef0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1ef1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1ef1 MOV ESI,ECX */
    s3_instruction(c, 0x005e1ef3u, 5u, 0x39ce8ull, 0x0ull);
    {   /* 005e1ef3 CALL 0x5e2294 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1ef8u);
        CALL_FN(005e2294);
    }
    s3_verify_return(c, 0x005e1ef8u);
    s3_instruction(c, 0x005e1ef8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1ef8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1efdu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1f0b; }  /* 005e1efd JE 0x5e1f0b */
    s3_instruction(c, 0x005e1effu, 6u, 0xbf6c180d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c18u);  /* 005e1eff MOV ECX,dword ptr [0xbf6c18] */
    s3_instruction(c, 0x005e1f05u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1f05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1f06u, 5u, 0xffffc8ece8ull, 0x0ull);
    {   /* 005e1f06 CALL 0x5de7f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1f0bu);
        CALL_FN(005de7f7);
    }
    s3_verify_return(c, 0x005e1f0bu);
L_005e1f0b: ;
    s3_instruction(c, 0x005e1f0bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1f0b MOV EAX,ESI */
    s3_instruction(c, 0x005e1f0du, 1u, 0x5eull, 0x0ull);
    {   /* 005e1f0d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1f0eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1f0e RET 0x4 */
}
void fn_005e1f11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1f11u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1f11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1f12u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1f12 MOV ESI,ECX */
    s3_instruction(c, 0x005e1f14u, 5u, 0x3c2e8ull, 0x0ull);
    {   /* 005e1f14 CALL 0x5e22db */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1f19u);
        CALL_FN(005e22db);
    }
    s3_verify_return(c, 0x005e1f19u);
    s3_instruction(c, 0x005e1f19u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1f19 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1f1eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1f2c; }  /* 005e1f1e JE 0x5e1f2c */
    s3_instruction(c, 0x005e1f20u, 6u, 0xbf6c140d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c14u);  /* 005e1f20 MOV ECX,dword ptr [0xbf6c14] */
    s3_instruction(c, 0x005e1f26u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1f26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1f27u, 5u, 0xffffc8f2e8ull, 0x0ull);
    {   /* 005e1f27 CALL 0x5de81e */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1f2cu);
        CALL_FN(005de81e);
    }
    s3_verify_return(c, 0x005e1f2cu);
L_005e1f2c: ;
    s3_instruction(c, 0x005e1f2cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1f2c MOV EAX,ESI */
    s3_instruction(c, 0x005e1f2eu, 1u, 0x5eull, 0x0ull);
    {   /* 005e1f2e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1f2fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1f2f RET 0x4 */
}
void fn_005e1f32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1f32u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1f32 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1f33u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1f33 MOV ESI,ECX */
    s3_instruction(c, 0x005e1f35u, 5u, 0x3e8e8ull, 0x0ull);
    {   /* 005e1f35 CALL 0x5e2322 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1f3au);
        CALL_FN(005e2322);
    }
    s3_verify_return(c, 0x005e1f3au);
    s3_instruction(c, 0x005e1f3au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1f3a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1f3fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1f4d; }  /* 005e1f3f JE 0x5e1f4d */
    s3_instruction(c, 0x005e1f41u, 6u, 0xbf6c100d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c10u);  /* 005e1f41 MOV ECX,dword ptr [0xbf6c10] */
    s3_instruction(c, 0x005e1f47u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1f47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1f48u, 5u, 0xffffc8f8e8ull, 0x0ull);
    {   /* 005e1f48 CALL 0x5de845 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1f4du);
        CALL_FN(005de845);
    }
    s3_verify_return(c, 0x005e1f4du);
L_005e1f4d: ;
    s3_instruction(c, 0x005e1f4du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1f4d MOV EAX,ESI */
    s3_instruction(c, 0x005e1f4fu, 1u, 0x5eull, 0x0ull);
    {   /* 005e1f4f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1f50u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1f50 RET 0x4 */
}
void fn_005e1f53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1f53u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1f53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1f54u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1f54 MOV ESI,ECX */
    s3_instruction(c, 0x005e1f56u, 5u, 0x40ee8ull, 0x0ull);
    {   /* 005e1f56 CALL 0x5e2369 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1f5bu);
        CALL_FN(005e2369);
    }
    s3_verify_return(c, 0x005e1f5bu);
    s3_instruction(c, 0x005e1f5bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1f5b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1f60u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1f6e; }  /* 005e1f60 JE 0x5e1f6e */
    s3_instruction(c, 0x005e1f62u, 6u, 0xbf6c0c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c0cu);  /* 005e1f62 MOV ECX,dword ptr [0xbf6c0c] */
    s3_instruction(c, 0x005e1f68u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1f68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1f69u, 5u, 0xffffc8fee8ull, 0x0ull);
    {   /* 005e1f69 CALL 0x5de86c */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1f6eu);
        CALL_FN(005de86c);
    }
    s3_verify_return(c, 0x005e1f6eu);
L_005e1f6e: ;
    s3_instruction(c, 0x005e1f6eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1f6e MOV EAX,ESI */
    s3_instruction(c, 0x005e1f70u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1f70 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1f71u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1f71 RET 0x4 */
}
void fn_005e1f74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1f74u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1f74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1f75u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1f75 MOV ESI,ECX */
    s3_instruction(c, 0x005e1f77u, 5u, 0x434e8ull, 0x0ull);
    {   /* 005e1f77 CALL 0x5e23b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1f7cu);
        CALL_FN(005e23b0);
    }
    s3_verify_return(c, 0x005e1f7cu);
    s3_instruction(c, 0x005e1f7cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1f7c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1f81u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1f8f; }  /* 005e1f81 JE 0x5e1f8f */
    s3_instruction(c, 0x005e1f83u, 6u, 0xbf6c080d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c08u);  /* 005e1f83 MOV ECX,dword ptr [0xbf6c08] */
    s3_instruction(c, 0x005e1f89u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1f89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1f8au, 5u, 0xffffc904e8ull, 0x0ull);
    {   /* 005e1f8a CALL 0x5de893 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1f8fu);
        CALL_FN(005de893);
    }
    s3_verify_return(c, 0x005e1f8fu);
L_005e1f8f: ;
    s3_instruction(c, 0x005e1f8fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1f8f MOV EAX,ESI */
    s3_instruction(c, 0x005e1f91u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1f91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1f92u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1f92 RET 0x4 */
}
void fn_005e1f95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1f95u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1f95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1f96u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1f96 MOV ESI,ECX */
    s3_instruction(c, 0x005e1f98u, 5u, 0x45ae8ull, 0x0ull);
    {   /* 005e1f98 CALL 0x5e23f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1f9du);
        CALL_FN(005e23f7);
    }
    s3_verify_return(c, 0x005e1f9du);
    s3_instruction(c, 0x005e1f9du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1f9d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1fa2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1fb0; }  /* 005e1fa2 JE 0x5e1fb0 */
    s3_instruction(c, 0x005e1fa4u, 6u, 0xbf6c040d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c04u);  /* 005e1fa4 MOV ECX,dword ptr [0xbf6c04] */
    s3_instruction(c, 0x005e1faau, 1u, 0x56ull, 0x0ull);
    {   /* 005e1faa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1fabu, 5u, 0xffffc90ae8ull, 0x0ull);
    {   /* 005e1fab CALL 0x5de8ba */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1fb0u);
        CALL_FN(005de8ba);
    }
    s3_verify_return(c, 0x005e1fb0u);
L_005e1fb0: ;
    s3_instruction(c, 0x005e1fb0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1fb0 MOV EAX,ESI */
    s3_instruction(c, 0x005e1fb2u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1fb2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1fb3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1fb3 RET 0x4 */
}
void fn_005e1fb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1fb6u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1fb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1fb7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1fb7 MOV ESI,ECX */
    s3_instruction(c, 0x005e1fb9u, 5u, 0x480e8ull, 0x0ull);
    {   /* 005e1fb9 CALL 0x5e243e */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1fbeu);
        CALL_FN(005e243e);
    }
    s3_verify_return(c, 0x005e1fbeu);
    s3_instruction(c, 0x005e1fbeu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1fbe TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1fc3u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1fd1; }  /* 005e1fc3 JE 0x5e1fd1 */
    s3_instruction(c, 0x005e1fc5u, 6u, 0xbf6c000d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c00u);  /* 005e1fc5 MOV ECX,dword ptr [0xbf6c00] */
    s3_instruction(c, 0x005e1fcbu, 1u, 0x56ull, 0x0ull);
    {   /* 005e1fcb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1fccu, 5u, 0xffffc910e8ull, 0x0ull);
    {   /* 005e1fcc CALL 0x5de8e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1fd1u);
        CALL_FN(005de8e1);
    }
    s3_verify_return(c, 0x005e1fd1u);
L_005e1fd1: ;
    s3_instruction(c, 0x005e1fd1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1fd1 MOV EAX,ESI */
    s3_instruction(c, 0x005e1fd3u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1fd3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1fd4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1fd4 RET 0x4 */
}
void fn_005e1fd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1fd7u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1fd7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1fd8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1fd8 MOV ESI,ECX */
    s3_instruction(c, 0x005e1fdau, 5u, 0x4a6e8ull, 0x0ull);
    {   /* 005e1fda CALL 0x5e2485 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1fdfu);
        CALL_FN(005e2485);
    }
    s3_verify_return(c, 0x005e1fdfu);
    s3_instruction(c, 0x005e1fdfu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1fdf TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1fe4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1ff2; }  /* 005e1fe4 JE 0x5e1ff2 */
    s3_instruction(c, 0x005e1fe6u, 6u, 0xbf6bfc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bfcu);  /* 005e1fe6 MOV ECX,dword ptr [0xbf6bfc] */
    s3_instruction(c, 0x005e1fecu, 1u, 0x56ull, 0x0ull);
    {   /* 005e1fec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1fedu, 5u, 0xffffc916e8ull, 0x0ull);
    {   /* 005e1fed CALL 0x5de908 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1ff2u);
        CALL_FN(005de908);
    }
    s3_verify_return(c, 0x005e1ff2u);
L_005e1ff2: ;
    s3_instruction(c, 0x005e1ff2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1ff2 MOV EAX,ESI */
    s3_instruction(c, 0x005e1ff4u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1ff4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1ff5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1ff5 RET 0x4 */
}
void fn_005e20b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e20b8u, 5u, 0xa95d04b8ull, 0x0ull);
    c->r[0] = 0xa95d04u;  /* 005e20b8 MOV EAX,0xa95d04 */
    s3_instruction(c, 0x005e20bdu, 5u, 0x47ead6e8ull, 0x0ull);
    {   /* 005e20bd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e20c2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e20c2u);
    s3_instruction(c, 0x005e20c2u, 1u, 0x51ull, 0x0ull);
    {   /* 005e20c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e20c3u, 1u, 0x56ull, 0x0ull);
    {   /* 005e20c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e20c4u, 1u, 0x57ull, 0x0ull);
    {   /* 005e20c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e20c5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e20c5 MOV EDI,ECX */
    s3_instruction(c, 0x005e20c7u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005e20c7 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005e20cau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e20ca AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e20ceu, 4u, 0x107f83ull, 0x0ull);
    {   /* 005e20ce CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x005e20d2u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e20d2 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e20d5u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e20e4; }  /* 005e20d5 JE 0x5e20e4 */
    s3_instruction(c, 0x005e20d7u, 2u, 0x6aull, 0x0ull);
    {   /* 005e20d7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e20d9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e20d9 MOV ECX,ESI */
    s3_instruction(c, 0x005e20dbu, 5u, 0xffffa83de8ull, 0x0ull);
    {   /* 005e20db CALL 0x5dc91d */
        c->r[4] -= 4; wr32(c->r[4], 0x5e20e0u);
        recomp_call(c, 0x5dc91du);
    }
    s3_verify_return(c, 0x005e20e0u);
    s3_instruction(c, 0x005e20e0u, 4u, 0x46683ull, 0x0ull);
    {   /* 005e20e0 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e20e4: ;
    s3_instruction(c, 0x005e20e4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e20e4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e20e7u, 6u, 0xaf659807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf6598u));  /* 005e20e7 MOV dword ptr [EDI],0xaf6598 */
    s3_instruction(c, 0x005e20edu, 1u, 0x5full, 0x0ull);
    {   /* 005e20ed POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e20eeu, 1u, 0x5eull, 0x0ull);
    {   /* 005e20ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e20efu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e20ef MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e20f6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e20f6 LEAVE */
    s3_instruction(c, 0x005e20f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e20f7 RET */
}
void fn_005e20ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e20ffu, 6u, 0xaf65a001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf65a0u));  /* 005e20ff MOV dword ptr [ECX],0xaf65a0 */
    s3_instruction(c, 0x005e2105u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e2105 RET */
}
void fn_005e2106(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e2106u, 5u, 0xa95d18b8ull, 0x0ull);
    c->r[0] = 0xa95d18u;  /* 005e2106 MOV EAX,0xa95d18 */
    s3_instruction(c, 0x005e210bu, 5u, 0x47ea88e8ull, 0x0ull);
    {   /* 005e210b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2110u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e2110u);
    s3_instruction(c, 0x005e2110u, 1u, 0x51ull, 0x0ull);
    {   /* 005e2110 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2111u, 1u, 0x56ull, 0x0ull);
    {   /* 005e2111 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2112u, 1u, 0x57ull, 0x0ull);
    {   /* 005e2112 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2113u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e2113 MOV EDI,ECX */
    s3_instruction(c, 0x005e2115u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005e2115 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005e2118u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e2118 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e211cu, 4u, 0x107f83ull, 0x0ull);
    {   /* 005e211c CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x005e2120u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e2120 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e2123u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e2132; }  /* 005e2123 JE 0x5e2132 */
    s3_instruction(c, 0x005e2125u, 2u, 0x6aull, 0x0ull);
    {   /* 005e2125 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2127u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e2127 MOV ECX,ESI */
    s3_instruction(c, 0x005e2129u, 5u, 0xffffa84de8ull, 0x0ull);
    {   /* 005e2129 CALL 0x5dc97b */
        c->r[4] -= 4; wr32(c->r[4], 0x5e212eu);
        recomp_call(c, 0x5dc97bu);
    }
    s3_verify_return(c, 0x005e212eu);
    s3_instruction(c, 0x005e212eu, 4u, 0x46683ull, 0x0ull);
    {   /* 005e212e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e2132: ;
    s3_instruction(c, 0x005e2132u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e2132 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e2135u, 6u, 0xaf65a807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf65a8u));  /* 005e2135 MOV dword ptr [EDI],0xaf65a8 */
    s3_instruction(c, 0x005e213bu, 1u, 0x5full, 0x0ull);
    {   /* 005e213b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e213cu, 1u, 0x5eull, 0x0ull);
    {   /* 005e213c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e213du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e213d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e2144u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e2144 LEAVE */
    s3_instruction(c, 0x005e2145u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e2145 RET */
}
void fn_005e214d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e214du, 5u, 0xa95d2cb8ull, 0x0ull);
    c->r[0] = 0xa95d2cu;  /* 005e214d MOV EAX,0xa95d2c */
    s3_instruction(c, 0x005e2152u, 5u, 0x47ea41e8ull, 0x0ull);
    {   /* 005e2152 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2157u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e2157u);
    s3_instruction(c, 0x005e2157u, 1u, 0x51ull, 0x0ull);
    {   /* 005e2157 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2158u, 1u, 0x56ull, 0x0ull);
    {   /* 005e2158 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2159u, 1u, 0x57ull, 0x0ull);
    {   /* 005e2159 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e215au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e215a MOV EDI,ECX */
    s3_instruction(c, 0x005e215cu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005e215c MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005e215fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e215f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e2163u, 4u, 0x107f83ull, 0x0ull);
    {   /* 005e2163 CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x005e2167u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e2167 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e216au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e2179; }  /* 005e216a JE 0x5e2179 */
    s3_instruction(c, 0x005e216cu, 2u, 0x6aull, 0x0ull);
    {   /* 005e216c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e216eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e216e MOV ECX,ESI */
    s3_instruction(c, 0x005e2170u, 5u, 0xffffa7d7e8ull, 0x0ull);
    {   /* 005e2170 CALL 0x5dc94c */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2175u);
        recomp_call(c, 0x5dc94cu);
    }
    s3_verify_return(c, 0x005e2175u);
    s3_instruction(c, 0x005e2175u, 4u, 0x46683ull, 0x0ull);
    {   /* 005e2175 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e2179: ;
    s3_instruction(c, 0x005e2179u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e2179 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e217cu, 6u, 0xaf65b007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf65b0u));  /* 005e217c MOV dword ptr [EDI],0xaf65b0 */
    s3_instruction(c, 0x005e2182u, 1u, 0x5full, 0x0ull);
    {   /* 005e2182 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e2183u, 1u, 0x5eull, 0x0ull);
    {   /* 005e2183 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e2184u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e2184 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e218bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e218b LEAVE */
    s3_instruction(c, 0x005e218cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e218c RET */
}
void fn_005e21d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e21d1u, 5u, 0xa95d5fb8ull, 0x0ull);
    c->r[0] = 0xa95d5fu;  /* 005e21d1 MOV EAX,0xa95d5f */
    s3_instruction(c, 0x005e21d6u, 5u, 0x47e9bde8ull, 0x0ull);
    {   /* 005e21d6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e21dbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e21dbu);
    s3_instruction(c, 0x005e21dbu, 1u, 0x51ull, 0x0ull);
    {   /* 005e21db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e21dcu, 1u, 0x56ull, 0x0ull);
    {   /* 005e21dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e21ddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e21dd MOV ESI,ECX */
    s3_instruction(c, 0x005e21dfu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e21df MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e21e2u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005e21e2 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005e21e5u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005e21e5 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005e21ecu, 5u, 0xffe240eee8ull, 0x0ull);
    {   /* 005e21ec CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5e21f1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005e21f1u);
    s3_instruction(c, 0x005e21f1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005e21f1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e21f5u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 005e21f5 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005e21f8u, 5u, 0xffe240e2e8ull, 0x0ull);
    {   /* 005e21f8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5e21fdu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005e21fdu);
    s3_instruction(c, 0x005e21fdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e21fd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e2200u, 6u, 0xaf65b806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf65b8u));  /* 005e2200 MOV dword ptr [ESI],0xaf65b8 */
    s3_instruction(c, 0x005e2206u, 1u, 0x5eull, 0x0ull);
    {   /* 005e2206 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e2207u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e2207 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e220eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e220e LEAVE */
    s3_instruction(c, 0x005e220fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e220f RET */
}
void fn_005e2210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e2210u, 5u, 0xa95d74b8ull, 0x0ull);
    c->r[0] = 0xa95d74u;  /* 005e2210 MOV EAX,0xa95d74 */
    s3_instruction(c, 0x005e2215u, 5u, 0x47e97ee8ull, 0x0ull);
    {   /* 005e2215 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e221au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e221au);
    s3_instruction(c, 0x005e221au, 1u, 0x51ull, 0x0ull);
    {   /* 005e221a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e221bu, 1u, 0x56ull, 0x0ull);
    {   /* 005e221b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e221cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e221c MOV ESI,ECX */
    s3_instruction(c, 0x005e221eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e221e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e2221u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e2221 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e2225u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005e2225 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005e2228u, 6u, 0xaf651401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6514u));  /* 005e2228 MOV dword ptr [ECX],0xaf6514 */
    s3_instruction(c, 0x005e222eu, 5u, 0xffffb6e6e8ull, 0x0ull);
    {   /* 005e222e CALL 0x5dd919 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2233u);
        recomp_call(c, 0x5dd919u);
    }
    s3_verify_return(c, 0x005e2233u);
    s3_instruction(c, 0x005e2233u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e2233 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e2236u, 6u, 0xaf677806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6778u));  /* 005e2236 MOV dword ptr [ESI],0xaf6778 */
    s3_instruction(c, 0x005e223cu, 1u, 0x5eull, 0x0ull);
    {   /* 005e223c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e223du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e223d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e2244u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e2244 LEAVE */
    s3_instruction(c, 0x005e2245u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e2245 RET */
}
void fn_005e224d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e224du, 5u, 0xa95d88b8ull, 0x0ull);
    c->r[0] = 0xa95d88u;  /* 005e224d MOV EAX,0xa95d88 */
    s3_instruction(c, 0x005e2252u, 5u, 0x47e941e8ull, 0x0ull);
    {   /* 005e2252 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2257u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e2257u);
    s3_instruction(c, 0x005e2257u, 1u, 0x51ull, 0x0ull);
    {   /* 005e2257 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2258u, 1u, 0x56ull, 0x0ull);
    {   /* 005e2258 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2259u, 1u, 0x57ull, 0x0ull);
    {   /* 005e2259 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e225au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e225a MOV EDI,ECX */
    s3_instruction(c, 0x005e225cu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005e225c MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005e225fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e225f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e2263u, 4u, 0x107f83ull, 0x0ull);
    {   /* 005e2263 CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x005e2267u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e2267 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e226au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e2279; }  /* 005e226a JE 0x5e2279 */
    s3_instruction(c, 0x005e226cu, 2u, 0x6aull, 0x0ull);
    {   /* 005e226c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e226eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e226e MOV ECX,ESI */
    s3_instruction(c, 0x005e2270u, 5u, 0xffe91cfae8ull, 0x0ull);
    {   /* 005e2270 CALL 0x473f6f */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2275u);
        recomp_call(c, 0x473f6fu);
    }
    s3_verify_return(c, 0x005e2275u);
    s3_instruction(c, 0x005e2275u, 4u, 0x46683ull, 0x0ull);
    {   /* 005e2275 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e2279: ;
    s3_instruction(c, 0x005e2279u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e2279 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e227cu, 6u, 0xaf65c007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf65c0u));  /* 005e227c MOV dword ptr [EDI],0xaf65c0 */
    s3_instruction(c, 0x005e2282u, 1u, 0x5full, 0x0ull);
    {   /* 005e2282 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e2283u, 1u, 0x5eull, 0x0ull);
    {   /* 005e2283 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e2284u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e2284 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e228bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e228b LEAVE */
    s3_instruction(c, 0x005e228cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e228c RET */
}
void fn_005e2294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e2294u, 5u, 0xa95d9cb8ull, 0x0ull);
    c->r[0] = 0xa95d9cu;  /* 005e2294 MOV EAX,0xa95d9c */
    s3_instruction(c, 0x005e2299u, 5u, 0x47e8fae8ull, 0x0ull);
    {   /* 005e2299 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e229eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e229eu);
    s3_instruction(c, 0x005e229eu, 1u, 0x51ull, 0x0ull);
    {   /* 005e229e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e229fu, 1u, 0x56ull, 0x0ull);
    {   /* 005e229f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e22a0u, 1u, 0x57ull, 0x0ull);
    {   /* 005e22a0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e22a1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e22a1 MOV EDI,ECX */
    s3_instruction(c, 0x005e22a3u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005e22a3 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005e22a6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e22a6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e22aau, 4u, 0x107f83ull, 0x0ull);
    {   /* 005e22aa CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x005e22aeu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e22ae LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e22b1u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e22c0; }  /* 005e22b1 JE 0x5e22c0 */
    s3_instruction(c, 0x005e22b3u, 2u, 0x6aull, 0x0ull);
    {   /* 005e22b3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e22b5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e22b5 MOV ECX,ESI */
    s3_instruction(c, 0x005e22b7u, 5u, 0xffffa6eee8ull, 0x0ull);
    {   /* 005e22b7 CALL 0x5dc9aa */
        c->r[4] -= 4; wr32(c->r[4], 0x5e22bcu);
        recomp_call(c, 0x5dc9aau);
    }
    s3_verify_return(c, 0x005e22bcu);
    s3_instruction(c, 0x005e22bcu, 4u, 0x46683ull, 0x0ull);
    {   /* 005e22bc AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e22c0: ;
    s3_instruction(c, 0x005e22c0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e22c0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e22c3u, 6u, 0xaf65c807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf65c8u));  /* 005e22c3 MOV dword ptr [EDI],0xaf65c8 */
    s3_instruction(c, 0x005e22c9u, 1u, 0x5full, 0x0ull);
    {   /* 005e22c9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e22cau, 1u, 0x5eull, 0x0ull);
    {   /* 005e22ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e22cbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e22cb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e22d2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e22d2 LEAVE */
    s3_instruction(c, 0x005e22d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e22d3 RET */
}
void fn_005e22db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e22dbu, 5u, 0xa95db0b8ull, 0x0ull);
    c->r[0] = 0xa95db0u;  /* 005e22db MOV EAX,0xa95db0 */
    s3_instruction(c, 0x005e22e0u, 5u, 0x47e8b3e8ull, 0x0ull);
    {   /* 005e22e0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e22e5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e22e5u);
    s3_instruction(c, 0x005e22e5u, 1u, 0x51ull, 0x0ull);
    {   /* 005e22e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e22e6u, 1u, 0x56ull, 0x0ull);
    {   /* 005e22e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e22e7u, 1u, 0x57ull, 0x0ull);
    {   /* 005e22e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e22e8u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e22e8 MOV EDI,ECX */
    s3_instruction(c, 0x005e22eau, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005e22ea MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005e22edu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e22ed AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e22f1u, 4u, 0x107f83ull, 0x0ull);
    {   /* 005e22f1 CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x005e22f5u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e22f5 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e22f8u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e2307; }  /* 005e22f8 JE 0x5e2307 */
    s3_instruction(c, 0x005e22fau, 2u, 0x6aull, 0x0ull);
    {   /* 005e22fa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e22fcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e22fc MOV ECX,ESI */
    s3_instruction(c, 0x005e22feu, 5u, 0xfff13543e8ull, 0x0ull);
    {   /* 005e22fe CALL 0x4f5846 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2303u);
        recomp_call(c, 0x4f5846u);
    }
    s3_verify_return(c, 0x005e2303u);
    s3_instruction(c, 0x005e2303u, 4u, 0x46683ull, 0x0ull);
    {   /* 005e2303 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e2307: ;
    s3_instruction(c, 0x005e2307u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e2307 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e230au, 6u, 0xaf65d007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf65d0u));  /* 005e230a MOV dword ptr [EDI],0xaf65d0 */
    s3_instruction(c, 0x005e2310u, 1u, 0x5full, 0x0ull);
    {   /* 005e2310 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e2311u, 1u, 0x5eull, 0x0ull);
    {   /* 005e2311 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e2312u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e2312 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e2319u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e2319 LEAVE */
    s3_instruction(c, 0x005e231au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e231a RET */
}
void fn_005e2322(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e2322u, 5u, 0xa95dc4b8ull, 0x0ull);
    c->r[0] = 0xa95dc4u;  /* 005e2322 MOV EAX,0xa95dc4 */
    s3_instruction(c, 0x005e2327u, 5u, 0x47e86ce8ull, 0x0ull);
    {   /* 005e2327 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e232cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e232cu);
    s3_instruction(c, 0x005e232cu, 1u, 0x51ull, 0x0ull);
    {   /* 005e232c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e232du, 1u, 0x56ull, 0x0ull);
    {   /* 005e232d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e232eu, 1u, 0x57ull, 0x0ull);
    {   /* 005e232e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e232fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e232f MOV EDI,ECX */
    s3_instruction(c, 0x005e2331u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005e2331 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005e2334u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e2334 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e2338u, 4u, 0x107f83ull, 0x0ull);
    {   /* 005e2338 CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x005e233cu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e233c LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e233fu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e234e; }  /* 005e233f JE 0x5e234e */
    s3_instruction(c, 0x005e2341u, 2u, 0x6aull, 0x0ull);
    {   /* 005e2341 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2343u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e2343 MOV ECX,ESI */
    s3_instruction(c, 0x005e2345u, 5u, 0xfff1352be8ull, 0x0ull);
    {   /* 005e2345 CALL 0x4f5875 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e234au);
        recomp_call(c, 0x4f5875u);
    }
    s3_verify_return(c, 0x005e234au);
    s3_instruction(c, 0x005e234au, 4u, 0x46683ull, 0x0ull);
    {   /* 005e234a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e234e: ;
    s3_instruction(c, 0x005e234eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e234e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e2351u, 6u, 0xaf65d807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf65d8u));  /* 005e2351 MOV dword ptr [EDI],0xaf65d8 */
    s3_instruction(c, 0x005e2357u, 1u, 0x5full, 0x0ull);
    {   /* 005e2357 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e2358u, 1u, 0x5eull, 0x0ull);
    {   /* 005e2358 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e2359u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e2359 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e2360u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e2360 LEAVE */
    s3_instruction(c, 0x005e2361u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e2361 RET */
}
void fn_005e2369(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e2369u, 5u, 0xa95dd8b8ull, 0x0ull);
    c->r[0] = 0xa95dd8u;  /* 005e2369 MOV EAX,0xa95dd8 */
    s3_instruction(c, 0x005e236eu, 5u, 0x47e825e8ull, 0x0ull);
    {   /* 005e236e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2373u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e2373u);
    s3_instruction(c, 0x005e2373u, 1u, 0x51ull, 0x0ull);
    {   /* 005e2373 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2374u, 1u, 0x56ull, 0x0ull);
    {   /* 005e2374 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2375u, 1u, 0x57ull, 0x0ull);
    {   /* 005e2375 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2376u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e2376 MOV EDI,ECX */
    s3_instruction(c, 0x005e2378u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005e2378 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005e237bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e237b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e237fu, 4u, 0x107f83ull, 0x0ull);
    {   /* 005e237f CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x005e2383u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e2383 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e2386u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e2395; }  /* 005e2386 JE 0x5e2395 */
    s3_instruction(c, 0x005e2388u, 2u, 0x6aull, 0x0ull);
    {   /* 005e2388 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e238au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e238a MOV ECX,ESI */
    s3_instruction(c, 0x005e238cu, 5u, 0xffffa648e8ull, 0x0ull);
    {   /* 005e238c CALL 0x5dc9d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2391u);
        CALL_FN(005dc9d9);
    }
    s3_verify_return(c, 0x005e2391u);
    s3_instruction(c, 0x005e2391u, 4u, 0x46683ull, 0x0ull);
    {   /* 005e2391 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e2395: ;
    s3_instruction(c, 0x005e2395u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e2395 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e2398u, 6u, 0xaf65e007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf65e0u));  /* 005e2398 MOV dword ptr [EDI],0xaf65e0 */
    s3_instruction(c, 0x005e239eu, 1u, 0x5full, 0x0ull);
    {   /* 005e239e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e239fu, 1u, 0x5eull, 0x0ull);
    {   /* 005e239f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e23a0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e23a0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e23a7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e23a7 LEAVE */
    s3_instruction(c, 0x005e23a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e23a8 RET */
}
void fn_005e23b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e23b0u, 5u, 0xa95decb8ull, 0x0ull);
    c->r[0] = 0xa95decu;  /* 005e23b0 MOV EAX,0xa95dec */
    s3_instruction(c, 0x005e23b5u, 5u, 0x47e7dee8ull, 0x0ull);
    {   /* 005e23b5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e23bau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e23bau);
    s3_instruction(c, 0x005e23bau, 1u, 0x51ull, 0x0ull);
    {   /* 005e23ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e23bbu, 1u, 0x56ull, 0x0ull);
    {   /* 005e23bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e23bcu, 1u, 0x57ull, 0x0ull);
    {   /* 005e23bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e23bdu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e23bd MOV EDI,ECX */
    s3_instruction(c, 0x005e23bfu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005e23bf MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005e23c2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e23c2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e23c6u, 4u, 0x107f83ull, 0x0ull);
    {   /* 005e23c6 CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x005e23cau, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e23ca LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e23cdu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e23dc; }  /* 005e23cd JE 0x5e23dc */
    s3_instruction(c, 0x005e23cfu, 2u, 0x6aull, 0x0ull);
    {   /* 005e23cf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e23d1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e23d1 MOV ECX,ESI */
    s3_instruction(c, 0x005e23d3u, 5u, 0xffffa630e8ull, 0x0ull);
    {   /* 005e23d3 CALL 0x5dca08 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e23d8u);
        CALL_FN(005dca08);
    }
    s3_verify_return(c, 0x005e23d8u);
    s3_instruction(c, 0x005e23d8u, 4u, 0x46683ull, 0x0ull);
    {   /* 005e23d8 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e23dc: ;
    s3_instruction(c, 0x005e23dcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e23dc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e23dfu, 6u, 0xaf65e807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf65e8u));  /* 005e23df MOV dword ptr [EDI],0xaf65e8 */
    s3_instruction(c, 0x005e23e5u, 1u, 0x5full, 0x0ull);
    {   /* 005e23e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e23e6u, 1u, 0x5eull, 0x0ull);
    {   /* 005e23e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e23e7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e23e7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e23eeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e23ee LEAVE */
    s3_instruction(c, 0x005e23efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e23ef RET */
}
void fn_005e23f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e23f7u, 5u, 0xa95e00b8ull, 0x0ull);
    c->r[0] = 0xa95e00u;  /* 005e23f7 MOV EAX,0xa95e00 */
    s3_instruction(c, 0x005e23fcu, 5u, 0x47e797e8ull, 0x0ull);
    {   /* 005e23fc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2401u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e2401u);
    s3_instruction(c, 0x005e2401u, 1u, 0x51ull, 0x0ull);
    {   /* 005e2401 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2402u, 1u, 0x56ull, 0x0ull);
    {   /* 005e2402 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2403u, 1u, 0x57ull, 0x0ull);
    {   /* 005e2403 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2404u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e2404 MOV EDI,ECX */
    s3_instruction(c, 0x005e2406u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005e2406 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005e2409u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e2409 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e240du, 4u, 0x107f83ull, 0x0ull);
    {   /* 005e240d CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x005e2411u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e2411 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e2414u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e2423; }  /* 005e2414 JE 0x5e2423 */
    s3_instruction(c, 0x005e2416u, 2u, 0x6aull, 0x0ull);
    {   /* 005e2416 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2418u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e2418 MOV ECX,ESI */
    s3_instruction(c, 0x005e241au, 5u, 0xffe50c7ee8ull, 0x0ull);
    {   /* 005e241a CALL 0x43309d */
        c->r[4] -= 4; wr32(c->r[4], 0x5e241fu);
        recomp_call(c, 0x43309du);
    }
    s3_verify_return(c, 0x005e241fu);
    s3_instruction(c, 0x005e241fu, 4u, 0x46683ull, 0x0ull);
    {   /* 005e241f AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e2423: ;
    s3_instruction(c, 0x005e2423u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e2423 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e2426u, 6u, 0xaf65f007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf65f0u));  /* 005e2426 MOV dword ptr [EDI],0xaf65f0 */
    s3_instruction(c, 0x005e242cu, 1u, 0x5full, 0x0ull);
    {   /* 005e242c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e242du, 1u, 0x5eull, 0x0ull);
    {   /* 005e242d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e242eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e242e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e2435u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e2435 LEAVE */
    s3_instruction(c, 0x005e2436u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e2436 RET */
}
void fn_005e243e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e243eu, 5u, 0xa95e14b8ull, 0x0ull);
    c->r[0] = 0xa95e14u;  /* 005e243e MOV EAX,0xa95e14 */
    s3_instruction(c, 0x005e2443u, 5u, 0x47e750e8ull, 0x0ull);
    {   /* 005e2443 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2448u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e2448u);
    s3_instruction(c, 0x005e2448u, 1u, 0x51ull, 0x0ull);
    {   /* 005e2448 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2449u, 1u, 0x56ull, 0x0ull);
    {   /* 005e2449 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e244au, 1u, 0x57ull, 0x0ull);
    {   /* 005e244a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e244bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e244b MOV EDI,ECX */
    s3_instruction(c, 0x005e244du, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005e244d MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005e2450u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e2450 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e2454u, 4u, 0x107f83ull, 0x0ull);
    {   /* 005e2454 CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x005e2458u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e2458 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e245bu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e246a; }  /* 005e245b JE 0x5e246a */
    s3_instruction(c, 0x005e245du, 2u, 0x6aull, 0x0ull);
    {   /* 005e245d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e245fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e245f MOV ECX,ESI */
    s3_instruction(c, 0x005e2461u, 5u, 0xfff090a6e8ull, 0x0ull);
    {   /* 005e2461 CALL 0x4eb50c */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2466u);
        recomp_call(c, 0x4eb50cu);
    }
    s3_verify_return(c, 0x005e2466u);
    s3_instruction(c, 0x005e2466u, 4u, 0x46683ull, 0x0ull);
    {   /* 005e2466 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e246a: ;
    s3_instruction(c, 0x005e246au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e246a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e246du, 6u, 0xaf65f807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf65f8u));  /* 005e246d MOV dword ptr [EDI],0xaf65f8 */
    s3_instruction(c, 0x005e2473u, 1u, 0x5full, 0x0ull);
    {   /* 005e2473 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e2474u, 1u, 0x5eull, 0x0ull);
    {   /* 005e2474 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e2475u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e2475 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e247cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e247c LEAVE */
    s3_instruction(c, 0x005e247du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e247d RET */
}
void fn_005e2485(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e2485u, 5u, 0xa95e28b8ull, 0x0ull);
    c->r[0] = 0xa95e28u;  /* 005e2485 MOV EAX,0xa95e28 */
    s3_instruction(c, 0x005e248au, 5u, 0x47e709e8ull, 0x0ull);
    {   /* 005e248a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e248fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e248fu);
    s3_instruction(c, 0x005e248fu, 1u, 0x51ull, 0x0ull);
    {   /* 005e248f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2490u, 1u, 0x56ull, 0x0ull);
    {   /* 005e2490 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2491u, 1u, 0x57ull, 0x0ull);
    {   /* 005e2491 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2492u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e2492 MOV EDI,ECX */
    s3_instruction(c, 0x005e2494u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005e2494 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005e2497u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e2497 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e249bu, 4u, 0x107f83ull, 0x0ull);
    {   /* 005e249b CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x005e249fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e249f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e24a2u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e24b1; }  /* 005e24a2 JE 0x5e24b1 */
    s3_instruction(c, 0x005e24a4u, 2u, 0x6aull, 0x0ull);
    {   /* 005e24a4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e24a6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e24a6 MOV ECX,ESI */
    s3_instruction(c, 0x005e24a8u, 5u, 0xffffa58ae8ull, 0x0ull);
    {   /* 005e24a8 CALL 0x5dca37 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e24adu);
        recomp_call(c, 0x5dca37u);
    }
    s3_verify_return(c, 0x005e24adu);
    s3_instruction(c, 0x005e24adu, 4u, 0x46683ull, 0x0ull);
    {   /* 005e24ad AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e24b1: ;
    s3_instruction(c, 0x005e24b1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e24b1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e24b4u, 6u, 0xaf660007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf6600u));  /* 005e24b4 MOV dword ptr [EDI],0xaf6600 */
    s3_instruction(c, 0x005e24bau, 1u, 0x5full, 0x0ull);
    {   /* 005e24ba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e24bbu, 1u, 0x5eull, 0x0ull);
    {   /* 005e24bb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e24bcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e24bc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e24c3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e24c3 LEAVE */
    s3_instruction(c, 0x005e24c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e24c4 RET */
}
void fn_005e26b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e26b7u, 1u, 0x57ull, 0x0ull);
    {   /* 005e26b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e26b8u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e26b8 MOV EDI,ECX */
    s3_instruction(c, 0x005e26bau, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005e26ba MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005e26bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 005e26bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e26beu, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e26f1; }  /* 005e26be JE 0x5e26f1 */
    s3_instruction(c, 0x005e26c0u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 005e26c0 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x005e26c3u, 1u, 0x53ull, 0x0ull);
    {   /* 005e26c3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e26c4u, 1u, 0x56ull, 0x0ull);
    {   /* 005e26c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e26c5u, 3u, 0xc81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 8u);  /* 005e26c5 LEA EBX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x005e26c8u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005e26c8 MOV ESI,EAX */
L_005e26ca: ;
    s3_instruction(c, 0x005e26cau, 2u, 0xf33bull, 0x0ull);
    {   /* 005e26ca CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e26ccu, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005e26dc; }  /* 005e26cc JAE 0x5e26dc */
    s3_instruction(c, 0x005e26ceu, 2u, 0x6aull, 0x0ull);
    {   /* 005e26ce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e26d0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e26d0 MOV ECX,ESI */
    s3_instruction(c, 0x005e26d2u, 5u, 0x33d1e8ull, 0x0ull);
    {   /* 005e26d2 CALL 0x5e5aa8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e26d7u);
        CALL_FN(005e5aa8);
    }
    s3_verify_return(c, 0x005e26d7u);
    s3_instruction(c, 0x005e26d7u, 3u, 0x8c683ull, 0x0ull);
    {   /* 005e26d7 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x005e26dau, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005e26ca;  /* 005e26da JMP 0x5e26ca */
L_005e26dc: ;
    s3_instruction(c, 0x005e26dcu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005e26dc MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005e26deu, 3u, 0x4e883ull, 0x0ull);
    {   /* 005e26de SUB EAX,0x4 */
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
    s3_instruction(c, 0x005e26e1u, 1u, 0x50ull, 0x0ull);
    {   /* 005e26e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e26e2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e26e2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e26e7u, 5u, 0xffe20b01e8ull, 0x0ull);
    {   /* 005e26e7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e26ecu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e26ecu);
    s3_instruction(c, 0x005e26ecu, 3u, 0x2783ull, 0x0ull);
    {   /* 005e26ec AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e26efu, 1u, 0x5eull, 0x0ull);
    {   /* 005e26ef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e26f0u, 1u, 0x5bull, 0x0ull);
    {   /* 005e26f0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_005e26f1: ;
    s3_instruction(c, 0x005e26f1u, 1u, 0x5full, 0x0ull);
    {   /* 005e26f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e26f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e26f2 RET */
}
void fn_005e2803(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e2803u, 1u, 0x51ull, 0x0ull);
    {   /* 005e2803 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2804u, 1u, 0x56ull, 0x0ull);
    {   /* 005e2804 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2805u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e2805 MOV ESI,ECX */
    s3_instruction(c, 0x005e2807u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005e2807 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005e2809u, 2u, 0xc085ull, 0x0ull);
    {   /* 005e2809 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e280bu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e2822; }  /* 005e280b JE 0x5e2822 */
    s3_instruction(c, 0x005e280du, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 005e280d MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x005e2811u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 005e2811 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x005e2814u, 1u, 0x50ull, 0x0ull);
    {   /* 005e2814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2815u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e2815 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e281au, 5u, 0xffe209cee8ull, 0x0ull);
    {   /* 005e281a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e281fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e281fu);
    s3_instruction(c, 0x005e281fu, 3u, 0x2683ull, 0x0ull);
    {   /* 005e281f AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e2822: ;
    s3_instruction(c, 0x005e2822u, 1u, 0x5eull, 0x0ull);
    {   /* 005e2822 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e2823u, 1u, 0x59ull, 0x0ull);
    {   /* 005e2823 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005e2824u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e2824 RET */
}
void fn_005e2a1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e2a1fu, 1u, 0x57ull, 0x0ull);
    {   /* 005e2a1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2a20u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e2a20 MOV EDI,ECX */
    s3_instruction(c, 0x005e2a22u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005e2a22 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005e2a24u, 2u, 0xc085ull, 0x0ull);
    {   /* 005e2a24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e2a26u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e2a59; }  /* 005e2a26 JE 0x5e2a59 */
    s3_instruction(c, 0x005e2a28u, 1u, 0x53ull, 0x0ull);
    {   /* 005e2a28 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2a29u, 1u, 0x56ull, 0x0ull);
    {   /* 005e2a29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2a2au, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 005e2a2a MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x005e2a2du, 3u, 0x1cf66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1cu);  /* 005e2a2d IMUL ESI,ESI,0x1c */
    s3_instruction(c, 0x005e2a30u, 2u, 0xf003ull, 0x0ull);
    {   /* 005e2a30 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x005e2a32u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005e2a32 MOV EBX,EAX */
L_005e2a34: ;
    s3_instruction(c, 0x005e2a34u, 2u, 0xde3bull, 0x0ull);
    {   /* 005e2a34 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e2a36u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005e2a44; }  /* 005e2a36 JAE 0x5e2a44 */
    s3_instruction(c, 0x005e2a38u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005e2a38 MOV ECX,EBX */
    s3_instruction(c, 0x005e2a3au, 5u, 0x3095e8ull, 0x0ull);
    {   /* 005e2a3a CALL 0x5e5ad4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2a3fu);
        recomp_call(c, 0x5e5ad4u);
    }
    s3_verify_return(c, 0x005e2a3fu);
    s3_instruction(c, 0x005e2a3fu, 3u, 0x1cc383ull, 0x0ull);
    {   /* 005e2a3f ADD EBX,0x1c */
        uint32_t a_ = c->r[3], b_ = 0x1cu;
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
    s3_instruction(c, 0x005e2a42u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005e2a34;  /* 005e2a42 JMP 0x5e2a34 */
L_005e2a44: ;
    s3_instruction(c, 0x005e2a44u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005e2a44 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005e2a46u, 3u, 0x4e883ull, 0x0ull);
    {   /* 005e2a46 SUB EAX,0x4 */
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
    s3_instruction(c, 0x005e2a49u, 1u, 0x50ull, 0x0ull);
    {   /* 005e2a49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2a4au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e2a4a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e2a4fu, 5u, 0xffe20799e8ull, 0x0ull);
    {   /* 005e2a4f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2a54u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e2a54u);
    s3_instruction(c, 0x005e2a54u, 3u, 0x2783ull, 0x0ull);
    {   /* 005e2a54 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e2a57u, 1u, 0x5eull, 0x0ull);
    {   /* 005e2a57 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e2a58u, 1u, 0x5bull, 0x0ull);
    {   /* 005e2a58 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_005e2a59: ;
    s3_instruction(c, 0x005e2a59u, 1u, 0x5full, 0x0ull);
    {   /* 005e2a59 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e2a5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e2a5a RET */
}
void fn_005e5aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e5aa8u, 1u, 0x56ull, 0x0ull);
    {   /* 005e5aa8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5aa9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e5aa9 MOV ESI,ECX */
    s3_instruction(c, 0x005e5aabu, 4u, 0x47e83ull, 0x0ull);
    {   /* 005e5aab CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x005e5aafu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e5abc; }  /* 005e5aaf JE 0x5e5abc */
    s3_instruction(c, 0x005e5ab1u, 2u, 0x6aull, 0x0ull);
    {   /* 005e5ab1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5ab3u, 5u, 0xffff6fdce8ull, 0x0ull);
    {   /* 005e5ab3 CALL 0x5dca94 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e5ab8u);
        recomp_call(c, 0x5dca94u);
    }
    s3_verify_return(c, 0x005e5ab8u);
    s3_instruction(c, 0x005e5ab8u, 4u, 0x46683ull, 0x0ull);
    {   /* 005e5ab8 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e5abc: ;
    s3_instruction(c, 0x005e5abcu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e5abc TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e5ac1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e5ace; }  /* 005e5ac1 JE 0x5e5ace */
    s3_instruction(c, 0x005e5ac3u, 1u, 0x56ull, 0x0ull);
    {   /* 005e5ac3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5ac4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e5ac4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e5ac9u, 5u, 0xffe1d71fe8ull, 0x0ull);
    {   /* 005e5ac9 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e5aceu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e5aceu);
L_005e5ace: ;
    s3_instruction(c, 0x005e5aceu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e5ace MOV EAX,ESI */
    s3_instruction(c, 0x005e5ad0u, 1u, 0x5eull, 0x0ull);
    {   /* 005e5ad0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e5ad1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e5ad1 RET 0x4 */
}
void fn_005e5b5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e5b5eu, 1u, 0x56ull, 0x0ull);
    {   /* 005e5b5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5b5fu, 1u, 0x57ull, 0x0ull);
    {   /* 005e5b5f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5b60u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e5b60 MOV EDI,ECX */
    s3_instruction(c, 0x005e5b62u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e5b62 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e5b65u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e5b65 MOV ECX,ESI */
    s3_instruction(c, 0x005e5b67u, 5u, 0xffe1d5fae8ull, 0x0ull);
    {   /* 005e5b67 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e5b6cu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005e5b6cu);
    s3_instruction(c, 0x005e5b6cu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005e5b6c MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005e5b6fu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005e5b6f MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005e5b73u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005e5b73 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005e5b75u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005e5b75 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005e5b78u, 3u, 0x44effull, 0x0ull);
    {   /* 005e5b78 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005e5b7bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005e5b80; }  /* 005e5b7b JNE 0x5e5b80 */
    s3_instruction(c, 0x005e5b7du, 3u, 0x2683ull, 0x0ull);
    {   /* 005e5b7d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e5b80: ;
    s3_instruction(c, 0x005e5b80u, 1u, 0x5full, 0x0ull);
    {   /* 005e5b80 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e5b81u, 1u, 0x5eull, 0x0ull);
    {   /* 005e5b81 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e5b82u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e5b82 RET 0x4 */
}
void fn_005e5bca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e5bcau, 1u, 0x56ull, 0x0ull);
    {   /* 005e5bca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5bcbu, 1u, 0x57ull, 0x0ull);
    {   /* 005e5bcb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5bccu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e5bcc MOV EDI,ECX */
    s3_instruction(c, 0x005e5bceu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e5bce LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e5bd1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e5bd1 MOV ECX,ESI */
    s3_instruction(c, 0x005e5bd3u, 5u, 0xffe1d58ee8ull, 0x0ull);
    {   /* 005e5bd3 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e5bd8u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005e5bd8u);
    s3_instruction(c, 0x005e5bd8u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005e5bd8 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005e5bdbu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005e5bdb MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005e5bdfu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005e5bdf MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005e5be1u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005e5be1 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005e5be4u, 3u, 0x44effull, 0x0ull);
    {   /* 005e5be4 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005e5be7u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005e5bec; }  /* 005e5be7 JNE 0x5e5bec */
    s3_instruction(c, 0x005e5be9u, 3u, 0x2683ull, 0x0ull);
    {   /* 005e5be9 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e5bec: ;
    s3_instruction(c, 0x005e5becu, 1u, 0x5full, 0x0ull);
    {   /* 005e5bec POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e5bedu, 1u, 0x5eull, 0x0ull);
    {   /* 005e5bed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e5beeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e5bee RET 0x4 */
}
void fn_005e5c36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e5c36u, 1u, 0x56ull, 0x0ull);
    {   /* 005e5c36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5c37u, 1u, 0x57ull, 0x0ull);
    {   /* 005e5c37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5c38u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e5c38 MOV EDI,ECX */
    s3_instruction(c, 0x005e5c3au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e5c3a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e5c3du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e5c3d MOV ECX,ESI */
    s3_instruction(c, 0x005e5c3fu, 5u, 0xffe1d522e8ull, 0x0ull);
    {   /* 005e5c3f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e5c44u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005e5c44u);
    s3_instruction(c, 0x005e5c44u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005e5c44 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005e5c47u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005e5c47 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005e5c4bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005e5c4b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005e5c4du, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005e5c4d MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005e5c50u, 3u, 0x44effull, 0x0ull);
    {   /* 005e5c50 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005e5c53u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005e5c58; }  /* 005e5c53 JNE 0x5e5c58 */
    s3_instruction(c, 0x005e5c55u, 3u, 0x2683ull, 0x0ull);
    {   /* 005e5c55 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e5c58: ;
    s3_instruction(c, 0x005e5c58u, 1u, 0x5full, 0x0ull);
    {   /* 005e5c58 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e5c59u, 1u, 0x5eull, 0x0ull);
    {   /* 005e5c59 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e5c5au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e5c5a RET 0x4 */
}
void fn_005e5ca2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e5ca2u, 1u, 0x56ull, 0x0ull);
    {   /* 005e5ca2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5ca3u, 1u, 0x57ull, 0x0ull);
    {   /* 005e5ca3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5ca4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e5ca4 MOV EDI,ECX */
    s3_instruction(c, 0x005e5ca6u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e5ca6 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e5ca9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e5ca9 MOV ECX,ESI */
    s3_instruction(c, 0x005e5cabu, 5u, 0xffe1d4b6e8ull, 0x0ull);
    {   /* 005e5cab CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e5cb0u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005e5cb0u);
    s3_instruction(c, 0x005e5cb0u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005e5cb0 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005e5cb3u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005e5cb3 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005e5cb7u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005e5cb7 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005e5cb9u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005e5cb9 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005e5cbcu, 3u, 0x44effull, 0x0ull);
    {   /* 005e5cbc DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005e5cbfu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005e5cc4; }  /* 005e5cbf JNE 0x5e5cc4 */
    s3_instruction(c, 0x005e5cc1u, 3u, 0x2683ull, 0x0ull);
    {   /* 005e5cc1 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e5cc4: ;
    s3_instruction(c, 0x005e5cc4u, 1u, 0x5full, 0x0ull);
    {   /* 005e5cc4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e5cc5u, 1u, 0x5eull, 0x0ull);
    {   /* 005e5cc5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e5cc6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e5cc6 RET 0x4 */
}
void fn_005e5d0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e5d0eu, 1u, 0x56ull, 0x0ull);
    {   /* 005e5d0e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5d0fu, 1u, 0x57ull, 0x0ull);
    {   /* 005e5d0f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5d10u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e5d10 MOV EDI,ECX */
    s3_instruction(c, 0x005e5d12u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e5d12 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e5d15u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e5d15 MOV ECX,ESI */
    s3_instruction(c, 0x005e5d17u, 5u, 0xffe1d44ae8ull, 0x0ull);
    {   /* 005e5d17 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e5d1cu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005e5d1cu);
    s3_instruction(c, 0x005e5d1cu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005e5d1c MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005e5d1fu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005e5d1f MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005e5d23u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005e5d23 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005e5d25u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005e5d25 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005e5d28u, 3u, 0x44effull, 0x0ull);
    {   /* 005e5d28 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005e5d2bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005e5d30; }  /* 005e5d2b JNE 0x5e5d30 */
    s3_instruction(c, 0x005e5d2du, 3u, 0x2683ull, 0x0ull);
    {   /* 005e5d2d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e5d30: ;
    s3_instruction(c, 0x005e5d30u, 1u, 0x5full, 0x0ull);
    {   /* 005e5d30 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e5d31u, 1u, 0x5eull, 0x0ull);
    {   /* 005e5d31 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e5d32u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e5d32 RET 0x4 */
}
void fn_005e5f56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e5f56u, 1u, 0x56ull, 0x0ull);
    {   /* 005e5f56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5f57u, 1u, 0x57ull, 0x0ull);
    {   /* 005e5f57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5f58u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e5f58 MOV EDI,ECX */
    s3_instruction(c, 0x005e5f5au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e5f5a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e5f5du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e5f5d MOV ECX,ESI */
    s3_instruction(c, 0x005e5f5fu, 5u, 0xffe1d202e8ull, 0x0ull);
    {   /* 005e5f5f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e5f64u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005e5f64u);
    s3_instruction(c, 0x005e5f64u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005e5f64 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005e5f67u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005e5f67 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005e5f6bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005e5f6b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005e5f6du, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005e5f6d MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005e5f70u, 3u, 0x44effull, 0x0ull);
    {   /* 005e5f70 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005e5f73u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005e5f78; }  /* 005e5f73 JNE 0x5e5f78 */
    s3_instruction(c, 0x005e5f75u, 3u, 0x2683ull, 0x0ull);
    {   /* 005e5f75 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e5f78: ;
    s3_instruction(c, 0x005e5f78u, 1u, 0x5full, 0x0ull);
    {   /* 005e5f78 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e5f79u, 1u, 0x5eull, 0x0ull);
    {   /* 005e5f79 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e5f7au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e5f7a RET 0x4 */
}
void fn_005e619d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e619du, 1u, 0x56ull, 0x0ull);
    {   /* 005e619d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e619eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e619e MOV ESI,ECX */
    s3_instruction(c, 0x005e61a0u, 5u, 0xbee8ull, 0x0ull);
    {   /* 005e61a0 CALL 0x5e6263 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e61a5u);
        CALL_FN(005e6263);
    }
    s3_verify_return(c, 0x005e61a5u);
    s3_instruction(c, 0x005e61a5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e61a5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e61aau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e61b8; }  /* 005e61aa JE 0x5e61b8 */
    s3_instruction(c, 0x005e61acu, 6u, 0xbf6b980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b98u);  /* 005e61ac MOV ECX,dword ptr [0xbf6b98] */
    s3_instruction(c, 0x005e61b2u, 1u, 0x56ull, 0x0ull);
    {   /* 005e61b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e61b3u, 5u, 0xfffff9a6e8ull, 0x0ull);
    {   /* 005e61b3 CALL 0x5e5b5e */
        c->r[4] -= 4; wr32(c->r[4], 0x5e61b8u);
        CALL_FN(005e5b5e);
    }
    s3_verify_return(c, 0x005e61b8u);
L_005e61b8: ;
    s3_instruction(c, 0x005e61b8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e61b8 MOV EAX,ESI */
    s3_instruction(c, 0x005e61bau, 1u, 0x5eull, 0x0ull);
    {   /* 005e61ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e61bbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e61bb RET 0x4 */
}
void fn_005e61be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e61beu, 1u, 0x56ull, 0x0ull);
    {   /* 005e61be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e61bfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e61bf MOV ESI,ECX */
    s3_instruction(c, 0x005e61c1u, 5u, 0xf8e8ull, 0x0ull);
    {   /* 005e61c1 CALL 0x5e62be */
        c->r[4] -= 4; wr32(c->r[4], 0x5e61c6u);
        CALL_FN(005e62be);
    }
    s3_verify_return(c, 0x005e61c6u);
    s3_instruction(c, 0x005e61c6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e61c6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e61cbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e61d9; }  /* 005e61cb JE 0x5e61d9 */
    s3_instruction(c, 0x005e61cdu, 6u, 0xbf6b940d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b94u);  /* 005e61cd MOV ECX,dword ptr [0xbf6b94] */
    s3_instruction(c, 0x005e61d3u, 1u, 0x56ull, 0x0ull);
    {   /* 005e61d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e61d4u, 5u, 0xfffff9f1e8ull, 0x0ull);
    {   /* 005e61d4 CALL 0x5e5bca */
        c->r[4] -= 4; wr32(c->r[4], 0x5e61d9u);
        CALL_FN(005e5bca);
    }
    s3_verify_return(c, 0x005e61d9u);
L_005e61d9: ;
    s3_instruction(c, 0x005e61d9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e61d9 MOV EAX,ESI */
    s3_instruction(c, 0x005e61dbu, 1u, 0x5eull, 0x0ull);
    {   /* 005e61db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e61dcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e61dc RET 0x4 */
}
void fn_005e61df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e61dfu, 1u, 0x56ull, 0x0ull);
    {   /* 005e61df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e61e0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e61e0 MOV ESI,ECX */
    s3_instruction(c, 0x005e61e2u, 5u, 0x132e8ull, 0x0ull);
    {   /* 005e61e2 CALL 0x5e6319 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e61e7u);
        CALL_FN(005e6319);
    }
    s3_verify_return(c, 0x005e61e7u);
    s3_instruction(c, 0x005e61e7u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e61e7 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e61ecu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e61fa; }  /* 005e61ec JE 0x5e61fa */
    s3_instruction(c, 0x005e61eeu, 6u, 0xbf6b900d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b90u);  /* 005e61ee MOV ECX,dword ptr [0xbf6b90] */
    s3_instruction(c, 0x005e61f4u, 1u, 0x56ull, 0x0ull);
    {   /* 005e61f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e61f5u, 5u, 0xfffffa3ce8ull, 0x0ull);
    {   /* 005e61f5 CALL 0x5e5c36 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e61fau);
        CALL_FN(005e5c36);
    }
    s3_verify_return(c, 0x005e61fau);
L_005e61fa: ;
    s3_instruction(c, 0x005e61fau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e61fa MOV EAX,ESI */
    s3_instruction(c, 0x005e61fcu, 1u, 0x5eull, 0x0ull);
    {   /* 005e61fc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e61fdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e61fd RET 0x4 */
}
void fn_005e6200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6200u, 1u, 0x56ull, 0x0ull);
    {   /* 005e6200 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e6201u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e6201 MOV ESI,ECX */
    s3_instruction(c, 0x005e6203u, 5u, 0x129e8ull, 0x0ull);
    {   /* 005e6203 CALL 0x5e6331 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e6208u);
        CALL_FN(005e6331);
    }
    s3_verify_return(c, 0x005e6208u);
    s3_instruction(c, 0x005e6208u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e6208 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e620du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e621b; }  /* 005e620d JE 0x5e621b */
    s3_instruction(c, 0x005e620fu, 6u, 0xbf6b8c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b8cu);  /* 005e620f MOV ECX,dword ptr [0xbf6b8c] */
    s3_instruction(c, 0x005e6215u, 1u, 0x56ull, 0x0ull);
    {   /* 005e6215 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e6216u, 5u, 0xfffffa87e8ull, 0x0ull);
    {   /* 005e6216 CALL 0x5e5ca2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e621bu);
        CALL_FN(005e5ca2);
    }
    s3_verify_return(c, 0x005e621bu);
L_005e621b: ;
    s3_instruction(c, 0x005e621bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e621b MOV EAX,ESI */
    s3_instruction(c, 0x005e621du, 1u, 0x5eull, 0x0ull);
    {   /* 005e621d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e621eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e621e RET 0x4 */
}
void fn_005e6221(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6221u, 1u, 0x56ull, 0x0ull);
    {   /* 005e6221 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e6222u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e6222 MOV ESI,ECX */
    s3_instruction(c, 0x005e6224u, 5u, 0x14ce8ull, 0x0ull);
    {   /* 005e6224 CALL 0x5e6375 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e6229u);
        CALL_FN(005e6375);
    }
    s3_verify_return(c, 0x005e6229u);
    s3_instruction(c, 0x005e6229u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e6229 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e622eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e623c; }  /* 005e622e JE 0x5e623c */
    s3_instruction(c, 0x005e6230u, 6u, 0xbf6b880d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b88u);  /* 005e6230 MOV ECX,dword ptr [0xbf6b88] */
    s3_instruction(c, 0x005e6236u, 1u, 0x56ull, 0x0ull);
    {   /* 005e6236 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e6237u, 5u, 0xfffffad2e8ull, 0x0ull);
    {   /* 005e6237 CALL 0x5e5d0e */
        c->r[4] -= 4; wr32(c->r[4], 0x5e623cu);
        CALL_FN(005e5d0e);
    }
    s3_verify_return(c, 0x005e623cu);
L_005e623c: ;
    s3_instruction(c, 0x005e623cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e623c MOV EAX,ESI */
    s3_instruction(c, 0x005e623eu, 1u, 0x5eull, 0x0ull);
    {   /* 005e623e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e623fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e623f RET 0x4 */
}
void fn_005e6242(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6242u, 1u, 0x56ull, 0x0ull);
    {   /* 005e6242 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e6243u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e6243 MOV ESI,ECX */
    s3_instruction(c, 0x005e6245u, 5u, 0x186e8ull, 0x0ull);
    {   /* 005e6245 CALL 0x5e63d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e624au);
        CALL_FN(005e63d0);
    }
    s3_verify_return(c, 0x005e624au);
    s3_instruction(c, 0x005e624au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e624a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e624fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e625d; }  /* 005e624f JE 0x5e625d */
    s3_instruction(c, 0x005e6251u, 6u, 0xbf68100d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6810u);  /* 005e6251 MOV ECX,dword ptr [0xbf6810] */
    s3_instruction(c, 0x005e6257u, 1u, 0x56ull, 0x0ull);
    {   /* 005e6257 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e6258u, 5u, 0xfffffcf9e8ull, 0x0ull);
    {   /* 005e6258 CALL 0x5e5f56 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e625du);
        CALL_FN(005e5f56);
    }
    s3_verify_return(c, 0x005e625du);
L_005e625d: ;
    s3_instruction(c, 0x005e625du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e625d MOV EAX,ESI */
    s3_instruction(c, 0x005e625fu, 1u, 0x5eull, 0x0ull);
    {   /* 005e625f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e6260u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e6260 RET 0x4 */
}
void fn_005e6263(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6263u, 5u, 0xa961b0b8ull, 0x0ull);
    c->r[0] = 0xa961b0u;  /* 005e6263 MOV EAX,0xa961b0 */
    s3_instruction(c, 0x005e6268u, 5u, 0x47a92be8ull, 0x0ull);
    {   /* 005e6268 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e626du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e626du);
    s3_instruction(c, 0x005e626du, 1u, 0x51ull, 0x0ull);
    {   /* 005e626d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e626eu, 1u, 0x56ull, 0x0ull);
    {   /* 005e626e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e626fu, 1u, 0x57ull, 0x0ull);
    {   /* 005e626f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e6270u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e6270 MOV EDI,ECX */
    s3_instruction(c, 0x005e6272u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005e6272 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005e6275u, 4u, 0x147f83ull, 0x0ull);
    {   /* 005e6275 CMP dword ptr [EDI + 0x14],0x0 */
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
    s3_instruction(c, 0x005e6279u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 005e6279 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x005e627cu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005e627c MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005e6283u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e6292; }  /* 005e6283 JE 0x5e6292 */
    s3_instruction(c, 0x005e6285u, 2u, 0x6aull, 0x0ull);
    {   /* 005e6285 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e6287u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e6287 MOV ECX,ESI */
    s3_instruction(c, 0x005e6289u, 5u, 0xffff6bcbe8ull, 0x0ull);
    {   /* 005e6289 CALL 0x5dce59 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e628eu);
        recomp_call(c, 0x5dce59u);
    }
    s3_verify_return(c, 0x005e628eu);
    s3_instruction(c, 0x005e628eu, 4u, 0x46683ull, 0x0ull);
    {   /* 005e628e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e6292: ;
    s3_instruction(c, 0x005e6292u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005e6292 MOV EAX,EDI */
    s3_instruction(c, 0x005e6294u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e6294 NEG EAX */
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
    s3_instruction(c, 0x005e6296u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 005e6296 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e6299u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e6299 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e629bu, 2u, 0xc123ull, 0x0ull);
    {   /* 005e629b AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e629du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e629d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e62a0u, 6u, 0xaf678400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf6784u));  /* 005e62a0 MOV dword ptr [EAX],0xaf6784 */
    s3_instruction(c, 0x005e62a6u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 005e62a6 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x005e62acu, 1u, 0x5full, 0x0ull);
    {   /* 005e62ac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e62adu, 1u, 0x5eull, 0x0ull);
    {   /* 005e62ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e62aeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e62ae MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e62b5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e62b5 LEAVE */
    s3_instruction(c, 0x005e62b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e62b6 RET */
}
void fn_005e62be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e62beu, 5u, 0xa961d8b8ull, 0x0ull);
    c->r[0] = 0xa961d8u;  /* 005e62be MOV EAX,0xa961d8 */
    s3_instruction(c, 0x005e62c3u, 5u, 0x47a8d0e8ull, 0x0ull);
    {   /* 005e62c3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e62c8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e62c8u);
    s3_instruction(c, 0x005e62c8u, 1u, 0x51ull, 0x0ull);
    {   /* 005e62c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e62c9u, 1u, 0x56ull, 0x0ull);
    {   /* 005e62c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e62cau, 1u, 0x57ull, 0x0ull);
    {   /* 005e62ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e62cbu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e62cb MOV EDI,ECX */
    s3_instruction(c, 0x005e62cdu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005e62cd MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005e62d0u, 4u, 0x147f83ull, 0x0ull);
    {   /* 005e62d0 CMP dword ptr [EDI + 0x14],0x0 */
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
    s3_instruction(c, 0x005e62d4u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 005e62d4 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x005e62d7u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005e62d7 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005e62deu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e62ed; }  /* 005e62de JE 0x5e62ed */
    s3_instruction(c, 0x005e62e0u, 2u, 0x6aull, 0x0ull);
    {   /* 005e62e0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e62e2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e62e2 MOV ECX,ESI */
    s3_instruction(c, 0x005e62e4u, 5u, 0xffff6841e8ull, 0x0ull);
    {   /* 005e62e4 CALL 0x5dcb2a */
        c->r[4] -= 4; wr32(c->r[4], 0x5e62e9u);
        recomp_call(c, 0x5dcb2au);
    }
    s3_verify_return(c, 0x005e62e9u);
    s3_instruction(c, 0x005e62e9u, 4u, 0x46683ull, 0x0ull);
    {   /* 005e62e9 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e62ed: ;
    s3_instruction(c, 0x005e62edu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005e62ed MOV EAX,EDI */
    s3_instruction(c, 0x005e62efu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e62ef NEG EAX */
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
    s3_instruction(c, 0x005e62f1u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 005e62f1 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e62f4u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e62f4 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e62f6u, 2u, 0xc123ull, 0x0ull);
    {   /* 005e62f6 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e62f8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e62f8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e62fbu, 6u, 0xaf679000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf6790u));  /* 005e62fb MOV dword ptr [EAX],0xaf6790 */
    s3_instruction(c, 0x005e6301u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 005e6301 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x005e6307u, 1u, 0x5full, 0x0ull);
    {   /* 005e6307 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e6308u, 1u, 0x5eull, 0x0ull);
    {   /* 005e6308 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e6309u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e6309 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e6310u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e6310 LEAVE */
    s3_instruction(c, 0x005e6311u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e6311 RET */
}
void fn_005e6319(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6319u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005e6319 MOV EAX,ECX */
    s3_instruction(c, 0x005e631bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e631b NEG EAX */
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
    s3_instruction(c, 0x005e631du, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 005e631d LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x005e6320u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e6320 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e6322u, 2u, 0xc223ull, 0x0ull);
    {   /* 005e6322 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e6324u, 6u, 0xaf679c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf679cu));  /* 005e6324 MOV dword ptr [EAX],0xaf679c */
    s3_instruction(c, 0x005e632au, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e632a MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e6330u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e6330 RET */
}
void fn_005e6331(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6331u, 5u, 0xa96200b8ull, 0x0ull);
    c->r[0] = 0xa96200u;  /* 005e6331 MOV EAX,0xa96200 */
    s3_instruction(c, 0x005e6336u, 5u, 0x47a85de8ull, 0x0ull);
    {   /* 005e6336 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e633bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e633bu);
    s3_instruction(c, 0x005e633bu, 1u, 0x51ull, 0x0ull);
    {   /* 005e633b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e633cu, 1u, 0x56ull, 0x0ull);
    {   /* 005e633c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e633du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e633d MOV ESI,ECX */
    s3_instruction(c, 0x005e633fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e633f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e6342u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 005e6342 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x005e6345u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005e6345 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005e634cu, 5u, 0xffff2ec3e8ull, 0x0ull);
    {   /* 005e634c CALL 0x5d9214 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e6351u);
        recomp_call(c, 0x5d9214u);
    }
    s3_verify_return(c, 0x005e6351u);
    s3_instruction(c, 0x005e6351u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e6351 MOV EAX,ESI */
    s3_instruction(c, 0x005e6353u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e6353 NEG EAX */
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
    s3_instruction(c, 0x005e6355u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005e6355 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005e6358u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e6358 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e635au, 2u, 0xc123ull, 0x0ull);
    {   /* 005e635a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e635cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e635c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e635fu, 6u, 0xaf67a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf67a8u));  /* 005e635f MOV dword ptr [EAX],0xaf67a8 */
    s3_instruction(c, 0x005e6365u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005e6365 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005e636bu, 1u, 0x5eull, 0x0ull);
    {   /* 005e636b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e636cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e636c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e6373u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e6373 LEAVE */
    s3_instruction(c, 0x005e6374u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e6374 RET */
}
void fn_005e6375(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6375u, 5u, 0xa96228b8ull, 0x0ull);
    c->r[0] = 0xa96228u;  /* 005e6375 MOV EAX,0xa96228 */
    s3_instruction(c, 0x005e637au, 5u, 0x47a819e8ull, 0x0ull);
    {   /* 005e637a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e637fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e637fu);
    s3_instruction(c, 0x005e637fu, 1u, 0x51ull, 0x0ull);
    {   /* 005e637f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e6380u, 1u, 0x56ull, 0x0ull);
    {   /* 005e6380 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e6381u, 1u, 0x57ull, 0x0ull);
    {   /* 005e6381 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e6382u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e6382 MOV EDI,ECX */
    s3_instruction(c, 0x005e6384u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005e6384 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005e6387u, 4u, 0x147f83ull, 0x0ull);
    {   /* 005e6387 CMP dword ptr [EDI + 0x14],0x0 */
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
    s3_instruction(c, 0x005e638bu, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 005e638b LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x005e638eu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005e638e MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005e6395u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e63a4; }  /* 005e6395 JE 0x5e63a4 */
    s3_instruction(c, 0x005e6397u, 2u, 0x6aull, 0x0ull);
    {   /* 005e6397 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e6399u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e6399 MOV ECX,ESI */
    s3_instruction(c, 0x005e639bu, 5u, 0xffff6b17e8ull, 0x0ull);
    {   /* 005e639b CALL 0x5dceb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e63a0u);
        recomp_call(c, 0x5dceb7u);
    }
    s3_verify_return(c, 0x005e63a0u);
    s3_instruction(c, 0x005e63a0u, 4u, 0x46683ull, 0x0ull);
    {   /* 005e63a0 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e63a4: ;
    s3_instruction(c, 0x005e63a4u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005e63a4 MOV EAX,EDI */
    s3_instruction(c, 0x005e63a6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e63a6 NEG EAX */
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
    s3_instruction(c, 0x005e63a8u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 005e63a8 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e63abu, 2u, 0xc01bull, 0x0ull);
    {   /* 005e63ab SBB EAX,EAX */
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
    s3_instruction(c, 0x005e63adu, 2u, 0xc123ull, 0x0ull);
    {   /* 005e63ad AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e63afu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e63af MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e63b2u, 6u, 0xaf67b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf67b4u));  /* 005e63b2 MOV dword ptr [EAX],0xaf67b4 */
    s3_instruction(c, 0x005e63b8u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 005e63b8 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x005e63beu, 1u, 0x5full, 0x0ull);
    {   /* 005e63be POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e63bfu, 1u, 0x5eull, 0x0ull);
    {   /* 005e63bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e63c0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e63c0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e63c7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e63c7 LEAVE */
    s3_instruction(c, 0x005e63c8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e63c8 RET */
}
void fn_005e63d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e63d0u, 5u, 0xa96250b8ull, 0x0ull);
    c->r[0] = 0xa96250u;  /* 005e63d0 MOV EAX,0xa96250 */
    s3_instruction(c, 0x005e63d5u, 5u, 0x47a7bee8ull, 0x0ull);
    {   /* 005e63d5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e63dau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e63dau);
    s3_instruction(c, 0x005e63dau, 1u, 0x51ull, 0x0ull);
    {   /* 005e63da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e63dbu, 1u, 0x56ull, 0x0ull);
    {   /* 005e63db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e63dcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e63dc MOV ESI,ECX */
    s3_instruction(c, 0x005e63deu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e63de MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e63e1u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 005e63e1 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x005e63e4u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005e63e4 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005e63ebu, 5u, 0xffe1feefe8ull, 0x0ull);
    {   /* 005e63eb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5e63f0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005e63f0u);
    s3_instruction(c, 0x005e63f0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e63f0 MOV EAX,ESI */
    s3_instruction(c, 0x005e63f2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e63f2 NEG EAX */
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
    s3_instruction(c, 0x005e63f4u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005e63f4 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005e63f7u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e63f7 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e63f9u, 2u, 0xc123ull, 0x0ull);
    {   /* 005e63f9 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e63fbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e63fb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e63feu, 6u, 0xaf67c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf67c0u));  /* 005e63fe MOV dword ptr [EAX],0xaf67c0 */
    s3_instruction(c, 0x005e6404u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005e6404 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005e640au, 1u, 0x5eull, 0x0ull);
    {   /* 005e640a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e640bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e640b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e6412u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e6412 LEAVE */
    s3_instruction(c, 0x005e6413u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e6413 RET */
}
void fn_005e92fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e92feu, 1u, 0x56ull, 0x0ull);
    {   /* 005e92fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e92ffu, 1u, 0x57ull, 0x0ull);
    {   /* 005e92ff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e9300u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e9300 MOV EDI,ECX */
    s3_instruction(c, 0x005e9302u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e9302 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e9305u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e9305 MOV ECX,ESI */
    s3_instruction(c, 0x005e9307u, 5u, 0xffe19e5ae8ull, 0x0ull);
    {   /* 005e9307 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e930cu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005e930cu);
    s3_instruction(c, 0x005e930cu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005e930c MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005e930fu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005e930f MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005e9313u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005e9313 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005e9315u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005e9315 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005e9318u, 3u, 0x44effull, 0x0ull);
    {   /* 005e9318 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005e931bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005e9320; }  /* 005e931b JNE 0x5e9320 */
    s3_instruction(c, 0x005e931du, 3u, 0x2683ull, 0x0ull);
    {   /* 005e931d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e9320: ;
    s3_instruction(c, 0x005e9320u, 1u, 0x5full, 0x0ull);
    {   /* 005e9320 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e9321u, 1u, 0x5eull, 0x0ull);
    {   /* 005e9321 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e9322u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e9322 RET 0x4 */
}
void fn_005e9325(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e9325u, 1u, 0x56ull, 0x0ull);
    {   /* 005e9325 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e9326u, 1u, 0x57ull, 0x0ull);
    {   /* 005e9326 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e9327u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e9327 MOV EDI,ECX */
    s3_instruction(c, 0x005e9329u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e9329 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e932cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e932c MOV ECX,ESI */
    s3_instruction(c, 0x005e932eu, 5u, 0xffe19e33e8ull, 0x0ull);
    {   /* 005e932e CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e9333u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005e9333u);
    s3_instruction(c, 0x005e9333u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005e9333 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005e9336u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005e9336 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005e933au, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005e933a MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005e933cu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005e933c MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005e933fu, 3u, 0x44effull, 0x0ull);
    {   /* 005e933f DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005e9342u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005e9347; }  /* 005e9342 JNE 0x5e9347 */
    s3_instruction(c, 0x005e9344u, 3u, 0x2683ull, 0x0ull);
    {   /* 005e9344 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e9347: ;
    s3_instruction(c, 0x005e9347u, 1u, 0x5full, 0x0ull);
    {   /* 005e9347 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e9348u, 1u, 0x5eull, 0x0ull);
    {   /* 005e9348 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e9349u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e9349 RET 0x4 */
}
void fn_005e934c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e934cu, 1u, 0x56ull, 0x0ull);
    {   /* 005e934c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e934du, 1u, 0x57ull, 0x0ull);
    {   /* 005e934d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e934eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e934e MOV EDI,ECX */
    s3_instruction(c, 0x005e9350u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e9350 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e9353u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e9353 MOV ECX,ESI */
    s3_instruction(c, 0x005e9355u, 5u, 0xffe19e0ce8ull, 0x0ull);
    {   /* 005e9355 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e935au);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005e935au);
    s3_instruction(c, 0x005e935au, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005e935a MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005e935du, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005e935d MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005e9361u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005e9361 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005e9363u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005e9363 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005e9366u, 3u, 0x44effull, 0x0ull);
    {   /* 005e9366 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005e9369u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005e936e; }  /* 005e9369 JNE 0x5e936e */
    s3_instruction(c, 0x005e936bu, 3u, 0x2683ull, 0x0ull);
    {   /* 005e936b AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e936e: ;
    s3_instruction(c, 0x005e936eu, 1u, 0x5full, 0x0ull);
    {   /* 005e936e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e936fu, 1u, 0x5eull, 0x0ull);
    {   /* 005e936f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e9370u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e9370 RET 0x4 */
}
void fn_005e93b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e93b8u, 1u, 0x56ull, 0x0ull);
    {   /* 005e93b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e93b9u, 1u, 0x57ull, 0x0ull);
    {   /* 005e93b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e93bau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e93ba MOV EDI,ECX */
    s3_instruction(c, 0x005e93bcu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005e93bc LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005e93bfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e93bf MOV ECX,ESI */
    s3_instruction(c, 0x005e93c1u, 5u, 0xffe19da0e8ull, 0x0ull);
    {   /* 005e93c1 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e93c6u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005e93c6u);
    s3_instruction(c, 0x005e93c6u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005e93c6 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005e93c9u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005e93c9 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005e93cdu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005e93cd MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005e93cfu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005e93cf MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005e93d2u, 3u, 0x44effull, 0x0ull);
    {   /* 005e93d2 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005e93d5u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005e93da; }  /* 005e93d5 JNE 0x5e93da */
    s3_instruction(c, 0x005e93d7u, 3u, 0x2683ull, 0x0ull);
    {   /* 005e93d7 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005e93da: ;
    s3_instruction(c, 0x005e93dau, 1u, 0x5full, 0x0ull);
    {   /* 005e93da POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e93dbu, 1u, 0x5eull, 0x0ull);
    {   /* 005e93db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e93dcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e93dc RET 0x4 */
}
void fn_005ea097(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea097u, 1u, 0x56ull, 0x0ull);
    {   /* 005ea097 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea098u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ea098 MOV ESI,ECX */
    s3_instruction(c, 0x005ea09au, 5u, 0x16ee8ull, 0x0ull);
    {   /* 005ea09a CALL 0x5ea20d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea09fu);
        CALL_FN(005ea20d);
    }
    s3_verify_return(c, 0x005ea09fu);
    s3_instruction(c, 0x005ea09fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005ea09f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea0a4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ea0b2; }  /* 005ea0a4 JE 0x5ea0b2 */
    s3_instruction(c, 0x005ea0a6u, 6u, 0xbf68800d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6880u);  /* 005ea0a6 MOV ECX,dword ptr [0xbf6880] */
    s3_instruction(c, 0x005ea0acu, 1u, 0x56ull, 0x0ull);
    {   /* 005ea0ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea0adu, 5u, 0xfffff306e8ull, 0x0ull);
    {   /* 005ea0ad CALL 0x5e93b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea0b2u);
        CALL_FN(005e93b8);
    }
    s3_verify_return(c, 0x005ea0b2u);
L_005ea0b2: ;
    s3_instruction(c, 0x005ea0b2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ea0b2 MOV EAX,ESI */
    s3_instruction(c, 0x005ea0b4u, 1u, 0x5eull, 0x0ull);
    {   /* 005ea0b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ea0b5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ea0b5 RET 0x4 */
}
void fn_005ea20d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea20du, 5u, 0xa968ccb8ull, 0x0ull);
    c->r[0] = 0xa968ccu;  /* 005ea20d MOV EAX,0xa968cc */
    s3_instruction(c, 0x005ea212u, 5u, 0x476981e8ull, 0x0ull);
    {   /* 005ea212 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea217u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ea217u);
    s3_instruction(c, 0x005ea217u, 1u, 0x51ull, 0x0ull);
    {   /* 005ea217 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea218u, 1u, 0x56ull, 0x0ull);
    {   /* 005ea218 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea219u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ea219 MOV ESI,ECX */
    s3_instruction(c, 0x005ea21bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005ea21b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005ea21eu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 005ea21e LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x005ea221u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005ea221 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005ea228u, 5u, 0x24e8ull, 0x0ull);
    {   /* 005ea228 CALL 0x5ea251 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea22du);
        CALL_FN(005ea251);
    }
    s3_verify_return(c, 0x005ea22du);
    s3_instruction(c, 0x005ea22du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ea22d MOV EAX,ESI */
    s3_instruction(c, 0x005ea22fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005ea22f NEG EAX */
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
    s3_instruction(c, 0x005ea231u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005ea231 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005ea234u, 2u, 0xc01bull, 0x0ull);
    {   /* 005ea234 SBB EAX,EAX */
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
    s3_instruction(c, 0x005ea236u, 2u, 0xc123ull, 0x0ull);
    {   /* 005ea236 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea238u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ea238 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ea23bu, 6u, 0xaf696c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf696cu));  /* 005ea23b MOV dword ptr [EAX],0xaf696c */
    s3_instruction(c, 0x005ea241u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005ea241 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005ea247u, 1u, 0x5eull, 0x0ull);
    {   /* 005ea247 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ea248u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ea248 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ea24fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ea24f LEAVE */
    s3_instruction(c, 0x005ea250u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ea250 RET */
}
void fn_005ea251(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea251u, 5u, 0xa968eeb8ull, 0x0ull);
    c->r[0] = 0xa968eeu;  /* 005ea251 MOV EAX,0xa968ee */
    s3_instruction(c, 0x005ea256u, 5u, 0x47693de8ull, 0x0ull);
    {   /* 005ea256 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea25bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ea25bu);
    s3_instruction(c, 0x005ea25bu, 1u, 0x51ull, 0x0ull);
    {   /* 005ea25b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea25cu, 1u, 0x56ull, 0x0ull);
    {   /* 005ea25c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea25du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ea25d MOV ESI,ECX */
    s3_instruction(c, 0x005ea25fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005ea25f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005ea262u, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 005ea262 LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x005ea265u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005ea265 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005ea26cu, 6u, 0xaf697001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6970u));  /* 005ea26c MOV dword ptr [ECX],0xaf6970 */
    s3_instruction(c, 0x005ea272u, 5u, 0xffffff5ce8ull, 0x0ull);
    {   /* 005ea272 CALL 0x5ea1d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea277u);
        recomp_call(c, 0x5ea1d3u);
    }
    s3_verify_return(c, 0x005ea277u);
    s3_instruction(c, 0x005ea277u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005ea277 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea27bu, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 005ea27b LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x005ea27eu, 6u, 0xaf697401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6974u));  /* 005ea27e MOV dword ptr [ECX],0xaf6974 */
    s3_instruction(c, 0x005ea284u, 5u, 0xffffff10e8ull, 0x0ull);
    {   /* 005ea284 CALL 0x5ea199 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea289u);
        recomp_call(c, 0x5ea199u);
    }
    s3_verify_return(c, 0x005ea289u);
    s3_instruction(c, 0x005ea289u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ea289 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea28du, 3u, 0x244e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x24u);  /* 005ea28d LEA ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x005ea290u, 6u, 0xaf697801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6978u));  /* 005ea290 MOV dword ptr [ECX],0xaf6978 */
    s3_instruction(c, 0x005ea296u, 5u, 0xfffffec4e8ull, 0x0ull);
    {   /* 005ea296 CALL 0x5ea15f */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea29bu);
        recomp_call(c, 0x5ea15fu);
    }
    s3_verify_return(c, 0x005ea29bu);
    s3_instruction(c, 0x005ea29bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ea29b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ea29eu, 1u, 0x5eull, 0x0ull);
    {   /* 005ea29e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ea29fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ea29f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ea2a6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ea2a6 LEAVE */
    s3_instruction(c, 0x005ea2a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ea2a7 RET */
}
void fn_005ea2ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea2edu, 1u, 0x56ull, 0x0ull);
    {   /* 005ea2ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea2eeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ea2ee MOV ESI,ECX */
    s3_instruction(c, 0x005ea2f0u, 5u, 0x5be8ull, 0x0ull);
    {   /* 005ea2f0 CALL 0x5ea350 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea2f5u);
        CALL_FN(005ea350);
    }
    s3_verify_return(c, 0x005ea2f5u);
    s3_instruction(c, 0x005ea2f5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005ea2f5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea2fau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ea308; }  /* 005ea2fa JE 0x5ea308 */
    s3_instruction(c, 0x005ea2fcu, 6u, 0xbf68940d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6894u);  /* 005ea2fc MOV ECX,dword ptr [0xbf6894] */
    s3_instruction(c, 0x005ea302u, 1u, 0x56ull, 0x0ull);
    {   /* 005ea302 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea303u, 5u, 0xffffeff6e8ull, 0x0ull);
    {   /* 005ea303 CALL 0x5e92fe */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea308u);
        CALL_FN(005e92fe);
    }
    s3_verify_return(c, 0x005ea308u);
L_005ea308: ;
    s3_instruction(c, 0x005ea308u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ea308 MOV EAX,ESI */
    s3_instruction(c, 0x005ea30au, 1u, 0x5eull, 0x0ull);
    {   /* 005ea30a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ea30bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ea30b RET 0x4 */
}
void fn_005ea30e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea30eu, 1u, 0x56ull, 0x0ull);
    {   /* 005ea30e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea30fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ea30f MOV ESI,ECX */
    s3_instruction(c, 0x005ea311u, 5u, 0x81e8ull, 0x0ull);
    {   /* 005ea311 CALL 0x5ea397 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea316u);
        CALL_FN(005ea397);
    }
    s3_verify_return(c, 0x005ea316u);
    s3_instruction(c, 0x005ea316u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005ea316 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea31bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ea329; }  /* 005ea31b JE 0x5ea329 */
    s3_instruction(c, 0x005ea31du, 6u, 0xbf68900d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6890u);  /* 005ea31d MOV ECX,dword ptr [0xbf6890] */
    s3_instruction(c, 0x005ea323u, 1u, 0x56ull, 0x0ull);
    {   /* 005ea323 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea324u, 5u, 0xffffeffce8ull, 0x0ull);
    {   /* 005ea324 CALL 0x5e9325 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea329u);
        CALL_FN(005e9325);
    }
    s3_verify_return(c, 0x005ea329u);
L_005ea329: ;
    s3_instruction(c, 0x005ea329u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ea329 MOV EAX,ESI */
    s3_instruction(c, 0x005ea32bu, 1u, 0x5eull, 0x0ull);
    {   /* 005ea32b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ea32cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ea32c RET 0x4 */
}
void fn_005ea32f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea32fu, 1u, 0x56ull, 0x0ull);
    {   /* 005ea32f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea330u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ea330 MOV ESI,ECX */
    s3_instruction(c, 0x005ea332u, 5u, 0x9de8ull, 0x0ull);
    {   /* 005ea332 CALL 0x5ea3d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea337u);
        CALL_FN(005ea3d4);
    }
    s3_verify_return(c, 0x005ea337u);
    s3_instruction(c, 0x005ea337u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005ea337 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea33cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ea34a; }  /* 005ea33c JE 0x5ea34a */
    s3_instruction(c, 0x005ea33eu, 6u, 0xbf688c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf688cu);  /* 005ea33e MOV ECX,dword ptr [0xbf688c] */
    s3_instruction(c, 0x005ea344u, 1u, 0x56ull, 0x0ull);
    {   /* 005ea344 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea345u, 5u, 0xfffff002e8ull, 0x0ull);
    {   /* 005ea345 CALL 0x5e934c */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea34au);
        CALL_FN(005e934c);
    }
    s3_verify_return(c, 0x005ea34au);
L_005ea34a: ;
    s3_instruction(c, 0x005ea34au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ea34a MOV EAX,ESI */
    s3_instruction(c, 0x005ea34cu, 1u, 0x5eull, 0x0ull);
    {   /* 005ea34c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ea34du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ea34d RET 0x4 */
}
void fn_005ea350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea350u, 5u, 0xa96900b8ull, 0x0ull);
    c->r[0] = 0xa96900u;  /* 005ea350 MOV EAX,0xa96900 */
    s3_instruction(c, 0x005ea355u, 5u, 0x47683ee8ull, 0x0ull);
    {   /* 005ea355 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea35au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ea35au);
    s3_instruction(c, 0x005ea35au, 1u, 0x51ull, 0x0ull);
    {   /* 005ea35a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea35bu, 1u, 0x56ull, 0x0ull);
    {   /* 005ea35b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea35cu, 1u, 0x57ull, 0x0ull);
    {   /* 005ea35c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea35du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005ea35d MOV EDI,ECX */
    s3_instruction(c, 0x005ea35fu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005ea35f MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005ea362u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005ea362 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea366u, 4u, 0x107f83ull, 0x0ull);
    {   /* 005ea366 CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x005ea36au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005ea36a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005ea36du, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ea37c; }  /* 005ea36d JE 0x5ea37c */
    s3_instruction(c, 0x005ea36fu, 2u, 0x6aull, 0x0ull);
    {   /* 005ea36f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea371u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ea371 MOV ECX,ESI */
    s3_instruction(c, 0x005ea373u, 5u, 0xffffe953e8ull, 0x0ull);
    {   /* 005ea373 CALL 0x5e8ccb */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea378u);
        recomp_call(c, 0x5e8ccbu);
    }
    s3_verify_return(c, 0x005ea378u);
    s3_instruction(c, 0x005ea378u, 4u, 0x46683ull, 0x0ull);
    {   /* 005ea378 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ea37c: ;
    s3_instruction(c, 0x005ea37cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ea37c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ea37fu, 6u, 0xaf695007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf6950u));  /* 005ea37f MOV dword ptr [EDI],0xaf6950 */
    s3_instruction(c, 0x005ea385u, 1u, 0x5full, 0x0ull);
    {   /* 005ea385 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ea386u, 1u, 0x5eull, 0x0ull);
    {   /* 005ea386 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ea387u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ea387 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ea38eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ea38e LEAVE */
    s3_instruction(c, 0x005ea38fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ea38f RET */
}
void fn_005ea397(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea397u, 5u, 0xa96914b8ull, 0x0ull);
    c->r[0] = 0xa96914u;  /* 005ea397 MOV EAX,0xa96914 */
    s3_instruction(c, 0x005ea39cu, 5u, 0x4767f7e8ull, 0x0ull);
    {   /* 005ea39c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea3a1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ea3a1u);
    s3_instruction(c, 0x005ea3a1u, 1u, 0x51ull, 0x0ull);
    {   /* 005ea3a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea3a2u, 1u, 0x56ull, 0x0ull);
    {   /* 005ea3a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea3a3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ea3a3 MOV ESI,ECX */
    s3_instruction(c, 0x005ea3a5u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005ea3a5 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005ea3a8u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005ea3a8 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea3acu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005ea3ac LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005ea3afu, 6u, 0xaf121801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf1218u));  /* 005ea3af MOV dword ptr [ECX],0xaf1218 */
    s3_instruction(c, 0x005ea3b5u, 5u, 0xffe5b7cce8ull, 0x0ull);
    {   /* 005ea3b5 CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea3bau);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x005ea3bau);
    s3_instruction(c, 0x005ea3bau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ea3ba MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ea3bdu, 6u, 0xaf695806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6958u));  /* 005ea3bd MOV dword ptr [ESI],0xaf6958 */
    s3_instruction(c, 0x005ea3c3u, 1u, 0x5eull, 0x0ull);
    {   /* 005ea3c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ea3c4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ea3c4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ea3cbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ea3cb LEAVE */
    s3_instruction(c, 0x005ea3ccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ea3cc RET */
}
void fn_005ea3d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea3d4u, 6u, 0xaf696001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6960u));  /* 005ea3d4 MOV dword ptr [ECX],0xaf6960 */
    s3_instruction(c, 0x005ea3dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ea3da RET */
}
void fn_005ead6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ead6du, 1u, 0x56ull, 0x0ull);
    {   /* 005ead6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ead6eu, 1u, 0x57ull, 0x0ull);
    {   /* 005ead6e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ead6fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005ead6f MOV EDI,ECX */
    s3_instruction(c, 0x005ead71u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005ead71 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005ead74u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ead74 MOV ECX,ESI */
    s3_instruction(c, 0x005ead76u, 5u, 0xffe183ebe8ull, 0x0ull);
    {   /* 005ead76 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ead7bu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005ead7bu);
    s3_instruction(c, 0x005ead7bu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005ead7b MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005ead7eu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005ead7e MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005ead82u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005ead82 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005ead84u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005ead84 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005ead87u, 3u, 0x44effull, 0x0ull);
    {   /* 005ead87 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005ead8au, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ead8f; }  /* 005ead8a JNE 0x5ead8f */
    s3_instruction(c, 0x005ead8cu, 3u, 0x2683ull, 0x0ull);
    {   /* 005ead8c AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ead8f: ;
    s3_instruction(c, 0x005ead8fu, 1u, 0x5full, 0x0ull);
    {   /* 005ead8f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ead90u, 1u, 0x5eull, 0x0ull);
    {   /* 005ead90 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ead91u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ead91 RET 0x4 */
}
void fn_005eadd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eadd9u, 1u, 0x56ull, 0x0ull);
    {   /* 005eadd9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eaddau, 1u, 0x57ull, 0x0ull);
    {   /* 005eadda PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eaddbu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005eaddb MOV EDI,ECX */
    s3_instruction(c, 0x005eadddu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005eaddd LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005eade0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005eade0 MOV ECX,ESI */
    s3_instruction(c, 0x005eade2u, 5u, 0xffe1837fe8ull, 0x0ull);
    {   /* 005eade2 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eade7u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005eade7u);
    s3_instruction(c, 0x005eade7u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005eade7 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005eadeau, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005eadea MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005eadeeu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005eadee MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005eadf0u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005eadf0 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005eadf3u, 3u, 0x44effull, 0x0ull);
    {   /* 005eadf3 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005eadf6u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005eadfb; }  /* 005eadf6 JNE 0x5eadfb */
    s3_instruction(c, 0x005eadf8u, 3u, 0x2683ull, 0x0ull);
    {   /* 005eadf8 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005eadfb: ;
    s3_instruction(c, 0x005eadfbu, 1u, 0x5full, 0x0ull);
    {   /* 005eadfb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005eadfcu, 1u, 0x5eull, 0x0ull);
    {   /* 005eadfc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005eadfdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005eadfd RET 0x4 */
}
void fn_005eae45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eae45u, 1u, 0x56ull, 0x0ull);
    {   /* 005eae45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eae46u, 1u, 0x57ull, 0x0ull);
    {   /* 005eae46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eae47u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005eae47 MOV EDI,ECX */
    s3_instruction(c, 0x005eae49u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005eae49 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005eae4cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005eae4c MOV ECX,ESI */
    s3_instruction(c, 0x005eae4eu, 5u, 0xffe18313e8ull, 0x0ull);
    {   /* 005eae4e CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eae53u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005eae53u);
    s3_instruction(c, 0x005eae53u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005eae53 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005eae56u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005eae56 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005eae5au, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005eae5a MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005eae5cu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005eae5c MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005eae5fu, 3u, 0x44effull, 0x0ull);
    {   /* 005eae5f DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005eae62u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005eae67; }  /* 005eae62 JNE 0x5eae67 */
    s3_instruction(c, 0x005eae64u, 3u, 0x2683ull, 0x0ull);
    {   /* 005eae64 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005eae67: ;
    s3_instruction(c, 0x005eae67u, 1u, 0x5full, 0x0ull);
    {   /* 005eae67 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005eae68u, 1u, 0x5eull, 0x0ull);
    {   /* 005eae68 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005eae69u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005eae69 RET 0x4 */
}
void fn_005eaf1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eaf1du, 1u, 0x56ull, 0x0ull);
    {   /* 005eaf1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eaf1eu, 1u, 0x57ull, 0x0ull);
    {   /* 005eaf1e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eaf1fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005eaf1f MOV EDI,ECX */
    s3_instruction(c, 0x005eaf21u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005eaf21 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005eaf24u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005eaf24 MOV ECX,ESI */
    s3_instruction(c, 0x005eaf26u, 5u, 0xffe1823be8ull, 0x0ull);
    {   /* 005eaf26 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eaf2bu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005eaf2bu);
    s3_instruction(c, 0x005eaf2bu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005eaf2b MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005eaf2eu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005eaf2e MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005eaf32u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005eaf32 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005eaf34u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005eaf34 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005eaf37u, 3u, 0x44effull, 0x0ull);
    {   /* 005eaf37 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005eaf3au, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005eaf3f; }  /* 005eaf3a JNE 0x5eaf3f */
    s3_instruction(c, 0x005eaf3cu, 3u, 0x2683ull, 0x0ull);
    {   /* 005eaf3c AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005eaf3f: ;
    s3_instruction(c, 0x005eaf3fu, 1u, 0x5full, 0x0ull);
    {   /* 005eaf3f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005eaf40u, 1u, 0x5eull, 0x0ull);
    {   /* 005eaf40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005eaf41u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005eaf41 RET 0x4 */
}
void fn_005eb0ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb0acu, 1u, 0x56ull, 0x0ull);
    {   /* 005eb0ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb0adu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005eb0ad MOV ESI,ECX */
    s3_instruction(c, 0x005eb0afu, 5u, 0x7ce8ull, 0x0ull);
    {   /* 005eb0af CALL 0x5eb130 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb0b4u);
        CALL_FN(005eb130);
    }
    s3_verify_return(c, 0x005eb0b4u);
    s3_instruction(c, 0x005eb0b4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005eb0b4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb0b9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eb0c7; }  /* 005eb0b9 JE 0x5eb0c7 */
    s3_instruction(c, 0x005eb0bbu, 6u, 0xbf687c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf687cu);  /* 005eb0bb MOV ECX,dword ptr [0xbf687c] */
    s3_instruction(c, 0x005eb0c1u, 1u, 0x56ull, 0x0ull);
    {   /* 005eb0c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb0c2u, 5u, 0xfffffca6e8ull, 0x0ull);
    {   /* 005eb0c2 CALL 0x5ead6d */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb0c7u);
        CALL_FN(005ead6d);
    }
    s3_verify_return(c, 0x005eb0c7u);
L_005eb0c7: ;
    s3_instruction(c, 0x005eb0c7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005eb0c7 MOV EAX,ESI */
    s3_instruction(c, 0x005eb0c9u, 1u, 0x5eull, 0x0ull);
    {   /* 005eb0c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005eb0cau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005eb0ca RET 0x4 */
}
void fn_005eb0cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb0cdu, 1u, 0x56ull, 0x0ull);
    {   /* 005eb0cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb0ceu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005eb0ce MOV ESI,ECX */
    s3_instruction(c, 0x005eb0d0u, 5u, 0x73e8ull, 0x0ull);
    {   /* 005eb0d0 CALL 0x5eb148 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb0d5u);
        CALL_FN(005eb148);
    }
    s3_verify_return(c, 0x005eb0d5u);
    s3_instruction(c, 0x005eb0d5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005eb0d5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb0dau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eb0e8; }  /* 005eb0da JE 0x5eb0e8 */
    s3_instruction(c, 0x005eb0dcu, 6u, 0xbf68780d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6878u);  /* 005eb0dc MOV ECX,dword ptr [0xbf6878] */
    s3_instruction(c, 0x005eb0e2u, 1u, 0x56ull, 0x0ull);
    {   /* 005eb0e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb0e3u, 5u, 0xfffffcf1e8ull, 0x0ull);
    {   /* 005eb0e3 CALL 0x5eadd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb0e8u);
        CALL_FN(005eadd9);
    }
    s3_verify_return(c, 0x005eb0e8u);
L_005eb0e8: ;
    s3_instruction(c, 0x005eb0e8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005eb0e8 MOV EAX,ESI */
    s3_instruction(c, 0x005eb0eau, 1u, 0x5eull, 0x0ull);
    {   /* 005eb0ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005eb0ebu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005eb0eb RET 0x4 */
}
void fn_005eb0ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb0eeu, 1u, 0x56ull, 0x0ull);
    {   /* 005eb0ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb0efu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005eb0ef MOV ESI,ECX */
    s3_instruction(c, 0x005eb0f1u, 5u, 0x6ae8ull, 0x0ull);
    {   /* 005eb0f1 CALL 0x5eb160 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb0f6u);
        CALL_FN(005eb160);
    }
    s3_verify_return(c, 0x005eb0f6u);
    s3_instruction(c, 0x005eb0f6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005eb0f6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb0fbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eb109; }  /* 005eb0fb JE 0x5eb109 */
    s3_instruction(c, 0x005eb0fdu, 6u, 0xbf68740d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6874u);  /* 005eb0fd MOV ECX,dword ptr [0xbf6874] */
    s3_instruction(c, 0x005eb103u, 1u, 0x56ull, 0x0ull);
    {   /* 005eb103 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb104u, 5u, 0xfffffd3ce8ull, 0x0ull);
    {   /* 005eb104 CALL 0x5eae45 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb109u);
        CALL_FN(005eae45);
    }
    s3_verify_return(c, 0x005eb109u);
L_005eb109: ;
    s3_instruction(c, 0x005eb109u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005eb109 MOV EAX,ESI */
    s3_instruction(c, 0x005eb10bu, 1u, 0x5eull, 0x0ull);
    {   /* 005eb10b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005eb10cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005eb10c RET 0x4 */
}
void fn_005eb10f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb10fu, 1u, 0x56ull, 0x0ull);
    {   /* 005eb10f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb110u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005eb110 MOV ESI,ECX */
    s3_instruction(c, 0x005eb112u, 5u, 0x61e8ull, 0x0ull);
    {   /* 005eb112 CALL 0x5eb178 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb117u);
        CALL_FN(005eb178);
    }
    s3_verify_return(c, 0x005eb117u);
    s3_instruction(c, 0x005eb117u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005eb117 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb11cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eb12a; }  /* 005eb11c JE 0x5eb12a */
    s3_instruction(c, 0x005eb11eu, 6u, 0xbf68700d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6870u);  /* 005eb11e MOV ECX,dword ptr [0xbf6870] */
    s3_instruction(c, 0x005eb124u, 1u, 0x56ull, 0x0ull);
    {   /* 005eb124 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb125u, 5u, 0xfffffdf3e8ull, 0x0ull);
    {   /* 005eb125 CALL 0x5eaf1d */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb12au);
        CALL_FN(005eaf1d);
    }
    s3_verify_return(c, 0x005eb12au);
L_005eb12a: ;
    s3_instruction(c, 0x005eb12au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005eb12a MOV EAX,ESI */
    s3_instruction(c, 0x005eb12cu, 1u, 0x5eull, 0x0ull);
    {   /* 005eb12c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005eb12du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005eb12d RET 0x4 */
}
void fn_005eb130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb130u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005eb130 MOV EAX,ECX */
    s3_instruction(c, 0x005eb132u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005eb132 NEG EAX */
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
    s3_instruction(c, 0x005eb134u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 005eb134 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x005eb137u, 2u, 0xc01bull, 0x0ull);
    {   /* 005eb137 SBB EAX,EAX */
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
    s3_instruction(c, 0x005eb139u, 2u, 0xc223ull, 0x0ull);
    {   /* 005eb139 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb13bu, 6u, 0xaf698400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf6984u));  /* 005eb13b MOV dword ptr [EAX],0xaf6984 */
    s3_instruction(c, 0x005eb141u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005eb141 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005eb147u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005eb147 RET */
}
void fn_005eb148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb148u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005eb148 MOV EAX,ECX */
    s3_instruction(c, 0x005eb14au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005eb14a NEG EAX */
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
    s3_instruction(c, 0x005eb14cu, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 005eb14c LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x005eb14fu, 2u, 0xc01bull, 0x0ull);
    {   /* 005eb14f SBB EAX,EAX */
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
    s3_instruction(c, 0x005eb151u, 2u, 0xc223ull, 0x0ull);
    {   /* 005eb151 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb153u, 6u, 0xaf699000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf6990u));  /* 005eb153 MOV dword ptr [EAX],0xaf6990 */
    s3_instruction(c, 0x005eb159u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005eb159 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005eb15fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005eb15f RET */
}
void fn_005eb160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb160u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005eb160 MOV EAX,ECX */
    s3_instruction(c, 0x005eb162u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005eb162 NEG EAX */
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
    s3_instruction(c, 0x005eb164u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 005eb164 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x005eb167u, 2u, 0xc01bull, 0x0ull);
    {   /* 005eb167 SBB EAX,EAX */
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
    s3_instruction(c, 0x005eb169u, 2u, 0xc223ull, 0x0ull);
    {   /* 005eb169 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb16bu, 6u, 0xaf699c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf699cu));  /* 005eb16b MOV dword ptr [EAX],0xaf699c */
    s3_instruction(c, 0x005eb171u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005eb171 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005eb177u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005eb177 RET */
}
void fn_005eb178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb178u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005eb178 MOV EAX,ECX */
    s3_instruction(c, 0x005eb17au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005eb17a NEG EAX */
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
    s3_instruction(c, 0x005eb17cu, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 005eb17c LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x005eb17fu, 2u, 0xc01bull, 0x0ull);
    {   /* 005eb17f SBB EAX,EAX */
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
    s3_instruction(c, 0x005eb181u, 2u, 0xc223ull, 0x0ull);
    {   /* 005eb181 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb183u, 6u, 0xaf69a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf69a8u));  /* 005eb183 MOV dword ptr [EAX],0xaf69a8 */
    s3_instruction(c, 0x005eb189u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005eb189 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005eb18fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005eb18f RET */
}
void fn_005eb4b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb4b0u, 1u, 0x56ull, 0x0ull);
    {   /* 005eb4b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb4b1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005eb4b1 MOV ESI,ECX */
    s3_instruction(c, 0x005eb4b3u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 005eb4b3 CALL 0x5eb4d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb4b8u);
        CALL_FN(005eb4d4);
    }
    s3_verify_return(c, 0x005eb4b8u);
    s3_instruction(c, 0x005eb4b8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005eb4b8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb4bdu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eb4cd; }  /* 005eb4bd JE 0x5eb4cd */
    s3_instruction(c, 0x005eb4bfu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 005eb4bf LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x005eb4c2u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb4c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb4c3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005eb4c3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005eb4c8u, 5u, 0xffe17d20e8ull, 0x0ull);
    {   /* 005eb4c8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb4cdu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005eb4cdu);
L_005eb4cd: ;
    s3_instruction(c, 0x005eb4cdu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 005eb4cd LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x005eb4d0u, 1u, 0x5eull, 0x0ull);
    {   /* 005eb4d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005eb4d1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005eb4d1 RET 0x4 */
}
void fn_005eb4d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb4d4u, 5u, 0xa96b1cb8ull, 0x0ull);
    c->r[0] = 0xa96b1cu;  /* 005eb4d4 MOV EAX,0xa96b1c */
    s3_instruction(c, 0x005eb4d9u, 5u, 0x4756bae8ull, 0x0ull);
    {   /* 005eb4d9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb4deu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005eb4deu);
    s3_instruction(c, 0x005eb4deu, 1u, 0x51ull, 0x0ull);
    {   /* 005eb4de PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb4dfu, 1u, 0x56ull, 0x0ull);
    {   /* 005eb4df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb4e0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005eb4e0 MOV ESI,ECX */
    s3_instruction(c, 0x005eb4e2u, 7u, 0xaf6a08f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf6a08u));  /* 005eb4e2 MOV dword ptr [ESI + -0x8],0xaf6a08 */
    s3_instruction(c, 0x005eb4e9u, 7u, 0xaf69bcfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf69bcu));  /* 005eb4e9 MOV dword ptr [ESI + -0x4],0xaf69bc */
    s3_instruction(c, 0x005eb4f0u, 1u, 0x57ull, 0x0ull);
    {   /* 005eb4f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb4f1u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005eb4f1 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005eb4f4u, 6u, 0xaf69b806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf69b8u));  /* 005eb4f4 MOV dword ptr [ESI],0xaf69b8 */
    s3_instruction(c, 0x005eb4fau, 6u, 0x5d0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d0u));  /* 005eb4fa MOV EAX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x005eb500u, 2u, 0xc085ull, 0x0ull);
    {   /* 005eb500 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb502u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 005eb502 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005eb509u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eb511; }  /* 005eb509 JE 0x5eb511 */
    s3_instruction(c, 0x005eb50bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005eb50b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005eb50du, 1u, 0x50ull, 0x0ull);
    {   /* 005eb50d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb50eu, 3u, 0x851ffull, 0x0ull);
    {   /* 005eb50e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5eb511u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005eb511u);
L_005eb511: ;
    s3_instruction(c, 0x005eb511u, 6u, 0x5cc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5ccu));  /* 005eb511 MOV EAX,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x005eb517u, 2u, 0xc085ull, 0x0ull);
    {   /* 005eb517 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb519u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005eb519 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005eb51du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eb525; }  /* 005eb51d JE 0x5eb525 */
    s3_instruction(c, 0x005eb51fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005eb51f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005eb521u, 1u, 0x50ull, 0x0ull);
    {   /* 005eb521 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb522u, 3u, 0x851ffull, 0x0ull);
    {   /* 005eb522 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5eb525u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005eb525u);
L_005eb525: ;
    s3_instruction(c, 0x005eb525u, 6u, 0x5c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c4u);  /* 005eb525 LEA ECX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x005eb52bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005eb52b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005eb52fu, 5u, 0xffe3d3f1e8ull, 0x0ull);
    {   /* 005eb52f CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb534u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x005eb534u);
    s3_instruction(c, 0x005eb534u, 6u, 0x5bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5bcu);  /* 005eb534 LEA ECX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x005eb53au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005eb53a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005eb53eu, 5u, 0xffe3d3e2e8ull, 0x0ull);
    {   /* 005eb53e CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb543u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x005eb543u);
    s3_instruction(c, 0x005eb543u, 6u, 0x5b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b4u);  /* 005eb543 LEA ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x005eb549u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005eb549 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005eb54du, 5u, 0xffe3d3d3e8ull, 0x0ull);
    {   /* 005eb54d CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb552u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x005eb552u);
    s3_instruction(c, 0x005eb552u, 6u, 0x5ac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5acu);  /* 005eb552 LEA ECX,dword ptr [ESI + 0x5ac] */
    s3_instruction(c, 0x005eb558u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005eb558 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005eb55cu, 5u, 0xffe8888ee8ull, 0x0ull);
    {   /* 005eb55c CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb561u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x005eb561u);
    s3_instruction(c, 0x005eb561u, 6u, 0x5a48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5a4u);  /* 005eb561 LEA ECX,dword ptr [ESI + 0x5a4] */
    s3_instruction(c, 0x005eb567u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005eb567 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005eb56bu, 5u, 0xffe888c1e8ull, 0x0ull);
    {   /* 005eb56b CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb570u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x005eb570u);
    s3_instruction(c, 0x005eb570u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 005eb570 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x005eb576u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005eb576 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005eb57au, 5u, 0x2fb624e8ull, 0x0ull);
    {   /* 005eb57a CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb57fu);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x005eb57fu);
    s3_instruction(c, 0x005eb57fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005eb57f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb583u, 7u, 0x8cbe83ull, 0x0ull);
    {   /* 005eb583 CMP dword ptr [ESI + 0x8c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8cu);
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
    s3_instruction(c, 0x005eb58au, 6u, 0x88be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x88u);  /* 005eb58a LEA EDI,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x005eb590u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eb59f; }  /* 005eb590 JE 0x5eb59f */
    s3_instruction(c, 0x005eb592u, 2u, 0x6aull, 0x0ull);
    {   /* 005eb592 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb594u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005eb594 MOV ECX,EDI */
    s3_instruction(c, 0x005eb596u, 5u, 0xffe3d4b5e8ull, 0x0ull);
    {   /* 005eb596 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb59bu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x005eb59bu);
    s3_instruction(c, 0x005eb59bu, 4u, 0x46783ull, 0x0ull);
    {   /* 005eb59b AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005eb59f: ;
    s3_instruction(c, 0x005eb59fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005eb59f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb5a3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005eb5a3 MOV ECX,ESI */
    s3_instruction(c, 0x005eb5a5u, 5u, 0xffe38e79e8ull, 0x0ull);
    {   /* 005eb5a5 CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb5aau);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x005eb5aau);
    s3_instruction(c, 0x005eb5aau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005eb5aa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005eb5adu, 1u, 0x5full, 0x0ull);
    {   /* 005eb5ad POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005eb5aeu, 1u, 0x5eull, 0x0ull);
    {   /* 005eb5ae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005eb5afu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005eb5af MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005eb5b6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005eb5b6 LEAVE */
    s3_instruction(c, 0x005eb5b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005eb5b7 RET */
}
