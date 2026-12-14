#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005c1384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c1384u, 5u, 0xa92560b8ull, 0x0ull);
    c->r[0] = 0xa92560u;  /* 005c1384 MOV EAX,0xa92560 */
    s3_instruction(c, 0x005c1389u, 5u, 0x49f80ae8ull, 0x0ull);
    {   /* 005c1389 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c138eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005c138eu);
    s3_instruction(c, 0x005c138eu, 1u, 0x51ull, 0x0ull);
    {   /* 005c138e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c138fu, 1u, 0x53ull, 0x0ull);
    {   /* 005c138f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c1390u, 1u, 0x56ull, 0x0ull);
    {   /* 005c1390 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c1391u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005c1391 MOV ESI,ECX */
    s3_instruction(c, 0x005c1393u, 1u, 0x57ull, 0x0ull);
    {   /* 005c1393 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c1394u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005c1394 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005c1397u, 5u, 0xfff2c660e8ull, 0x0ull);
    {   /* 005c1397 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x5c139cu);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x005c139cu);
    s3_instruction(c, 0x005c139cu, 2u, 0xff33ull, 0x0ull);
    {   /* 005c139c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c139eu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005c139e MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005c13a1u, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 005c13a1 MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x005c13a7u, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 005c13a7 MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x005c13adu, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 005c13ad MOV dword ptr [ESI + 0x90],EDI */
    s3_instruction(c, 0x005c13b3u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 005c13b3 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x005c13b9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005c13b9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005c13bdu, 5u, 0x3235f3e8ull, 0x0ull);
    {   /* 005c13bd CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c13c2u);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x005c13c2u);
    s3_instruction(c, 0x005c13c2u, 6u, 0x5b0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5b0u), (uint32_t)(c->r[7]));  /* 005c13c2 MOV dword ptr [ESI + 0x5b0],EDI */
    s3_instruction(c, 0x005c13c8u, 6u, 0x5c08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c0u);  /* 005c13c8 LEA ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x005c13ceu, 3u, 0x47989ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[7]));  /* 005c13ce MOV dword ptr [ECX + 0x4],EDI */
    s3_instruction(c, 0x005c13d1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005c13d1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005c13d4u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 005c13d4 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005c13d7u, 1u, 0x53ull, 0x0ull);
    {   /* 005c13d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c13d8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005c13d8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005c13dcu, 6u, 0xaf611006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6110u));  /* 005c13dc MOV dword ptr [ESI],0xaf6110 */
    s3_instruction(c, 0x005c13e2u, 7u, 0xaf60c40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf60c4u));  /* 005c13e2 MOV dword ptr [ESI + 0x4],0xaf60c4 */
    s3_instruction(c, 0x005c13e9u, 7u, 0xaf60c00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf60c0u));  /* 005c13e9 MOV dword ptr [ESI + 0x8],0xaf60c0 */
    s3_instruction(c, 0x005c13f0u, 6u, 0x5b88689ull, 0x0ull);
    wr32((c->r[6] + 0x5b8u), (uint32_t)(c->r[0]));  /* 005c13f0 MOV dword ptr [ESI + 0x5b8],EAX */
    s3_instruction(c, 0x005c13f6u, 5u, 0xfffe40c1e8ull, 0x0ull);
    {   /* 005c13f6 CALL 0x5a54bc */
        c->r[4] -= 4; wr32(c->r[4], 0x5c13fbu);
        CALL_FN(005a54bc);
    }
    s3_verify_return(c, 0x005c13fbu);
    s3_instruction(c, 0x005c13fbu, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 005c13fb MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x005c13feu, 3u, 0x18408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 005c13fe MOV EAX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x005c1401u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 005c1401 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x005c1404u, 5u, 0xffe67334e8ull, 0x0ull);
    {   /* 005c1404 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x5c1409u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x005c1409u);
    s3_instruction(c, 0x005c1409u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005c1409 MOV ECX,EAX */
    s3_instruction(c, 0x005c140bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005c140b CDQ */
    s3_instruction(c, 0x005c140cu, 5u, 0xf4240bbull, 0x0ull);
    c->r[3] = 0xf4240u;  /* 005c140c MOV EBX,0xf4240 */
    s3_instruction(c, 0x005c1411u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x5c1411u);  /* 005c1411 IDIV EBX */
    s3_instruction(c, 0x005c1413u, 2u, 0x16aull, 0x0ull);
    {   /* 005c1413 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c1415u, 1u, 0x5bull, 0x0ull);
    {   /* 005c1415 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005c1416u, 6u, 0x5bc8e89ull, 0x0ull);
    wr32((c->r[6] + 0x5bcu), (uint32_t)(c->r[1]));  /* 005c1416 MOV dword ptr [ESI + 0x5bc],ECX */
    s3_instruction(c, 0x005c141cu, 2u, 0xc33bull, 0x0ull);
    {   /* 005c141c CMP EAX,EBX */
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
    s3_instruction(c, 0x005c141eu, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(005c144d); return; }  /* 005c141e JE 0x5c144d */
    s3_instruction(c, 0x005c1420u, 2u, 0x277eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { TAIL_FN(005c1449); return; }  /* 005c1420 JLE 0x5c1449 */
    s3_instruction(c, 0x005c1422u, 3u, 0x4f883ull, 0x0ull);
    {   /* 005c1422 CMP EAX,0x4 */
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
    s3_instruction(c, 0x005c1425u, 2u, 0x1d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { TAIL_FN(005c1444); return; }  /* 005c1425 JLE 0x5c1444 */
    s3_instruction(c, 0x005c1427u, 3u, 0x5f883ull, 0x0ull);
    {   /* 005c1427 CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c142au, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(005c1449); return; }  /* 005c142a JNE 0x5c1449 */
    s3_instruction(c, 0x005c142cu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005c142c MOV EAX,ECX */
    s3_instruction(c, 0x005c142eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005c142e CDQ */
    s3_instruction(c, 0x005c142fu, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 005c142f MOV ECX,0x2710 */
    s3_instruction(c, 0x005c1434u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x5c1434u);  /* 005c1434 IDIV ECX */
    s3_instruction(c, 0x005c1436u, 5u, 0x1f42dull, 0x0ull);
    {   /* 005c1436 SUB EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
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
    s3_instruction(c, 0x005c143bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005c143b NEG EAX */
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
    s3_instruction(c, 0x005c143du, 2u, 0xc01bull, 0x0ull);
    {   /* 005c143d SBB EAX,EAX */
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
    s3_instruction(c, 0x005c143fu, 3u, 0x3c083ull, 0x0ull);
    {   /* 005c143f ADD EAX,0x3 */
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
    s3_instruction(c, 0x005c1442u, 2u, 0xbebull, 0x0ull);
    TAIL_FN(005c144f); return;  /* 005c1442 JMP 0x5c144f */
}
void fn_005c1444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c1444u, 2u, 0x26aull, 0x0ull);
    {   /* 005c1444 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c1446u, 1u, 0x58ull, 0x0ull);
    {   /* 005c1446 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005c1447u, 2u, 0x6ebull, 0x0ull);
    TAIL_FN(005c144f); return;  /* 005c1447 JMP 0x5c144f */
}
void fn_005c1449(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c1449u, 2u, 0xc033ull, 0x0ull);
    {   /* 005c1449 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c144bu, 2u, 0x2ebull, 0x0ull);
    TAIL_FN(005c144f); return;  /* 005c144b JMP 0x5c144f */
}
static void body_005c144d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5c144fu: goto L_005c144f;
    default: break;
    }
    s3_instruction(c, 0x005c144du, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 005c144d MOV EAX,EBX */
L_005c144f: ;
    s3_instruction(c, 0x005c144fu, 7u, 0xff000005b48e83ull, 0x0ull);
    {   /* 005c144f OR dword ptr [ESI + 0x5b4],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x5b4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c1456u, 1u, 0x57ull, 0x0ull);
    {   /* 005c1456 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c1457u, 1u, 0x53ull, 0x0ull);
    {   /* 005c1457 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c1458u, 1u, 0x57ull, 0x0ull);
    {   /* 005c1458 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c1459u, 1u, 0x57ull, 0x0ull);
    {   /* 005c1459 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c145au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005c145a MOV ECX,ESI */
    s3_instruction(c, 0x005c145cu, 6u, 0x5ac8689ull, 0x0ull);
    wr32((c->r[6] + 0x5acu), (uint32_t)(c->r[0]));  /* 005c145c MOV dword ptr [ESI + 0x5ac],EAX */
    s3_instruction(c, 0x005c1462u, 5u, 0xfff2c650e8ull, 0x0ull);
    {   /* 005c1462 CALL 0x4edab7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c1467u);
        recomp_call(c, 0x4edab7u);
    }
    s3_verify_return(c, 0x005c1467u);
    s3_instruction(c, 0x005c1467u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005c1467 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005c146au, 1u, 0x5full, 0x0ull);
    {   /* 005c146a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005c146bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005c146b MOV EAX,ESI */
    s3_instruction(c, 0x005c146du, 1u, 0x5eull, 0x0ull);
    {   /* 005c146d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005c146eu, 1u, 0x5bull, 0x0ull);
    {   /* 005c146e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005c146fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005c146f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005c1476u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005c1476 LEAVE */
    s3_instruction(c, 0x005c1477u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005c1477 RET 0x8 */
}
void fn_005c144d(X86 *RECOMP_CTX c) { body_005c144d(c, 0u); }
void fn_005c144f(X86 *RECOMP_CTX c) { body_005c144d(c, 0x5c144fu); }
void fn_005c28f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c28f9u, 5u, 0xa927c2b8ull, 0x0ull);
    c->r[0] = 0xa927c2u;  /* 005c28f9 MOV EAX,0xa927c2 */
    s3_instruction(c, 0x005c28feu, 5u, 0x49e295e8ull, 0x0ull);
    {   /* 005c28fe CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c2903u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005c2903u);
    s3_instruction(c, 0x005c2903u, 1u, 0x51ull, 0x0ull);
    {   /* 005c2903 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c2904u, 1u, 0x53ull, 0x0ull);
    {   /* 005c2904 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c2905u, 1u, 0x56ull, 0x0ull);
    {   /* 005c2905 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c2906u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005c2906 MOV ESI,ECX */
    s3_instruction(c, 0x005c2908u, 1u, 0x57ull, 0x0ull);
    {   /* 005c2908 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c2909u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005c2909 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005c290cu, 5u, 0xfff2b0ebe8ull, 0x0ull);
    {   /* 005c290c CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x5c2911u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x005c2911u);
    s3_instruction(c, 0x005c2911u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005c2911 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c2913u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005c2913 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005c2916u, 6u, 0x809e89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[3]));  /* 005c2916 MOV dword ptr [ESI + 0x80],EBX */
    s3_instruction(c, 0x005c291cu, 6u, 0x889e89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[3]));  /* 005c291c MOV dword ptr [ESI + 0x88],EBX */
    s3_instruction(c, 0x005c2922u, 6u, 0x909e89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[3]));  /* 005c2922 MOV dword ptr [ESI + 0x90],EBX */
    s3_instruction(c, 0x005c2928u, 6u, 0x989e89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 005c2928 MOV dword ptr [ESI + 0x98],EBX */
    s3_instruction(c, 0x005c292eu, 6u, 0xb88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb8u);  /* 005c292e LEA ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x005c2934u, 3u, 0x45989ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[3]));  /* 005c2934 MOV dword ptr [ECX + 0x4],EBX */
    s3_instruction(c, 0x005c2937u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005c2937 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005c293au, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 005c293a MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005c293du, 1u, 0x57ull, 0x0ull);
    {   /* 005c293d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c293eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005c293e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005c2942u, 6u, 0xaf619806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6198u));  /* 005c2942 MOV dword ptr [ESI],0xaf6198 */
    s3_instruction(c, 0x005c2948u, 7u, 0xaf614c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf614cu));  /* 005c2948 MOV dword ptr [ESI + 0x4],0xaf614c */
    s3_instruction(c, 0x005c294fu, 7u, 0xaf61480846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf6148u));  /* 005c294f MOV dword ptr [ESI + 0x8],0xaf6148 */
    s3_instruction(c, 0x005c2956u, 6u, 0xb08689ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[0]));  /* 005c2956 MOV dword ptr [ESI + 0xb0],EAX */
    s3_instruction(c, 0x005c295cu, 5u, 0xfffe2b5be8ull, 0x0ull);
    {   /* 005c295c CALL 0x5a54bc */
        c->r[4] -= 4; wr32(c->r[4], 0x5c2961u);
        CALL_FN(005a54bc);
    }
    s3_verify_return(c, 0x005c2961u);
    s3_instruction(c, 0x005c2961u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005c2961 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005c2964u, 3u, 0x18408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 005c2964 MOV EAX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x005c2967u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 005c2967 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x005c296au, 5u, 0xffe65dcee8ull, 0x0ull);
    {   /* 005c296a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x5c296fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x005c296fu);
    s3_instruction(c, 0x005c296fu, 6u, 0xb48689ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[0]));  /* 005c296f MOV dword ptr [ESI + 0xb4],EAX */
    s3_instruction(c, 0x005c2975u, 3u, 0x44f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 005c2975 MOV ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005c2978u, 3u, 0x10498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x10u));  /* 005c2978 MOV ECX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x005c297bu, 6u, 0xa4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa4u);  /* 005c297b LEA EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x005c2981u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005c2981 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005c2983u, 3u, 0x44f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 005c2983 MOV ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005c2986u, 4u, 0xe49bf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + 0xeu)));  /* 005c2986 MOVSX ECX,word ptr [ECX + 0xe] */
    s3_instruction(c, 0x005c298au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005c298a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005c298cu, 6u, 0x9c8e89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[1]));  /* 005c298c MOV dword ptr [ESI + 0x9c],ECX */
    s3_instruction(c, 0x005c2992u, 6u, 0xa88e89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[1]));  /* 005c2992 MOV dword ptr [ESI + 0xa8],ECX */
    s3_instruction(c, 0x005c2998u, 6u, 0xa08689ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[0]));  /* 005c2998 MOV dword ptr [ESI + 0xa0],EAX */
    s3_instruction(c, 0x005c299eu, 5u, 0x3c48b4e8ull, 0x0ull);
    {   /* 005c299e CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c29a3u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x005c29a3u);
    s3_instruction(c, 0x005c29a3u, 1u, 0x53ull, 0x0ull);
    {   /* 005c29a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c29a4u, 2u, 0x16aull, 0x0ull);
    {   /* 005c29a4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c29a6u, 1u, 0x53ull, 0x0ull);
    {   /* 005c29a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c29a7u, 1u, 0x53ull, 0x0ull);
    {   /* 005c29a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c29a8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005c29a8 MOV ECX,ESI */
    s3_instruction(c, 0x005c29aau, 6u, 0xac8689ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[0]));  /* 005c29aa MOV dword ptr [ESI + 0xac],EAX */
    s3_instruction(c, 0x005c29b0u, 5u, 0xfff2b102e8ull, 0x0ull);
    {   /* 005c29b0 CALL 0x4edab7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c29b5u);
        recomp_call(c, 0x4edab7u);
    }
    s3_verify_return(c, 0x005c29b5u);
    s3_instruction(c, 0x005c29b5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005c29b5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005c29b8u, 1u, 0x5full, 0x0ull);
    {   /* 005c29b8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005c29b9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005c29b9 MOV EAX,ESI */
    s3_instruction(c, 0x005c29bbu, 1u, 0x5eull, 0x0ull);
    {   /* 005c29bb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005c29bcu, 1u, 0x5bull, 0x0ull);
    {   /* 005c29bc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005c29bdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005c29bd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005c29c4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005c29c4 LEAVE */
    s3_instruction(c, 0x005c29c5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005c29c5 RET 0x8 */
}
void fn_005c674c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c674cu, 5u, 0xa92a25b8ull, 0x0ull);
    c->r[0] = 0xa92a25u;  /* 005c674c MOV EAX,0xa92a25 */
    s3_instruction(c, 0x005c6751u, 5u, 0x49a442e8ull, 0x0ull);
    {   /* 005c6751 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c6756u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005c6756u);
    s3_instruction(c, 0x005c6756u, 1u, 0x51ull, 0x0ull);
    {   /* 005c6756 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c6757u, 1u, 0x51ull, 0x0ull);
    {   /* 005c6757 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c6758u, 1u, 0x56ull, 0x0ull);
    {   /* 005c6758 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c6759u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005c6759 MOV ESI,ECX */
    s3_instruction(c, 0x005c675bu, 2u, 0xc033ull, 0x0ull);
    {   /* 005c675b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c675du, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 005c675d MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x005c6760u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 005c6760 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x005c6762u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005c6762 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x005c6765u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 005c6765 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x005c6768u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 005c6768 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x005c676bu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 005c676b MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x005c676eu, 3u, 0xf3458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff3u);  /* 005c676e LEA EAX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x005c6771u, 1u, 0x50ull, 0x0ull);
    {   /* 005c6771 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c6772u, 2u, 0x346aull, 0x0ull);
    {   /* 005c6772 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c6774u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005c6774 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005c6778u, 5u, 0x1596e8ull, 0x0ull);
    {   /* 005c6778 CALL 0x5c7d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c677du);
        CALL_FN(005c7d13);
    }
    s3_verify_return(c, 0x005c677du);
    s3_instruction(c, 0x005c677du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005c677d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005c6780u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005c6780 MOV EAX,ESI */
    s3_instruction(c, 0x005c6782u, 1u, 0x5eull, 0x0ull);
    {   /* 005c6782 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005c6783u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005c6783 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005c678au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005c678a LEAVE */
    s3_instruction(c, 0x005c678bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c678b RET */
}
void fn_005c678c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c678cu, 5u, 0xa92a40b8ull, 0x0ull);
    c->r[0] = 0xa92a40u;  /* 005c678c MOV EAX,0xa92a40 */
    s3_instruction(c, 0x005c6791u, 5u, 0x49a402e8ull, 0x0ull);
    {   /* 005c6791 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c6796u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005c6796u);
    s3_instruction(c, 0x005c6796u, 1u, 0x53ull, 0x0ull);
    {   /* 005c6796 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c6797u, 1u, 0x56ull, 0x0ull);
    {   /* 005c6797 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c6798u, 1u, 0x57ull, 0x0ull);
    {   /* 005c6798 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c6799u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005c6799 MOV ESI,ECX */
    s3_instruction(c, 0x005c679bu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 005c679b MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005c679eu, 1u, 0x57ull, 0x0ull);
    {   /* 005c679e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c679fu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 005c679f LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005c67a2u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005c67a2 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005c67a9u, 5u, 0xffe596bbe8ull, 0x0ull);
    {   /* 005c67a9 CALL 0x41fe69 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c67aeu);
        recomp_call(c, 0x41fe69u);
    }
    s3_verify_return(c, 0x005c67aeu);
    s3_instruction(c, 0x005c67aeu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 005c67ae MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005c67b1u, 1u, 0x53ull, 0x0ull);
    {   /* 005c67b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c67b2u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 005c67b2 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005c67b5u, 5u, 0xffe596afe8ull, 0x0ull);
    {   /* 005c67b5 CALL 0x41fe69 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c67bau);
        recomp_call(c, 0x41fe69u);
    }
    s3_verify_return(c, 0x005c67bau);
    s3_instruction(c, 0x005c67bau, 3u, 0x1075ffull, 0x0ull);
    {   /* 005c67ba PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c67bdu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005c67bd LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005c67c0u, 5u, 0xffe61f4de8ull, 0x0ull);
    {   /* 005c67c0 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c67c5u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005c67c5u);
    s3_instruction(c, 0x005c67c5u, 2u, 0xff85ull, 0x0ull);
    {   /* 005c67c5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c67c7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c67cf; }  /* 005c67c7 JE 0x5c67cf */
    s3_instruction(c, 0x005c67c9u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005c67c9 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005c67cbu, 1u, 0x57ull, 0x0ull);
    {   /* 005c67cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c67ccu, 3u, 0x850ffull, 0x0ull);
    {   /* 005c67cc CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5c67cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005c67cfu);
L_005c67cf: ;
    s3_instruction(c, 0x005c67cfu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005c67cf AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c67d3u, 2u, 0xdb85ull, 0x0ull);
    {   /* 005c67d3 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c67d5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c67dd; }  /* 005c67d5 JE 0x5c67dd */
    s3_instruction(c, 0x005c67d7u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005c67d7 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005c67d9u, 1u, 0x53ull, 0x0ull);
    {   /* 005c67d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c67dau, 3u, 0x850ffull, 0x0ull);
    {   /* 005c67da CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5c67ddu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005c67ddu);
L_005c67dd: ;
    s3_instruction(c, 0x005c67ddu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 005c67dd MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005c67e0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005c67e0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c67e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 005c67e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c67e6u, 1u, 0x5full, 0x0ull);
    {   /* 005c67e6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005c67e7u, 1u, 0x5eull, 0x0ull);
    {   /* 005c67e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005c67e8u, 1u, 0x5bull, 0x0ull);
    {   /* 005c67e8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005c67e9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c67f1; }  /* 005c67e9 JE 0x5c67f1 */
    s3_instruction(c, 0x005c67ebu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005c67eb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005c67edu, 1u, 0x50ull, 0x0ull);
    {   /* 005c67ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c67eeu, 3u, 0x851ffull, 0x0ull);
    {   /* 005c67ee CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5c67f1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005c67f1u);
L_005c67f1: ;
    s3_instruction(c, 0x005c67f1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005c67f1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005c67f4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005c67f4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005c67fbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005c67fb LEAVE */
    s3_instruction(c, 0x005c67fcu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005c67fc RET 0xc */
}
static void body_005c7d13(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5c7d5fu: goto L_005c7d5f;
    default: break;
    }
    s3_instruction(c, 0x005c7d13u, 1u, 0x53ull, 0x0ull);
    {   /* 005c7d13 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c7d14u, 1u, 0x57ull, 0x0ull);
    {   /* 005c7d14 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c7d15u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005c7d15 MOV EDI,ECX */
    s3_instruction(c, 0x005c7d17u, 5u, 0xffffffbbe8ull, 0x0ull);
    {   /* 005c7d17 CALL 0x5c7cd7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c7d1cu);
        recomp_call(c, 0x5c7cd7u);
    }
    s3_verify_return(c, 0x005c7d1cu);
    s3_instruction(c, 0x005c7d1cu, 4u, 0xc245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0xcu));  /* 005c7d1c MOV EBX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005c7d20u, 2u, 0xdb85ull, 0x0ull);
    {   /* 005c7d20 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c7d22u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005c7d28; }  /* 005c7d22 JNE 0x5c7d28 */
    s3_instruction(c, 0x005c7d24u, 2u, 0xc033ull, 0x0ull);
    {   /* 005c7d24 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c7d26u, 2u, 0x37ebull, 0x0ull);
    goto L_005c7d5f;  /* 005c7d26 JMP 0x5c7d5f */
L_005c7d28: ;
    s3_instruction(c, 0x005c7d28u, 1u, 0x56ull, 0x0ull);
    {   /* 005c7d28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c7d29u, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 005c7d29 MOV ESI,EBX */
    s3_instruction(c, 0x005c7d2bu, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 005c7d2b SHL ESI,0x3 */
    s3_instruction(c, 0x005c7d2eu, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 005c7d2e LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005c7d31u, 1u, 0x50ull, 0x0ull);
    {   /* 005c7d31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c7d32u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005c7d32 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005c7d37u, 5u, 0xffe3b329e8ull, 0x0ull);
    {   /* 005c7d37 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c7d3cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005c7d3cu);
    TAIL_FN2(005c7d3c); return;
L_005c7d5f: ;
    s3_instruction(c, 0x005c7d5fu, 1u, 0x5full, 0x0ull);
    {   /* 005c7d5f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005c7d60u, 1u, 0x5bull, 0x0ull);
    {   /* 005c7d60 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005c7d61u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005c7d61 RET 0x8 */
}
void fn_005c7d13(X86 *RECOMP_CTX c) { body_005c7d13(c, 0u); }
void fn_005c7d5f(X86 *RECOMP_CTX c) { body_005c7d13(c, 0x5c7d5fu); }
void fn_005c7d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c7d3cu, 3u, 0x4c083ull, 0x0ull);
    {   /* 005c7d3c ADD EAX,0x4 */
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
    s3_instruction(c, 0x005c7d3fu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 005c7d3f MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x005c7d41u, 3u, 0xfc5889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005c7d41 MOV dword ptr [EAX + -0x4],EBX */
    s3_instruction(c, 0x005c7d44u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005c7d44 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005c7d46u, 2u, 0xf003ull, 0x0ull);
    {   /* 005c7d46 ADD ESI,EAX */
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
    s3_instruction(c, 0x005c7d48u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005c7d48 MOV EBX,EAX */
L_005c7d4a: ;
    s3_instruction(c, 0x005c7d4au, 2u, 0xde3bull, 0x0ull);
    {   /* 005c7d4a CMP EBX,ESI */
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
    s3_instruction(c, 0x005c7d4cu, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005c7d5c; }  /* 005c7d4c JAE 0x5c7d5c */
    s3_instruction(c, 0x005c7d4eu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 005c7d4e MOV EAX,EBX */
    s3_instruction(c, 0x005c7d50u, 1u, 0x50ull, 0x0ull);
    {   /* 005c7d50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c7d51u, 3u, 0x8c383ull, 0x0ull);
    {   /* 005c7d51 ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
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
    s3_instruction(c, 0x005c7d54u, 5u, 0xe40e8ull, 0x0ull);
    {   /* 005c7d54 CALL 0x5c8b99 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c7d59u);
        recomp_call(c, 0x5c8b99u);
    }
    s3_verify_return(c, 0x005c7d59u);
    s3_instruction(c, 0x005c7d59u, 1u, 0x59ull, 0x0ull);
    {   /* 005c7d59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005c7d5au, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c7d4a;  /* 005c7d5a JMP 0x5c7d4a */
L_005c7d5c: ;
    s3_instruction(c, 0x005c7d5cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005c7d5c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005c7d5eu, 1u, 0x5eull, 0x0ull);
    {   /* 005c7d5e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    TAIL_FN(005c7d5f); return;
}
static void body_005c7d64(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5c7dacu: goto L_005c7dac;
    default: break;
    }
    s3_instruction(c, 0x005c7d64u, 1u, 0x56ull, 0x0ull);
    {   /* 005c7d64 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c7d65u, 1u, 0x57ull, 0x0ull);
    {   /* 005c7d65 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c7d66u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005c7d66 MOV EDI,ECX */
    s3_instruction(c, 0x005c7d68u, 5u, 0xffe82263e8ull, 0x0ull);
    {   /* 005c7d68 CALL 0x449fd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c7d6du);
        CALL_FN(00449fd0);
    }
    s3_verify_return(c, 0x005c7d6du);
    s3_instruction(c, 0x005c7d6du, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 005c7d6d MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005c7d71u, 2u, 0xf685ull, 0x0ull);
    {   /* 005c7d71 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c7d73u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005c7d79; }  /* 005c7d73 JNE 0x5c7d79 */
    s3_instruction(c, 0x005c7d75u, 2u, 0xc033ull, 0x0ull);
    {   /* 005c7d75 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c7d77u, 2u, 0x33ebull, 0x0ull);
    goto L_005c7dac;  /* 005c7d77 JMP 0x5c7dac */
L_005c7d79: ;
    s3_instruction(c, 0x005c7d79u, 7u, 0x4b5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 4u + 0x4u);  /* 005c7d79 LEA EAX,dword ptr [ESI*0x4 + 0x4] */
    s3_instruction(c, 0x005c7d80u, 1u, 0x50ull, 0x0ull);
    {   /* 005c7d80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c7d81u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005c7d81 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005c7d86u, 5u, 0xffe3b2dae8ull, 0x0ull);
    {   /* 005c7d86 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c7d8bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005c7d8bu);
    TAIL_FN2(005c7d8b); return;
L_005c7dac: ;
    s3_instruction(c, 0x005c7dacu, 1u, 0x5full, 0x0ull);
    {   /* 005c7dac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005c7dadu, 1u, 0x5eull, 0x0ull);
    {   /* 005c7dad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005c7daeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005c7dae RET 0x8 */
}
void fn_005c7d64(X86 *RECOMP_CTX c) { body_005c7d64(c, 0u); }
void fn_005c7dac(X86 *RECOMP_CTX c) { body_005c7d64(c, 0x5c7dacu); }
void fn_005c7d8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c7d8bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 005c7d8b ADD EAX,0x4 */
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
    s3_instruction(c, 0x005c7d8eu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 005c7d8e MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x005c7d90u, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 005c7d90 MOV dword ptr [EAX + -0x4],ESI */
    s3_instruction(c, 0x005c7d93u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005c7d93 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005c7d95u, 3u, 0xb00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 4u);  /* 005c7d95 LEA ECX,dword ptr [EAX + ESI*0x4] */
L_005c7d98: ;
    s3_instruction(c, 0x005c7d98u, 2u, 0xc13bull, 0x0ull);
    {   /* 005c7d98 CMP EAX,ECX */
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
    s3_instruction(c, 0x005c7d9au, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005c7daa; }  /* 005c7d9a JAE 0x5c7daa */
    s3_instruction(c, 0x005c7d9cu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 005c7d9c MOV EDX,EAX */
    s3_instruction(c, 0x005c7d9eu, 3u, 0x4c083ull, 0x0ull);
    {   /* 005c7d9e ADD EAX,0x4 */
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
    s3_instruction(c, 0x005c7da1u, 2u, 0xd285ull, 0x0ull);
    {   /* 005c7da1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c7da3u, 2u, 0xf374ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005c7d98; }  /* 005c7da3 JE 0x5c7d98 */
    s3_instruction(c, 0x005c7da5u, 3u, 0x2283ull, 0x0ull);
    {   /* 005c7da5 AND dword ptr [EDX],0x0 */
        uint32_t ad_ = c->r[2];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c7da8u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c7d98;  /* 005c7da8 JMP 0x5c7d98 */
L_005c7daa: ;
    s3_instruction(c, 0x005c7daau, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005c7daa MOV EAX,dword ptr [EDI] */
    TAIL_FN(005c7dac); return;
}
void fn_005c99fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c99fcu, 1u, 0x55ull, 0x0ull);
    {   /* 005c99fc PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c99fdu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005c99fd MOV EBP,ESP */
    s3_instruction(c, 0x005c99ffu, 1u, 0x51ull, 0x0ull);
    {   /* 005c99ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9a00u, 3u, 0xc75ffull, 0x0ull);
    {   /* 005c9a00 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9a03u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005c9a03 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9a07u, 5u, 0xffe97094e8ull, 0x0ull);
    {   /* 005c9a07 CALL 0x460aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9a0cu);
        recomp_call(c, 0x460aa0u);
    }
    s3_verify_return(c, 0x005c9a0cu);
    s3_instruction(c, 0x005c9a0cu, 3u, 0xe2c083ull, 0x0ull);
    {   /* 005c9a0c ADD EAX,-0x1e */
        uint32_t a_ = c->r[0], b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x005c9a0fu, 3u, 0x13f883ull, 0x0ull);
    {   /* 005c9a0f CMP EAX,0x13 */
        uint32_t a_ = c->r[0], b_ = 0x13u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9a12u, 1u, 0x59ull, 0x0ull);
    {   /* 005c9a12 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005c9a13u, 6u, 0x89870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_005c9aa2; }  /* 005c9a13 JA 0x5c9aa2 */
    s3_instruction(c, 0x005c9a19u, 7u, 0x5c9aaa8524ffull, 0x0ull);
    {   /* 005c9a19 JMP dword ptr [EAX*0x4 + 0x5c9aaa] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x5c9aaau));
        switch (t_) {
        case 0x5c9a20u: goto L_005c9a20;
        case 0x5c9a39u: goto L_005c9a39;
        case 0x5c9a40u: goto L_005c9a40;
        case 0x5c9a47u: goto L_005c9a47;
        case 0x5c9a4eu: goto L_005c9a4e;
        case 0x5c9a55u: goto L_005c9a55;
        case 0x5c9a5cu: goto L_005c9a5c;
        case 0x5c9a63u: goto L_005c9a63;
        case 0x5c9a6au: goto L_005c9a6a;
        case 0x5c9a71u: goto L_005c9a71;
        case 0x5c9a78u: goto L_005c9a78;
        case 0x5c9a7fu: goto L_005c9a7f;
        case 0x5c9a86u: goto L_005c9a86;
        case 0x5c9a8du: goto L_005c9a8d;
        case 0x5c9a94u: goto L_005c9a94;
        case 0x5c9a9bu: goto L_005c9a9b;
        case 0x5c9aa2u: goto L_005c9aa2;
        default: c->eip = 0x5c9a19u; recomp_jump(c, t_); return;
        }
    }
L_005c9a20: ;
    s3_instruction(c, 0x005c9a20u, 5u, 0x25968ull, 0x0ull);
    {   /* 005c9a20 PUSH 0x259 */
        uint32_t v_ = 0x259u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005c9a25: ;
    s3_instruction(c, 0x005c9a25u, 3u, 0x875ffull, 0x0ull);
    {   /* 005c9a25 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9a28u, 5u, 0x1d4dd8e8ull, 0x0ull);
    {   /* 005c9a28 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9a2du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005c9a2du);
    s3_instruction(c, 0x005c9a2du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005c9a2d MOV ECX,EAX */
    s3_instruction(c, 0x005c9a2fu, 5u, 0xffe3ca21e8ull, 0x0ull);
    {   /* 005c9a2f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9a34u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005c9a34u);
    s3_instruction(c, 0x005c9a34u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005c9a34 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005c9a37u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005c9a37 LEAVE */
    s3_instruction(c, 0x005c9a38u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c9a38 RET */
L_005c9a39: ;
    s3_instruction(c, 0x005c9a39u, 5u, 0x25a68ull, 0x0ull);
    {   /* 005c9a39 PUSH 0x25a */
        uint32_t v_ = 0x25au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9a3eu, 2u, 0xe5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c9a25;  /* 005c9a3e JMP 0x5c9a25 */
L_005c9a40: ;
    s3_instruction(c, 0x005c9a40u, 5u, 0x25b68ull, 0x0ull);
    {   /* 005c9a40 PUSH 0x25b */
        uint32_t v_ = 0x25bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9a45u, 2u, 0xdeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c9a25;  /* 005c9a45 JMP 0x5c9a25 */
L_005c9a47: ;
    s3_instruction(c, 0x005c9a47u, 5u, 0x25c68ull, 0x0ull);
    {   /* 005c9a47 PUSH 0x25c */
        uint32_t v_ = 0x25cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9a4cu, 2u, 0xd7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c9a25;  /* 005c9a4c JMP 0x5c9a25 */
L_005c9a4e: ;
    s3_instruction(c, 0x005c9a4eu, 5u, 0x25d68ull, 0x0ull);
    {   /* 005c9a4e PUSH 0x25d */
        uint32_t v_ = 0x25du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9a53u, 2u, 0xd0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c9a25;  /* 005c9a53 JMP 0x5c9a25 */
L_005c9a55: ;
    s3_instruction(c, 0x005c9a55u, 5u, 0x25e68ull, 0x0ull);
    {   /* 005c9a55 PUSH 0x25e */
        uint32_t v_ = 0x25eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9a5au, 2u, 0xc9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c9a25;  /* 005c9a5a JMP 0x5c9a25 */
L_005c9a5c: ;
    s3_instruction(c, 0x005c9a5cu, 5u, 0x25f68ull, 0x0ull);
    {   /* 005c9a5c PUSH 0x25f */
        uint32_t v_ = 0x25fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9a61u, 2u, 0xc2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c9a25;  /* 005c9a61 JMP 0x5c9a25 */
L_005c9a63: ;
    s3_instruction(c, 0x005c9a63u, 5u, 0x26068ull, 0x0ull);
    {   /* 005c9a63 PUSH 0x260 */
        uint32_t v_ = 0x260u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9a68u, 2u, 0xbbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c9a25;  /* 005c9a68 JMP 0x5c9a25 */
L_005c9a6a: ;
    s3_instruction(c, 0x005c9a6au, 5u, 0x26168ull, 0x0ull);
    {   /* 005c9a6a PUSH 0x261 */
        uint32_t v_ = 0x261u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9a6fu, 2u, 0xb4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c9a25;  /* 005c9a6f JMP 0x5c9a25 */
L_005c9a71: ;
    s3_instruction(c, 0x005c9a71u, 5u, 0x26268ull, 0x0ull);
    {   /* 005c9a71 PUSH 0x262 */
        uint32_t v_ = 0x262u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9a76u, 2u, 0xadebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c9a25;  /* 005c9a76 JMP 0x5c9a25 */
L_005c9a78: ;
    s3_instruction(c, 0x005c9a78u, 5u, 0x26368ull, 0x0ull);
    {   /* 005c9a78 PUSH 0x263 */
        uint32_t v_ = 0x263u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9a7du, 2u, 0xa6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c9a25;  /* 005c9a7d JMP 0x5c9a25 */
L_005c9a7f: ;
    s3_instruction(c, 0x005c9a7fu, 5u, 0x26468ull, 0x0ull);
    {   /* 005c9a7f PUSH 0x264 */
        uint32_t v_ = 0x264u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9a84u, 2u, 0x9febull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c9a25;  /* 005c9a84 JMP 0x5c9a25 */
L_005c9a86: ;
    s3_instruction(c, 0x005c9a86u, 5u, 0x26568ull, 0x0ull);
    {   /* 005c9a86 PUSH 0x265 */
        uint32_t v_ = 0x265u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9a8bu, 2u, 0x98ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c9a25;  /* 005c9a8b JMP 0x5c9a25 */
L_005c9a8d: ;
    s3_instruction(c, 0x005c9a8du, 5u, 0x26668ull, 0x0ull);
    {   /* 005c9a8d PUSH 0x266 */
        uint32_t v_ = 0x266u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9a92u, 2u, 0x91ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c9a25;  /* 005c9a92 JMP 0x5c9a25 */
L_005c9a94: ;
    s3_instruction(c, 0x005c9a94u, 5u, 0x26768ull, 0x0ull);
    {   /* 005c9a94 PUSH 0x267 */
        uint32_t v_ = 0x267u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9a99u, 2u, 0x8aebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c9a25;  /* 005c9a99 JMP 0x5c9a25 */
L_005c9a9b: ;
    s3_instruction(c, 0x005c9a9bu, 5u, 0x26868ull, 0x0ull);
    {   /* 005c9a9b PUSH 0x268 */
        uint32_t v_ = 0x268u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9aa0u, 2u, 0x83ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c9a25;  /* 005c9aa0 JMP 0x5c9a25 */
L_005c9aa2: ;
    s3_instruction(c, 0x005c9aa2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005c9aa2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005c9aa5u, 3u, 0x2083ull, 0x0ull);
    {   /* 005c9aa5 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9aa8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005c9aa8 LEAVE */
    s3_instruction(c, 0x005c9aa9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c9aa9 RET */
}
void fn_005c9afa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c9afau, 5u, 0xa92f03b8ull, 0x0ull);
    c->r[0] = 0xa92f03u;  /* 005c9afa MOV EAX,0xa92f03 */
    s3_instruction(c, 0x005c9affu, 5u, 0x497094e8ull, 0x0ull);
    {   /* 005c9aff CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9b04u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005c9b04u);
    s3_instruction(c, 0x005c9b04u, 3u, 0x68ec83ull, 0x0ull);
    {   /* 005c9b04 SUB ESP,0x68 */
        uint32_t a_ = c->r[4], b_ = 0x68u;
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
    s3_instruction(c, 0x005c9b07u, 1u, 0x53ull, 0x0ull);
    {   /* 005c9b07 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9b08u, 1u, 0x56ull, 0x0ull);
    {   /* 005c9b08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9b09u, 1u, 0x57ull, 0x0ull);
    {   /* 005c9b09 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9b0au, 3u, 0xc75ffull, 0x0ull);
    {   /* 005c9b0a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9b0du, 2u, 0xff33ull, 0x0ull);
    {   /* 005c9b0d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9b0fu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 005c9b0f MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x005c9b12u, 5u, 0xffe96f89e8ull, 0x0ull);
    {   /* 005c9b12 CALL 0x460aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9b17u);
        recomp_call(c, 0x460aa0u);
    }
    s3_verify_return(c, 0x005c9b17u);
    s3_instruction(c, 0x005c9b17u, 2u, 0xc085ull, 0x0ull);
    {   /* 005c9b17 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9b19u, 1u, 0x59ull, 0x0ull);
    {   /* 005c9b19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005c9b1au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005c9b26; }  /* 005c9b1a JNE 0x5c9b26 */
    s3_instruction(c, 0x005c9b1cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005c9b1c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005c9b1fu, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 005c9b1f MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x005c9b21u, 5u, 0x2f8e9ull, 0x0ull);
    goto L_005c9e1e;  /* 005c9b21 JMP 0x5c9e1e */
L_005c9b26: ;
    s3_instruction(c, 0x005c9b26u, 3u, 0xc75ffull, 0x0ull);
    {   /* 005c9b26 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9b29u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005c9b29 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005c9b2cu, 1u, 0x50ull, 0x0ull);
    {   /* 005c9b2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9b2du, 5u, 0xfffff96fe8ull, 0x0ull);
    {   /* 005c9b2d CALL 0x5c94a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9b32u);
        recomp_call(c, 0x5c94a1u);
    }
    s3_verify_return(c, 0x005c9b32u);
    s3_instruction(c, 0x005c9b32u, 1u, 0x59ull, 0x0ull);
    {   /* 005c9b32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005c9b33u, 1u, 0x59ull, 0x0ull);
    {   /* 005c9b33 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005c9b34u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 005c9b34 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005c9b37u, 2u, 0xc73bull, 0x0ull);
    {   /* 005c9b37 CMP EAX,EDI */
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
    s3_instruction(c, 0x005c9b39u, 2u, 0x16aull, 0x0ull);
    {   /* 005c9b39 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9b3bu, 1u, 0x5bull, 0x0ull);
    {   /* 005c9b3b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005c9b3cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005c9b3c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005c9b3fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c9b46; }  /* 005c9b3f JE 0x5c9b46 */
    s3_instruction(c, 0x005c9b41u, 3u, 0x383966ull, 0x0ull);
    {   /* 005c9b41 CMP word ptr [EAX],DI */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9b44u, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005c9b69; }  /* 005c9b44 JNE 0x5c9b69 */
L_005c9b46: ;
    s3_instruction(c, 0x005c9b46u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005c9b46 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005c9b49u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005c9b49 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9b4du, 2u, 0xc73bull, 0x0ull);
    {   /* 005c9b4d CMP EAX,EDI */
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
    s3_instruction(c, 0x005c9b4fu, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 005c9b4f MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x005c9b51u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 005c9b51 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x005c9b54u, 6u, 0x2c2840full, 0x0ull);
    if (c->eflags_zf) { goto L_005c9e1c; }  /* 005c9b54 JE 0x5c9e1c */
    s3_instruction(c, 0x005c9b5au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005c9b5a ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x005c9b5du, 1u, 0x50ull, 0x0ull);
    {   /* 005c9b5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9b5eu, 5u, 0xffe39844e8ull, 0x0ull);
    {   /* 005c9b5e CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9b63u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x005c9b63u);
    s3_instruction(c, 0x005c9b63u, 1u, 0x59ull, 0x0ull);
    {   /* 005c9b63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005c9b64u, 5u, 0x2b3e9ull, 0x0ull);
    goto L_005c9e1c;  /* 005c9b64 JMP 0x5c9e1c */
L_005c9b69: ;
    s3_instruction(c, 0x005c9b69u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 005c9b69 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x005c9b6eu, 1u, 0x56ull, 0x0ull);
    {   /* 005c9b6e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9b6fu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 005c9b6f LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005c9b72u, 5u, 0xffe3940ee8ull, 0x0ull);
    {   /* 005c9b72 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9b77u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005c9b77u);
    s3_instruction(c, 0x005c9b77u, 1u, 0x56ull, 0x0ull);
    {   /* 005c9b77 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9b78u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 005c9b78 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005c9b7bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005c9b7b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005c9b7fu, 5u, 0xffe39401e8ull, 0x0ull);
    {   /* 005c9b7f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9b84u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005c9b84u);
    s3_instruction(c, 0x005c9b84u, 1u, 0x57ull, 0x0ull);
    {   /* 005c9b84 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9b85u, 1u, 0x57ull, 0x0ull);
    {   /* 005c9b85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9b86u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 005c9b86 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005c9b89u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9b89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9b8au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005c9b8a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005c9b8du, 1u, 0x50ull, 0x0ull);
    {   /* 005c9b8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9b8eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005c9b8e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005c9b91u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005c9b91 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005c9b95u, 5u, 0xffe4aaf2e8ull, 0x0ull);
    {   /* 005c9b95 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9b9au);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x005c9b9au);
    s3_instruction(c, 0x005c9b9au, 1u, 0x51ull, 0x0ull);
    {   /* 005c9b9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9b9bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005c9b9b MOV ECX,ESP */
    s3_instruction(c, 0x005c9b9du, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 005c9b9d MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x005c9ba0u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9ba0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9ba1u, 5u, 0xffe397dce8ull, 0x0ull);
    {   /* 005c9ba1 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9ba6u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x005c9ba6u);
    s3_instruction(c, 0x005c9ba6u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 005c9ba6 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x005c9ba9u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9ba9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9baau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005c9baa MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005c9baeu, 5u, 0xffe3c8bfe8ull, 0x0ull);
    {   /* 005c9bae CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9bb3u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005c9bb3u);
    s3_instruction(c, 0x005c9bb3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005c9bb3 MOV ECX,EAX */
    s3_instruction(c, 0x005c9bb5u, 5u, 0xffe38ac6e8ull, 0x0ull);
    {   /* 005c9bb5 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9bbau);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005c9bbau);
    s3_instruction(c, 0x005c9bbau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005c9bba MOV ECX,EAX */
    s3_instruction(c, 0x005c9bbcu, 5u, 0xffe39ed2e8ull, 0x0ull);
    {   /* 005c9bbc CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9bc1u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005c9bc1u);
    s3_instruction(c, 0x005c9bc1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005c9bc1 MOV ECX,EAX */
    s3_instruction(c, 0x005c9bc3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005c9bc3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005c9bc7u, 5u, 0xffe396e6e8ull, 0x0ull);
    {   /* 005c9bc7 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9bccu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005c9bccu);
    s3_instruction(c, 0x005c9bccu, 2u, 0xc73bull, 0x0ull);
    {   /* 005c9bcc CMP EAX,EDI */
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
    s3_instruction(c, 0x005c9bceu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 005c9bce MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x005c9bd1u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 005c9bd1 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x005c9bd4u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 005c9bd4 MOV ESI,0x80004002 */
    s3_instruction(c, 0x005c9bd9u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c9bf5; }  /* 005c9bd9 JE 0x5c9bf5 */
    s3_instruction(c, 0x005c9bdbu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 005c9bdb LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005c9bdeu, 1u, 0x50ull, 0x0ull);
    {   /* 005c9bde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9bdfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005c9bdf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005c9be2u, 5u, 0xffe3b6c6e8ull, 0x0ull);
    {   /* 005c9be2 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9be7u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x005c9be7u);
    s3_instruction(c, 0x005c9be7u, 2u, 0xc73bull, 0x0ull);
    {   /* 005c9be7 CMP EAX,EDI */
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
    s3_instruction(c, 0x005c9be9u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005c9bf5; }  /* 005c9be9 JGE 0x5c9bf5 */
    s3_instruction(c, 0x005c9bebu, 2u, 0xc63bull, 0x0ull);
    {   /* 005c9beb CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9bedu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c9bf5; }  /* 005c9bed JE 0x5c9bf5 */
    s3_instruction(c, 0x005c9befu, 1u, 0x50ull, 0x0ull);
    {   /* 005c9bef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9bf0u, 5u, 0x4961efe8ull, 0x0ull);
    {   /* 005c9bf0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9bf5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005c9bf5u);
L_005c9bf5: ;
    s3_instruction(c, 0x005c9bf5u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 005c9bf5 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x005c9bf8u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9bf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9bf9u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005c9bf9 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005c9bfdu, 5u, 0xffe38d1be8ull, 0x0ull);
    {   /* 005c9bfd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9c02u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005c9c02u);
    s3_instruction(c, 0x005c9c02u, 2u, 0xc73bull, 0x0ull);
    {   /* 005c9c02 CMP EAX,EDI */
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
    s3_instruction(c, 0x005c9c04u, 1u, 0x59ull, 0x0ull);
    {   /* 005c9c04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005c9c05u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005c9c0d; }  /* 005c9c05 JGE 0x5c9c0d */
    s3_instruction(c, 0x005c9c07u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9c07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9c08u, 5u, 0x4961d7e8ull, 0x0ull);
    {   /* 005c9c08 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9c0du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005c9c0du);
L_005c9c0d: ;
    s3_instruction(c, 0x005c9c0du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005c9c0d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005c9c10u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9c10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9c11u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 005c9c11 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005c9c15u, 5u, 0xffe38d03e8ull, 0x0ull);
    {   /* 005c9c15 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9c1au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005c9c1au);
    s3_instruction(c, 0x005c9c1au, 2u, 0xc73bull, 0x0ull);
    {   /* 005c9c1a CMP EAX,EDI */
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
    s3_instruction(c, 0x005c9c1cu, 1u, 0x59ull, 0x0ull);
    {   /* 005c9c1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005c9c1du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005c9c25; }  /* 005c9c1d JGE 0x5c9c25 */
    s3_instruction(c, 0x005c9c1fu, 1u, 0x50ull, 0x0ull);
    {   /* 005c9c1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9c20u, 5u, 0x4961bfe8ull, 0x0ull);
    {   /* 005c9c20 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9c25u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005c9c25u);
L_005c9c25: ;
    s3_instruction(c, 0x005c9c25u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 005c9c25 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005c9c28u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9c28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9c29u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005c9c29 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005c9c2du, 5u, 0xffe38cebe8ull, 0x0ull);
    {   /* 005c9c2d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9c32u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005c9c32u);
    s3_instruction(c, 0x005c9c32u, 2u, 0xc73bull, 0x0ull);
    {   /* 005c9c32 CMP EAX,EDI */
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
    s3_instruction(c, 0x005c9c34u, 1u, 0x59ull, 0x0ull);
    {   /* 005c9c34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005c9c35u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005c9c3d; }  /* 005c9c35 JGE 0x5c9c3d */
    s3_instruction(c, 0x005c9c37u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9c37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9c38u, 5u, 0x4961a7e8ull, 0x0ull);
    {   /* 005c9c38 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9c3du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005c9c3du);
L_005c9c3d: ;
    s3_instruction(c, 0x005c9c3du, 1u, 0x57ull, 0x0ull);
    {   /* 005c9c3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9c3eu, 1u, 0x57ull, 0x0ull);
    {   /* 005c9c3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9c3fu, 1u, 0x51ull, 0x0ull);
    {   /* 005c9c3f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9c40u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005c9c40 MOV EAX,ESP */
    s3_instruction(c, 0x005c9c42u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 005c9c42 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x005c9c45u, 5u, 0x3c168ull, 0x0ull);
    {   /* 005c9c45 PUSH 0x3c1 */
        uint32_t v_ = 0x3c1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9c4au, 1u, 0x50ull, 0x0ull);
    {   /* 005c9c4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9c4bu, 5u, 0x1d4bb5e8ull, 0x0ull);
    {   /* 005c9c4b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9c50u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005c9c50u);
    s3_instruction(c, 0x005c9c50u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005c9c50 MOV ECX,EAX */
    s3_instruction(c, 0x005c9c52u, 5u, 0xffe3c63be8ull, 0x0ull);
    {   /* 005c9c52 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9c57u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005c9c57u);
    s3_instruction(c, 0x005c9c57u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 005c9c57 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x005c9c5au, 1u, 0x50ull, 0x0ull);
    {   /* 005c9c5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9c5bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005c9c5b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005c9c5eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005c9c5e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005c9c62u, 5u, 0xffe389d4e8ull, 0x0ull);
    {   /* 005c9c62 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9c67u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005c9c67u);
    s3_instruction(c, 0x005c9c67u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005c9c67 MOV ECX,EAX */
    s3_instruction(c, 0x005c9c69u, 5u, 0xffe39cc7e8ull, 0x0ull);
    {   /* 005c9c69 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9c6eu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005c9c6eu);
    s3_instruction(c, 0x005c9c6eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005c9c6e MOV ECX,EAX */
    s3_instruction(c, 0x005c9c70u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 005c9c70 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x005c9c74u, 5u, 0xffe39639e8ull, 0x0ull);
    {   /* 005c9c74 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9c79u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005c9c79u);
    s3_instruction(c, 0x005c9c79u, 2u, 0xc73bull, 0x0ull);
    {   /* 005c9c79 CMP EAX,EDI */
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
    s3_instruction(c, 0x005c9c7bu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 005c9c7b MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x005c9c7eu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005c9c7e MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005c9c81u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c9c9d; }  /* 005c9c81 JE 0x5c9c9d */
    s3_instruction(c, 0x005c9c83u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005c9c83 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005c9c86u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9c86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9c87u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005c9c87 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005c9c8au, 5u, 0xffe3b61ee8ull, 0x0ull);
    {   /* 005c9c8a CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9c8fu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x005c9c8fu);
    s3_instruction(c, 0x005c9c8fu, 2u, 0xc73bull, 0x0ull);
    {   /* 005c9c8f CMP EAX,EDI */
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
    s3_instruction(c, 0x005c9c91u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005c9c9d; }  /* 005c9c91 JGE 0x5c9c9d */
    s3_instruction(c, 0x005c9c93u, 2u, 0xc63bull, 0x0ull);
    {   /* 005c9c93 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9c95u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c9c9d; }  /* 005c9c95 JE 0x5c9c9d */
    s3_instruction(c, 0x005c9c97u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9c97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9c98u, 5u, 0x496147e8ull, 0x0ull);
    {   /* 005c9c98 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9c9du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005c9c9du);
L_005c9c9d: ;
    s3_instruction(c, 0x005c9c9du, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 005c9c9d LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x005c9ca0u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9ca0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9ca1u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 005c9ca1 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x005c9ca5u, 5u, 0xffe38c73e8ull, 0x0ull);
    {   /* 005c9ca5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9caau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005c9caau);
    s3_instruction(c, 0x005c9caau, 2u, 0xc73bull, 0x0ull);
    {   /* 005c9caa CMP EAX,EDI */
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
    s3_instruction(c, 0x005c9cacu, 1u, 0x59ull, 0x0ull);
    {   /* 005c9cac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005c9cadu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005c9cb5; }  /* 005c9cad JGE 0x5c9cb5 */
    s3_instruction(c, 0x005c9cafu, 1u, 0x50ull, 0x0ull);
    {   /* 005c9caf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9cb0u, 5u, 0x49612fe8ull, 0x0ull);
    {   /* 005c9cb0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9cb5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005c9cb5u);
L_005c9cb5: ;
    s3_instruction(c, 0x005c9cb5u, 2u, 0x66aull, 0x0ull);
    {   /* 005c9cb5 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9cb7u, 1u, 0x51ull, 0x0ull);
    {   /* 005c9cb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9cb8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005c9cb8 MOV EAX,ESP */
    s3_instruction(c, 0x005c9cbau, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 005c9cba MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x005c9cbdu, 5u, 0x47a68ull, 0x0ull);
    {   /* 005c9cbd PUSH 0x47a */
        uint32_t v_ = 0x47au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9cc2u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9cc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9cc3u, 5u, 0x1d4b3de8ull, 0x0ull);
    {   /* 005c9cc3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9cc8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005c9cc8u);
    s3_instruction(c, 0x005c9cc8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005c9cc8 MOV ECX,EAX */
    s3_instruction(c, 0x005c9ccau, 5u, 0xffe3c5c3e8ull, 0x0ull);
    {   /* 005c9cca CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9ccfu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005c9ccfu);
    s3_instruction(c, 0x005c9ccfu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 005c9ccf LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x005c9cd2u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9cd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9cd3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005c9cd3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005c9cd6u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 005c9cd6 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x005c9cdau, 5u, 0xffe3895ce8ull, 0x0ull);
    {   /* 005c9cda CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9cdfu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005c9cdfu);
    s3_instruction(c, 0x005c9cdfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005c9cdf MOV ECX,EAX */
    s3_instruction(c, 0x005c9ce1u, 5u, 0xffe39c4fe8ull, 0x0ull);
    {   /* 005c9ce1 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9ce6u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005c9ce6u);
    s3_instruction(c, 0x005c9ce6u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9ce6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9ce7u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 005c9ce7 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x005c9cebu, 5u, 0xffe4b050e8ull, 0x0ull);
    {   /* 005c9ceb CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9cf0u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x005c9cf0u);
    s3_instruction(c, 0x005c9cf0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005c9cf0 MOV ESI,EAX */
    s3_instruction(c, 0x005c9cf2u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 005c9cf2 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x005c9cf5u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9cf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9cf6u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 005c9cf6 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x005c9cfau, 5u, 0xffe38c1ee8ull, 0x0ull);
    {   /* 005c9cfa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9cffu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005c9cffu);
    s3_instruction(c, 0x005c9cffu, 3u, 0xcc483ull, 0x0ull);
    {   /* 005c9cff ADD ESP,0xc */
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
    s3_instruction(c, 0x005c9d02u, 2u, 0xc73bull, 0x0ull);
    {   /* 005c9d02 CMP EAX,EDI */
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
    s3_instruction(c, 0x005c9d04u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005c9d0c; }  /* 005c9d04 JGE 0x5c9d0c */
    s3_instruction(c, 0x005c9d06u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9d06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9d07u, 5u, 0x4960d8e8ull, 0x0ull);
    {   /* 005c9d07 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9d0cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005c9d0cu);
L_005c9d0c: ;
    s3_instruction(c, 0x005c9d0cu, 3u, 0xcfe83ull, 0x0ull);
    {   /* 005c9d0c CMP ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9d0fu, 6u, 0xd2870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_005c9de7; }  /* 005c9d0f JA 0x5c9de7 */
    s3_instruction(c, 0x005c9d15u, 7u, 0x5c9e2db524ffull, 0x0ull);
    {   /* 005c9d15 JMP dword ptr [ESI*0x4 + 0x5c9e2d] */
        uint32_t t_ = rd32((c->r[6] * 4u + 0x5c9e2du));
        switch (t_) {
        case 0x5c9d1cu: goto L_005c9d1c;
        case 0x5c9d61u: goto L_005c9d61;
        case 0x5c9d68u: goto L_005c9d68;
        case 0x5c9d6fu: goto L_005c9d6f;
        case 0x5c9d76u: goto L_005c9d76;
        case 0x5c9d7du: goto L_005c9d7d;
        case 0x5c9d9eu: goto L_005c9d9e;
        default: c->eip = 0x5c9d15u; recomp_jump(c, t_); return;
        }
    }
L_005c9d1c: ;
    s3_instruction(c, 0x005c9d1cu, 5u, 0x28468ull, 0x0ull);
    {   /* 005c9d1c PUSH 0x284 */
        uint32_t v_ = 0x284u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005c9d21: ;
    s3_instruction(c, 0x005c9d21u, 3u, 0x875ffull, 0x0ull);
    {   /* 005c9d21 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9d24u, 5u, 0x1d4adce8ull, 0x0ull);
    {   /* 005c9d24 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9d29u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005c9d29u);
    s3_instruction(c, 0x005c9d29u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005c9d29 MOV ECX,EAX */
    s3_instruction(c, 0x005c9d2bu, 5u, 0xffe3c725e8ull, 0x0ull);
    {   /* 005c9d2b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9d30u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005c9d30u);
    s3_instruction(c, 0x005c9d30u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005c9d30 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005c9d33u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 005c9d33 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x005c9d36u, 5u, 0xffe38aaee8ull, 0x0ull);
    {   /* 005c9d36 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9d3bu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x005c9d3bu);
    s3_instruction(c, 0x005c9d3bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005c9d3b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005c9d3eu, 5u, 0xffe38aa6e8ull, 0x0ull);
    {   /* 005c9d3e CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9d43u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x005c9d43u);
    s3_instruction(c, 0x005c9d43u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 005c9d43 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005c9d46u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005c9d46 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9d4au, 2u, 0xc73bull, 0x0ull);
    {   /* 005c9d4a CMP EAX,EDI */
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
    s3_instruction(c, 0x005c9d4cu, 6u, 0x90840full, 0x0ull);
    if (c->eflags_zf) { goto L_005c9de2; }  /* 005c9d4c JE 0x5c9de2 */
    s3_instruction(c, 0x005c9d52u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005c9d52 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x005c9d55u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9d55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9d56u, 5u, 0xffe3964ce8ull, 0x0ull);
    {   /* 005c9d56 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9d5bu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x005c9d5bu);
    s3_instruction(c, 0x005c9d5bu, 1u, 0x59ull, 0x0ull);
    {   /* 005c9d5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005c9d5cu, 5u, 0x81e9ull, 0x0ull);
    goto L_005c9de2;  /* 005c9d5c JMP 0x5c9de2 */
L_005c9d61: ;
    s3_instruction(c, 0x005c9d61u, 5u, 0x28568ull, 0x0ull);
    {   /* 005c9d61 PUSH 0x285 */
        uint32_t v_ = 0x285u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9d66u, 2u, 0xb9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c9d21;  /* 005c9d66 JMP 0x5c9d21 */
L_005c9d68: ;
    s3_instruction(c, 0x005c9d68u, 5u, 0x28668ull, 0x0ull);
    {   /* 005c9d68 PUSH 0x286 */
        uint32_t v_ = 0x286u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9d6du, 2u, 0xb2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c9d21;  /* 005c9d6d JMP 0x5c9d21 */
L_005c9d6f: ;
    s3_instruction(c, 0x005c9d6fu, 5u, 0x28768ull, 0x0ull);
    {   /* 005c9d6f PUSH 0x287 */
        uint32_t v_ = 0x287u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9d74u, 2u, 0xabebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c9d21;  /* 005c9d74 JMP 0x5c9d21 */
L_005c9d76: ;
    s3_instruction(c, 0x005c9d76u, 5u, 0x28868ull, 0x0ull);
    {   /* 005c9d76 PUSH 0x288 */
        uint32_t v_ = 0x288u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9d7bu, 2u, 0xa4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005c9d21;  /* 005c9d7b JMP 0x5c9d21 */
L_005c9d7d: ;
    s3_instruction(c, 0x005c9d7du, 5u, 0x28968ull, 0x0ull);
    {   /* 005c9d7d PUSH 0x289 */
        uint32_t v_ = 0x289u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9d82u, 3u, 0x875ffull, 0x0ull);
    {   /* 005c9d82 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9d85u, 5u, 0x1d4a7be8ull, 0x0ull);
    {   /* 005c9d85 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9d8au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005c9d8au);
    s3_instruction(c, 0x005c9d8au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005c9d8a MOV ECX,EAX */
    s3_instruction(c, 0x005c9d8cu, 5u, 0xffe3c6c4e8ull, 0x0ull);
    {   /* 005c9d8c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9d91u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005c9d91u);
    s3_instruction(c, 0x005c9d91u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005c9d91 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005c9d94u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 005c9d94 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x005c9d97u, 5u, 0xffe38a4de8ull, 0x0ull);
    {   /* 005c9d97 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9d9cu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x005c9d9cu);
    s3_instruction(c, 0x005c9d9cu, 2u, 0x28ebull, 0x0ull);
    goto L_005c9dc6;  /* 005c9d9c JMP 0x5c9dc6 */
L_005c9d9e: ;
    s3_instruction(c, 0x005c9d9eu, 5u, 0x28a68ull, 0x0ull);
    {   /* 005c9d9e PUSH 0x28a */
        uint32_t v_ = 0x28au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9da3u, 3u, 0x875ffull, 0x0ull);
    {   /* 005c9da3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9da6u, 5u, 0x1d4a5ae8ull, 0x0ull);
    {   /* 005c9da6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9dabu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005c9dabu);
    s3_instruction(c, 0x005c9dabu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005c9dab MOV ECX,EAX */
    s3_instruction(c, 0x005c9dadu, 5u, 0xffe3c6a3e8ull, 0x0ull);
    {   /* 005c9dad CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9db2u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005c9db2u);
    s3_instruction(c, 0x005c9db2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005c9db2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005c9db5u, 2u, 0xc73bull, 0x0ull);
    {   /* 005c9db5 CMP EAX,EDI */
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
    s3_instruction(c, 0x005c9db7u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 005c9db7 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x005c9dbau, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005c9dba MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005c9dbeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c9dc6; }  /* 005c9dbe JE 0x5c9dc6 */
    s3_instruction(c, 0x005c9dc0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005c9dc0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005c9dc2u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9dc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9dc3u, 3u, 0x851ffull, 0x0ull);
    {   /* 005c9dc3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5c9dc6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005c9dc6u);
L_005c9dc6: ;
    s3_instruction(c, 0x005c9dc6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005c9dc6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005c9dc9u, 2u, 0xc73bull, 0x0ull);
    {   /* 005c9dc9 CMP EAX,EDI */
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
    s3_instruction(c, 0x005c9dcbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005c9dcb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005c9dceu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c9dd6; }  /* 005c9dce JE 0x5c9dd6 */
    s3_instruction(c, 0x005c9dd0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005c9dd0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005c9dd2u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9dd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9dd3u, 3u, 0x851ffull, 0x0ull);
    {   /* 005c9dd3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5c9dd6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005c9dd6u);
L_005c9dd6: ;
    s3_instruction(c, 0x005c9dd6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005c9dd6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9ddau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005c9dda LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005c9dddu, 5u, 0xffe3887ce8ull, 0x0ull);
    {   /* 005c9ddd CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9de2u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005c9de2u);
L_005c9de2: ;
    s3_instruction(c, 0x005c9de2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005c9de2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005c9de5u, 2u, 0x37ebull, 0x0ull);
    goto L_005c9e1e;  /* 005c9de5 JMP 0x5c9e1e */
L_005c9de7: ;
    s3_instruction(c, 0x005c9de7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005c9de7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005c9deau, 2u, 0xc73bull, 0x0ull);
    {   /* 005c9dea CMP EAX,EDI */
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
    s3_instruction(c, 0x005c9decu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005c9dec MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005c9defu, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 005c9def MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x005c9df1u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 005c9df1 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x005c9df4u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005c9df4 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005c9df8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c9e00; }  /* 005c9df8 JE 0x5c9e00 */
    s3_instruction(c, 0x005c9dfau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005c9dfa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005c9dfcu, 1u, 0x50ull, 0x0ull);
    {   /* 005c9dfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9dfdu, 3u, 0x851ffull, 0x0ull);
    {   /* 005c9dfd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5c9e00u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005c9e00u);
L_005c9e00: ;
    s3_instruction(c, 0x005c9e00u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005c9e00 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005c9e03u, 2u, 0xc73bull, 0x0ull);
    {   /* 005c9e03 CMP EAX,EDI */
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
    s3_instruction(c, 0x005c9e05u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005c9e05 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005c9e08u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c9e10; }  /* 005c9e08 JE 0x5c9e10 */
    s3_instruction(c, 0x005c9e0au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005c9e0a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005c9e0cu, 1u, 0x50ull, 0x0ull);
    {   /* 005c9e0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9e0du, 3u, 0x851ffull, 0x0ull);
    {   /* 005c9e0d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5c9e10u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005c9e10u);
L_005c9e10: ;
    s3_instruction(c, 0x005c9e10u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005c9e10 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9e14u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005c9e14 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005c9e17u, 5u, 0xffe38842e8ull, 0x0ull);
    {   /* 005c9e17 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9e1cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005c9e1cu);
L_005c9e1c: ;
    s3_instruction(c, 0x005c9e1cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005c9e1c MOV EAX,ESI */
L_005c9e1e: ;
    s3_instruction(c, 0x005c9e1eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005c9e1e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005c9e21u, 1u, 0x5full, 0x0ull);
    {   /* 005c9e21 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005c9e22u, 1u, 0x5eull, 0x0ull);
    {   /* 005c9e22 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005c9e23u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005c9e23 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005c9e2au, 1u, 0x5bull, 0x0ull);
    {   /* 005c9e2a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005c9e2bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005c9e2b LEAVE */
    s3_instruction(c, 0x005c9e2cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c9e2c RET */
}
void fn_005c9e61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c9e61u, 5u, 0xa92f3eb8ull, 0x0ull);
    c->r[0] = 0xa92f3eu;  /* 005c9e61 MOV EAX,0xa92f3e */
    s3_instruction(c, 0x005c9e66u, 5u, 0x496d2de8ull, 0x0ull);
    {   /* 005c9e66 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9e6bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005c9e6bu);
    s3_instruction(c, 0x005c9e6bu, 3u, 0xcec83ull, 0x0ull);
    {   /* 005c9e6b SUB ESP,0xc */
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
    s3_instruction(c, 0x005c9e6eu, 1u, 0x53ull, 0x0ull);
    {   /* 005c9e6e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9e6fu, 1u, 0x56ull, 0x0ull);
    {   /* 005c9e6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9e70u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005c9e70 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9e72u, 1u, 0x53ull, 0x0ull);
    {   /* 005c9e72 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9e73u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005c9e73 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005c9e76u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9e76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9e77u, 2u, 0x26aull, 0x0ull);
    {   /* 005c9e77 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9e79u, 1u, 0x5eull, 0x0ull);
    {   /* 005c9e79 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005c9e7au, 1u, 0x56ull, 0x0ull);
    {   /* 005c9e7a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9e7bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 005c9e7b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9e7eu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 005c9e7e MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x005c9e81u, 5u, 0xffe9681ae8ull, 0x0ull);
    {   /* 005c9e81 CALL 0x4606a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9e86u);
        recomp_call(c, 0x4606a0u);
    }
    s3_verify_return(c, 0x005c9e86u);
    s3_instruction(c, 0x005c9e86u, 3u, 0x10c483ull, 0x0ull);
    {   /* 005c9e86 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x005c9e89u, 2u, 0xc085ull, 0x0ull);
    {   /* 005c9e89 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9e8bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005c9e97; }  /* 005c9e8b JNE 0x5c9e97 */
L_005c9e8d: ;
    s3_instruction(c, 0x005c9e8du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005c9e8d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005c9e90u, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 005c9e90 MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x005c9e92u, 5u, 0x189e9ull, 0x0ull);
    goto L_005ca020;  /* 005c9e92 JMP 0x5ca020 */
L_005c9e97: ;
    s3_instruction(c, 0x005c9e97u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 005c9e97 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005c9e9au, 5u, 0x3e8b8ull, 0x0ull);
    c->r[0] = 0x3e8u;  /* 005c9e9a MOV EAX,0x3e8 */
    s3_instruction(c, 0x005c9e9fu, 2u, 0xc83bull, 0x0ull);
    {   /* 005c9e9f CMP ECX,EAX */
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
    s3_instruction(c, 0x005c9ea1u, 6u, 0x1428f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005c9fe9; }  /* 005c9ea1 JG 0x5c9fe9 */
    s3_instruction(c, 0x005c9ea7u, 6u, 0x135840full, 0x0ull);
    if (c->eflags_zf) { goto L_005c9fe2; }  /* 005c9ea7 JE 0x5c9fe2 */
    s3_instruction(c, 0x005c9eadu, 3u, 0xff418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xffffffffu);  /* 005c9ead LEA EAX,dword ptr [ECX + -0x1] */
    s3_instruction(c, 0x005c9eb0u, 3u, 0x31f883ull, 0x0ull);
    {   /* 005c9eb0 CMP EAX,0x31 */
        uint32_t a_ = c->r[0], b_ = 0x31u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9eb3u, 2u, 0xd877ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { RECOMP_BACKEDGE(c); goto L_005c9e8d; }  /* 005c9eb3 JA 0x5c9e8d */
    s3_instruction(c, 0x005c9eb5u, 7u, 0x5ca07e80b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[0] + 0x5ca07eu)));  /* 005c9eb5 MOVZX EAX,byte ptr [EAX + 0x5ca07e] */
    s3_instruction(c, 0x005c9ebcu, 7u, 0x5ca02e8524ffull, 0x0ull);
    {   /* 005c9ebc JMP dword ptr [EAX*0x4 + 0x5ca02e] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x5ca02eu));
        switch (t_) {
        case 0x5c9e8du: RECOMP_BACKEDGE(c); goto L_005c9e8d;
        case 0x5c9ec3u: goto L_005c9ec3;
        case 0x5c9ecdu: goto L_005c9ecd;
        case 0x5c9ed7u: goto L_005c9ed7;
        case 0x5c9ee1u: goto L_005c9ee1;
        case 0x5c9eebu: goto L_005c9eeb;
        case 0x5c9f7au: goto L_005c9f7a;
        case 0x5c9f84u: goto L_005c9f84;
        case 0x5c9f8eu: goto L_005c9f8e;
        case 0x5c9f95u: goto L_005c9f95;
        case 0x5c9f9cu: goto L_005c9f9c;
        case 0x5c9fa3u: goto L_005c9fa3;
        case 0x5c9faau: goto L_005c9faa;
        case 0x5c9fb1u: goto L_005c9fb1;
        case 0x5c9fb8u: goto L_005c9fb8;
        case 0x5c9fbfu: goto L_005c9fbf;
        case 0x5c9fc6u: goto L_005c9fc6;
        case 0x5c9fcdu: goto L_005c9fcd;
        case 0x5c9fd4u: goto L_005c9fd4;
        case 0x5c9fdbu: goto L_005c9fdb;
        default: c->eip = 0x5c9ebcu; recomp_jump(c, t_); return;
        }
    }
L_005c9ec3: ;
    s3_instruction(c, 0x005c9ec3u, 5u, 0x26968ull, 0x0ull);
    {   /* 005c9ec3 PUSH 0x269 */
        uint32_t v_ = 0x269u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9ec8u, 5u, 0x141e9ull, 0x0ull);
    goto L_005ca00e;  /* 005c9ec8 JMP 0x5ca00e */
L_005c9ecd: ;
    s3_instruction(c, 0x005c9ecdu, 5u, 0x26a68ull, 0x0ull);
    {   /* 005c9ecd PUSH 0x26a */
        uint32_t v_ = 0x26au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9ed2u, 5u, 0x137e9ull, 0x0ull);
    goto L_005ca00e;  /* 005c9ed2 JMP 0x5ca00e */
L_005c9ed7: ;
    s3_instruction(c, 0x005c9ed7u, 5u, 0x26b68ull, 0x0ull);
    {   /* 005c9ed7 PUSH 0x26b */
        uint32_t v_ = 0x26bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9edcu, 5u, 0x12de9ull, 0x0ull);
    goto L_005ca00e;  /* 005c9edc JMP 0x5ca00e */
L_005c9ee1: ;
    s3_instruction(c, 0x005c9ee1u, 5u, 0x26c68ull, 0x0ull);
    {   /* 005c9ee1 PUSH 0x26c */
        uint32_t v_ = 0x26cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9ee6u, 5u, 0x123e9ull, 0x0ull);
    goto L_005ca00e;  /* 005c9ee6 JMP 0x5ca00e */
L_005c9eeb: ;
    s3_instruction(c, 0x005c9eebu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005c9eeb MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005c9eeeu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005c9eee CDQ */
    s3_instruction(c, 0x005c9eefu, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 005c9eef MOV ECX,0x2710 */
    s3_instruction(c, 0x005c9ef4u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x5c9ef4u);  /* 005c9ef4 IDIV ECX */
    s3_instruction(c, 0x005c9ef6u, 3u, 0x69f883ull, 0x0ull);
    {   /* 005c9ef6 CMP EAX,0x69 */
        uint32_t a_ = c->r[0], b_ = 0x69u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9ef9u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005c9f18; }  /* 005c9ef9 JNE 0x5c9f18 */
    s3_instruction(c, 0x005c9efbu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005c9efb LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005c9efeu, 5u, 0x26d68ull, 0x0ull);
    {   /* 005c9efe PUSH 0x26d */
        uint32_t v_ = 0x26du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9f03u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9f03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9f04u, 5u, 0x1d48fce8ull, 0x0ull);
    {   /* 005c9f04 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9f09u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005c9f09u);
    s3_instruction(c, 0x005c9f09u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005c9f09 MOV ECX,EAX */
    s3_instruction(c, 0x005c9f0bu, 5u, 0xffe3c545e8ull, 0x0ull);
    {   /* 005c9f0b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9f10u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005c9f10u);
    s3_instruction(c, 0x005c9f10u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005c9f10 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005c9f13u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005c9f13 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005c9f16u, 2u, 0x23ebull, 0x0ull);
    goto L_005c9f3b;  /* 005c9f16 JMP 0x5c9f3b */
L_005c9f18: ;
    s3_instruction(c, 0x005c9f18u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 005c9f18 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005c9f1bu, 5u, 0x26e68ull, 0x0ull);
    {   /* 005c9f1b PUSH 0x26e */
        uint32_t v_ = 0x26eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9f20u, 1u, 0x50ull, 0x0ull);
    {   /* 005c9f20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9f21u, 5u, 0x1d48dfe8ull, 0x0ull);
    {   /* 005c9f21 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9f26u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005c9f26u);
    s3_instruction(c, 0x005c9f26u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005c9f26 MOV ECX,EAX */
    s3_instruction(c, 0x005c9f28u, 5u, 0xffe3c528e8ull, 0x0ull);
    {   /* 005c9f28 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9f2du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005c9f2du);
    s3_instruction(c, 0x005c9f2du, 7u, 0x4f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x4u));  /* 005c9f2d MOV dword ptr [EBP + -0x10],0x4 */
    s3_instruction(c, 0x005c9f34u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005c9f34 MOV dword ptr [EBP + -0x4],0x1 */
L_005c9f3b: ;
    s3_instruction(c, 0x005c9f3bu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005c9f3b MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005c9f3eu, 1u, 0x50ull, 0x0ull);
    {   /* 005c9f3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9f3fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005c9f3f MOV ECX,ESI */
    s3_instruction(c, 0x005c9f41u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 005c9f41 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x005c9f43u, 5u, 0xffe4e281e8ull, 0x0ull);
    {   /* 005c9f43 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9f48u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005c9f48u);
    s3_instruction(c, 0x005c9f48u, 4u, 0x1f04d83ull, 0x0ull);
    {   /* 005c9f48 OR dword ptr [EBP + -0x10],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9f4cu, 4u, 0x4f045f6ull, 0x0ull);
    {   /* 005c9f4c TEST byte ptr [EBP + -0x10],0x4 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9f50u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005c9f50 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005c9f53u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c9f61; }  /* 005c9f53 JE 0x5c9f61 */
    s3_instruction(c, 0x005c9f55u, 4u, 0xfbf06583ull, 0x0ull);
    {   /* 005c9f55 AND dword ptr [EBP + -0x10],0xfffffffb */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffbu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9f59u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 005c9f59 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005c9f5cu, 5u, 0xffe3c37ee8ull, 0x0ull);
    {   /* 005c9f5c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9f61u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005c9f61u);
L_005c9f61: ;
    s3_instruction(c, 0x005c9f61u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005c9f61 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9f65u, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 005c9f65 TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9f69u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c9f73; }  /* 005c9f69 JE 0x5c9f73 */
    s3_instruction(c, 0x005c9f6bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005c9f6b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005c9f6eu, 5u, 0xffe3c36ce8ull, 0x0ull);
    {   /* 005c9f6e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5c9f73u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005c9f73u);
L_005c9f73: ;
    s3_instruction(c, 0x005c9f73u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005c9f73 MOV EAX,ESI */
    s3_instruction(c, 0x005c9f75u, 5u, 0xa6e9ull, 0x0ull);
    goto L_005ca020;  /* 005c9f75 JMP 0x5ca020 */
L_005c9f7a: ;
    s3_instruction(c, 0x005c9f7au, 5u, 0x26f68ull, 0x0ull);
    {   /* 005c9f7a PUSH 0x26f */
        uint32_t v_ = 0x26fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9f7fu, 5u, 0x8ae9ull, 0x0ull);
    goto L_005ca00e;  /* 005c9f7f JMP 0x5ca00e */
L_005c9f84: ;
    s3_instruction(c, 0x005c9f84u, 5u, 0x27068ull, 0x0ull);
    {   /* 005c9f84 PUSH 0x270 */
        uint32_t v_ = 0x270u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9f89u, 5u, 0x80e9ull, 0x0ull);
    goto L_005ca00e;  /* 005c9f89 JMP 0x5ca00e */
L_005c9f8e: ;
    s3_instruction(c, 0x005c9f8eu, 5u, 0x27168ull, 0x0ull);
    {   /* 005c9f8e PUSH 0x271 */
        uint32_t v_ = 0x271u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9f93u, 2u, 0x79ebull, 0x0ull);
    goto L_005ca00e;  /* 005c9f93 JMP 0x5ca00e */
L_005c9f95: ;
    s3_instruction(c, 0x005c9f95u, 5u, 0x27268ull, 0x0ull);
    {   /* 005c9f95 PUSH 0x272 */
        uint32_t v_ = 0x272u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9f9au, 2u, 0x72ebull, 0x0ull);
    goto L_005ca00e;  /* 005c9f9a JMP 0x5ca00e */
L_005c9f9c: ;
    s3_instruction(c, 0x005c9f9cu, 5u, 0x27368ull, 0x0ull);
    {   /* 005c9f9c PUSH 0x273 */
        uint32_t v_ = 0x273u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9fa1u, 2u, 0x6bebull, 0x0ull);
    goto L_005ca00e;  /* 005c9fa1 JMP 0x5ca00e */
L_005c9fa3: ;
    s3_instruction(c, 0x005c9fa3u, 5u, 0x27468ull, 0x0ull);
    {   /* 005c9fa3 PUSH 0x274 */
        uint32_t v_ = 0x274u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9fa8u, 2u, 0x64ebull, 0x0ull);
    goto L_005ca00e;  /* 005c9fa8 JMP 0x5ca00e */
L_005c9faa: ;
    s3_instruction(c, 0x005c9faau, 5u, 0x27568ull, 0x0ull);
    {   /* 005c9faa PUSH 0x275 */
        uint32_t v_ = 0x275u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9fafu, 2u, 0x5debull, 0x0ull);
    goto L_005ca00e;  /* 005c9faf JMP 0x5ca00e */
L_005c9fb1: ;
    s3_instruction(c, 0x005c9fb1u, 5u, 0x27668ull, 0x0ull);
    {   /* 005c9fb1 PUSH 0x276 */
        uint32_t v_ = 0x276u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9fb6u, 2u, 0x56ebull, 0x0ull);
    goto L_005ca00e;  /* 005c9fb6 JMP 0x5ca00e */
L_005c9fb8: ;
    s3_instruction(c, 0x005c9fb8u, 5u, 0x27768ull, 0x0ull);
    {   /* 005c9fb8 PUSH 0x277 */
        uint32_t v_ = 0x277u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9fbdu, 2u, 0x4febull, 0x0ull);
    goto L_005ca00e;  /* 005c9fbd JMP 0x5ca00e */
L_005c9fbf: ;
    s3_instruction(c, 0x005c9fbfu, 5u, 0xede68ull, 0x0ull);
    {   /* 005c9fbf PUSH 0xede */
        uint32_t v_ = 0xedeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9fc4u, 2u, 0x48ebull, 0x0ull);
    goto L_005ca00e;  /* 005c9fc4 JMP 0x5ca00e */
L_005c9fc6: ;
    s3_instruction(c, 0x005c9fc6u, 5u, 0xedf68ull, 0x0ull);
    {   /* 005c9fc6 PUSH 0xedf */
        uint32_t v_ = 0xedfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9fcbu, 2u, 0x41ebull, 0x0ull);
    goto L_005ca00e;  /* 005c9fcb JMP 0x5ca00e */
L_005c9fcd: ;
    s3_instruction(c, 0x005c9fcdu, 5u, 0xee268ull, 0x0ull);
    {   /* 005c9fcd PUSH 0xee2 */
        uint32_t v_ = 0xee2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9fd2u, 2u, 0x3aebull, 0x0ull);
    goto L_005ca00e;  /* 005c9fd2 JMP 0x5ca00e */
L_005c9fd4: ;
    s3_instruction(c, 0x005c9fd4u, 5u, 0xee368ull, 0x0ull);
    {   /* 005c9fd4 PUSH 0xee3 */
        uint32_t v_ = 0xee3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9fd9u, 2u, 0x33ebull, 0x0ull);
    goto L_005ca00e;  /* 005c9fd9 JMP 0x5ca00e */
L_005c9fdb: ;
    s3_instruction(c, 0x005c9fdbu, 5u, 0xee468ull, 0x0ull);
    {   /* 005c9fdb PUSH 0xee4 */
        uint32_t v_ = 0xee4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9fe0u, 2u, 0x2cebull, 0x0ull);
    goto L_005ca00e;  /* 005c9fe0 JMP 0x5ca00e */
L_005c9fe2: ;
    s3_instruction(c, 0x005c9fe2u, 5u, 0x155b68ull, 0x0ull);
    {   /* 005c9fe2 PUSH 0x155b */
        uint32_t v_ = 0x155bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c9fe7u, 2u, 0x25ebull, 0x0ull);
    goto L_005ca00e;  /* 005c9fe7 JMP 0x5ca00e */
L_005c9fe9: ;
    s3_instruction(c, 0x005c9fe9u, 6u, 0x3e9e981ull, 0x0ull);
    {   /* 005c9fe9 SUB ECX,0x3e9 */
        uint32_t a_ = c->r[1], b_ = 0x3e9u;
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
    s3_instruction(c, 0x005c9fefu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca009; }  /* 005c9fef JE 0x5ca009 */
    s3_instruction(c, 0x005c9ff1u, 1u, 0x49ull, 0x0ull);
    {   /* 005c9ff1 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9ff2u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca002; }  /* 005c9ff2 JE 0x5ca002 */
    s3_instruction(c, 0x005c9ff4u, 1u, 0x49ull, 0x0ull);
    {   /* 005c9ff4 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c9ff5u, 6u, 0xfffffe92850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005c9e8d; }  /* 005c9ff5 JNE 0x5c9e8d */
    s3_instruction(c, 0x005c9ffbu, 5u, 0x155e68ull, 0x0ull);
    {   /* 005c9ffb PUSH 0x155e */
        uint32_t v_ = 0x155eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca000u, 2u, 0xcebull, 0x0ull);
    goto L_005ca00e;  /* 005ca000 JMP 0x5ca00e */
L_005ca002: ;
    s3_instruction(c, 0x005ca002u, 5u, 0x155d68ull, 0x0ull);
    {   /* 005ca002 PUSH 0x155d */
        uint32_t v_ = 0x155du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca007u, 2u, 0x5ebull, 0x0ull);
    goto L_005ca00e;  /* 005ca007 JMP 0x5ca00e */
L_005ca009: ;
    s3_instruction(c, 0x005ca009u, 5u, 0x155c68ull, 0x0ull);
    {   /* 005ca009 PUSH 0x155c */
        uint32_t v_ = 0x155cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005ca00e: ;
    s3_instruction(c, 0x005ca00eu, 3u, 0x875ffull, 0x0ull);
    {   /* 005ca00e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca011u, 5u, 0x1d47efe8ull, 0x0ull);
    {   /* 005ca011 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca016u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005ca016u);
    s3_instruction(c, 0x005ca016u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ca016 MOV ECX,EAX */
    s3_instruction(c, 0x005ca018u, 5u, 0xffe3c438e8ull, 0x0ull);
    {   /* 005ca018 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca01du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005ca01du);
    s3_instruction(c, 0x005ca01du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005ca01d MOV EAX,dword ptr [EBP + 0x8] */
L_005ca020: ;
    s3_instruction(c, 0x005ca020u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ca020 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ca023u, 1u, 0x5eull, 0x0ull);
    {   /* 005ca023 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ca024u, 1u, 0x5bull, 0x0ull);
    {   /* 005ca024 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ca025u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ca025 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ca02cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ca02c LEAVE */
    s3_instruction(c, 0x005ca02du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ca02d RET */
}
void fn_005ca0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ca0b0u, 1u, 0x55ull, 0x0ull);
    {   /* 005ca0b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca0b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005ca0b1 MOV EBP,ESP */
    s3_instruction(c, 0x005ca0b3u, 1u, 0x51ull, 0x0ull);
    {   /* 005ca0b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca0b4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005ca0b4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ca0b7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005ca0b7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca0bbu, 3u, 0x31f883ull, 0x0ull);
    {   /* 005ca0bb CMP EAX,0x31 */
        uint32_t a_ = c->r[0], b_ = 0x31u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca0beu, 2u, 0x787full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005ca138; }  /* 005ca0be JG 0x5ca138 */
    s3_instruction(c, 0x005ca0c0u, 2u, 0x6f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca131; }  /* 005ca0c0 JE 0x5ca131 */
    s3_instruction(c, 0x005ca0c2u, 1u, 0x48ull, 0x0ull);
    {   /* 005ca0c2 DEC EAX */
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
    s3_instruction(c, 0x005ca0c3u, 3u, 0x13f883ull, 0x0ull);
    {   /* 005ca0c3 CMP EAX,0x13 */
        uint32_t a_ = c->r[0], b_ = 0x13u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca0c6u, 2u, 0x7877ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_005ca140; }  /* 005ca0c6 JA 0x5ca140 */
    s3_instruction(c, 0x005ca0c8u, 7u, 0x5ca1688524ffull, 0x0ull);
    {   /* 005ca0c8 JMP dword ptr [EAX*0x4 + 0x5ca168] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x5ca168u));
        switch (t_) {
        case 0x5ca0cfu: goto L_005ca0cf;
        case 0x5ca0d6u: goto L_005ca0d6;
        case 0x5ca0ddu: goto L_005ca0dd;
        case 0x5ca0e4u: goto L_005ca0e4;
        case 0x5ca0ebu: goto L_005ca0eb;
        case 0x5ca0f2u: goto L_005ca0f2;
        case 0x5ca0f9u: goto L_005ca0f9;
        case 0x5ca100u: goto L_005ca100;
        case 0x5ca107u: goto L_005ca107;
        case 0x5ca10eu: goto L_005ca10e;
        case 0x5ca115u: goto L_005ca115;
        case 0x5ca11cu: goto L_005ca11c;
        case 0x5ca123u: goto L_005ca123;
        case 0x5ca12au: goto L_005ca12a;
        case 0x5ca140u: goto L_005ca140;
        case 0x5ca148u: goto L_005ca148;
        default: c->eip = 0x5ca0c8u; recomp_jump(c, t_); return;
        }
    }
L_005ca0cf: ;
    s3_instruction(c, 0x005ca0cfu, 5u, 0x26968ull, 0x0ull);
    {   /* 005ca0cf PUSH 0x269 */
        uint32_t v_ = 0x269u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca0d4u, 2u, 0x7eebull, 0x0ull);
    goto L_005ca154;  /* 005ca0d4 JMP 0x5ca154 */
L_005ca0d6: ;
    s3_instruction(c, 0x005ca0d6u, 5u, 0x26a68ull, 0x0ull);
    {   /* 005ca0d6 PUSH 0x26a */
        uint32_t v_ = 0x26au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca0dbu, 2u, 0x77ebull, 0x0ull);
    goto L_005ca154;  /* 005ca0db JMP 0x5ca154 */
L_005ca0dd: ;
    s3_instruction(c, 0x005ca0ddu, 5u, 0x26b68ull, 0x0ull);
    {   /* 005ca0dd PUSH 0x26b */
        uint32_t v_ = 0x26bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca0e2u, 2u, 0x70ebull, 0x0ull);
    goto L_005ca154;  /* 005ca0e2 JMP 0x5ca154 */
L_005ca0e4: ;
    s3_instruction(c, 0x005ca0e4u, 5u, 0x26c68ull, 0x0ull);
    {   /* 005ca0e4 PUSH 0x26c */
        uint32_t v_ = 0x26cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca0e9u, 2u, 0x69ebull, 0x0ull);
    goto L_005ca154;  /* 005ca0e9 JMP 0x5ca154 */
L_005ca0eb: ;
    s3_instruction(c, 0x005ca0ebu, 5u, 0x26e68ull, 0x0ull);
    {   /* 005ca0eb PUSH 0x26e */
        uint32_t v_ = 0x26eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca0f0u, 2u, 0x62ebull, 0x0ull);
    goto L_005ca154;  /* 005ca0f0 JMP 0x5ca154 */
L_005ca0f2: ;
    s3_instruction(c, 0x005ca0f2u, 5u, 0x26f68ull, 0x0ull);
    {   /* 005ca0f2 PUSH 0x26f */
        uint32_t v_ = 0x26fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca0f7u, 2u, 0x5bebull, 0x0ull);
    goto L_005ca154;  /* 005ca0f7 JMP 0x5ca154 */
L_005ca0f9: ;
    s3_instruction(c, 0x005ca0f9u, 5u, 0x27068ull, 0x0ull);
    {   /* 005ca0f9 PUSH 0x270 */
        uint32_t v_ = 0x270u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca0feu, 2u, 0x54ebull, 0x0ull);
    goto L_005ca154;  /* 005ca0fe JMP 0x5ca154 */
L_005ca100: ;
    s3_instruction(c, 0x005ca100u, 5u, 0x27168ull, 0x0ull);
    {   /* 005ca100 PUSH 0x271 */
        uint32_t v_ = 0x271u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca105u, 2u, 0x4debull, 0x0ull);
    goto L_005ca154;  /* 005ca105 JMP 0x5ca154 */
L_005ca107: ;
    s3_instruction(c, 0x005ca107u, 5u, 0x27268ull, 0x0ull);
    {   /* 005ca107 PUSH 0x272 */
        uint32_t v_ = 0x272u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca10cu, 2u, 0x46ebull, 0x0ull);
    goto L_005ca154;  /* 005ca10c JMP 0x5ca154 */
L_005ca10e: ;
    s3_instruction(c, 0x005ca10eu, 5u, 0x27368ull, 0x0ull);
    {   /* 005ca10e PUSH 0x273 */
        uint32_t v_ = 0x273u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca113u, 2u, 0x3febull, 0x0ull);
    goto L_005ca154;  /* 005ca113 JMP 0x5ca154 */
L_005ca115: ;
    s3_instruction(c, 0x005ca115u, 5u, 0x27468ull, 0x0ull);
    {   /* 005ca115 PUSH 0x274 */
        uint32_t v_ = 0x274u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca11au, 2u, 0x38ebull, 0x0ull);
    goto L_005ca154;  /* 005ca11a JMP 0x5ca154 */
L_005ca11c: ;
    s3_instruction(c, 0x005ca11cu, 5u, 0xede68ull, 0x0ull);
    {   /* 005ca11c PUSH 0xede */
        uint32_t v_ = 0xedeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca121u, 2u, 0x31ebull, 0x0ull);
    goto L_005ca154;  /* 005ca121 JMP 0x5ca154 */
L_005ca123: ;
    s3_instruction(c, 0x005ca123u, 5u, 0xedf68ull, 0x0ull);
    {   /* 005ca123 PUSH 0xedf */
        uint32_t v_ = 0xedfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca128u, 2u, 0x2aebull, 0x0ull);
    goto L_005ca154;  /* 005ca128 JMP 0x5ca154 */
L_005ca12a: ;
    s3_instruction(c, 0x005ca12au, 5u, 0xee268ull, 0x0ull);
    {   /* 005ca12a PUSH 0xee2 */
        uint32_t v_ = 0xee2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca12fu, 2u, 0x23ebull, 0x0ull);
    goto L_005ca154;  /* 005ca12f JMP 0x5ca154 */
L_005ca131: ;
    s3_instruction(c, 0x005ca131u, 5u, 0x27668ull, 0x0ull);
    {   /* 005ca131 PUSH 0x276 */
        uint32_t v_ = 0x276u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca136u, 2u, 0x1cebull, 0x0ull);
    goto L_005ca154;  /* 005ca136 JMP 0x5ca154 */
L_005ca138: ;
    s3_instruction(c, 0x005ca138u, 3u, 0x32e883ull, 0x0ull);
    {   /* 005ca138 SUB EAX,0x32 */
        uint32_t a_ = c->r[0], b_ = 0x32u;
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
    s3_instruction(c, 0x005ca13bu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca14f; }  /* 005ca13b JE 0x5ca14f */
    s3_instruction(c, 0x005ca13du, 1u, 0x48ull, 0x0ull);
    {   /* 005ca13d DEC EAX */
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
    s3_instruction(c, 0x005ca13eu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca148; }  /* 005ca13e JE 0x5ca148 */
L_005ca140: ;
    s3_instruction(c, 0x005ca140u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005ca140 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ca143u, 3u, 0x2083ull, 0x0ull);
    {   /* 005ca143 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca146u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ca146 LEAVE */
    s3_instruction(c, 0x005ca147u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ca147 RET */
L_005ca148: ;
    s3_instruction(c, 0x005ca148u, 5u, 0x27568ull, 0x0ull);
    {   /* 005ca148 PUSH 0x275 */
        uint32_t v_ = 0x275u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca14du, 2u, 0x5ebull, 0x0ull);
    goto L_005ca154;  /* 005ca14d JMP 0x5ca154 */
L_005ca14f: ;
    s3_instruction(c, 0x005ca14fu, 5u, 0x27768ull, 0x0ull);
    {   /* 005ca14f PUSH 0x277 */
        uint32_t v_ = 0x277u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005ca154: ;
    s3_instruction(c, 0x005ca154u, 3u, 0x875ffull, 0x0ull);
    {   /* 005ca154 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca157u, 5u, 0x1d46a9e8ull, 0x0ull);
    {   /* 005ca157 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca15cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005ca15cu);
    s3_instruction(c, 0x005ca15cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ca15c MOV ECX,EAX */
    s3_instruction(c, 0x005ca15eu, 5u, 0xffe3c2f2e8ull, 0x0ull);
    {   /* 005ca15e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca163u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005ca163u);
    s3_instruction(c, 0x005ca163u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005ca163 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ca166u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ca166 LEAVE */
    s3_instruction(c, 0x005ca167u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ca167 RET */
}
void fn_005ca1b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ca1b8u, 5u, 0xa92f58b8ull, 0x0ull);
    c->r[0] = 0xa92f58u;  /* 005ca1b8 MOV EAX,0xa92f58 */
    s3_instruction(c, 0x005ca1bdu, 5u, 0x4969d6e8ull, 0x0ull);
    {   /* 005ca1bd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca1c2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ca1c2u);
    s3_instruction(c, 0x005ca1c2u, 3u, 0x70ec83ull, 0x0ull);
    {   /* 005ca1c2 SUB ESP,0x70 */
        uint32_t a_ = c->r[4], b_ = 0x70u;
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
    s3_instruction(c, 0x005ca1c5u, 1u, 0x56ull, 0x0ull);
    {   /* 005ca1c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca1c6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ca1c6 MOV ESI,ECX */
    s3_instruction(c, 0x005ca1c8u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 005ca1c8 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ca1cbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005ca1cb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005ca1cdu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005ca1cd AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca1d1u, 3u, 0x1850ffull, 0x0ull);
    {   /* 005ca1d1 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ca1d4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ca1d4u);
    s3_instruction(c, 0x005ca1d4u, 3u, 0x1f883ull, 0x0ull);
    {   /* 005ca1d4 CMP EAX,0x1 */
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
    s3_instruction(c, 0x005ca1d7u, 2u, 0x6b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ca244; }  /* 005ca1d7 JNE 0x5ca244 */
    s3_instruction(c, 0x005ca1d9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005ca1d9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ca1dcu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 005ca1dc LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x005ca1dfu, 5u, 0xffe5e559e8ull, 0x0ull);
    {   /* 005ca1df CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca1e4u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x005ca1e4u);
    s3_instruction(c, 0x005ca1e4u, 1u, 0x50ull, 0x0ull);
    {   /* 005ca1e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca1e5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ca1e5 MOV ECX,ESI */
    s3_instruction(c, 0x005ca1e7u, 5u, 0xa83fe8ull, 0x0ull);
    {   /* 005ca1e7 CALL 0x5d4a2b */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca1ecu);
        recomp_call(c, 0x5d4a2bu);
    }
    s3_verify_return(c, 0x005ca1ecu);
    s3_instruction(c, 0x005ca1ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 005ca1ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca1eeu, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ca244; }  /* 005ca1ee JNE 0x5ca244 */
    s3_instruction(c, 0x005ca1f0u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005ca1f0 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ca1f3u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 005ca1f3 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x005ca1f6u, 5u, 0xffe5e542e8ull, 0x0ull);
    {   /* 005ca1f6 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca1fbu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x005ca1fbu);
    s3_instruction(c, 0x005ca1fbu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005ca1fb CDQ */
    s3_instruction(c, 0x005ca1fcu, 5u, 0x186a0b9ull, 0x0ull);
    c->r[1] = 0x186a0u;  /* 005ca1fc MOV ECX,0x186a0 */
    s3_instruction(c, 0x005ca201u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x5ca201u);  /* 005ca201 IDIV ECX */
    s3_instruction(c, 0x005ca203u, 3u, 0x13f883ull, 0x0ull);
    {   /* 005ca203 CMP EAX,0x13 */
        uint32_t a_ = c->r[0], b_ = 0x13u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca206u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca244; }  /* 005ca206 JE 0x5ca244 */
    s3_instruction(c, 0x005ca208u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005ca208 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ca20bu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005ca20b LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005ca20eu, 3u, 0x884589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[0]));  /* 005ca20e MOV dword ptr [EBP + -0x78],EAX */
    s3_instruction(c, 0x005ca211u, 5u, 0x122d2e8ull, 0x0ull);
    {   /* 005ca211 CALL 0x5dc4e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca216u);
        CALL_FN(005dc4e8);
    }
    s3_verify_return(c, 0x005ca216u);
    s3_instruction(c, 0x005ca216u, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 005ca216 MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005ca219u, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 005ca219 MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x005ca21fu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 005ca21f LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x005ca222u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005ca222 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005ca226u, 5u, 0xffe5e512e8ull, 0x0ull);
    {   /* 005ca226 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca22bu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x005ca22bu);
    s3_instruction(c, 0x005ca22bu, 1u, 0x50ull, 0x0ull);
    {   /* 005ca22b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca22cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ca22c MOV ECX,ESI */
    s3_instruction(c, 0x005ca22eu, 5u, 0x552e8ull, 0x0ull);
    {   /* 005ca22e CALL 0x5ca785 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca233u);
        recomp_call(c, 0x5ca785u);
    }
    s3_verify_return(c, 0x005ca233u);
    s3_instruction(c, 0x005ca233u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005ca233 MOV ESI,EAX */
    s3_instruction(c, 0x005ca235u, 2u, 0xf685ull, 0x0ull);
    {   /* 005ca235 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca237u, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ca261; }  /* 005ca237 JNE 0x5ca261 */
    s3_instruction(c, 0x005ca239u, 3u, 0xfc4520ull, 0x0ull);
    {   /* 005ca239 AND byte ptr [EBP + -0x4],AL */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & (uint8_t)c->r[0]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca23cu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005ca23c LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005ca23fu, 5u, 0x122b6e8ull, 0x0ull);
    {   /* 005ca23f CALL 0x5dc4fa */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca244u);
        CALL_FN(005dc4fa);
    }
    s3_verify_return(c, 0x005ca244u);
L_005ca244: ;
    s3_instruction(c, 0x005ca244u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ca244 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca248u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005ca248 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ca24bu, 5u, 0xffe5e671e8ull, 0x0ull);
    {   /* 005ca24b CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca250u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x005ca250u);
L_005ca250: ;
    s3_instruction(c, 0x005ca250u, 2u, 0xc033ull, 0x0ull);
    {   /* 005ca250 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ca252: ;
    s3_instruction(c, 0x005ca252u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ca252 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ca255u, 1u, 0x5eull, 0x0ull);
    {   /* 005ca255 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ca256u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ca256 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ca25du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ca25d LEAVE */
    s3_instruction(c, 0x005ca25eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005ca25e RET 0x8 */
L_005ca261: ;
    s3_instruction(c, 0x005ca261u, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 005ca261 MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005ca264u, 1u, 0x53ull, 0x0ull);
    {   /* 005ca264 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca265u, 1u, 0x57ull, 0x0ull);
    {   /* 005ca265 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca266u, 3u, 0x3870ffull, 0x0ull);
    {   /* 005ca266 PUSH dword ptr [EAX + 0x38] */
        uint32_t v_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca269u, 3u, 0x34c083ull, 0x0ull);
    {   /* 005ca269 ADD EAX,0x34 */
        uint32_t a_ = c->r[0], b_ = 0x34u;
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
    s3_instruction(c, 0x005ca26cu, 1u, 0x50ull, 0x0ull);
    {   /* 005ca26c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca26du, 5u, 0xffeaa46be8ull, 0x0ull);
    {   /* 005ca26d CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca272u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca272u);
    s3_instruction(c, 0x005ca272u, 6u, 0xb0b6ffull, 0x0ull);
    {   /* 005ca272 PUSH dword ptr [ESI + 0xb0] */
        uint32_t v_ = rd32((c->r[6] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca278u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005ca278 MOV EDI,EAX */
    s3_instruction(c, 0x005ca27au, 6u, 0xac868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xacu);  /* 005ca27a LEA EAX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x005ca280u, 1u, 0x50ull, 0x0ull);
    {   /* 005ca280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca281u, 5u, 0xffeaa457e8ull, 0x0ull);
    {   /* 005ca281 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca286u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca286u);
    s3_instruction(c, 0x005ca286u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005ca286 MOV EBX,EAX */
    s3_instruction(c, 0x005ca288u, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 005ca288 MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005ca28bu, 3u, 0x4070ffull, 0x0ull);
    {   /* 005ca28b PUSH dword ptr [EAX + 0x40] */
        uint32_t v_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca28eu, 3u, 0x3cc083ull, 0x0ull);
    {   /* 005ca28e ADD EAX,0x3c */
        uint32_t a_ = c->r[0], b_ = 0x3cu;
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
    s3_instruction(c, 0x005ca291u, 1u, 0x50ull, 0x0ull);
    {   /* 005ca291 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca292u, 5u, 0xffeaa446e8ull, 0x0ull);
    {   /* 005ca292 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca297u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca297u);
    s3_instruction(c, 0x005ca297u, 6u, 0xb8b6ffull, 0x0ull);
    {   /* 005ca297 PUSH dword ptr [ESI + 0xb8] */
        uint32_t v_ = rd32((c->r[6] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca29du, 3u, 0x8c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[0]));  /* 005ca29d MOV dword ptr [EBP + -0x74],EAX */
    s3_instruction(c, 0x005ca2a0u, 6u, 0xb4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb4u);  /* 005ca2a0 LEA EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x005ca2a6u, 1u, 0x50ull, 0x0ull);
    {   /* 005ca2a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca2a7u, 5u, 0xffeaa431e8ull, 0x0ull);
    {   /* 005ca2a7 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca2acu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca2acu);
    s3_instruction(c, 0x005ca2acu, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 005ca2ac MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x005ca2afu, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 005ca2af MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005ca2b2u, 3u, 0x4870ffull, 0x0ull);
    {   /* 005ca2b2 PUSH dword ptr [EAX + 0x48] */
        uint32_t v_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca2b5u, 3u, 0x44c083ull, 0x0ull);
    {   /* 005ca2b5 ADD EAX,0x44 */
        uint32_t a_ = c->r[0], b_ = 0x44u;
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
    s3_instruction(c, 0x005ca2b8u, 1u, 0x50ull, 0x0ull);
    {   /* 005ca2b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca2b9u, 5u, 0xffeaa41fe8ull, 0x0ull);
    {   /* 005ca2b9 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca2beu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca2beu);
    s3_instruction(c, 0x005ca2beu, 6u, 0xc0b6ffull, 0x0ull);
    {   /* 005ca2be PUSH dword ptr [ESI + 0xc0] */
        uint32_t v_ = rd32((c->r[6] + 0xc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca2c4u, 3u, 0x904589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[0]));  /* 005ca2c4 MOV dword ptr [EBP + -0x70],EAX */
    s3_instruction(c, 0x005ca2c7u, 6u, 0xbc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xbcu);  /* 005ca2c7 LEA EAX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x005ca2cdu, 1u, 0x50ull, 0x0ull);
    {   /* 005ca2cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca2ceu, 5u, 0xffeaa40ae8ull, 0x0ull);
    {   /* 005ca2ce CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca2d3u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca2d3u);
    s3_instruction(c, 0x005ca2d3u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 005ca2d3 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x005ca2d6u, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 005ca2d6 MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005ca2d9u, 3u, 0x5070ffull, 0x0ull);
    {   /* 005ca2d9 PUSH dword ptr [EAX + 0x50] */
        uint32_t v_ = rd32((c->r[0] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca2dcu, 3u, 0x4cc083ull, 0x0ull);
    {   /* 005ca2dc ADD EAX,0x4c */
        uint32_t a_ = c->r[0], b_ = 0x4cu;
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
    s3_instruction(c, 0x005ca2dfu, 1u, 0x50ull, 0x0ull);
    {   /* 005ca2df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca2e0u, 5u, 0xffeaa3f8e8ull, 0x0ull);
    {   /* 005ca2e0 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca2e5u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca2e5u);
    s3_instruction(c, 0x005ca2e5u, 6u, 0xc8b6ffull, 0x0ull);
    {   /* 005ca2e5 PUSH dword ptr [ESI + 0xc8] */
        uint32_t v_ = rd32((c->r[6] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca2ebu, 3u, 0x944589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[0]));  /* 005ca2eb MOV dword ptr [EBP + -0x6c],EAX */
    s3_instruction(c, 0x005ca2eeu, 6u, 0xc4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc4u);  /* 005ca2ee LEA EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x005ca2f4u, 1u, 0x50ull, 0x0ull);
    {   /* 005ca2f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca2f5u, 5u, 0xffeaa3e3e8ull, 0x0ull);
    {   /* 005ca2f5 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca2fau);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca2fau);
    s3_instruction(c, 0x005ca2fau, 3u, 0x40c483ull, 0x0ull);
    {   /* 005ca2fa ADD ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x005ca2fdu, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 005ca2fd MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x005ca300u, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 005ca300 MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005ca303u, 3u, 0x5870ffull, 0x0ull);
    {   /* 005ca303 PUSH dword ptr [EAX + 0x58] */
        uint32_t v_ = rd32((c->r[0] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca306u, 3u, 0x54c083ull, 0x0ull);
    {   /* 005ca306 ADD EAX,0x54 */
        uint32_t a_ = c->r[0], b_ = 0x54u;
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
    s3_instruction(c, 0x005ca309u, 1u, 0x50ull, 0x0ull);
    {   /* 005ca309 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca30au, 5u, 0xffeaa3cee8ull, 0x0ull);
    {   /* 005ca30a CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca30fu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca30fu);
    s3_instruction(c, 0x005ca30fu, 6u, 0xd0b6ffull, 0x0ull);
    {   /* 005ca30f PUSH dword ptr [ESI + 0xd0] */
        uint32_t v_ = rd32((c->r[6] + 0xd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca315u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 005ca315 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x005ca318u, 6u, 0xcc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xccu);  /* 005ca318 LEA EAX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x005ca31eu, 1u, 0x50ull, 0x0ull);
    {   /* 005ca31e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca31fu, 5u, 0xffeaa3b9e8ull, 0x0ull);
    {   /* 005ca31f CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca324u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca324u);
    s3_instruction(c, 0x005ca324u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005ca324 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x005ca327u, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 005ca327 MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005ca32au, 3u, 0x6070ffull, 0x0ull);
    {   /* 005ca32a PUSH dword ptr [EAX + 0x60] */
        uint32_t v_ = rd32((c->r[0] + 0x60u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca32du, 3u, 0x5cc083ull, 0x0ull);
    {   /* 005ca32d ADD EAX,0x5c */
        uint32_t a_ = c->r[0], b_ = 0x5cu;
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
    s3_instruction(c, 0x005ca330u, 1u, 0x50ull, 0x0ull);
    {   /* 005ca330 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca331u, 5u, 0xffeaa3a7e8ull, 0x0ull);
    {   /* 005ca331 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca336u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca336u);
    s3_instruction(c, 0x005ca336u, 6u, 0xd8b6ffull, 0x0ull);
    {   /* 005ca336 PUSH dword ptr [ESI + 0xd8] */
        uint32_t v_ = rd32((c->r[6] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca33cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005ca33c MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005ca33fu, 6u, 0xd4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd4u);  /* 005ca33f LEA EAX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x005ca345u, 1u, 0x50ull, 0x0ull);
    {   /* 005ca345 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca346u, 5u, 0xffeaa392e8ull, 0x0ull);
    {   /* 005ca346 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca34bu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca34bu);
    s3_instruction(c, 0x005ca34bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005ca34b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005ca34eu, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 005ca34e MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005ca351u, 3u, 0x6870ffull, 0x0ull);
    {   /* 005ca351 PUSH dword ptr [EAX + 0x68] */
        uint32_t v_ = rd32((c->r[0] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca354u, 3u, 0x64c083ull, 0x0ull);
    {   /* 005ca354 ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x005ca357u, 1u, 0x50ull, 0x0ull);
    {   /* 005ca357 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca358u, 5u, 0xffeaa380e8ull, 0x0ull);
    {   /* 005ca358 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca35du);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca35du);
    s3_instruction(c, 0x005ca35du, 6u, 0xe0b6ffull, 0x0ull);
    {   /* 005ca35d PUSH dword ptr [ESI + 0xe0] */
        uint32_t v_ = rd32((c->r[6] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca363u, 3u, 0x984589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[0]));  /* 005ca363 MOV dword ptr [EBP + -0x68],EAX */
    s3_instruction(c, 0x005ca366u, 6u, 0xdc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xdcu);  /* 005ca366 LEA EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x005ca36cu, 1u, 0x50ull, 0x0ull);
    {   /* 005ca36c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca36du, 5u, 0xffeaa36be8ull, 0x0ull);
    {   /* 005ca36d CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca372u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca372u);
    s3_instruction(c, 0x005ca372u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 005ca372 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x005ca375u, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 005ca375 MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005ca378u, 3u, 0x7070ffull, 0x0ull);
    {   /* 005ca378 PUSH dword ptr [EAX + 0x70] */
        uint32_t v_ = rd32((c->r[0] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca37bu, 3u, 0x6cc083ull, 0x0ull);
    {   /* 005ca37b ADD EAX,0x6c */
        uint32_t a_ = c->r[0], b_ = 0x6cu;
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
    s3_instruction(c, 0x005ca37eu, 1u, 0x50ull, 0x0ull);
    {   /* 005ca37e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca37fu, 5u, 0xffeaa359e8ull, 0x0ull);
    {   /* 005ca37f CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca384u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca384u);
    s3_instruction(c, 0x005ca384u, 6u, 0xe8b6ffull, 0x0ull);
    {   /* 005ca384 PUSH dword ptr [ESI + 0xe8] */
        uint32_t v_ = rd32((c->r[6] + 0xe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca38au, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 005ca38a MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x005ca38du, 6u, 0xe4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe4u);  /* 005ca38d LEA EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x005ca393u, 1u, 0x50ull, 0x0ull);
    {   /* 005ca393 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca394u, 5u, 0xffeaa344e8ull, 0x0ull);
    {   /* 005ca394 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca399u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca399u);
    s3_instruction(c, 0x005ca399u, 3u, 0x40c483ull, 0x0ull);
    {   /* 005ca399 ADD ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x005ca39cu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 005ca39c MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x005ca39fu, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 005ca39f MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005ca3a2u, 3u, 0x7870ffull, 0x0ull);
    {   /* 005ca3a2 PUSH dword ptr [EAX + 0x78] */
        uint32_t v_ = rd32((c->r[0] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca3a5u, 3u, 0x74c083ull, 0x0ull);
    {   /* 005ca3a5 ADD EAX,0x74 */
        uint32_t a_ = c->r[0], b_ = 0x74u;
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
    s3_instruction(c, 0x005ca3a8u, 1u, 0x50ull, 0x0ull);
    {   /* 005ca3a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca3a9u, 5u, 0xffeaa32fe8ull, 0x0ull);
    {   /* 005ca3a9 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca3aeu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca3aeu);
    s3_instruction(c, 0x005ca3aeu, 6u, 0xf0b6ffull, 0x0ull);
    {   /* 005ca3ae PUSH dword ptr [ESI + 0xf0] */
        uint32_t v_ = rd32((c->r[6] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca3b4u, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 005ca3b4 MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x005ca3b7u, 6u, 0xec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xecu);  /* 005ca3b7 LEA EAX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x005ca3bdu, 1u, 0x50ull, 0x0ull);
    {   /* 005ca3bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca3beu, 5u, 0xffeaa31ae8ull, 0x0ull);
    {   /* 005ca3be CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca3c3u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca3c3u);
    s3_instruction(c, 0x005ca3c3u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 005ca3c3 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x005ca3c6u, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 005ca3c6 MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005ca3c9u, 6u, 0x80b0ffull, 0x0ull);
    {   /* 005ca3c9 PUSH dword ptr [EAX + 0x80] */
        uint32_t v_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca3cfu, 3u, 0x7cc083ull, 0x0ull);
    {   /* 005ca3cf ADD EAX,0x7c */
        uint32_t a_ = c->r[0], b_ = 0x7cu;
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
    s3_instruction(c, 0x005ca3d2u, 1u, 0x50ull, 0x0ull);
    {   /* 005ca3d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca3d3u, 5u, 0xffeaa305e8ull, 0x0ull);
    {   /* 005ca3d3 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca3d8u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca3d8u);
    s3_instruction(c, 0x005ca3d8u, 6u, 0xf8b6ffull, 0x0ull);
    {   /* 005ca3d8 PUSH dword ptr [ESI + 0xf8] */
        uint32_t v_ = rd32((c->r[6] + 0xf8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca3deu, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 005ca3de MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x005ca3e1u, 6u, 0xf4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xf4u);  /* 005ca3e1 LEA EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x005ca3e7u, 1u, 0x50ull, 0x0ull);
    {   /* 005ca3e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca3e8u, 5u, 0xffeaa2f0e8ull, 0x0ull);
    {   /* 005ca3e8 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca3edu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca3edu);
    s3_instruction(c, 0x005ca3edu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 005ca3ed MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x005ca3f0u, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 005ca3f0 MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005ca3f3u, 6u, 0x88b0ffull, 0x0ull);
    {   /* 005ca3f3 PUSH dword ptr [EAX + 0x88] */
        uint32_t v_ = rd32((c->r[0] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca3f9u, 5u, 0x8405ull, 0x0ull);
    {   /* 005ca3f9 ADD EAX,0x84 */
        uint32_t a_ = c->r[0], b_ = 0x84u;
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
    s3_instruction(c, 0x005ca3feu, 1u, 0x50ull, 0x0ull);
    {   /* 005ca3fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca3ffu, 5u, 0xffeaa2d9e8ull, 0x0ull);
    {   /* 005ca3ff CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca404u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca404u);
    s3_instruction(c, 0x005ca404u, 6u, 0x100b6ffull, 0x0ull);
    {   /* 005ca404 PUSH dword ptr [ESI + 0x100] */
        uint32_t v_ = rd32((c->r[6] + 0x100u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca40au, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 005ca40a MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x005ca40du, 6u, 0xfc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfcu);  /* 005ca40d LEA EAX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x005ca413u, 1u, 0x50ull, 0x0ull);
    {   /* 005ca413 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca414u, 5u, 0xffeaa2c4e8ull, 0x0ull);
    {   /* 005ca414 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca419u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca419u);
    s3_instruction(c, 0x005ca419u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 005ca419 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x005ca41cu, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 005ca41c MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005ca41fu, 6u, 0x90b0ffull, 0x0ull);
    {   /* 005ca41f PUSH dword ptr [EAX + 0x90] */
        uint32_t v_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca425u, 5u, 0x8c05ull, 0x0ull);
    {   /* 005ca425 ADD EAX,0x8c */
        uint32_t a_ = c->r[0], b_ = 0x8cu;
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
    s3_instruction(c, 0x005ca42au, 1u, 0x50ull, 0x0ull);
    {   /* 005ca42a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca42bu, 5u, 0xffeaa2ade8ull, 0x0ull);
    {   /* 005ca42b CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca430u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca430u);
    s3_instruction(c, 0x005ca430u, 6u, 0x108b6ffull, 0x0ull);
    {   /* 005ca430 PUSH dword ptr [ESI + 0x108] */
        uint32_t v_ = rd32((c->r[6] + 0x108u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca436u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 005ca436 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x005ca439u, 6u, 0x104868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x104u);  /* 005ca439 LEA EAX,dword ptr [ESI + 0x104] */
    s3_instruction(c, 0x005ca43fu, 1u, 0x50ull, 0x0ull);
    {   /* 005ca43f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca440u, 5u, 0xffeaa298e8ull, 0x0ull);
    {   /* 005ca440 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca445u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca445u);
    s3_instruction(c, 0x005ca445u, 3u, 0x40c483ull, 0x0ull);
    {   /* 005ca445 ADD ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x005ca448u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 005ca448 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x005ca44bu, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 005ca44b MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005ca44eu, 6u, 0xa0b0ffull, 0x0ull);
    {   /* 005ca44e PUSH dword ptr [EAX + 0xa0] */
        uint32_t v_ = rd32((c->r[0] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca454u, 5u, 0x9c05ull, 0x0ull);
    {   /* 005ca454 ADD EAX,0x9c */
        uint32_t a_ = c->r[0], b_ = 0x9cu;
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
    s3_instruction(c, 0x005ca459u, 1u, 0x50ull, 0x0ull);
    {   /* 005ca459 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca45au, 5u, 0xffeaa27ee8ull, 0x0ull);
    {   /* 005ca45a CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca45fu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca45fu);
    s3_instruction(c, 0x005ca45fu, 6u, 0x118b6ffull, 0x0ull);
    {   /* 005ca45f PUSH dword ptr [ESI + 0x118] */
        uint32_t v_ = rd32((c->r[6] + 0x118u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca465u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 005ca465 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x005ca468u, 6u, 0x114868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x114u);  /* 005ca468 LEA EAX,dword ptr [ESI + 0x114] */
    s3_instruction(c, 0x005ca46eu, 1u, 0x50ull, 0x0ull);
    {   /* 005ca46e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca46fu, 5u, 0xffeaa269e8ull, 0x0ull);
    {   /* 005ca46f CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca474u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca474u);
    s3_instruction(c, 0x005ca474u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 005ca474 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x005ca477u, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 005ca477 MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005ca47au, 6u, 0xa8b0ffull, 0x0ull);
    {   /* 005ca47a PUSH dword ptr [EAX + 0xa8] */
        uint32_t v_ = rd32((c->r[0] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca480u, 5u, 0xa405ull, 0x0ull);
    {   /* 005ca480 ADD EAX,0xa4 */
        uint32_t a_ = c->r[0], b_ = 0xa4u;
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
    s3_instruction(c, 0x005ca485u, 1u, 0x50ull, 0x0ull);
    {   /* 005ca485 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca486u, 5u, 0xffeaa252e8ull, 0x0ull);
    {   /* 005ca486 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca48bu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca48bu);
    s3_instruction(c, 0x005ca48bu, 6u, 0x120b6ffull, 0x0ull);
    {   /* 005ca48b PUSH dword ptr [ESI + 0x120] */
        uint32_t v_ = rd32((c->r[6] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca491u, 6u, 0x11cc681ull, 0x0ull);
    {   /* 005ca491 ADD ESI,0x11c */
        uint32_t a_ = c->r[6], b_ = 0x11cu;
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
    s3_instruction(c, 0x005ca497u, 1u, 0x56ull, 0x0ull);
    {   /* 005ca497 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca498u, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 005ca498 MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x005ca49bu, 5u, 0xffeaa23de8ull, 0x0ull);
    {   /* 005ca49b CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca4a0u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005ca4a0u);
    s3_instruction(c, 0x005ca4a0u, 4u, 0xf04dbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xfffffff0u)));  /* 005ca4a0 MOVSX ECX,word ptr [EBP + -0x10] */
    s3_instruction(c, 0x005ca4a4u, 3u, 0x20c483ull, 0x0ull);
    {   /* 005ca4a4 ADD ESP,0x20 */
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
    s3_instruction(c, 0x005ca4a7u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 005ca4a7 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x005ca4aau, 4u, 0xec45bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffecu)));  /* 005ca4aa MOVSX EAX,word ptr [EBP + -0x14] */
    s3_instruction(c, 0x005ca4aeu, 2u, 0xc12bull, 0x0ull);
    {   /* 005ca4ae SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x005ca4b0u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005ca4b0 CDQ */
    s3_instruction(c, 0x005ca4b1u, 2u, 0xa6aull, 0x0ull);
    {   /* 005ca4b1 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca4b3u, 1u, 0x59ull, 0x0ull);
    {   /* 005ca4b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ca4b4u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x5ca4b4u);  /* 005ca4b4 IDIV ECX */
    s3_instruction(c, 0x005ca4b6u, 4u, 0xe855bf0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffe8u)));  /* 005ca4b6 MOVSX EDX,word ptr [EBP + -0x18] */
    s3_instruction(c, 0x005ca4bau, 2u, 0xa6aull, 0x0ull);
    {   /* 005ca4ba PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca4bcu, 1u, 0x5eull, 0x0ull);
    {   /* 005ca4bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ca4bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ca4bd MOV ECX,EAX */
    s3_instruction(c, 0x005ca4bfu, 4u, 0xe445bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffe4u)));  /* 005ca4bf MOVSX EAX,word ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005ca4c3u, 2u, 0xc22bull, 0x0ull);
    {   /* 005ca4c3 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x005ca4c5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005ca4c5 CDQ */
    s3_instruction(c, 0x005ca4c6u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x5ca4c6u);  /* 005ca4c6 IDIV ESI */
    s3_instruction(c, 0x005ca4c8u, 2u, 0xc803ull, 0x0ull);
    {   /* 005ca4c8 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca4cau, 4u, 0xe045bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffe0u)));  /* 005ca4ca MOVSX EAX,word ptr [EBP + -0x20] */
    s3_instruction(c, 0x005ca4ceu, 2u, 0xc82bull, 0x0ull);
    {   /* 005ca4ce SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x005ca4d0u, 4u, 0xdc45bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffdcu)));  /* 005ca4d0 MOVSX EAX,word ptr [EBP + -0x24] */
    s3_instruction(c, 0x005ca4d4u, 2u, 0xc82bull, 0x0ull);
    {   /* 005ca4d4 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x005ca4d6u, 4u, 0xd845bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffd8u)));  /* 005ca4d6 MOVSX EAX,word ptr [EBP + -0x28] */
    s3_instruction(c, 0x005ca4dau, 2u, 0xc82bull, 0x0ull);
    {   /* 005ca4da SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x005ca4dcu, 4u, 0xd445bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffd4u)));  /* 005ca4dc MOVSX EAX,word ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005ca4e0u, 2u, 0xc82bull, 0x0ull);
    {   /* 005ca4e0 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x005ca4e2u, 4u, 0xd045bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffd0u)));  /* 005ca4e2 MOVSX EAX,word ptr [EBP + -0x30] */
    s3_instruction(c, 0x005ca4e6u, 2u, 0xc82bull, 0x0ull);
    {   /* 005ca4e6 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x005ca4e8u, 4u, 0xcc45bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffccu)));  /* 005ca4e8 MOVSX EAX,word ptr [EBP + -0x34] */
    s3_instruction(c, 0x005ca4ecu, 2u, 0xc82bull, 0x0ull);
    {   /* 005ca4ec SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x005ca4eeu, 4u, 0xc845bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffc8u)));  /* 005ca4ee MOVSX EAX,word ptr [EBP + -0x38] */
    s3_instruction(c, 0x005ca4f2u, 2u, 0xc82bull, 0x0ull);
    {   /* 005ca4f2 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x005ca4f4u, 4u, 0xc445bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffc4u)));  /* 005ca4f4 MOVSX EAX,word ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005ca4f8u, 2u, 0xc82bull, 0x0ull);
    {   /* 005ca4f8 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x005ca4fau, 4u, 0xc045bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffc0u)));  /* 005ca4fa MOVSX EAX,word ptr [EBP + -0x40] */
    s3_instruction(c, 0x005ca4feu, 2u, 0xc82bull, 0x0ull);
    {   /* 005ca4fe SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x005ca500u, 4u, 0xbc45bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffbcu)));  /* 005ca500 MOVSX EAX,word ptr [EBP + -0x44] */
    s3_instruction(c, 0x005ca504u, 2u, 0xc82bull, 0x0ull);
    {   /* 005ca504 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x005ca506u, 4u, 0xb845bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffb8u)));  /* 005ca506 MOVSX EAX,word ptr [EBP + -0x48] */
    s3_instruction(c, 0x005ca50au, 2u, 0xc82bull, 0x0ull);
    {   /* 005ca50a SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x005ca50cu, 3u, 0xc3bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[3]);  /* 005ca50c MOVSX EAX,BX */
    s3_instruction(c, 0x005ca50fu, 2u, 0xc82bull, 0x0ull);
    {   /* 005ca50f SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x005ca511u, 4u, 0xb445bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffb4u)));  /* 005ca511 MOVSX EAX,word ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005ca515u, 2u, 0xc803ull, 0x0ull);
    {   /* 005ca515 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca517u, 4u, 0xb045bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffb0u)));  /* 005ca517 MOVSX EAX,word ptr [EBP + -0x50] */
    s3_instruction(c, 0x005ca51bu, 2u, 0xc803ull, 0x0ull);
    {   /* 005ca51b ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca51du, 4u, 0xac45bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffacu)));  /* 005ca51d MOVSX EAX,word ptr [EBP + -0x54] */
    s3_instruction(c, 0x005ca521u, 2u, 0xc803ull, 0x0ull);
    {   /* 005ca521 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca523u, 4u, 0xa845bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffa8u)));  /* 005ca523 MOVSX EAX,word ptr [EBP + -0x58] */
    s3_instruction(c, 0x005ca527u, 2u, 0xc803ull, 0x0ull);
    {   /* 005ca527 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca529u, 4u, 0xa445bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffa4u)));  /* 005ca529 MOVSX EAX,word ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005ca52du, 2u, 0xc803ull, 0x0ull);
    {   /* 005ca52d ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca52fu, 4u, 0xa045bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffa0u)));  /* 005ca52f MOVSX EAX,word ptr [EBP + -0x60] */
    s3_instruction(c, 0x005ca533u, 2u, 0xc803ull, 0x0ull);
    {   /* 005ca533 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca535u, 4u, 0x9c45bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffff9cu)));  /* 005ca535 MOVSX EAX,word ptr [EBP + -0x64] */
    s3_instruction(c, 0x005ca539u, 2u, 0xc803ull, 0x0ull);
    {   /* 005ca539 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca53bu, 4u, 0x9845bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffff98u)));  /* 005ca53b MOVSX EAX,word ptr [EBP + -0x68] */
    s3_instruction(c, 0x005ca53fu, 2u, 0xc803ull, 0x0ull);
    {   /* 005ca53f ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca541u, 4u, 0x9445bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffff94u)));  /* 005ca541 MOVSX EAX,word ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005ca545u, 2u, 0xc803ull, 0x0ull);
    {   /* 005ca545 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca547u, 4u, 0x9045bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffff90u)));  /* 005ca547 MOVSX EAX,word ptr [EBP + -0x70] */
    s3_instruction(c, 0x005ca54bu, 2u, 0xc803ull, 0x0ull);
    {   /* 005ca54b ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca54du, 4u, 0x8c45bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffff8cu)));  /* 005ca54d MOVSX EAX,word ptr [EBP + -0x74] */
    s3_instruction(c, 0x005ca551u, 2u, 0xc803ull, 0x0ull);
    {   /* 005ca551 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca553u, 3u, 0xc7bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[7]);  /* 005ca553 MOVSX EAX,DI */
    s3_instruction(c, 0x005ca556u, 2u, 0xc803ull, 0x0ull);
    {   /* 005ca556 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca558u, 1u, 0x5full, 0x0ull);
    {   /* 005ca558 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ca559u, 1u, 0x5bull, 0x0ull);
    {   /* 005ca559 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ca55au, 2u, 0x3179ull, 0x0ull);
    if (!c->eflags_sf) { goto L_005ca58d; }  /* 005ca55a JNS 0x5ca58d */
    s3_instruction(c, 0x005ca55cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005ca55c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca560u, 2u, 0xf633ull, 0x0ull);
    {   /* 005ca560 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca562u, 3u, 0x887539ull, 0x0ull);
    {   /* 005ca562 CMP dword ptr [EBP + -0x78],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffff88u);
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
    s3_instruction(c, 0x005ca565u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca573; }  /* 005ca565 JE 0x5ca573 */
    s3_instruction(c, 0x005ca567u, 1u, 0x56ull, 0x0ull);
    {   /* 005ca567 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca568u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005ca568 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005ca56bu, 5u, 0x124f6e8ull, 0x0ull);
    {   /* 005ca56b CALL 0x5dca66 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca570u);
        CALL_FN(005dca66);
    }
    s3_verify_return(c, 0x005ca570u);
    s3_instruction(c, 0x005ca570u, 3u, 0x887589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[6]));  /* 005ca570 MOV dword ptr [EBP + -0x78],ESI */
L_005ca573: ;
    s3_instruction(c, 0x005ca573u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ca573 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca577u, 3u, 0xc7539ull, 0x0ull);
    {   /* 005ca577 CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x005ca57au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca585; }  /* 005ca57a JE 0x5ca585 */
    s3_instruction(c, 0x005ca57cu, 1u, 0x56ull, 0x0ull);
    {   /* 005ca57c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca57du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005ca57d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ca580u, 5u, 0xffe5e4cbe8ull, 0x0ull);
    {   /* 005ca580 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca585u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x005ca585u);
L_005ca585: ;
    s3_instruction(c, 0x005ca585u, 3u, 0xffc883ull, 0x0ull);
    {   /* 005ca585 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca588u, 5u, 0xfffffcc5e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005ca252;  /* 005ca588 JMP 0x5ca252 */
L_005ca58d: ;
    s3_instruction(c, 0x005ca58du, 3u, 0x6f983ull, 0x0ull);
    {   /* 005ca58d CMP ECX,0x6 */
        uint32_t a_ = c->r[1], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca590u, 2u, 0x327dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ca5c4; }  /* 005ca590 JGE 0x5ca5c4 */
    s3_instruction(c, 0x005ca592u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005ca592 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca596u, 2u, 0xf633ull, 0x0ull);
    {   /* 005ca596 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca598u, 3u, 0x887539ull, 0x0ull);
    {   /* 005ca598 CMP dword ptr [EBP + -0x78],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffff88u);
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
    s3_instruction(c, 0x005ca59bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca5a9; }  /* 005ca59b JE 0x5ca5a9 */
    s3_instruction(c, 0x005ca59du, 1u, 0x56ull, 0x0ull);
    {   /* 005ca59d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca59eu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005ca59e LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005ca5a1u, 5u, 0x124c0e8ull, 0x0ull);
    {   /* 005ca5a1 CALL 0x5dca66 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca5a6u);
        CALL_FN(005dca66);
    }
    s3_verify_return(c, 0x005ca5a6u);
    s3_instruction(c, 0x005ca5a6u, 3u, 0x887589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[6]));  /* 005ca5a6 MOV dword ptr [EBP + -0x78],ESI */
L_005ca5a9: ;
    s3_instruction(c, 0x005ca5a9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ca5a9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca5adu, 3u, 0xc7539ull, 0x0ull);
    {   /* 005ca5ad CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x005ca5b0u, 6u, 0xfffffc9a840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005ca250; }  /* 005ca5b0 JE 0x5ca250 */
    s3_instruction(c, 0x005ca5b6u, 1u, 0x56ull, 0x0ull);
    {   /* 005ca5b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca5b7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005ca5b7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ca5bau, 5u, 0xffe5e491e8ull, 0x0ull);
    {   /* 005ca5ba CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca5bfu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x005ca5bfu);
    s3_instruction(c, 0x005ca5bfu, 5u, 0xfffffc8ce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005ca250;  /* 005ca5bf JMP 0x5ca250 */
L_005ca5c4: ;
    s3_instruction(c, 0x005ca5c4u, 3u, 0x17f983ull, 0x0ull);
    {   /* 005ca5c4 CMP ECX,0x17 */
        uint32_t a_ = c->r[1], b_ = 0x17u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca5c7u, 2u, 0x317dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ca5fa; }  /* 005ca5c7 JGE 0x5ca5fa */
    s3_instruction(c, 0x005ca5c9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005ca5c9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca5cdu, 2u, 0xf633ull, 0x0ull);
    {   /* 005ca5cd XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca5cfu, 3u, 0x887539ull, 0x0ull);
    {   /* 005ca5cf CMP dword ptr [EBP + -0x78],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffff88u);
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
    s3_instruction(c, 0x005ca5d2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca5e0; }  /* 005ca5d2 JE 0x5ca5e0 */
    s3_instruction(c, 0x005ca5d4u, 1u, 0x56ull, 0x0ull);
    {   /* 005ca5d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca5d5u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005ca5d5 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005ca5d8u, 5u, 0x12489e8ull, 0x0ull);
    {   /* 005ca5d8 CALL 0x5dca66 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca5ddu);
        CALL_FN(005dca66);
    }
    s3_verify_return(c, 0x005ca5ddu);
    s3_instruction(c, 0x005ca5ddu, 3u, 0x887589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[6]));  /* 005ca5dd MOV dword ptr [EBP + -0x78],ESI */
L_005ca5e0: ;
    s3_instruction(c, 0x005ca5e0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ca5e0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca5e4u, 3u, 0xc7539ull, 0x0ull);
    {   /* 005ca5e4 CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x005ca5e7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca5f2; }  /* 005ca5e7 JE 0x5ca5f2 */
    s3_instruction(c, 0x005ca5e9u, 1u, 0x56ull, 0x0ull);
    {   /* 005ca5e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca5eau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005ca5ea LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ca5edu, 5u, 0xffe5e45ee8ull, 0x0ull);
    {   /* 005ca5ed CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca5f2u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x005ca5f2u);
L_005ca5f2: ;
    s3_instruction(c, 0x005ca5f2u, 2u, 0x16aull, 0x0ull);
    {   /* 005ca5f2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005ca5f4: ;
    s3_instruction(c, 0x005ca5f4u, 1u, 0x58ull, 0x0ull);
    {   /* 005ca5f4 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005ca5f5u, 5u, 0xfffffc58e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005ca252;  /* 005ca5f5 JMP 0x5ca252 */
L_005ca5fa: ;
    s3_instruction(c, 0x005ca5fau, 3u, 0x28f983ull, 0x0ull);
    {   /* 005ca5fa CMP ECX,0x28 */
        uint32_t a_ = c->r[1], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca5fdu, 2u, 0x2d7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005ca62c; }  /* 005ca5fd JGE 0x5ca62c */
    s3_instruction(c, 0x005ca5ffu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005ca5ff AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca603u, 2u, 0xf633ull, 0x0ull);
    {   /* 005ca603 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca605u, 3u, 0x887539ull, 0x0ull);
    {   /* 005ca605 CMP dword ptr [EBP + -0x78],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffff88u);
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
    s3_instruction(c, 0x005ca608u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca616; }  /* 005ca608 JE 0x5ca616 */
    s3_instruction(c, 0x005ca60au, 1u, 0x56ull, 0x0ull);
    {   /* 005ca60a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca60bu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005ca60b LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005ca60eu, 5u, 0x12453e8ull, 0x0ull);
    {   /* 005ca60e CALL 0x5dca66 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca613u);
        CALL_FN(005dca66);
    }
    s3_verify_return(c, 0x005ca613u);
    s3_instruction(c, 0x005ca613u, 3u, 0x887589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[6]));  /* 005ca613 MOV dword ptr [EBP + -0x78],ESI */
L_005ca616: ;
    s3_instruction(c, 0x005ca616u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ca616 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca61au, 3u, 0xc7539ull, 0x0ull);
    {   /* 005ca61a CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x005ca61du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca628; }  /* 005ca61d JE 0x5ca628 */
    s3_instruction(c, 0x005ca61fu, 1u, 0x56ull, 0x0ull);
    {   /* 005ca61f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca620u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005ca620 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ca623u, 5u, 0xffe5e428e8ull, 0x0ull);
    {   /* 005ca623 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca628u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x005ca628u);
L_005ca628: ;
    s3_instruction(c, 0x005ca628u, 2u, 0x26aull, 0x0ull);
    {   /* 005ca628 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca62au, 2u, 0xc8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005ca5f4;  /* 005ca62a JMP 0x5ca5f4 */
L_005ca62c: ;
    s3_instruction(c, 0x005ca62cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005ca62c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca630u, 2u, 0xf633ull, 0x0ull);
    {   /* 005ca630 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca632u, 3u, 0x887539ull, 0x0ull);
    {   /* 005ca632 CMP dword ptr [EBP + -0x78],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffff88u);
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
    s3_instruction(c, 0x005ca635u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca643; }  /* 005ca635 JE 0x5ca643 */
    s3_instruction(c, 0x005ca637u, 1u, 0x56ull, 0x0ull);
    {   /* 005ca637 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca638u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005ca638 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005ca63bu, 5u, 0x12426e8ull, 0x0ull);
    {   /* 005ca63b CALL 0x5dca66 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca640u);
        CALL_FN(005dca66);
    }
    s3_verify_return(c, 0x005ca640u);
    s3_instruction(c, 0x005ca640u, 3u, 0x887589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[6]));  /* 005ca640 MOV dword ptr [EBP + -0x78],ESI */
L_005ca643: ;
    s3_instruction(c, 0x005ca643u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ca643 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ca647u, 3u, 0xc7539ull, 0x0ull);
    {   /* 005ca647 CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x005ca64au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ca655; }  /* 005ca64a JE 0x5ca655 */
    s3_instruction(c, 0x005ca64cu, 1u, 0x56ull, 0x0ull);
    {   /* 005ca64c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca64du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005ca64d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ca650u, 5u, 0xffe5e3fbe8ull, 0x0ull);
    {   /* 005ca650 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ca655u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x005ca655u);
L_005ca655: ;
    s3_instruction(c, 0x005ca655u, 2u, 0x36aull, 0x0ull);
    {   /* 005ca655 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ca657u, 2u, 0x9bebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005ca5f4;  /* 005ca657 JMP 0x5ca5f4 */
}
void fn_005cab72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005cab72u, 1u, 0x56ull, 0x0ull);
    {   /* 005cab72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005cab73u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005cab73 MOV ESI,ECX */
    s3_instruction(c, 0x005cab75u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 005cab75 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x005cab79u, 5u, 0xffe7b008e8ull, 0x0ull);
    {   /* 005cab79 CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x5cab7eu);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x005cab7eu);
    s3_instruction(c, 0x005cab7eu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 005cab7e MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x005cab82u, 6u, 0x114c681ull, 0x0ull);
    {   /* 005cab82 ADD ESI,0x114 */
        uint32_t a_ = c->r[6], b_ = 0x114u;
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
    s3_instruction(c, 0x005cab88u, 1u, 0x56ull, 0x0ull);
    {   /* 005cab88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005cab89u, 5u, 0x11637e8ull, 0x0ull);
    {   /* 005cab89 CALL 0x5dc1c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5cab8eu);
        recomp_call(c, 0x5dc1c5u);
    }
    s3_verify_return(c, 0x005cab8eu);
    s3_instruction(c, 0x005cab8eu, 1u, 0x5eull, 0x0ull);
    {   /* 005cab8e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005cab8fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005cab8f RET 0x4 */
}
