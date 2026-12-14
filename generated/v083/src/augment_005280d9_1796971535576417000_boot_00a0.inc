#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a063a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a063a4u, 6u, 0x35b88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35b8u));  /* 00a063a4 MOV ECX,dword ptr [ESI + 0x35b8] */
    s3_instruction(c, 0x00a063aau, 2u, 0xc985ull, 0x0ull);
    {   /* 00a063aa TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a063acu, 6u, 0x2d1840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0xa063acu; recomp_jump(c, 0xa06683u); return; }  /* 00a063ac JE 0xa06683 */
    s3_instruction(c, 0x00a063b2u, 5u, 0xfffd9cf8e8ull, 0x0ull);
    {   /* 00a063b2 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa063b7u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a063b7u);
    s3_instruction(c, 0x00a063b7u, 6u, 0x35b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35b4u);  /* 00a063b7 LEA ECX,dword ptr [ESI + 0x35b4] */
    s3_instruction(c, 0x00a063bdu, 5u, 0xffaef440e8ull, 0x0ull);
    {   /* 00a063bd CALL 0x4f5802 */
        c->r[4] -= 4; wr32(c->r[4], 0xa063c2u);
        recomp_call(c, 0x4f5802u);
    }
    s3_verify_return(c, 0x00a063c2u);
    s3_instruction(c, 0x00a063c2u, 5u, 0x2bce9ull, 0x0ull);
    c->eip = 0xa063c2u; recomp_jump(c, 0xa06683u); return;  /* 00a063c2 JMP 0xa06683 */
}
void fn_00a063c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a063c7u, 6u, 0x35c08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35c0u));  /* 00a063c7 MOV ECX,dword ptr [ESI + 0x35c0] */
    s3_instruction(c, 0x00a063cdu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a063cd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a063cfu, 6u, 0x2ae840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0xa063cfu; recomp_jump(c, 0xa06683u); return; }  /* 00a063cf JE 0xa06683 */
    s3_instruction(c, 0x00a063d5u, 5u, 0xfffd9cd5e8ull, 0x0ull);
    {   /* 00a063d5 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa063dau);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a063dau);
    s3_instruction(c, 0x00a063dau, 6u, 0x35bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35bcu);  /* 00a063da LEA ECX,dword ptr [ESI + 0x35bc] */
    s3_instruction(c, 0x00a063e0u, 5u, 0xed6ce8ull, 0x0ull);
    {   /* 00a063e0 CALL 0xa15151 */
        c->r[4] -= 4; wr32(c->r[4], 0xa063e5u);
        recomp_call(c, 0xa15151u);
    }
    s3_verify_return(c, 0x00a063e5u);
    s3_instruction(c, 0x00a063e5u, 5u, 0x299e9ull, 0x0ull);
    c->eip = 0xa063e5u; recomp_jump(c, 0xa06683u); return;  /* 00a063e5 JMP 0xa06683 */
}
void fn_00a063ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a063eau, 6u, 0x35c88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35c8u));  /* 00a063ea MOV ECX,dword ptr [ESI + 0x35c8] */
    s3_instruction(c, 0x00a063f0u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a063f0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a063f2u, 6u, 0x28b840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0xa063f2u; recomp_jump(c, 0xa06683u); return; }  /* 00a063f2 JE 0xa06683 */
    s3_instruction(c, 0x00a063f8u, 5u, 0xfffd9cb2e8ull, 0x0ull);
    {   /* 00a063f8 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa063fdu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a063fdu);
    s3_instruction(c, 0x00a063fdu, 6u, 0x35c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35c4u);  /* 00a063fd LEA ECX,dword ptr [ESI + 0x35c4] */
    s3_instruction(c, 0x00a06403u, 5u, 0xed5fe8ull, 0x0ull);
    {   /* 00a06403 CALL 0xa15167 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06408u);
        recomp_call(c, 0xa15167u);
    }
    s3_verify_return(c, 0x00a06408u);
    s3_instruction(c, 0x00a06408u, 5u, 0x276e9ull, 0x0ull);
    c->eip = 0xa06408u; recomp_jump(c, 0xa06683u); return;  /* 00a06408 JMP 0xa06683 */
}
void fn_00a0640d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0640du, 6u, 0x35d08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35d0u));  /* 00a0640d MOV ECX,dword ptr [ESI + 0x35d0] */
    s3_instruction(c, 0x00a06413u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a06413 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a06415u, 6u, 0x268840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0xa06415u; recomp_jump(c, 0xa06683u); return; }  /* 00a06415 JE 0xa06683 */
    s3_instruction(c, 0x00a0641bu, 5u, 0xfffd9c8fe8ull, 0x0ull);
    {   /* 00a0641b CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa06420u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a06420u);
    s3_instruction(c, 0x00a06420u, 6u, 0x35cc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35ccu);  /* 00a06420 LEA ECX,dword ptr [ESI + 0x35cc] */
    s3_instruction(c, 0x00a06426u, 5u, 0xed52e8ull, 0x0ull);
    {   /* 00a06426 CALL 0xa1517d */
        c->r[4] -= 4; wr32(c->r[4], 0xa0642bu);
        recomp_call(c, 0xa1517du);
    }
    s3_verify_return(c, 0x00a0642bu);
    s3_instruction(c, 0x00a0642bu, 5u, 0x253e9ull, 0x0ull);
    c->eip = 0xa0642bu; recomp_jump(c, 0xa06683u); return;  /* 00a0642b JMP 0xa06683 */
}
void fn_00a06430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a06430u, 6u, 0x35e08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35e0u));  /* 00a06430 MOV ECX,dword ptr [ESI + 0x35e0] */
    s3_instruction(c, 0x00a06436u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a06436 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a06438u, 6u, 0x245840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0xa06438u; recomp_jump(c, 0xa06683u); return; }  /* 00a06438 JE 0xa06683 */
    s3_instruction(c, 0x00a0643eu, 5u, 0xfffd9c6ce8ull, 0x0ull);
    {   /* 00a0643e CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa06443u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a06443u);
    s3_instruction(c, 0x00a06443u, 6u, 0x35dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35dcu);  /* 00a06443 LEA ECX,dword ptr [ESI + 0x35dc] */
    s3_instruction(c, 0x00a06449u, 5u, 0xed5be8ull, 0x0ull);
    {   /* 00a06449 CALL 0xa151a9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0644eu);
        recomp_call(c, 0xa151a9u);
    }
    s3_verify_return(c, 0x00a0644eu);
    s3_instruction(c, 0x00a0644eu, 5u, 0x230e9ull, 0x0ull);
    c->eip = 0xa0644eu; recomp_jump(c, 0xa06683u); return;  /* 00a0644e JMP 0xa06683 */
}
void fn_00a06453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a06453u, 6u, 0x35e88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35e8u));  /* 00a06453 MOV ECX,dword ptr [ESI + 0x35e8] */
    s3_instruction(c, 0x00a06459u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a06459 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0645bu, 6u, 0x222840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0xa0645bu; recomp_jump(c, 0xa06683u); return; }  /* 00a0645b JE 0xa06683 */
    s3_instruction(c, 0x00a06461u, 5u, 0xfffd9c49e8ull, 0x0ull);
    {   /* 00a06461 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa06466u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a06466u);
    s3_instruction(c, 0x00a06466u, 6u, 0x35e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35e4u);  /* 00a06466 LEA ECX,dword ptr [ESI + 0x35e4] */
    s3_instruction(c, 0x00a0646cu, 5u, 0xed4ee8ull, 0x0ull);
    {   /* 00a0646c CALL 0xa151bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa06471u);
        recomp_call(c, 0xa151bfu);
    }
    s3_verify_return(c, 0x00a06471u);
    s3_instruction(c, 0x00a06471u, 5u, 0x20de9ull, 0x0ull);
    c->eip = 0xa06471u; recomp_jump(c, 0xa06683u); return;  /* 00a06471 JMP 0xa06683 */
}
void fn_00a06476(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a06476u, 6u, 0x35f08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35f0u));  /* 00a06476 MOV ECX,dword ptr [ESI + 0x35f0] */
    s3_instruction(c, 0x00a0647cu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a0647c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0647eu, 6u, 0x1ff840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0xa0647eu; recomp_jump(c, 0xa06683u); return; }  /* 00a0647e JE 0xa06683 */
    s3_instruction(c, 0x00a06484u, 5u, 0xfffd9c26e8ull, 0x0ull);
    {   /* 00a06484 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa06489u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a06489u);
    s3_instruction(c, 0x00a06489u, 6u, 0x35ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35ecu);  /* 00a06489 LEA ECX,dword ptr [ESI + 0x35ec] */
    s3_instruction(c, 0x00a0648fu, 5u, 0xffe82857e8ull, 0x0ull);
    {   /* 00a0648f CALL 0x888ceb */
        c->r[4] -= 4; wr32(c->r[4], 0xa06494u);
        recomp_call(c, 0x888cebu);
    }
    s3_verify_return(c, 0x00a06494u);
    s3_instruction(c, 0x00a06494u, 5u, 0x1eae9ull, 0x0ull);
    c->eip = 0xa06494u; recomp_jump(c, 0xa06683u); return;  /* 00a06494 JMP 0xa06683 */
}
void fn_00a06499(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a06499u, 6u, 0x36008e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3600u));  /* 00a06499 MOV ECX,dword ptr [ESI + 0x3600] */
    s3_instruction(c, 0x00a0649fu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a0649f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a064a1u, 6u, 0x1dc840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0xa064a1u; recomp_jump(c, 0xa06683u); return; }  /* 00a064a1 JE 0xa06683 */
    s3_instruction(c, 0x00a064a7u, 5u, 0xfffd9c03e8ull, 0x0ull);
    {   /* 00a064a7 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa064acu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a064acu);
    s3_instruction(c, 0x00a064acu, 6u, 0x35fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35fcu);  /* 00a064ac LEA ECX,dword ptr [ESI + 0x35fc] */
    s3_instruction(c, 0x00a064b2u, 5u, 0xed1ee8ull, 0x0ull);
    {   /* 00a064b2 CALL 0xa151d5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa064b7u);
        recomp_call(c, 0xa151d5u);
    }
    s3_verify_return(c, 0x00a064b7u);
    s3_instruction(c, 0x00a064b7u, 5u, 0x1c7e9ull, 0x0ull);
    c->eip = 0xa064b7u; recomp_jump(c, 0xa06683u); return;  /* 00a064b7 JMP 0xa06683 */
}
void fn_00a064bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a064bcu, 6u, 0x36388e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3638u));  /* 00a064bc MOV ECX,dword ptr [ESI + 0x3638] */
    s3_instruction(c, 0x00a064c2u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a064c2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a064c4u, 6u, 0x1b9840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0xa064c4u; recomp_jump(c, 0xa06683u); return; }  /* 00a064c4 JE 0xa06683 */
    s3_instruction(c, 0x00a064cau, 5u, 0xfffd9be0e8ull, 0x0ull);
    {   /* 00a064ca CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa064cfu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a064cfu);
    s3_instruction(c, 0x00a064cfu, 6u, 0x36348e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3634u);  /* 00a064cf LEA ECX,dword ptr [ESI + 0x3634] */
    s3_instruction(c, 0x00a064d5u, 5u, 0xed7fe8ull, 0x0ull);
    {   /* 00a064d5 CALL 0xa15259 */
        c->r[4] -= 4; wr32(c->r[4], 0xa064dau);
        recomp_call(c, 0xa15259u);
    }
    s3_verify_return(c, 0x00a064dau);
    s3_instruction(c, 0x00a064dau, 5u, 0x1a4e9ull, 0x0ull);
    c->eip = 0xa064dau; recomp_jump(c, 0xa06683u); return;  /* 00a064da JMP 0xa06683 */
}
void fn_00a064df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a064dfu, 6u, 0x36108e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3610u));  /* 00a064df MOV ECX,dword ptr [ESI + 0x3610] */
    s3_instruction(c, 0x00a064e5u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a064e5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a064e7u, 6u, 0x196840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0xa064e7u; recomp_jump(c, 0xa06683u); return; }  /* 00a064e7 JE 0xa06683 */
    s3_instruction(c, 0x00a064edu, 5u, 0xfffd9bbde8ull, 0x0ull);
    {   /* 00a064ed CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa064f2u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a064f2u);
    s3_instruction(c, 0x00a064f2u, 6u, 0x360c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x360cu);  /* 00a064f2 LEA ECX,dword ptr [ESI + 0x360c] */
    s3_instruction(c, 0x00a064f8u, 5u, 0xed04e8ull, 0x0ull);
    {   /* 00a064f8 CALL 0xa15201 */
        c->r[4] -= 4; wr32(c->r[4], 0xa064fdu);
        recomp_call(c, 0xa15201u);
    }
    s3_verify_return(c, 0x00a064fdu);
    s3_instruction(c, 0x00a064fdu, 5u, 0x181e9ull, 0x0ull);
    c->eip = 0xa064fdu; recomp_jump(c, 0xa06683u); return;  /* 00a064fd JMP 0xa06683 */
}
static void body_00a06d88(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa06db8u: goto L_00a06db8;
    default: break;
    }
    s3_instruction(c, 0x00a06d88u, 1u, 0x56ull, 0x0ull);
    {   /* 00a06d88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06d89u, 2u, 0x6aull, 0x0ull);
    {   /* 00a06d89 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06d8bu, 2u, 0x2bebull, 0x0ull);
    goto L_00a06db8;  /* 00a06d8b JMP 0xa06db8 */
L_00a06db8: ;
    s3_instruction(c, 0x00a06db8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a06db8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a06dbbu, 5u, 0xffffe1bae8ull, 0x0ull);
    {   /* 00a06dbb CALL 0xa04f7a */
        c->r[4] -= 4; wr32(c->r[4], 0xa06dc0u);
        recomp_call(c, 0xa04f7au);
    }
    s3_verify_return(c, 0x00a06dc0u);
    c->eip = 0xa06dbbu; recomp_jump(c, 0xa06dc0u); return;
}
void fn_00a06d88(X86 *RECOMP_CTX c) { body_00a06d88(c, 0u); }
void fn_00a06db8(X86 *RECOMP_CTX c) { body_00a06d88(c, 0xa06db8u); }
void fn_00a06d8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a06d8du, 1u, 0x56ull, 0x0ull);
    {   /* 00a06d8d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06d8eu, 2u, 0x16aull, 0x0ull);
    {   /* 00a06d8e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06d90u, 2u, 0x26ebull, 0x0ull);
    TAIL_FN(00a06db8); return;  /* 00a06d90 JMP 0xa06db8 */
}
void fn_00a06d92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a06d92u, 1u, 0x56ull, 0x0ull);
    {   /* 00a06d92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06d93u, 2u, 0x26aull, 0x0ull);
    {   /* 00a06d93 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06d95u, 2u, 0x21ebull, 0x0ull);
    TAIL_FN(00a06db8); return;  /* 00a06d95 JMP 0xa06db8 */
}
void fn_00a06d97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a06d97u, 1u, 0x56ull, 0x0ull);
    {   /* 00a06d97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06d98u, 2u, 0x36aull, 0x0ull);
    {   /* 00a06d98 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06d9au, 2u, 0x1cebull, 0x0ull);
    TAIL_FN(00a06db8); return;  /* 00a06d9a JMP 0xa06db8 */
}
void fn_00a06d9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a06d9cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a06d9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06d9du, 2u, 0x76aull, 0x0ull);
    {   /* 00a06d9d PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06d9fu, 2u, 0x17ebull, 0x0ull);
    TAIL_FN(00a06db8); return;  /* 00a06d9f JMP 0xa06db8 */
}
void fn_00a06da1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a06da1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a06da1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06da2u, 2u, 0x66aull, 0x0ull);
    {   /* 00a06da2 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06da4u, 2u, 0x12ebull, 0x0ull);
    TAIL_FN(00a06db8); return;  /* 00a06da4 JMP 0xa06db8 */
}
void fn_00a06da6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a06da6u, 1u, 0x56ull, 0x0ull);
    {   /* 00a06da6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06da7u, 2u, 0x96aull, 0x0ull);
    {   /* 00a06da7 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06da9u, 2u, 0xdebull, 0x0ull);
    TAIL_FN(00a06db8); return;  /* 00a06da9 JMP 0xa06db8 */
}
void fn_00a06dab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a06dabu, 2u, 0x6aull, 0x0ull);
    {   /* 00a06dab PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06dadu, 5u, 0xffe46f73e8ull, 0x0ull);
    {   /* 00a06dad CALL 0x84dd25 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06db2u);
        recomp_call(c, 0x84dd25u);
    }
    s3_verify_return(c, 0x00a06db2u);
    s3_instruction(c, 0x00a06db2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a06db2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a06db3u, 2u, 0xbebull, 0x0ull);
    c->eip = 0xa06db3u; recomp_jump(c, 0xa06dc0u); return;  /* 00a06db3 JMP 0xa06dc0 */
}
void fn_00a06db5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a06db5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a06db5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a06db6u, 2u, 0x1a6aull, 0x0ull);
    {   /* 00a06db6 PUSH 0x1a */
        uint32_t v_ = 0x1au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00a06db8); return;
}
