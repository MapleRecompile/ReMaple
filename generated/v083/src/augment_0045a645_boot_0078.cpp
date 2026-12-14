#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00788156(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00788156u, 1u, 0x55ull, 0x0ull);
    {   /* 00788156 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788157u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00788157 MOV EBP,ESP */
    s3_instruction(c, 0x00788159u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 00788159 SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x0078815cu, 1u, 0x53ull, 0x0ull);
    {   /* 0078815c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078815du, 1u, 0x56ull, 0x0ull);
    {   /* 0078815d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078815eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0078815e MOV ESI,ECX */
    s3_instruction(c, 0x00788160u, 1u, 0x57ull, 0x0ull);
    {   /* 00788160 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788161u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788161 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788164u, 5u, 0xeb8b8e8ull, 0x0ull);
    {   /* 00788164 CALL 0x873a21 */
        c->r[4] -= 4; wr32(c->r[4], 0x788169u);
        recomp_call(c, 0x873a21u);
    }
    s3_verify_return(c, 0x00788169u);
    s3_instruction(c, 0x00788169u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00788169 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0078816cu, 2u, 0x106aull, 0x0ull);
    {   /* 0078816c PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078816eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078816e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788171u, 1u, 0x50ull, 0x0ull);
    {   /* 00788171 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788172u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788172 MOV ECX,EDI */
    s3_instruction(c, 0x00788174u, 5u, 0xffcaa0dee8ull, 0x0ull);
    {   /* 00788174 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x788179u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x00788179u);
    s3_instruction(c, 0x00788179u, 5u, 0xbf000068ull, 0x0ull);
    {   /* 00788179 PUSH 0xbf0000 */
        uint32_t v_ = 0xbf0000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078817eu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0078817e LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00788181u, 1u, 0x50ull, 0x0ull);
    {   /* 00788181 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788182u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788182 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788185u, 5u, 0xebebfe8ull, 0x0ull);
    {   /* 00788185 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78818au);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078818au);
    s3_instruction(c, 0x0078818au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078818a MOV ECX,EAX */
    s3_instruction(c, 0x0078818cu, 5u, 0xebf54e8ull, 0x0ull);
    {   /* 0078818c CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x788191u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00788191u);
    s3_instruction(c, 0x00788191u, 2u, 0xc084ull, 0x0ull);
    {   /* 00788191 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788193u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007881b0; }  /* 00788193 JE 0x7881b0 */
    s3_instruction(c, 0x00788195u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788195 MOV ECX,EDI */
    s3_instruction(c, 0x00788197u, 5u, 0xffc7e457e8ull, 0x0ull);
    {   /* 00788197 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x78819cu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0078819cu);
    s3_instruction(c, 0x0078819cu, 3u, 0xc8be0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 0078819c MOVSX ECX,AL */
    s3_instruction(c, 0x0078819fu, 6u, 0x15c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x15cu);  /* 0078819f LEA EDX,dword ptr [ESI + 0x15c] */
    s3_instruction(c, 0x007881a5u, 5u, 0xffc8e407e8ull, 0x0ull);
    {   /* 007881a5 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7881aau);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007881aau);
    s3_instruction(c, 0x007881aau, 6u, 0x1648689ull, 0x0ull);
    wr32((c->r[6] + 0x164u), (uint32_t)(c->r[0]));  /* 007881aa MOV dword ptr [ESI + 0x164],EAX */
L_007881b0: ;
    s3_instruction(c, 0x007881b0u, 5u, 0xbefe2068ull, 0x0ull);
    {   /* 007881b0 PUSH 0xbefe20 */
        uint32_t v_ = 0xbefe20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007881b5u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007881b5 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007881b8u, 1u, 0x50ull, 0x0ull);
    {   /* 007881b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007881b9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007881b9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007881bcu, 5u, 0xebe88e8ull, 0x0ull);
    {   /* 007881bc CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x7881c1u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x007881c1u);
    s3_instruction(c, 0x007881c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007881c1 MOV ECX,EAX */
    s3_instruction(c, 0x007881c3u, 5u, 0xebf1de8ull, 0x0ull);
    {   /* 007881c3 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7881c8u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x007881c8u);
    s3_instruction(c, 0x007881c8u, 2u, 0xc084ull, 0x0ull);
    {   /* 007881c8 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007881cau, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007881e8; }  /* 007881ca JE 0x7881e8 */
    s3_instruction(c, 0x007881ccu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007881cc MOV ECX,EDI */
    s3_instruction(c, 0x007881ceu, 5u, 0xffc7e420e8ull, 0x0ull);
    {   /* 007881ce CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7881d3u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007881d3u);
    s3_instruction(c, 0x007881d3u, 2u, 0xc933ull, 0x0ull);
    {   /* 007881d3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007881d5u, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 007881d5 MOV CL,AL */
    s3_instruction(c, 0x007881d7u, 6u, 0x36c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x36cu);  /* 007881d7 LEA EDX,dword ptr [ESI + 0x36c] */
    s3_instruction(c, 0x007881ddu, 5u, 0xffc8e3cfe8ull, 0x0ull);
    {   /* 007881dd CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7881e2u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007881e2u);
    s3_instruction(c, 0x007881e2u, 6u, 0x3748689ull, 0x0ull);
    wr32((c->r[6] + 0x374u), (uint32_t)(c->r[0]));  /* 007881e2 MOV dword ptr [ESI + 0x374],EAX */
L_007881e8: ;
    s3_instruction(c, 0x007881e8u, 5u, 0xbefe1068ull, 0x0ull);
    {   /* 007881e8 PUSH 0xbefe10 */
        uint32_t v_ = 0xbefe10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007881edu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007881ed LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007881f0u, 1u, 0x50ull, 0x0ull);
    {   /* 007881f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007881f1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007881f1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007881f4u, 5u, 0xebe50e8ull, 0x0ull);
    {   /* 007881f4 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x7881f9u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x007881f9u);
    s3_instruction(c, 0x007881f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007881f9 MOV ECX,EAX */
    s3_instruction(c, 0x007881fbu, 5u, 0xebee5e8ull, 0x0ull);
    {   /* 007881fb CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x788200u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00788200u);
    s3_instruction(c, 0x00788200u, 2u, 0xc084ull, 0x0ull);
    {   /* 00788200 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788202u, 2u, 0x16aull, 0x0ull);
    {   /* 00788202 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788204u, 1u, 0x5bull, 0x0ull);
    {   /* 00788204 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00788205u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788234; }  /* 00788205 JE 0x788234 */
    s3_instruction(c, 0x00788207u, 6u, 0x39c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x39cu);  /* 00788207 LEA EDX,dword ptr [ESI + 0x39c] */
    s3_instruction(c, 0x0078820du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0078820d MOV ECX,EBX */
    s3_instruction(c, 0x0078820fu, 5u, 0xffc8e39de8ull, 0x0ull);
    {   /* 0078820f CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x788214u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00788214u);
    s3_instruction(c, 0x00788214u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788214 MOV ECX,EDI */
    s3_instruction(c, 0x00788216u, 6u, 0x3a48689ull, 0x0ull);
    wr32((c->r[6] + 0x3a4u), (uint32_t)(c->r[0]));  /* 00788216 MOV dword ptr [ESI + 0x3a4],EAX */
    s3_instruction(c, 0x0078821cu, 5u, 0xffc7e408e8ull, 0x0ull);
    {   /* 0078821c CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x788221u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00788221u);
    s3_instruction(c, 0x00788221u, 6u, 0x3a8968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x3a8u);  /* 00788221 LEA EDX,dword ptr [ESI + 0x3a8] */
    s3_instruction(c, 0x00788227u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788227 MOV ECX,EAX */
    s3_instruction(c, 0x00788229u, 5u, 0xffc8e383e8ull, 0x0ull);
    {   /* 00788229 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78822eu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078822eu);
    s3_instruction(c, 0x0078822eu, 6u, 0x3b08689ull, 0x0ull);
    wr32((c->r[6] + 0x3b0u), (uint32_t)(c->r[0]));  /* 0078822e MOV dword ptr [ESI + 0x3b0],EAX */
L_00788234: ;
    s3_instruction(c, 0x00788234u, 5u, 0xbeffe068ull, 0x0ull);
    {   /* 00788234 PUSH 0xbeffe0 */
        uint32_t v_ = 0xbeffe0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788239u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00788239 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0078823cu, 1u, 0x50ull, 0x0ull);
    {   /* 0078823c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078823du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0078823d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788240u, 5u, 0xebe04e8ull, 0x0ull);
    {   /* 00788240 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x788245u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00788245u);
    s3_instruction(c, 0x00788245u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788245 MOV ECX,EAX */
    s3_instruction(c, 0x00788247u, 5u, 0xebe99e8ull, 0x0ull);
    {   /* 00788247 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78824cu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078824cu);
    s3_instruction(c, 0x0078824cu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078824c TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078824eu, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078827d; }  /* 0078824e JE 0x78827d */
    s3_instruction(c, 0x00788250u, 6u, 0x2dc968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x2dcu);  /* 00788250 LEA EDX,dword ptr [ESI + 0x2dc] */
    s3_instruction(c, 0x00788256u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00788256 MOV ECX,EBX */
    s3_instruction(c, 0x00788258u, 5u, 0xffc8e354e8ull, 0x0ull);
    {   /* 00788258 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78825du);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078825du);
    s3_instruction(c, 0x0078825du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078825d MOV ECX,EDI */
    s3_instruction(c, 0x0078825fu, 6u, 0x2e48689ull, 0x0ull);
    wr32((c->r[6] + 0x2e4u), (uint32_t)(c->r[0]));  /* 0078825f MOV dword ptr [ESI + 0x2e4],EAX */
    s3_instruction(c, 0x00788265u, 5u, 0xffc7e3bfe8ull, 0x0ull);
    {   /* 00788265 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78826au);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078826au);
    s3_instruction(c, 0x0078826au, 6u, 0x2e8968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x2e8u);  /* 0078826a LEA EDX,dword ptr [ESI + 0x2e8] */
    s3_instruction(c, 0x00788270u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788270 MOV ECX,EAX */
    s3_instruction(c, 0x00788272u, 5u, 0xffc8e33ae8ull, 0x0ull);
    {   /* 00788272 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x788277u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00788277u);
    s3_instruction(c, 0x00788277u, 6u, 0x2f08689ull, 0x0ull);
    wr32((c->r[6] + 0x2f0u), (uint32_t)(c->r[0]));  /* 00788277 MOV dword ptr [ESI + 0x2f0],EAX */
L_0078827d: ;
    s3_instruction(c, 0x0078827du, 5u, 0xbefe3068ull, 0x0ull);
    {   /* 0078827d PUSH 0xbefe30 */
        uint32_t v_ = 0xbefe30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788282u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00788282 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00788285u, 1u, 0x50ull, 0x0ull);
    {   /* 00788285 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788286u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788286 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788289u, 5u, 0xebdbbe8ull, 0x0ull);
    {   /* 00788289 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78828eu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078828eu);
    s3_instruction(c, 0x0078828eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078828e MOV ECX,EAX */
    s3_instruction(c, 0x00788290u, 5u, 0xebe50e8ull, 0x0ull);
    {   /* 00788290 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x788295u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00788295u);
    s3_instruction(c, 0x00788295u, 2u, 0xc084ull, 0x0ull);
    {   /* 00788295 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788297u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007882c6; }  /* 00788297 JE 0x7882c6 */
    s3_instruction(c, 0x00788299u, 6u, 0x348968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x348u);  /* 00788299 LEA EDX,dword ptr [ESI + 0x348] */
    s3_instruction(c, 0x0078829fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0078829f MOV ECX,EBX */
    s3_instruction(c, 0x007882a1u, 5u, 0xffc8e30be8ull, 0x0ull);
    {   /* 007882a1 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7882a6u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007882a6u);
    s3_instruction(c, 0x007882a6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007882a6 MOV ECX,EDI */
    s3_instruction(c, 0x007882a8u, 6u, 0x3508689ull, 0x0ull);
    wr32((c->r[6] + 0x350u), (uint32_t)(c->r[0]));  /* 007882a8 MOV dword ptr [ESI + 0x350],EAX */
    s3_instruction(c, 0x007882aeu, 5u, 0xffc7e376e8ull, 0x0ull);
    {   /* 007882ae CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x7882b3u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x007882b3u);
    s3_instruction(c, 0x007882b3u, 6u, 0x354968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x354u);  /* 007882b3 LEA EDX,dword ptr [ESI + 0x354] */
    s3_instruction(c, 0x007882b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007882b9 MOV ECX,EAX */
    s3_instruction(c, 0x007882bbu, 5u, 0xffc8e2f1e8ull, 0x0ull);
    {   /* 007882bb CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7882c0u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007882c0u);
    s3_instruction(c, 0x007882c0u, 6u, 0x35c8689ull, 0x0ull);
    wr32((c->r[6] + 0x35cu), (uint32_t)(c->r[0]));  /* 007882c0 MOV dword ptr [ESI + 0x35c],EAX */
L_007882c6: ;
    s3_instruction(c, 0x007882c6u, 5u, 0xbefe4068ull, 0x0ull);
    {   /* 007882c6 PUSH 0xbefe40 */
        uint32_t v_ = 0xbefe40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007882cbu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007882cb LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007882ceu, 1u, 0x50ull, 0x0ull);
    {   /* 007882ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007882cfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007882cf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007882d2u, 5u, 0xebd72e8ull, 0x0ull);
    {   /* 007882d2 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x7882d7u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x007882d7u);
    s3_instruction(c, 0x007882d7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007882d7 MOV ECX,EAX */
    s3_instruction(c, 0x007882d9u, 5u, 0xebe07e8ull, 0x0ull);
    {   /* 007882d9 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7882deu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x007882deu);
    s3_instruction(c, 0x007882deu, 2u, 0xc084ull, 0x0ull);
    {   /* 007882de TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007882e0u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078830f; }  /* 007882e0 JE 0x78830f */
    s3_instruction(c, 0x007882e2u, 6u, 0x324968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x324u);  /* 007882e2 LEA EDX,dword ptr [ESI + 0x324] */
    s3_instruction(c, 0x007882e8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007882e8 MOV ECX,EBX */
    s3_instruction(c, 0x007882eau, 5u, 0xffc8e2c2e8ull, 0x0ull);
    {   /* 007882ea CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7882efu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007882efu);
    s3_instruction(c, 0x007882efu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007882ef MOV ECX,EDI */
    s3_instruction(c, 0x007882f1u, 6u, 0x32c8689ull, 0x0ull);
    wr32((c->r[6] + 0x32cu), (uint32_t)(c->r[0]));  /* 007882f1 MOV dword ptr [ESI + 0x32c],EAX */
    s3_instruction(c, 0x007882f7u, 5u, 0xffc7e32de8ull, 0x0ull);
    {   /* 007882f7 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x7882fcu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x007882fcu);
    s3_instruction(c, 0x007882fcu, 6u, 0x330968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x330u);  /* 007882fc LEA EDX,dword ptr [ESI + 0x330] */
    s3_instruction(c, 0x00788302u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788302 MOV ECX,EAX */
    s3_instruction(c, 0x00788304u, 5u, 0xffc8e2a8e8ull, 0x0ull);
    {   /* 00788304 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x788309u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00788309u);
    s3_instruction(c, 0x00788309u, 6u, 0x3388689ull, 0x0ull);
    wr32((c->r[6] + 0x338u), (uint32_t)(c->r[0]));  /* 00788309 MOV dword ptr [ESI + 0x338],EAX */
L_0078830f: ;
    s3_instruction(c, 0x0078830fu, 5u, 0xbeffd068ull, 0x0ull);
    {   /* 0078830f PUSH 0xbeffd0 */
        uint32_t v_ = 0xbeffd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788314u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00788314 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00788317u, 1u, 0x50ull, 0x0ull);
    {   /* 00788317 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788318u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788318 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078831bu, 5u, 0xebd29e8ull, 0x0ull);
    {   /* 0078831b CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x788320u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00788320u);
    s3_instruction(c, 0x00788320u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788320 MOV ECX,EAX */
    s3_instruction(c, 0x00788322u, 5u, 0xebdbee8ull, 0x0ull);
    {   /* 00788322 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x788327u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00788327u);
    s3_instruction(c, 0x00788327u, 2u, 0xc084ull, 0x0ull);
    {   /* 00788327 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788329u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788358; }  /* 00788329 JE 0x788358 */
    s3_instruction(c, 0x0078832bu, 6u, 0x4bc968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x4bcu);  /* 0078832b LEA EDX,dword ptr [ESI + 0x4bc] */
    s3_instruction(c, 0x00788331u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00788331 MOV ECX,EBX */
    s3_instruction(c, 0x00788333u, 5u, 0xffc8e279e8ull, 0x0ull);
    {   /* 00788333 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x788338u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00788338u);
    s3_instruction(c, 0x00788338u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788338 MOV ECX,EDI */
    s3_instruction(c, 0x0078833au, 6u, 0x4c48689ull, 0x0ull);
    wr32((c->r[6] + 0x4c4u), (uint32_t)(c->r[0]));  /* 0078833a MOV dword ptr [ESI + 0x4c4],EAX */
    s3_instruction(c, 0x00788340u, 5u, 0xffc7e2e4e8ull, 0x0ull);
    {   /* 00788340 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x788345u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00788345u);
    s3_instruction(c, 0x00788345u, 6u, 0x4c8968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x4c8u);  /* 00788345 LEA EDX,dword ptr [ESI + 0x4c8] */
    s3_instruction(c, 0x0078834bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078834b MOV ECX,EAX */
    s3_instruction(c, 0x0078834du, 5u, 0xffc8e25fe8ull, 0x0ull);
    {   /* 0078834d CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x788352u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00788352u);
    s3_instruction(c, 0x00788352u, 6u, 0x4d08689ull, 0x0ull);
    wr32((c->r[6] + 0x4d0u), (uint32_t)(c->r[0]));  /* 00788352 MOV dword ptr [ESI + 0x4d0],EAX */
L_00788358: ;
    s3_instruction(c, 0x00788358u, 5u, 0xbefd9068ull, 0x0ull);
    {   /* 00788358 PUSH 0xbefd90 */
        uint32_t v_ = 0xbefd90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078835du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0078835d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00788360u, 1u, 0x50ull, 0x0ull);
    {   /* 00788360 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788361u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788361 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788364u, 5u, 0xebce0e8ull, 0x0ull);
    {   /* 00788364 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x788369u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00788369u);
    s3_instruction(c, 0x00788369u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788369 MOV ECX,EAX */
    s3_instruction(c, 0x0078836bu, 5u, 0xebd75e8ull, 0x0ull);
    {   /* 0078836b CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x788370u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00788370u);
    s3_instruction(c, 0x00788370u, 2u, 0xc084ull, 0x0ull);
    {   /* 00788370 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788372u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007883a1; }  /* 00788372 JE 0x7883a1 */
    s3_instruction(c, 0x00788374u, 6u, 0x4e0968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x4e0u);  /* 00788374 LEA EDX,dword ptr [ESI + 0x4e0] */
    s3_instruction(c, 0x0078837au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0078837a MOV ECX,EBX */
    s3_instruction(c, 0x0078837cu, 5u, 0xffc8e230e8ull, 0x0ull);
    {   /* 0078837c CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x788381u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00788381u);
    s3_instruction(c, 0x00788381u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788381 MOV ECX,EDI */
    s3_instruction(c, 0x00788383u, 6u, 0x4e88689ull, 0x0ull);
    wr32((c->r[6] + 0x4e8u), (uint32_t)(c->r[0]));  /* 00788383 MOV dword ptr [ESI + 0x4e8],EAX */
    s3_instruction(c, 0x00788389u, 5u, 0xffc7e29be8ull, 0x0ull);
    {   /* 00788389 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78838eu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078838eu);
    s3_instruction(c, 0x0078838eu, 6u, 0x4ec968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x4ecu);  /* 0078838e LEA EDX,dword ptr [ESI + 0x4ec] */
    s3_instruction(c, 0x00788394u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788394 MOV ECX,EAX */
    s3_instruction(c, 0x00788396u, 5u, 0xffc8e216e8ull, 0x0ull);
    {   /* 00788396 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78839bu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078839bu);
    s3_instruction(c, 0x0078839bu, 6u, 0x4f48689ull, 0x0ull);
    wr32((c->r[6] + 0x4f4u), (uint32_t)(c->r[0]));  /* 0078839b MOV dword ptr [ESI + 0x4f4],EAX */
L_007883a1: ;
    s3_instruction(c, 0x007883a1u, 5u, 0xbefe5068ull, 0x0ull);
    {   /* 007883a1 PUSH 0xbefe50 */
        uint32_t v_ = 0xbefe50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007883a6u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007883a6 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007883a9u, 1u, 0x50ull, 0x0ull);
    {   /* 007883a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007883aau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007883aa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007883adu, 5u, 0xebc97e8ull, 0x0ull);
    {   /* 007883ad CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x7883b2u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x007883b2u);
    s3_instruction(c, 0x007883b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007883b2 MOV ECX,EAX */
    s3_instruction(c, 0x007883b4u, 5u, 0xebd2ce8ull, 0x0ull);
    {   /* 007883b4 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7883b9u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x007883b9u);
    s3_instruction(c, 0x007883b9u, 2u, 0xc084ull, 0x0ull);
    {   /* 007883b9 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007883bbu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007883da; }  /* 007883bb JE 0x7883da */
    s3_instruction(c, 0x007883bdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007883bd MOV ECX,EDI */
    s3_instruction(c, 0x007883bfu, 5u, 0xffc9c348e8ull, 0x0ull);
    {   /* 007883bf CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x7883c4u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x007883c4u);
    s3_instruction(c, 0x007883c4u, 2u, 0xc933ull, 0x0ull);
    {   /* 007883c4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007883c6u, 3u, 0xc88b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | (((uint16_t)c->r[0]) & 0xffffu);  /* 007883c6 MOV CX,AX */
    s3_instruction(c, 0x007883c9u, 6u, 0x300968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x300u);  /* 007883c9 LEA EDX,dword ptr [ESI + 0x300] */
    s3_instruction(c, 0x007883cfu, 5u, 0xffc8e1dde8ull, 0x0ull);
    {   /* 007883cf CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7883d4u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007883d4u);
    s3_instruction(c, 0x007883d4u, 6u, 0x3088689ull, 0x0ull);
    wr32((c->r[6] + 0x308u), (uint32_t)(c->r[0]));  /* 007883d4 MOV dword ptr [ESI + 0x308],EAX */
L_007883da: ;
    s3_instruction(c, 0x007883dau, 5u, 0xbefe5068ull, 0x0ull);
    {   /* 007883da PUSH 0xbefe50 */
        uint32_t v_ = 0xbefe50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007883dfu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007883df LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007883e2u, 1u, 0x50ull, 0x0ull);
    {   /* 007883e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007883e3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007883e3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007883e6u, 5u, 0xebc5ee8ull, 0x0ull);
    {   /* 007883e6 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x7883ebu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x007883ebu);
    s3_instruction(c, 0x007883ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007883eb MOV ECX,EAX */
    s3_instruction(c, 0x007883edu, 5u, 0xebcf3e8ull, 0x0ull);
    {   /* 007883ed CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7883f2u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x007883f2u);
    s3_instruction(c, 0x007883f2u, 2u, 0xc084ull, 0x0ull);
    {   /* 007883f2 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007883f4u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788423; }  /* 007883f4 JE 0x788423 */
    s3_instruction(c, 0x007883f6u, 6u, 0x300968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x300u);  /* 007883f6 LEA EDX,dword ptr [ESI + 0x300] */
    s3_instruction(c, 0x007883fcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007883fc MOV ECX,EBX */
    s3_instruction(c, 0x007883feu, 5u, 0xffc8e1aee8ull, 0x0ull);
    {   /* 007883fe CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x788403u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00788403u);
    s3_instruction(c, 0x00788403u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788403 MOV ECX,EDI */
    s3_instruction(c, 0x00788405u, 6u, 0x3088689ull, 0x0ull);
    wr32((c->r[6] + 0x308u), (uint32_t)(c->r[0]));  /* 00788405 MOV dword ptr [ESI + 0x308],EAX */
    s3_instruction(c, 0x0078840bu, 5u, 0xffc7e219e8ull, 0x0ull);
    {   /* 0078840b CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x788410u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00788410u);
    s3_instruction(c, 0x00788410u, 6u, 0x30c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x30cu);  /* 00788410 LEA EDX,dword ptr [ESI + 0x30c] */
    s3_instruction(c, 0x00788416u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788416 MOV ECX,EAX */
    s3_instruction(c, 0x00788418u, 5u, 0xffc8e194e8ull, 0x0ull);
    {   /* 00788418 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78841du);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078841du);
    s3_instruction(c, 0x0078841du, 6u, 0x3148689ull, 0x0ull);
    wr32((c->r[6] + 0x314u), (uint32_t)(c->r[0]));  /* 0078841d MOV dword ptr [ESI + 0x314],EAX */
L_00788423: ;
    s3_instruction(c, 0x00788423u, 5u, 0xbefdd068ull, 0x0ull);
    {   /* 00788423 PUSH 0xbefdd0 */
        uint32_t v_ = 0xbefdd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788428u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00788428 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0078842bu, 1u, 0x50ull, 0x0ull);
    {   /* 0078842b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078842cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0078842c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078842fu, 5u, 0xebc15e8ull, 0x0ull);
    {   /* 0078842f CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x788434u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00788434u);
    s3_instruction(c, 0x00788434u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788434 MOV ECX,EAX */
    s3_instruction(c, 0x00788436u, 5u, 0xebcaae8ull, 0x0ull);
    {   /* 00788436 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78843bu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078843bu);
    s3_instruction(c, 0x0078843bu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078843b TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078843du, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788452; }  /* 0078843d JE 0x788452 */
    s3_instruction(c, 0x0078843fu, 6u, 0x42c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x42cu);  /* 0078843f LEA EDX,dword ptr [ESI + 0x42c] */
    s3_instruction(c, 0x00788445u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00788445 MOV ECX,EBX */
    s3_instruction(c, 0x00788447u, 5u, 0xffc8e165e8ull, 0x0ull);
    {   /* 00788447 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78844cu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078844cu);
    s3_instruction(c, 0x0078844cu, 6u, 0x4348689ull, 0x0ull);
    wr32((c->r[6] + 0x434u), (uint32_t)(c->r[0]));  /* 0078844c MOV dword ptr [ESI + 0x434],EAX */
L_00788452: ;
    s3_instruction(c, 0x00788452u, 5u, 0xbefec068ull, 0x0ull);
    {   /* 00788452 PUSH 0xbefec0 */
        uint32_t v_ = 0xbefec0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788457u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00788457 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0078845au, 1u, 0x50ull, 0x0ull);
    {   /* 0078845a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078845bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0078845b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078845eu, 5u, 0xebbe6e8ull, 0x0ull);
    {   /* 0078845e CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x788463u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00788463u);
    s3_instruction(c, 0x00788463u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788463 MOV ECX,EAX */
    s3_instruction(c, 0x00788465u, 5u, 0xebc7be8ull, 0x0ull);
    {   /* 00788465 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78846au);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078846au);
    s3_instruction(c, 0x0078846au, 2u, 0xc084ull, 0x0ull);
    {   /* 0078846a TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078846cu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788481; }  /* 0078846c JE 0x788481 */
    s3_instruction(c, 0x0078846eu, 6u, 0x1d4968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1d4u);  /* 0078846e LEA EDX,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x00788474u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00788474 MOV ECX,EBX */
    s3_instruction(c, 0x00788476u, 5u, 0xffc8e136e8ull, 0x0ull);
    {   /* 00788476 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78847bu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078847bu);
    s3_instruction(c, 0x0078847bu, 6u, 0x1dc8689ull, 0x0ull);
    wr32((c->r[6] + 0x1dcu), (uint32_t)(c->r[0]));  /* 0078847b MOV dword ptr [ESI + 0x1dc],EAX */
L_00788481: ;
    s3_instruction(c, 0x00788481u, 5u, 0xbefe6068ull, 0x0ull);
    {   /* 00788481 PUSH 0xbefe60 */
        uint32_t v_ = 0xbefe60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788486u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00788486 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00788489u, 1u, 0x50ull, 0x0ull);
    {   /* 00788489 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078848au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0078848a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078848du, 5u, 0xebbb7e8ull, 0x0ull);
    {   /* 0078848d CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x788492u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00788492u);
    s3_instruction(c, 0x00788492u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788492 MOV ECX,EAX */
    s3_instruction(c, 0x00788494u, 5u, 0xebc4ce8ull, 0x0ull);
    {   /* 00788494 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x788499u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00788499u);
    s3_instruction(c, 0x00788499u, 2u, 0xc084ull, 0x0ull);
    {   /* 00788499 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078849bu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007884b0; }  /* 0078849b JE 0x7884b0 */
    s3_instruction(c, 0x0078849du, 6u, 0x2b8968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x2b8u);  /* 0078849d LEA EDX,dword ptr [ESI + 0x2b8] */
    s3_instruction(c, 0x007884a3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007884a3 MOV ECX,EBX */
    s3_instruction(c, 0x007884a5u, 5u, 0xffc8e107e8ull, 0x0ull);
    {   /* 007884a5 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7884aau);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007884aau);
    s3_instruction(c, 0x007884aau, 6u, 0x2c08689ull, 0x0ull);
    wr32((c->r[6] + 0x2c0u), (uint32_t)(c->r[0]));  /* 007884aa MOV dword ptr [ESI + 0x2c0],EAX */
L_007884b0: ;
    s3_instruction(c, 0x007884b0u, 5u, 0xbeffb068ull, 0x0ull);
    {   /* 007884b0 PUSH 0xbeffb0 */
        uint32_t v_ = 0xbeffb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007884b5u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007884b5 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007884b8u, 1u, 0x50ull, 0x0ull);
    {   /* 007884b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007884b9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007884b9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007884bcu, 5u, 0xebb88e8ull, 0x0ull);
    {   /* 007884bc CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x7884c1u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x007884c1u);
    s3_instruction(c, 0x007884c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007884c1 MOV ECX,EAX */
    s3_instruction(c, 0x007884c3u, 5u, 0xebc1de8ull, 0x0ull);
    {   /* 007884c3 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7884c8u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x007884c8u);
    s3_instruction(c, 0x007884c8u, 2u, 0xc084ull, 0x0ull);
    {   /* 007884c8 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007884cau, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007884e9; }  /* 007884ca JE 0x7884e9 */
    s3_instruction(c, 0x007884ccu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007884cc MOV ECX,EDI */
    s3_instruction(c, 0x007884ceu, 5u, 0xffc9c239e8ull, 0x0ull);
    {   /* 007884ce CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x7884d3u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x007884d3u);
    s3_instruction(c, 0x007884d3u, 2u, 0xc933ull, 0x0ull);
    {   /* 007884d3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007884d5u, 3u, 0xc88b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | (((uint16_t)c->r[0]) & 0xffffu);  /* 007884d5 MOV CX,AX */
    s3_instruction(c, 0x007884d8u, 6u, 0x528968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x528u);  /* 007884d8 LEA EDX,dword ptr [ESI + 0x528] */
    s3_instruction(c, 0x007884deu, 5u, 0xffc8e0cee8ull, 0x0ull);
    {   /* 007884de CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7884e3u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007884e3u);
    s3_instruction(c, 0x007884e3u, 6u, 0x5308689ull, 0x0ull);
    wr32((c->r[6] + 0x530u), (uint32_t)(c->r[0]));  /* 007884e3 MOV dword ptr [ESI + 0x530],EAX */
L_007884e9: ;
    s3_instruction(c, 0x007884e9u, 5u, 0xbeffa068ull, 0x0ull);
    {   /* 007884e9 PUSH 0xbeffa0 */
        uint32_t v_ = 0xbeffa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007884eeu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007884ee LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007884f1u, 1u, 0x50ull, 0x0ull);
    {   /* 007884f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007884f2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007884f2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007884f5u, 5u, 0xebb4fe8ull, 0x0ull);
    {   /* 007884f5 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x7884fau);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x007884fau);
    s3_instruction(c, 0x007884fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007884fa MOV ECX,EAX */
    s3_instruction(c, 0x007884fcu, 5u, 0xebbe4e8ull, 0x0ull);
    {   /* 007884fc CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x788501u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00788501u);
    s3_instruction(c, 0x00788501u, 2u, 0xc084ull, 0x0ull);
    {   /* 00788501 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788503u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788522; }  /* 00788503 JE 0x788522 */
    s3_instruction(c, 0x00788505u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788505 MOV ECX,EDI */
    s3_instruction(c, 0x00788507u, 5u, 0xffc9c200e8ull, 0x0ull);
    {   /* 00788507 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78850cu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078850cu);
    s3_instruction(c, 0x0078850cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0078850c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078850eu, 3u, 0xc88b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | (((uint16_t)c->r[0]) & 0xffffu);  /* 0078850e MOV CX,AX */
    s3_instruction(c, 0x00788511u, 6u, 0x54c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x54cu);  /* 00788511 LEA EDX,dword ptr [ESI + 0x54c] */
    s3_instruction(c, 0x00788517u, 5u, 0xffc8e095e8ull, 0x0ull);
    {   /* 00788517 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78851cu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078851cu);
    s3_instruction(c, 0x0078851cu, 6u, 0x5548689ull, 0x0ull);
    wr32((c->r[6] + 0x554u), (uint32_t)(c->r[0]));  /* 0078851c MOV dword ptr [ESI + 0x554],EAX */
L_00788522: ;
    s3_instruction(c, 0x00788522u, 5u, 0xbeff8068ull, 0x0ull);
    {   /* 00788522 PUSH 0xbeff80 */
        uint32_t v_ = 0xbeff80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788527u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00788527 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0078852au, 1u, 0x50ull, 0x0ull);
    {   /* 0078852a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078852bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0078852b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078852eu, 5u, 0xebb16e8ull, 0x0ull);
    {   /* 0078852e CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x788533u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00788533u);
    s3_instruction(c, 0x00788533u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788533 MOV ECX,EAX */
    s3_instruction(c, 0x00788535u, 5u, 0xebbabe8ull, 0x0ull);
    {   /* 00788535 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78853au);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078853au);
    s3_instruction(c, 0x0078853au, 2u, 0xc084ull, 0x0ull);
    {   /* 0078853a TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078853cu, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078856b; }  /* 0078853c JE 0x78856b */
    s3_instruction(c, 0x0078853eu, 6u, 0x630968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x630u);  /* 0078853e LEA EDX,dword ptr [ESI + 0x630] */
    s3_instruction(c, 0x00788544u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00788544 MOV ECX,EBX */
    s3_instruction(c, 0x00788546u, 5u, 0xffc8e066e8ull, 0x0ull);
    {   /* 00788546 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78854bu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078854bu);
    s3_instruction(c, 0x0078854bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078854b MOV ECX,EDI */
    s3_instruction(c, 0x0078854du, 6u, 0x6388689ull, 0x0ull);
    wr32((c->r[6] + 0x638u), (uint32_t)(c->r[0]));  /* 0078854d MOV dword ptr [ESI + 0x638],EAX */
    s3_instruction(c, 0x00788553u, 5u, 0xffc7e0d1e8ull, 0x0ull);
    {   /* 00788553 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x788558u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00788558u);
    s3_instruction(c, 0x00788558u, 6u, 0x63c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x63cu);  /* 00788558 LEA EDX,dword ptr [ESI + 0x63c] */
    s3_instruction(c, 0x0078855eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078855e MOV ECX,EAX */
    s3_instruction(c, 0x00788560u, 5u, 0xffc8e04ce8ull, 0x0ull);
    {   /* 00788560 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x788565u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00788565u);
    s3_instruction(c, 0x00788565u, 6u, 0x6448689ull, 0x0ull);
    wr32((c->r[6] + 0x644u), (uint32_t)(c->r[0]));  /* 00788565 MOV dword ptr [ESI + 0x644],EAX */
L_0078856b: ;
    s3_instruction(c, 0x0078856bu, 5u, 0xbefd4068ull, 0x0ull);
    {   /* 0078856b PUSH 0xbefd40 */
        uint32_t v_ = 0xbefd40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788570u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00788570 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00788573u, 1u, 0x50ull, 0x0ull);
    {   /* 00788573 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788574u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788574 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788577u, 5u, 0xebacde8ull, 0x0ull);
    {   /* 00788577 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78857cu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078857cu);
    s3_instruction(c, 0x0078857cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078857c MOV ECX,EAX */
    s3_instruction(c, 0x0078857eu, 5u, 0xebb62e8ull, 0x0ull);
    {   /* 0078857e CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x788583u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00788583u);
    s3_instruction(c, 0x00788583u, 2u, 0xc084ull, 0x0ull);
    {   /* 00788583 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788585u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007885a1; }  /* 00788585 JE 0x7885a1 */
    s3_instruction(c, 0x00788587u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788587 MOV ECX,EDI */
    s3_instruction(c, 0x00788589u, 5u, 0xffc7e09be8ull, 0x0ull);
    {   /* 00788589 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78858eu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078858eu);
    s3_instruction(c, 0x0078858eu, 6u, 0x654968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x654u);  /* 0078858e LEA EDX,dword ptr [ESI + 0x654] */
    s3_instruction(c, 0x00788594u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788594 MOV ECX,EAX */
    s3_instruction(c, 0x00788596u, 5u, 0xffc8e016e8ull, 0x0ull);
    {   /* 00788596 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78859bu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078859bu);
    s3_instruction(c, 0x0078859bu, 6u, 0x65c8689ull, 0x0ull);
    wr32((c->r[6] + 0x65cu), (uint32_t)(c->r[0]));  /* 0078859b MOV dword ptr [ESI + 0x65c],EAX */
L_007885a1: ;
    s3_instruction(c, 0x007885a1u, 5u, 0xbefce068ull, 0x0ull);
    {   /* 007885a1 PUSH 0xbefce0 */
        uint32_t v_ = 0xbefce0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007885a6u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007885a6 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007885a9u, 1u, 0x50ull, 0x0ull);
    {   /* 007885a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007885aau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007885aa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007885adu, 5u, 0xeba97e8ull, 0x0ull);
    {   /* 007885ad CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x7885b2u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x007885b2u);
    s3_instruction(c, 0x007885b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007885b2 MOV ECX,EAX */
    s3_instruction(c, 0x007885b4u, 5u, 0xebb2ce8ull, 0x0ull);
    {   /* 007885b4 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7885b9u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x007885b9u);
    s3_instruction(c, 0x007885b9u, 2u, 0xc084ull, 0x0ull);
    {   /* 007885b9 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007885bbu, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007885ea; }  /* 007885bb JE 0x7885ea */
    s3_instruction(c, 0x007885bdu, 6u, 0x738968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x738u);  /* 007885bd LEA EDX,dword ptr [ESI + 0x738] */
    s3_instruction(c, 0x007885c3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007885c3 MOV ECX,EBX */
    s3_instruction(c, 0x007885c5u, 5u, 0xffc8dfe7e8ull, 0x0ull);
    {   /* 007885c5 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7885cau);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007885cau);
    s3_instruction(c, 0x007885cau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007885ca MOV ECX,EDI */
    s3_instruction(c, 0x007885ccu, 6u, 0x7408689ull, 0x0ull);
    wr32((c->r[6] + 0x740u), (uint32_t)(c->r[0]));  /* 007885cc MOV dword ptr [ESI + 0x740],EAX */
    s3_instruction(c, 0x007885d2u, 5u, 0xffc7e052e8ull, 0x0ull);
    {   /* 007885d2 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x7885d7u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x007885d7u);
    s3_instruction(c, 0x007885d7u, 6u, 0x744968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x744u);  /* 007885d7 LEA EDX,dword ptr [ESI + 0x744] */
    s3_instruction(c, 0x007885ddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007885dd MOV ECX,EAX */
    s3_instruction(c, 0x007885dfu, 5u, 0xffc8dfcde8ull, 0x0ull);
    {   /* 007885df CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7885e4u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007885e4u);
    s3_instruction(c, 0x007885e4u, 6u, 0x74c8689ull, 0x0ull);
    wr32((c->r[6] + 0x74cu), (uint32_t)(c->r[0]));  /* 007885e4 MOV dword ptr [ESI + 0x74c],EAX */
L_007885ea: ;
    s3_instruction(c, 0x007885eau, 5u, 0xbefcc068ull, 0x0ull);
    {   /* 007885ea PUSH 0xbefcc0 */
        uint32_t v_ = 0xbefcc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007885efu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007885ef LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007885f2u, 1u, 0x50ull, 0x0ull);
    {   /* 007885f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007885f3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007885f3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007885f6u, 5u, 0xeba4ee8ull, 0x0ull);
    {   /* 007885f6 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x7885fbu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x007885fbu);
    s3_instruction(c, 0x007885fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007885fb MOV ECX,EAX */
    s3_instruction(c, 0x007885fdu, 5u, 0xebae3e8ull, 0x0ull);
    {   /* 007885fd CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x788602u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00788602u);
    s3_instruction(c, 0x00788602u, 2u, 0xc084ull, 0x0ull);
    {   /* 00788602 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788604u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788633; }  /* 00788604 JE 0x788633 */
    s3_instruction(c, 0x00788606u, 6u, 0x78c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x78cu);  /* 00788606 LEA EDX,dword ptr [ESI + 0x78c] */
    s3_instruction(c, 0x0078860cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0078860c MOV ECX,EBX */
    s3_instruction(c, 0x0078860eu, 5u, 0xffc8df9ee8ull, 0x0ull);
    {   /* 0078860e CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x788613u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00788613u);
    s3_instruction(c, 0x00788613u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788613 MOV ECX,EDI */
    s3_instruction(c, 0x00788615u, 6u, 0x7948689ull, 0x0ull);
    wr32((c->r[6] + 0x794u), (uint32_t)(c->r[0]));  /* 00788615 MOV dword ptr [ESI + 0x794],EAX */
    s3_instruction(c, 0x0078861bu, 5u, 0xffc7e009e8ull, 0x0ull);
    {   /* 0078861b CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x788620u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00788620u);
    s3_instruction(c, 0x00788620u, 6u, 0x7a4968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x7a4u);  /* 00788620 LEA EDX,dword ptr [ESI + 0x7a4] */
    s3_instruction(c, 0x00788626u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788626 MOV ECX,EAX */
    s3_instruction(c, 0x00788628u, 5u, 0xffc8df84e8ull, 0x0ull);
    {   /* 00788628 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78862du);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078862du);
    s3_instruction(c, 0x0078862du, 6u, 0x7ac8689ull, 0x0ull);
    wr32((c->r[6] + 0x7acu), (uint32_t)(c->r[0]));  /* 0078862d MOV dword ptr [ESI + 0x7ac],EAX */
L_00788633: ;
    s3_instruction(c, 0x00788633u, 5u, 0xbefcb068ull, 0x0ull);
    {   /* 00788633 PUSH 0xbefcb0 */
        uint32_t v_ = 0xbefcb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788638u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00788638 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0078863bu, 1u, 0x50ull, 0x0ull);
    {   /* 0078863b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078863cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0078863c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078863fu, 5u, 0xeba05e8ull, 0x0ull);
    {   /* 0078863f CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x788644u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00788644u);
    s3_instruction(c, 0x00788644u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788644 MOV ECX,EAX */
    s3_instruction(c, 0x00788646u, 5u, 0xeba9ae8ull, 0x0ull);
    {   /* 00788646 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78864bu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078864bu);
    s3_instruction(c, 0x0078864bu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078864b TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078864du, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078867c; }  /* 0078864d JE 0x78867c */
    s3_instruction(c, 0x0078864fu, 6u, 0x7b0968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x7b0u);  /* 0078864f LEA EDX,dword ptr [ESI + 0x7b0] */
    s3_instruction(c, 0x00788655u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00788655 MOV ECX,EBX */
    s3_instruction(c, 0x00788657u, 5u, 0xffc8df55e8ull, 0x0ull);
    {   /* 00788657 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78865cu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078865cu);
    s3_instruction(c, 0x0078865cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078865c MOV ECX,EDI */
    s3_instruction(c, 0x0078865eu, 6u, 0x7b88689ull, 0x0ull);
    wr32((c->r[6] + 0x7b8u), (uint32_t)(c->r[0]));  /* 0078865e MOV dword ptr [ESI + 0x7b8],EAX */
    s3_instruction(c, 0x00788664u, 5u, 0xffc7dfc0e8ull, 0x0ull);
    {   /* 00788664 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x788669u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00788669u);
    s3_instruction(c, 0x00788669u, 6u, 0x7c8968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x7c8u);  /* 00788669 LEA EDX,dword ptr [ESI + 0x7c8] */
    s3_instruction(c, 0x0078866fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078866f MOV ECX,EAX */
    s3_instruction(c, 0x00788671u, 5u, 0xffc8df3be8ull, 0x0ull);
    {   /* 00788671 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x788676u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00788676u);
    s3_instruction(c, 0x00788676u, 6u, 0x7d08689ull, 0x0ull);
    wr32((c->r[6] + 0x7d0u), (uint32_t)(c->r[0]));  /* 00788676 MOV dword ptr [ESI + 0x7d0],EAX */
L_0078867c: ;
    s3_instruction(c, 0x0078867cu, 5u, 0xbefca068ull, 0x0ull);
    {   /* 0078867c PUSH 0xbefca0 */
        uint32_t v_ = 0xbefca0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788681u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00788681 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00788684u, 1u, 0x50ull, 0x0ull);
    {   /* 00788684 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788685u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788685 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788688u, 5u, 0xeb9bce8ull, 0x0ull);
    {   /* 00788688 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78868du);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078868du);
    s3_instruction(c, 0x0078868du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078868d MOV ECX,EAX */
    s3_instruction(c, 0x0078868fu, 5u, 0xeba51e8ull, 0x0ull);
    {   /* 0078868f CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x788694u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00788694u);
    s3_instruction(c, 0x00788694u, 2u, 0xc084ull, 0x0ull);
    {   /* 00788694 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788696u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007886c5; }  /* 00788696 JE 0x7886c5 */
    s3_instruction(c, 0x00788698u, 6u, 0x7d4968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x7d4u);  /* 00788698 LEA EDX,dword ptr [ESI + 0x7d4] */
    s3_instruction(c, 0x0078869eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0078869e MOV ECX,EBX */
    s3_instruction(c, 0x007886a0u, 5u, 0xffc8df0ce8ull, 0x0ull);
    {   /* 007886a0 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7886a5u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007886a5u);
    s3_instruction(c, 0x007886a5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007886a5 MOV ECX,EDI */
    s3_instruction(c, 0x007886a7u, 6u, 0x7dc8689ull, 0x0ull);
    wr32((c->r[6] + 0x7dcu), (uint32_t)(c->r[0]));  /* 007886a7 MOV dword ptr [ESI + 0x7dc],EAX */
    s3_instruction(c, 0x007886adu, 5u, 0xffc7df77e8ull, 0x0ull);
    {   /* 007886ad CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x7886b2u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x007886b2u);
    s3_instruction(c, 0x007886b2u, 6u, 0x7e0968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x7e0u);  /* 007886b2 LEA EDX,dword ptr [ESI + 0x7e0] */
    s3_instruction(c, 0x007886b8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007886b8 MOV ECX,EAX */
    s3_instruction(c, 0x007886bau, 5u, 0xffc8def2e8ull, 0x0ull);
    {   /* 007886ba CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7886bfu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007886bfu);
    s3_instruction(c, 0x007886bfu, 6u, 0x7e88689ull, 0x0ull);
    wr32((c->r[6] + 0x7e8u), (uint32_t)(c->r[0]));  /* 007886bf MOV dword ptr [ESI + 0x7e8],EAX */
L_007886c5: ;
    s3_instruction(c, 0x007886c5u, 5u, 0xbefc7068ull, 0x0ull);
    {   /* 007886c5 PUSH 0xbefc70 */
        uint32_t v_ = 0xbefc70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007886cau, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007886ca LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007886cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007886cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007886ceu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007886ce LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007886d1u, 5u, 0xeb973e8ull, 0x0ull);
    {   /* 007886d1 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x7886d6u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x007886d6u);
    s3_instruction(c, 0x007886d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007886d6 MOV ECX,EAX */
    s3_instruction(c, 0x007886d8u, 5u, 0xeba08e8ull, 0x0ull);
    {   /* 007886d8 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7886ddu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x007886ddu);
    s3_instruction(c, 0x007886ddu, 2u, 0xc084ull, 0x0ull);
    {   /* 007886dd TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007886dfu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007886fb; }  /* 007886df JE 0x7886fb */
    s3_instruction(c, 0x007886e1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007886e1 MOV ECX,EDI */
    s3_instruction(c, 0x007886e3u, 5u, 0xffc7df41e8ull, 0x0ull);
    {   /* 007886e3 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x7886e8u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x007886e8u);
    s3_instruction(c, 0x007886e8u, 6u, 0x8b8968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x8b8u);  /* 007886e8 LEA EDX,dword ptr [ESI + 0x8b8] */
    s3_instruction(c, 0x007886eeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007886ee MOV ECX,EAX */
    s3_instruction(c, 0x007886f0u, 5u, 0xffc8debce8ull, 0x0ull);
    {   /* 007886f0 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7886f5u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007886f5u);
    s3_instruction(c, 0x007886f5u, 6u, 0x8c08689ull, 0x0ull);
    wr32((c->r[6] + 0x8c0u), (uint32_t)(c->r[0]));  /* 007886f5 MOV dword ptr [ESI + 0x8c0],EAX */
L_007886fb: ;
    s3_instruction(c, 0x007886fbu, 5u, 0xbefc6068ull, 0x0ull);
    {   /* 007886fb PUSH 0xbefc60 */
        uint32_t v_ = 0xbefc60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788700u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00788700 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00788703u, 1u, 0x50ull, 0x0ull);
    {   /* 00788703 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788704u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788704 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788707u, 5u, 0xeb93de8ull, 0x0ull);
    {   /* 00788707 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78870cu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078870cu);
    s3_instruction(c, 0x0078870cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078870c MOV ECX,EAX */
    s3_instruction(c, 0x0078870eu, 5u, 0xeb9d2e8ull, 0x0ull);
    {   /* 0078870e CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x788713u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00788713u);
    s3_instruction(c, 0x00788713u, 2u, 0xc084ull, 0x0ull);
    {   /* 00788713 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788715u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788731; }  /* 00788715 JE 0x788731 */
    s3_instruction(c, 0x00788717u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788717 MOV ECX,EDI */
    s3_instruction(c, 0x00788719u, 5u, 0xffc7df0be8ull, 0x0ull);
    {   /* 00788719 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78871eu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078871eu);
    s3_instruction(c, 0x0078871eu, 6u, 0x8e8968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x8e8u);  /* 0078871e LEA EDX,dword ptr [ESI + 0x8e8] */
    s3_instruction(c, 0x00788724u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788724 MOV ECX,EAX */
    s3_instruction(c, 0x00788726u, 5u, 0xffc8de86e8ull, 0x0ull);
    {   /* 00788726 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78872bu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078872bu);
    s3_instruction(c, 0x0078872bu, 6u, 0x8f08689ull, 0x0ull);
    wr32((c->r[6] + 0x8f0u), (uint32_t)(c->r[0]));  /* 0078872b MOV dword ptr [ESI + 0x8f0],EAX */
L_00788731: ;
    s3_instruction(c, 0x00788731u, 5u, 0xbefc5068ull, 0x0ull);
    {   /* 00788731 PUSH 0xbefc50 */
        uint32_t v_ = 0xbefc50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788736u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00788736 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00788739u, 1u, 0x50ull, 0x0ull);
    {   /* 00788739 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078873au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0078873a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078873du, 5u, 0xeb907e8ull, 0x0ull);
    {   /* 0078873d CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x788742u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00788742u);
    s3_instruction(c, 0x00788742u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788742 MOV ECX,EAX */
    s3_instruction(c, 0x00788744u, 5u, 0xeb99ce8ull, 0x0ull);
    {   /* 00788744 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x788749u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00788749u);
    s3_instruction(c, 0x00788749u, 2u, 0xc084ull, 0x0ull);
    {   /* 00788749 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078874bu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788767; }  /* 0078874b JE 0x788767 */
    s3_instruction(c, 0x0078874du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078874d MOV ECX,EDI */
    s3_instruction(c, 0x0078874fu, 5u, 0xffc7ded5e8ull, 0x0ull);
    {   /* 0078874f CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x788754u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00788754u);
    s3_instruction(c, 0x00788754u, 6u, 0x914968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x914u);  /* 00788754 LEA EDX,dword ptr [ESI + 0x914] */
    s3_instruction(c, 0x0078875au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078875a MOV ECX,EAX */
    s3_instruction(c, 0x0078875cu, 5u, 0xffc8de50e8ull, 0x0ull);
    {   /* 0078875c CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x788761u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00788761u);
    s3_instruction(c, 0x00788761u, 6u, 0x91c8689ull, 0x0ull);
    wr32((c->r[6] + 0x91cu), (uint32_t)(c->r[0]));  /* 00788761 MOV dword ptr [ESI + 0x91c],EAX */
L_00788767: ;
    s3_instruction(c, 0x00788767u, 5u, 0xbefc4068ull, 0x0ull);
    {   /* 00788767 PUSH 0xbefc40 */
        uint32_t v_ = 0xbefc40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078876cu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0078876c LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0078876fu, 1u, 0x50ull, 0x0ull);
    {   /* 0078876f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788770u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788770 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788773u, 5u, 0xeb8d1e8ull, 0x0ull);
    {   /* 00788773 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x788778u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00788778u);
    s3_instruction(c, 0x00788778u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788778 MOV ECX,EAX */
    s3_instruction(c, 0x0078877au, 5u, 0xeb966e8ull, 0x0ull);
    {   /* 0078877a CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78877fu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078877fu);
    s3_instruction(c, 0x0078877fu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078877f TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788781u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078879d; }  /* 00788781 JE 0x78879d */
    s3_instruction(c, 0x00788783u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788783 MOV ECX,EDI */
    s3_instruction(c, 0x00788785u, 5u, 0xffc7de9fe8ull, 0x0ull);
    {   /* 00788785 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78878au);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078878au);
    s3_instruction(c, 0x0078878au, 6u, 0x940968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x940u);  /* 0078878a LEA EDX,dword ptr [ESI + 0x940] */
    s3_instruction(c, 0x00788790u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788790 MOV ECX,EAX */
    s3_instruction(c, 0x00788792u, 5u, 0xffc8de1ae8ull, 0x0ull);
    {   /* 00788792 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x788797u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00788797u);
    s3_instruction(c, 0x00788797u, 6u, 0x9488689ull, 0x0ull);
    wr32((c->r[6] + 0x948u), (uint32_t)(c->r[0]));  /* 00788797 MOV dword ptr [ESI + 0x948],EAX */
L_0078879d: ;
    s3_instruction(c, 0x0078879du, 5u, 0xbefc3068ull, 0x0ull);
    {   /* 0078879d PUSH 0xbefc30 */
        uint32_t v_ = 0xbefc30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007887a2u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007887a2 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007887a5u, 1u, 0x50ull, 0x0ull);
    {   /* 007887a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007887a6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007887a6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007887a9u, 5u, 0xeb89be8ull, 0x0ull);
    {   /* 007887a9 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x7887aeu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x007887aeu);
    s3_instruction(c, 0x007887aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007887ae MOV ECX,EAX */
    s3_instruction(c, 0x007887b0u, 5u, 0xeb930e8ull, 0x0ull);
    {   /* 007887b0 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7887b5u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x007887b5u);
    s3_instruction(c, 0x007887b5u, 2u, 0xc084ull, 0x0ull);
    {   /* 007887b5 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007887b7u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007887cc; }  /* 007887b7 JE 0x7887cc */
    s3_instruction(c, 0x007887b9u, 6u, 0x7f8968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x7f8u);  /* 007887b9 LEA EDX,dword ptr [ESI + 0x7f8] */
    s3_instruction(c, 0x007887bfu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007887bf MOV ECX,EBX */
    s3_instruction(c, 0x007887c1u, 5u, 0xffc8ddebe8ull, 0x0ull);
    {   /* 007887c1 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7887c6u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007887c6u);
    s3_instruction(c, 0x007887c6u, 6u, 0x8008689ull, 0x0ull);
    wr32((c->r[6] + 0x800u), (uint32_t)(c->r[0]));  /* 007887c6 MOV dword ptr [ESI + 0x800],EAX */
L_007887cc: ;
    s3_instruction(c, 0x007887ccu, 5u, 0xbefc2068ull, 0x0ull);
    {   /* 007887cc PUSH 0xbefc20 */
        uint32_t v_ = 0xbefc20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007887d1u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007887d1 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007887d4u, 1u, 0x50ull, 0x0ull);
    {   /* 007887d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007887d5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007887d5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007887d8u, 5u, 0xeb86ce8ull, 0x0ull);
    {   /* 007887d8 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x7887ddu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x007887ddu);
    s3_instruction(c, 0x007887ddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007887dd MOV ECX,EAX */
    s3_instruction(c, 0x007887dfu, 5u, 0xeb901e8ull, 0x0ull);
    {   /* 007887df CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7887e4u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x007887e4u);
    s3_instruction(c, 0x007887e4u, 2u, 0xc084ull, 0x0ull);
    {   /* 007887e4 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007887e6u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007887fb; }  /* 007887e6 JE 0x7887fb */
    s3_instruction(c, 0x007887e8u, 6u, 0x81c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x81cu);  /* 007887e8 LEA EDX,dword ptr [ESI + 0x81c] */
    s3_instruction(c, 0x007887eeu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007887ee MOV ECX,EBX */
    s3_instruction(c, 0x007887f0u, 5u, 0xffc8ddbce8ull, 0x0ull);
    {   /* 007887f0 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7887f5u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007887f5u);
    s3_instruction(c, 0x007887f5u, 6u, 0x8248689ull, 0x0ull);
    wr32((c->r[6] + 0x824u), (uint32_t)(c->r[0]));  /* 007887f5 MOV dword ptr [ESI + 0x824],EAX */
L_007887fb: ;
    s3_instruction(c, 0x007887fbu, 5u, 0xbefbd068ull, 0x0ull);
    {   /* 007887fb PUSH 0xbefbd0 */
        uint32_t v_ = 0xbefbd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788800u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00788800 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00788803u, 1u, 0x50ull, 0x0ull);
    {   /* 00788803 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788804u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788804 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788807u, 5u, 0xeb83de8ull, 0x0ull);
    {   /* 00788807 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78880cu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078880cu);
    s3_instruction(c, 0x0078880cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078880c MOV ECX,EAX */
    s3_instruction(c, 0x0078880eu, 5u, 0xeb8d2e8ull, 0x0ull);
    {   /* 0078880e CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x788813u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00788813u);
    s3_instruction(c, 0x00788813u, 2u, 0xc084ull, 0x0ull);
    {   /* 00788813 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788815u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078882a; }  /* 00788815 JE 0x78882a */
    s3_instruction(c, 0x00788817u, 6u, 0xa54968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xa54u);  /* 00788817 LEA EDX,dword ptr [ESI + 0xa54] */
    s3_instruction(c, 0x0078881du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0078881d MOV ECX,EBX */
    s3_instruction(c, 0x0078881fu, 5u, 0xffc8dd8de8ull, 0x0ull);
    {   /* 0078881f CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x788824u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00788824u);
    s3_instruction(c, 0x00788824u, 6u, 0xa5c8689ull, 0x0ull);
    wr32((c->r[6] + 0xa5cu), (uint32_t)(c->r[0]));  /* 00788824 MOV dword ptr [ESI + 0xa5c],EAX */
L_0078882a: ;
    s3_instruction(c, 0x0078882au, 5u, 0xbefb6068ull, 0x0ull);
    {   /* 0078882a PUSH 0xbefb60 */
        uint32_t v_ = 0xbefb60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078882fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0078882f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00788832u, 1u, 0x50ull, 0x0ull);
    {   /* 00788832 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788833u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00788833 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788836u, 5u, 0xeb80ee8ull, 0x0ull);
    {   /* 00788836 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78883bu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078883bu);
    s3_instruction(c, 0x0078883bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078883b MOV ECX,EAX */
    s3_instruction(c, 0x0078883du, 5u, 0xeb8a3e8ull, 0x0ull);
    {   /* 0078883d CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x788842u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00788842u);
    s3_instruction(c, 0x00788842u, 2u, 0xc084ull, 0x0ull);
    {   /* 00788842 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788844u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788873; }  /* 00788844 JE 0x788873 */
    s3_instruction(c, 0x00788846u, 6u, 0xb50968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xb50u);  /* 00788846 LEA EDX,dword ptr [ESI + 0xb50] */
    s3_instruction(c, 0x0078884cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0078884c MOV ECX,EBX */
    s3_instruction(c, 0x0078884eu, 5u, 0xffc8dd5ee8ull, 0x0ull);
    {   /* 0078884e CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x788853u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00788853u);
    s3_instruction(c, 0x00788853u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788853 MOV ECX,EDI */
    s3_instruction(c, 0x00788855u, 6u, 0xb588689ull, 0x0ull);
    wr32((c->r[6] + 0xb58u), (uint32_t)(c->r[0]));  /* 00788855 MOV dword ptr [ESI + 0xb58],EAX */
    s3_instruction(c, 0x0078885bu, 5u, 0xffc7ddc9e8ull, 0x0ull);
    {   /* 0078885b CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x788860u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00788860u);
    s3_instruction(c, 0x00788860u, 6u, 0xb5c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xb5cu);  /* 00788860 LEA EDX,dword ptr [ESI + 0xb5c] */
    s3_instruction(c, 0x00788866u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788866 MOV ECX,EAX */
    s3_instruction(c, 0x00788868u, 5u, 0xffc8dd44e8ull, 0x0ull);
    {   /* 00788868 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78886du);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078886du);
    s3_instruction(c, 0x0078886du, 6u, 0xb648689ull, 0x0ull);
    wr32((c->r[6] + 0xb64u), (uint32_t)(c->r[0]));  /* 0078886d MOV dword ptr [ESI + 0xb64],EAX */
L_00788873: ;
    s3_instruction(c, 0x00788873u, 5u, 0xbefb2068ull, 0x0ull);
    {   /* 00788873 PUSH 0xbefb20 */
        uint32_t v_ = 0xbefb20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788878u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00788878 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0078887bu, 1u, 0x50ull, 0x0ull);
    {   /* 0078887b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078887cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0078887c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078887fu, 5u, 0xeb7c5e8ull, 0x0ull);
    {   /* 0078887f CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x788884u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00788884u);
    s3_instruction(c, 0x00788884u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788884 MOV ECX,EAX */
    s3_instruction(c, 0x00788886u, 5u, 0xeb85ae8ull, 0x0ull);
    {   /* 00788886 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78888bu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078888bu);
    s3_instruction(c, 0x0078888bu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078888b TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078888du, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007888bc; }  /* 0078888d JE 0x7888bc */
    s3_instruction(c, 0x0078888fu, 6u, 0xb98968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xb98u);  /* 0078888f LEA EDX,dword ptr [ESI + 0xb98] */
    s3_instruction(c, 0x00788895u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00788895 MOV ECX,EBX */
    s3_instruction(c, 0x00788897u, 5u, 0xffc8dd15e8ull, 0x0ull);
    {   /* 00788897 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78889cu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078889cu);
    s3_instruction(c, 0x0078889cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078889c MOV ECX,EDI */
    s3_instruction(c, 0x0078889eu, 6u, 0xba08689ull, 0x0ull);
    wr32((c->r[6] + 0xba0u), (uint32_t)(c->r[0]));  /* 0078889e MOV dword ptr [ESI + 0xba0],EAX */
    s3_instruction(c, 0x007888a4u, 5u, 0xffc7dd80e8ull, 0x0ull);
    {   /* 007888a4 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x7888a9u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x007888a9u);
    s3_instruction(c, 0x007888a9u, 6u, 0xba4968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xba4u);  /* 007888a9 LEA EDX,dword ptr [ESI + 0xba4] */
    s3_instruction(c, 0x007888afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007888af MOV ECX,EAX */
    s3_instruction(c, 0x007888b1u, 5u, 0xffc8dcfbe8ull, 0x0ull);
    {   /* 007888b1 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7888b6u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007888b6u);
    s3_instruction(c, 0x007888b6u, 6u, 0xbac8689ull, 0x0ull);
    wr32((c->r[6] + 0xbacu), (uint32_t)(c->r[0]));  /* 007888b6 MOV dword ptr [ESI + 0xbac],EAX */
L_007888bc: ;
    s3_instruction(c, 0x007888bcu, 5u, 0xbefb1068ull, 0x0ull);
    {   /* 007888bc PUSH 0xbefb10 */
        uint32_t v_ = 0xbefb10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007888c1u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007888c1 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007888c4u, 1u, 0x50ull, 0x0ull);
    {   /* 007888c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007888c5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007888c5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007888c8u, 5u, 0xeb77ce8ull, 0x0ull);
    {   /* 007888c8 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x7888cdu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x007888cdu);
    s3_instruction(c, 0x007888cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007888cd MOV ECX,EAX */
    s3_instruction(c, 0x007888cfu, 5u, 0xeb811e8ull, 0x0ull);
    {   /* 007888cf CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7888d4u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x007888d4u);
    s3_instruction(c, 0x007888d4u, 2u, 0xc084ull, 0x0ull);
    {   /* 007888d4 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007888d6u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00788905; }  /* 007888d6 JE 0x788905 */
    s3_instruction(c, 0x007888d8u, 6u, 0xbbc968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xbbcu);  /* 007888d8 LEA EDX,dword ptr [ESI + 0xbbc] */
    s3_instruction(c, 0x007888deu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007888de MOV ECX,EBX */
    s3_instruction(c, 0x007888e0u, 5u, 0xffc8dccce8ull, 0x0ull);
    {   /* 007888e0 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7888e5u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007888e5u);
    s3_instruction(c, 0x007888e5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007888e5 MOV ECX,EDI */
    s3_instruction(c, 0x007888e7u, 6u, 0xbc48689ull, 0x0ull);
    wr32((c->r[6] + 0xbc4u), (uint32_t)(c->r[0]));  /* 007888e7 MOV dword ptr [ESI + 0xbc4],EAX */
    s3_instruction(c, 0x007888edu, 5u, 0xffc7dd37e8ull, 0x0ull);
    {   /* 007888ed CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x7888f2u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x007888f2u);
    s3_instruction(c, 0x007888f2u, 6u, 0xbc8968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xbc8u);  /* 007888f2 LEA EDX,dword ptr [ESI + 0xbc8] */
    s3_instruction(c, 0x007888f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007888f8 MOV ECX,EAX */
    s3_instruction(c, 0x007888fau, 5u, 0xffc8dcb2e8ull, 0x0ull);
    {   /* 007888fa CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7888ffu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007888ffu);
    s3_instruction(c, 0x007888ffu, 6u, 0xbd08689ull, 0x0ull);
    wr32((c->r[6] + 0xbd0u), (uint32_t)(c->r[0]));  /* 007888ff MOV dword ptr [ESI + 0xbd0],EAX */
L_00788905: ;
    s3_instruction(c, 0x00788905u, 5u, 0xbefb0068ull, 0x0ull);
    {   /* 00788905 PUSH 0xbefb00 */
        uint32_t v_ = 0xbefb00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078890au, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0078890a LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0078890du, 1u, 0x50ull, 0x0ull);
    {   /* 0078890d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078890eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0078890e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00788911u, 5u, 0xeb733e8ull, 0x0ull);
    {   /* 00788911 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x788916u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00788916u);
    s3_instruction(c, 0x00788916u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788916 MOV ECX,EAX */
    s3_instruction(c, 0x00788918u, 5u, 0xeb7c8e8ull, 0x0ull);
    {   /* 00788918 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78891du);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078891du);
    s3_instruction(c, 0x0078891du, 2u, 0xc084ull, 0x0ull);
    {   /* 0078891d TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078891fu, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078894e; }  /* 0078891f JE 0x78894e */
    s3_instruction(c, 0x00788921u, 6u, 0xbe0968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xbe0u);  /* 00788921 LEA EDX,dword ptr [ESI + 0xbe0] */
    s3_instruction(c, 0x00788927u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00788927 MOV ECX,EBX */
    s3_instruction(c, 0x00788929u, 5u, 0xffc8dc83e8ull, 0x0ull);
    {   /* 00788929 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78892eu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078892eu);
    s3_instruction(c, 0x0078892eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078892e MOV ECX,EDI */
    s3_instruction(c, 0x00788930u, 6u, 0xbe88689ull, 0x0ull);
    wr32((c->r[6] + 0xbe8u), (uint32_t)(c->r[0]));  /* 00788930 MOV dword ptr [ESI + 0xbe8],EAX */
    s3_instruction(c, 0x00788936u, 5u, 0xffc7dceee8ull, 0x0ull);
    {   /* 00788936 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78893bu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078893bu);
    s3_instruction(c, 0x0078893bu, 6u, 0xbec968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xbecu);  /* 0078893b LEA EDX,dword ptr [ESI + 0xbec] */
    s3_instruction(c, 0x00788941u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00788941 MOV ECX,EAX */
    s3_instruction(c, 0x00788943u, 5u, 0xffc8dc69e8ull, 0x0ull);
    {   /* 00788943 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x788948u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00788948u);
    s3_instruction(c, 0x00788948u, 6u, 0xbf48689ull, 0x0ull);
    wr32((c->r[6] + 0xbf4u), (uint32_t)(c->r[0]));  /* 00788948 MOV dword ptr [ESI + 0xbf4],EAX */
L_0078894e: ;
    s3_instruction(c, 0x0078894eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078894e MOV ECX,EDI */
    s3_instruction(c, 0x00788950u, 5u, 0xffc7dc9ee8ull, 0x0ull);
    {   /* 00788950 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x788955u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00788955u);
    s3_instruction(c, 0x00788955u, 6u, 0x90c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x90cu);  /* 00788955 LEA EDX,dword ptr [ESI + 0x90c] */
    s3_instruction(c, 0x0078895bu, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 0078895b MOV CL,AL */
    s3_instruction(c, 0x0078895du, 5u, 0xbb25e8ull, 0x0ull);
    {   /* 0078895d CALL 0x794487 */
        c->r[4] -= 4; wr32(c->r[4], 0x788962u);
        recomp_call(c, 0x794487u);
    }
    s3_verify_return(c, 0x00788962u);
    s3_instruction(c, 0x00788962u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00788962 MOV ECX,EDI */
    s3_instruction(c, 0x00788964u, 6u, 0x9108689ull, 0x0ull);
    wr32((c->r[6] + 0x910u), (uint32_t)(c->r[0]));  /* 00788964 MOV dword ptr [ESI + 0x910],EAX */
    s3_instruction(c, 0x0078896au, 5u, 0xffc7dc84e8ull, 0x0ull);
    {   /* 0078896a CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x78896fu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0078896fu);
    s3_instruction(c, 0x0078896fu, 6u, 0x938968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x938u);  /* 0078896f LEA EDX,dword ptr [ESI + 0x938] */
    s3_instruction(c, 0x00788975u, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 00788975 MOV CL,AL */
    s3_instruction(c, 0x00788977u, 5u, 0xbb0be8ull, 0x0ull);
    {   /* 00788977 CALL 0x794487 */
        c->r[4] -= 4; wr32(c->r[4], 0x78897cu);
        recomp_call(c, 0x794487u);
    }
    s3_verify_return(c, 0x0078897cu);
    s3_instruction(c, 0x0078897cu, 6u, 0x93c8689ull, 0x0ull);
    wr32((c->r[6] + 0x93cu), (uint32_t)(c->r[0]));  /* 0078897c MOV dword ptr [ESI + 0x93c],EAX */
    s3_instruction(c, 0x00788982u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00788982 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00788984u, 6u, 0xca4c681ull, 0x0ull);
    {   /* 00788984 ADD ESI,0xca4 */
        uint32_t a_ = c->r[6], b_ = 0xca4u;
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
L_0078898a: ;
    s3_instruction(c, 0x0078898au, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0078898a LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0078898du, 1u, 0x53ull, 0x0ull);
    {   /* 0078898d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078898eu, 1u, 0x50ull, 0x0ull);
    {   /* 0078898e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078898fu, 5u, 0x4fe3e8ull, 0x0ull);
    {   /* 0078898f CALL 0x78d977 */
        c->r[4] -= 4; wr32(c->r[4], 0x788994u);
        recomp_call(c, 0x78d977u);
    }
    s3_verify_return(c, 0x00788994u);
    s3_instruction(c, 0x00788994u, 1u, 0x59ull, 0x0ull);
    {   /* 00788994 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788995u, 1u, 0x59ull, 0x0ull);
    {   /* 00788995 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00788996u, 1u, 0x50ull, 0x0ull);
    {   /* 00788996 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00788997u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00788997 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0078899au, 1u, 0x50ull, 0x0ull);
    {   /* 0078899a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078899bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0078899b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078899eu, 5u, 0xeb6a6e8ull, 0x0ull);
    {   /* 0078899e CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x7889a3u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x007889a3u);
    s3_instruction(c, 0x007889a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007889a3 MOV ECX,EAX */
    s3_instruction(c, 0x007889a5u, 5u, 0xeb73be8ull, 0x0ull);
    {   /* 007889a5 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7889aau);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x007889aau);
    s3_instruction(c, 0x007889aau, 2u, 0xc084ull, 0x0ull);
    {   /* 007889aa TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007889acu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007889b6; }  /* 007889ac JE 0x7889b6 */
    s3_instruction(c, 0x007889aeu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007889ae MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007889b0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007889b0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007889b2u, 1u, 0x57ull, 0x0ull);
    {   /* 007889b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007889b3u, 3u, 0x1850ffull, 0x0ull);
    {   /* 007889b3 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x7889b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007889b6u);
L_007889b6: ;
    s3_instruction(c, 0x007889b6u, 1u, 0x43ull, 0x0ull);
    {   /* 007889b6 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007889b7u, 3u, 0x8c683ull, 0x0ull);
    {   /* 007889b7 ADD ESI,0x8 */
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
    s3_instruction(c, 0x007889bau, 3u, 0x7fb83ull, 0x0ull);
    {   /* 007889ba CMP EBX,0x7 */
        uint32_t a_ = c->r[3], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007889bdu, 2u, 0xcb7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0078898a; }  /* 007889bd JL 0x78898a */
    s3_instruction(c, 0x007889bfu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007889bf MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007889c2u, 5u, 0x8068ull, 0x0ull);
    {   /* 007889c2 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007889c7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007889c7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007889cau, 1u, 0x50ull, 0x0ull);
    {   /* 007889ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007889cbu, 5u, 0xeb071e8ull, 0x0ull);
    {   /* 007889cb CALL 0x873a41 */
        c->r[4] -= 4; wr32(c->r[4], 0x7889d0u);
        recomp_call(c, 0x873a41u);
    }
    s3_verify_return(c, 0x007889d0u);
    s3_instruction(c, 0x007889d0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007889d0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007889d3u, 1u, 0x5full, 0x0ull);
    {   /* 007889d3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007889d4u, 1u, 0x5eull, 0x0ull);
    {   /* 007889d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007889d5u, 1u, 0x5bull, 0x0ull);
    {   /* 007889d5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007889d6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007889d6 LEAVE */
    s3_instruction(c, 0x007889d7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007889d7 RET 0x8 */
}
void fn_00789dc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00789dc7u, 1u, 0x56ull, 0x0ull);
    {   /* 00789dc7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789dc8u, 1u, 0x57ull, 0x0ull);
    {   /* 00789dc8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789dc9u, 5u, 0x20868ull, 0x0ull);
    {   /* 00789dc9 PUSH 0x208 */
        uint32_t v_ = 0x208u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789dceu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00789dce MOV EDI,ECX */
    s3_instruction(c, 0x00789dd0u, 2u, 0x6aull, 0x0ull);
    {   /* 00789dd0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789dd2u, 1u, 0x57ull, 0x0ull);
    {   /* 00789dd2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789dd3u, 5u, 0x2d7268e8ull, 0x0ull);
    {   /* 00789dd3 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x789dd8u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00789dd8u);
    s3_instruction(c, 0x00789dd8u, 4u, 0x1824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x18u));  /* 00789dd8 MOV ESI,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00789ddcu, 3u, 0x7876ffull, 0x0ull);
    {   /* 00789ddc PUSH dword ptr [ESI + 0x78] */
        uint32_t v_ = rd32((c->r[6] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789ddfu, 3u, 0x70468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x70u);  /* 00789ddf LEA EAX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x00789de2u, 1u, 0x50ull, 0x0ull);
    {   /* 00789de2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789de3u, 5u, 0xffc8c77be8ull, 0x0ull);
    {   /* 00789de3 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x789de8u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00789de8u);
    s3_instruction(c, 0x00789de8u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00789de8 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x00789deau, 2u, 0x206aull, 0x0ull);
    {   /* 00789dea PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789decu, 6u, 0x118868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x118u);  /* 00789dec LEA EAX,dword ptr [ESI + 0x118] */
    s3_instruction(c, 0x00789df2u, 1u, 0x50ull, 0x0ull);
    {   /* 00789df2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789df3u, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 00789df3 LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00789df6u, 1u, 0x50ull, 0x0ull);
    {   /* 00789df6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789df7u, 5u, 0x2d6e04e8ull, 0x0ull);
    {   /* 00789df7 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x789dfcu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00789dfcu);
    s3_instruction(c, 0x00789dfcu, 6u, 0xc0b6ffull, 0x0ull);
    {   /* 00789dfc PUSH dword ptr [ESI + 0xc0] */
        uint32_t v_ = rd32((c->r[6] + 0xc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789e02u, 6u, 0xb8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb8u);  /* 00789e02 LEA EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00789e08u, 1u, 0x50ull, 0x0ull);
    {   /* 00789e08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789e09u, 5u, 0xffc8c755e8ull, 0x0ull);
    {   /* 00789e09 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x789e0eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00789e0eu);
    s3_instruction(c, 0x00789e0eu, 3u, 0x244789ull, 0x0ull);
    wr32((c->r[7] + 0x24u), (uint32_t)(c->r[0]));  /* 00789e0e MOV dword ptr [EDI + 0x24],EAX */
    s3_instruction(c, 0x00789e11u, 6u, 0xccb6ffull, 0x0ull);
    {   /* 00789e11 PUSH dword ptr [ESI + 0xcc] */
        uint32_t v_ = rd32((c->r[6] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789e17u, 6u, 0xc4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc4u);  /* 00789e17 LEA EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00789e1du, 1u, 0x50ull, 0x0ull);
    {   /* 00789e1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789e1eu, 5u, 0xffc8c740e8ull, 0x0ull);
    {   /* 00789e1e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x789e23u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00789e23u);
    s3_instruction(c, 0x00789e23u, 3u, 0x344789ull, 0x0ull);
    wr32((c->r[7] + 0x34u), (uint32_t)(c->r[0]));  /* 00789e23 MOV dword ptr [EDI + 0x34],EAX */
    s3_instruction(c, 0x00789e26u, 6u, 0xd8b6ffull, 0x0ull);
    {   /* 00789e26 PUSH dword ptr [ESI + 0xd8] */
        uint32_t v_ = rd32((c->r[6] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789e2cu, 6u, 0xd0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd0u);  /* 00789e2c LEA EAX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00789e32u, 1u, 0x50ull, 0x0ull);
    {   /* 00789e32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789e33u, 5u, 0xffc8c72be8ull, 0x0ull);
    {   /* 00789e33 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x789e38u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00789e38u);
    s3_instruction(c, 0x00789e38u, 3u, 0x444789ull, 0x0ull);
    wr32((c->r[7] + 0x44u), (uint32_t)(c->r[0]));  /* 00789e38 MOV dword ptr [EDI + 0x44],EAX */
    s3_instruction(c, 0x00789e3bu, 6u, 0xe4b6ffull, 0x0ull);
    {   /* 00789e3b PUSH dword ptr [ESI + 0xe4] */
        uint32_t v_ = rd32((c->r[6] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789e41u, 6u, 0xdc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xdcu);  /* 00789e41 LEA EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x00789e47u, 1u, 0x50ull, 0x0ull);
    {   /* 00789e47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789e48u, 5u, 0xffc8c716e8ull, 0x0ull);
    {   /* 00789e48 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x789e4du);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00789e4du);
    s3_instruction(c, 0x00789e4du, 3u, 0x40c483ull, 0x0ull);
    {   /* 00789e4d ADD ESP,0x40 */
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
    s3_instruction(c, 0x00789e50u, 3u, 0x544789ull, 0x0ull);
    wr32((c->r[7] + 0x54u), (uint32_t)(c->r[0]));  /* 00789e50 MOV dword ptr [EDI + 0x54],EAX */
    s3_instruction(c, 0x00789e53u, 6u, 0xf0b6ffull, 0x0ull);
    {   /* 00789e53 PUSH dword ptr [ESI + 0xf0] */
        uint32_t v_ = rd32((c->r[6] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789e59u, 6u, 0xe8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe8u);  /* 00789e59 LEA EAX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x00789e5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00789e5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789e60u, 5u, 0xffc8c6fee8ull, 0x0ull);
    {   /* 00789e60 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x789e65u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00789e65u);
    s3_instruction(c, 0x00789e65u, 3u, 0x644789ull, 0x0ull);
    wr32((c->r[7] + 0x64u), (uint32_t)(c->r[0]));  /* 00789e65 MOV dword ptr [EDI + 0x64],EAX */
    s3_instruction(c, 0x00789e68u, 6u, 0xfcb6ffull, 0x0ull);
    {   /* 00789e68 PUSH dword ptr [ESI + 0xfc] */
        uint32_t v_ = rd32((c->r[6] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789e6eu, 6u, 0xf4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xf4u);  /* 00789e6e LEA EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x00789e74u, 1u, 0x50ull, 0x0ull);
    {   /* 00789e74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789e75u, 5u, 0xffc8c6e9e8ull, 0x0ull);
    {   /* 00789e75 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x789e7au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00789e7au);
    s3_instruction(c, 0x00789e7au, 3u, 0x744789ull, 0x0ull);
    wr32((c->r[7] + 0x74u), (uint32_t)(c->r[0]));  /* 00789e7a MOV dword ptr [EDI + 0x74],EAX */
    s3_instruction(c, 0x00789e7du, 3u, 0x4876ffull, 0x0ull);
    {   /* 00789e7d PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789e80u, 3u, 0x40468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x40u);  /* 00789e80 LEA EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x00789e83u, 1u, 0x50ull, 0x0ull);
    {   /* 00789e83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789e84u, 5u, 0xffc8c6dae8ull, 0x0ull);
    {   /* 00789e84 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x789e89u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00789e89u);
    s3_instruction(c, 0x00789e89u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00789e89 ADD ESP,0x18 */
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
    s3_instruction(c, 0x00789e8cu, 3u, 0x3f883ull, 0x0ull);
    {   /* 00789e8c CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00789e8fu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00789e9f; }  /* 00789e8f JNE 0x789e9f */
    s3_instruction(c, 0x00789e91u, 6u, 0xa8b6ffull, 0x0ull);
    {   /* 00789e91 PUSH dword ptr [ESI + 0xa8] */
        uint32_t v_ = rd32((c->r[6] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789e97u, 6u, 0xa0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa0u);  /* 00789e97 LEA EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00789e9du, 2u, 0xcebull, 0x0ull);
    goto L_00789eab;  /* 00789e9d JMP 0x789eab */
L_00789e9f: ;
    s3_instruction(c, 0x00789e9fu, 6u, 0x9cb6ffull, 0x0ull);
    {   /* 00789e9f PUSH dword ptr [ESI + 0x9c] */
        uint32_t v_ = rd32((c->r[6] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789ea5u, 6u, 0x94868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x94u);  /* 00789ea5 LEA EAX,dword ptr [ESI + 0x94] */
L_00789eab: ;
    s3_instruction(c, 0x00789eabu, 1u, 0x50ull, 0x0ull);
    {   /* 00789eab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789eacu, 5u, 0xffc8c6b2e8ull, 0x0ull);
    {   /* 00789eac CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x789eb1u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00789eb1u);
    s3_instruction(c, 0x00789eb1u, 6u, 0x848789ull, 0x0ull);
    wr32((c->r[7] + 0x84u), (uint32_t)(c->r[0]));  /* 00789eb1 MOV dword ptr [EDI + 0x84],EAX */
    s3_instruction(c, 0x00789eb7u, 6u, 0x15086ddull, 0x0ull);
    fpush(c, rdf64((c->r[6] + 0x150u)));  /* 00789eb7 FLD double ptr [ESI + 0x150] */
    s3_instruction(c, 0x00789ebdu, 1u, 0x59ull, 0x0ull);
    {   /* 00789ebd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00789ebeu, 6u, 0x1e09fddull, 0x0ull);
    {   /* 00789ebe FSTP double ptr [EDI + 0x1e0] */
        wrf64((c->r[7] + 0x1e0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00789ec4u, 1u, 0x59ull, 0x0ull);
    {   /* 00789ec4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00789ec5u, 6u, 0x190b6ffull, 0x0ull);
    {   /* 00789ec5 PUSH dword ptr [ESI + 0x190] */
        uint32_t v_ = rd32((c->r[6] + 0x190u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789ecbu, 6u, 0x188868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x188u);  /* 00789ecb LEA EAX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x00789ed1u, 1u, 0x50ull, 0x0ull);
    {   /* 00789ed1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789ed2u, 5u, 0xffd7ebbee8ull, 0x0ull);
    {   /* 00789ed2 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x789ed7u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x00789ed7u);
    s3_instruction(c, 0x00789ed7u, 6u, 0x1e88789ull, 0x0ull);
    wr32((c->r[7] + 0x1e8u), (uint32_t)(c->r[0]));  /* 00789ed7 MOV dword ptr [EDI + 0x1e8],EAX */
    s3_instruction(c, 0x00789eddu, 6u, 0x19cb6ffull, 0x0ull);
    {   /* 00789edd PUSH dword ptr [ESI + 0x19c] */
        uint32_t v_ = rd32((c->r[6] + 0x19cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789ee3u, 6u, 0x194c681ull, 0x0ull);
    {   /* 00789ee3 ADD ESI,0x194 */
        uint32_t a_ = c->r[6], b_ = 0x194u;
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
    s3_instruction(c, 0x00789ee9u, 1u, 0x56ull, 0x0ull);
    {   /* 00789ee9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789eeau, 5u, 0xffd7eba6e8ull, 0x0ull);
    {   /* 00789eea CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x789eefu);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x00789eefu);
    s3_instruction(c, 0x00789eefu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00789eef ADD ESP,0x10 */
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
    s3_instruction(c, 0x00789ef2u, 6u, 0x1ec8789ull, 0x0ull);
    wr32((c->r[7] + 0x1ecu), (uint32_t)(c->r[0]));  /* 00789ef2 MOV dword ptr [EDI + 0x1ec],EAX */
    s3_instruction(c, 0x00789ef8u, 1u, 0x5full, 0x0ull);
    {   /* 00789ef8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00789ef9u, 1u, 0x5eull, 0x0ull);
    {   /* 00789ef9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00789efau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00789efa RET 0x4 */
}
void fn_00789efd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00789efdu, 1u, 0x56ull, 0x0ull);
    {   /* 00789efd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789efeu, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00789efe MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00789f02u, 1u, 0x57ull, 0x0ull);
    {   /* 00789f02 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789f03u, 2u, 0x206aull, 0x0ull);
    {   /* 00789f03 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789f05u, 6u, 0x118868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x118u);  /* 00789f05 LEA EAX,dword ptr [ESI + 0x118] */
    s3_instruction(c, 0x00789f0bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00789f0b MOV EDI,ECX */
    s3_instruction(c, 0x00789f0du, 1u, 0x50ull, 0x0ull);
    {   /* 00789f0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789f0eu, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 00789f0e LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00789f11u, 1u, 0x50ull, 0x0ull);
    {   /* 00789f11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789f12u, 5u, 0x2d6ce9e8ull, 0x0ull);
    {   /* 00789f12 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x789f17u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00789f17u);
    s3_instruction(c, 0x00789f17u, 6u, 0xc0b6ffull, 0x0ull);
    {   /* 00789f17 PUSH dword ptr [ESI + 0xc0] */
        uint32_t v_ = rd32((c->r[6] + 0xc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789f1du, 6u, 0xb8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb8u);  /* 00789f1d LEA EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00789f23u, 1u, 0x50ull, 0x0ull);
    {   /* 00789f23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789f24u, 5u, 0xffc8c63ae8ull, 0x0ull);
    {   /* 00789f24 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x789f29u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00789f29u);
    s3_instruction(c, 0x00789f29u, 3u, 0x244789ull, 0x0ull);
    wr32((c->r[7] + 0x24u), (uint32_t)(c->r[0]));  /* 00789f29 MOV dword ptr [EDI + 0x24],EAX */
    s3_instruction(c, 0x00789f2cu, 6u, 0xd8b6ffull, 0x0ull);
    {   /* 00789f2c PUSH dword ptr [ESI + 0xd8] */
        uint32_t v_ = rd32((c->r[6] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789f32u, 6u, 0xd0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd0u);  /* 00789f32 LEA EAX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00789f38u, 1u, 0x50ull, 0x0ull);
    {   /* 00789f38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789f39u, 5u, 0xffc8c625e8ull, 0x0ull);
    {   /* 00789f39 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x789f3eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00789f3eu);
    s3_instruction(c, 0x00789f3eu, 3u, 0x444789ull, 0x0ull);
    wr32((c->r[7] + 0x44u), (uint32_t)(c->r[0]));  /* 00789f3e MOV dword ptr [EDI + 0x44],EAX */
    s3_instruction(c, 0x00789f41u, 6u, 0xf0b6ffull, 0x0ull);
    {   /* 00789f41 PUSH dword ptr [ESI + 0xf0] */
        uint32_t v_ = rd32((c->r[6] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789f47u, 6u, 0xe8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe8u);  /* 00789f47 LEA EAX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x00789f4du, 1u, 0x50ull, 0x0ull);
    {   /* 00789f4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789f4eu, 5u, 0xffc8c610e8ull, 0x0ull);
    {   /* 00789f4e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x789f53u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00789f53u);
    s3_instruction(c, 0x00789f53u, 3u, 0x644789ull, 0x0ull);
    wr32((c->r[7] + 0x64u), (uint32_t)(c->r[0]));  /* 00789f53 MOV dword ptr [EDI + 0x64],EAX */
    s3_instruction(c, 0x00789f56u, 6u, 0x9cb6ffull, 0x0ull);
    {   /* 00789f56 PUSH dword ptr [ESI + 0x9c] */
        uint32_t v_ = rd32((c->r[6] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789f5cu, 6u, 0x94c681ull, 0x0ull);
    {   /* 00789f5c ADD ESI,0x94 */
        uint32_t a_ = c->r[6], b_ = 0x94u;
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
    s3_instruction(c, 0x00789f62u, 1u, 0x56ull, 0x0ull);
    {   /* 00789f62 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00789f63u, 5u, 0xffc8c5fbe8ull, 0x0ull);
    {   /* 00789f63 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x789f68u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00789f68u);
    s3_instruction(c, 0x00789f68u, 3u, 0x2cc483ull, 0x0ull);
    {   /* 00789f68 ADD ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x00789f6bu, 6u, 0x848789ull, 0x0ull);
    wr32((c->r[7] + 0x84u), (uint32_t)(c->r[0]));  /* 00789f6b MOV dword ptr [EDI + 0x84],EAX */
    s3_instruction(c, 0x00789f71u, 1u, 0x5full, 0x0ull);
    {   /* 00789f71 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00789f72u, 1u, 0x5eull, 0x0ull);
    {   /* 00789f72 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00789f73u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00789f73 RET 0x4 */
}
void fn_0078b0b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0078b0b1u, 1u, 0x55ull, 0x0ull);
    {   /* 0078b0b1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b0b2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0078b0b2 MOV EBP,ESP */
    s3_instruction(c, 0x0078b0b4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0078b0b4 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0078b0b7u, 1u, 0x53ull, 0x0ull);
    {   /* 0078b0b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b0b8u, 1u, 0x56ull, 0x0ull);
    {   /* 0078b0b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b0b9u, 1u, 0x57ull, 0x0ull);
    {   /* 0078b0b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b0bau, 5u, 0xbefab068ull, 0x0ull);
    {   /* 0078b0ba PUSH 0xbefab0 */
        uint32_t v_ = 0xbefab0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b0bfu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b0bf LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b0c2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0078b0c2 MOV ESI,ECX */
    s3_instruction(c, 0x0078b0c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0078b0c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b0c5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b0c5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b0c8u, 5u, 0xe8f7ce8ull, 0x0ull);
    {   /* 0078b0c8 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b0cdu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b0cdu);
    s3_instruction(c, 0x0078b0cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b0cd MOV ECX,EAX */
    s3_instruction(c, 0x0078b0cfu, 5u, 0xe9011e8ull, 0x0ull);
    {   /* 0078b0cf CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b0d4u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b0d4u);
    s3_instruction(c, 0x0078b0d4u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b0d4 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b0d6u, 3u, 0x1c5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x1cu));  /* 0078b0d6 MOV EBX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0078b0d9u, 3u, 0x187d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x18u));  /* 0078b0d9 MOV EDI,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0078b0dcu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b10a; }  /* 0078b0dc JE 0x78b10a */
    s3_instruction(c, 0x0078b0deu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b0de MOV ECX,EDI */
    s3_instruction(c, 0x0078b0e0u, 5u, 0xffc99627e8ull, 0x0ull);
    {   /* 0078b0e0 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b0e5u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b0e5u);
    s3_instruction(c, 0x0078b0e5u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b0e5 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b0e8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b0e8 MOV ECX,EDI */
    s3_instruction(c, 0x0078b0eau, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 0078b0ea MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x0078b0edu, 5u, 0xffc7b537e8ull, 0x0ull);
    {   /* 0078b0ed CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b0f2u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b0f2u);
    s3_instruction(c, 0x0078b0f2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b0f2 MOV ECX,EDI */
    s3_instruction(c, 0x0078b0f4u, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 0078b0f4 MOV dword ptr [ESI + 0x2c],EAX */
    s3_instruction(c, 0x0078b0f7u, 5u, 0xffc99610e8ull, 0x0ull);
    {   /* 0078b0f7 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b0fcu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b0fcu);
    s3_instruction(c, 0x0078b0fcu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b0fc MOVSX EAX,AX */
    s3_instruction(c, 0x0078b0ffu, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b0ff IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b105u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b105 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b107u, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 0078b107 MOV dword ptr [ESI + 0x30],EAX */
L_0078b10a: ;
    s3_instruction(c, 0x0078b10au, 5u, 0xbefaa068ull, 0x0ull);
    {   /* 0078b10a PUSH 0xbefaa0 */
        uint32_t v_ = 0xbefaa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b10fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b10f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b112u, 1u, 0x50ull, 0x0ull);
    {   /* 0078b112 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b113u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b113 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b116u, 5u, 0xe8f2ee8ull, 0x0ull);
    {   /* 0078b116 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b11bu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b11bu);
    s3_instruction(c, 0x0078b11bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b11b MOV ECX,EAX */
    s3_instruction(c, 0x0078b11du, 5u, 0xe8fc3e8ull, 0x0ull);
    {   /* 0078b11d CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b122u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b122u);
    s3_instruction(c, 0x0078b122u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b122 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b124u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b152; }  /* 0078b124 JE 0x78b152 */
    s3_instruction(c, 0x0078b126u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b126 MOV ECX,EDI */
    s3_instruction(c, 0x0078b128u, 5u, 0xffc995dfe8ull, 0x0ull);
    {   /* 0078b128 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b12du);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b12du);
    s3_instruction(c, 0x0078b12du, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b12d MOVSX EAX,AX */
    s3_instruction(c, 0x0078b130u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b130 MOV ECX,EDI */
    s3_instruction(c, 0x0078b132u, 3u, 0x384689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 0078b132 MOV dword ptr [ESI + 0x38],EAX */
    s3_instruction(c, 0x0078b135u, 5u, 0xffc7b4efe8ull, 0x0ull);
    {   /* 0078b135 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b13au);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b13au);
    s3_instruction(c, 0x0078b13au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b13a MOV ECX,EDI */
    s3_instruction(c, 0x0078b13cu, 3u, 0x3c4689ull, 0x0ull);
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 0078b13c MOV dword ptr [ESI + 0x3c],EAX */
    s3_instruction(c, 0x0078b13fu, 5u, 0xffc995c8e8ull, 0x0ull);
    {   /* 0078b13f CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b144u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b144u);
    s3_instruction(c, 0x0078b144u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b144 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b147u, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b147 IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b14du, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b14d ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b14fu, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 0078b14f MOV dword ptr [ESI + 0x40],EAX */
L_0078b152: ;
    s3_instruction(c, 0x0078b152u, 5u, 0xbefa9068ull, 0x0ull);
    {   /* 0078b152 PUSH 0xbefa90 */
        uint32_t v_ = 0xbefa90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b157u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b157 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b15au, 1u, 0x50ull, 0x0ull);
    {   /* 0078b15a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b15bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b15b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b15eu, 5u, 0xe8ee6e8ull, 0x0ull);
    {   /* 0078b15e CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b163u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b163u);
    s3_instruction(c, 0x0078b163u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b163 MOV ECX,EAX */
    s3_instruction(c, 0x0078b165u, 5u, 0xe8f7be8ull, 0x0ull);
    {   /* 0078b165 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b16au);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b16au);
    s3_instruction(c, 0x0078b16au, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b16a TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b16cu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b19a; }  /* 0078b16c JE 0x78b19a */
    s3_instruction(c, 0x0078b16eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b16e MOV ECX,EDI */
    s3_instruction(c, 0x0078b170u, 5u, 0xffc99597e8ull, 0x0ull);
    {   /* 0078b170 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b175u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b175u);
    s3_instruction(c, 0x0078b175u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b175 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b178u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b178 MOV ECX,EDI */
    s3_instruction(c, 0x0078b17au, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 0078b17a MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x0078b17du, 5u, 0xffc7b4a7e8ull, 0x0ull);
    {   /* 0078b17d CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b182u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b182u);
    s3_instruction(c, 0x0078b182u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b182 MOV ECX,EDI */
    s3_instruction(c, 0x0078b184u, 3u, 0x4c4689ull, 0x0ull);
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[0]));  /* 0078b184 MOV dword ptr [ESI + 0x4c],EAX */
    s3_instruction(c, 0x0078b187u, 5u, 0xffc99580e8ull, 0x0ull);
    {   /* 0078b187 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b18cu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b18cu);
    s3_instruction(c, 0x0078b18cu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b18c MOVSX EAX,AX */
    s3_instruction(c, 0x0078b18fu, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b18f IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b195u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b195 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b197u, 3u, 0x504689ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 0078b197 MOV dword ptr [ESI + 0x50],EAX */
L_0078b19a: ;
    s3_instruction(c, 0x0078b19au, 5u, 0xbefa8068ull, 0x0ull);
    {   /* 0078b19a PUSH 0xbefa80 */
        uint32_t v_ = 0xbefa80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b19fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b19f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b1a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0078b1a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b1a3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b1a3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b1a6u, 5u, 0xe8e9ee8ull, 0x0ull);
    {   /* 0078b1a6 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b1abu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b1abu);
    s3_instruction(c, 0x0078b1abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b1ab MOV ECX,EAX */
    s3_instruction(c, 0x0078b1adu, 5u, 0xe8f33e8ull, 0x0ull);
    {   /* 0078b1ad CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b1b2u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b1b2u);
    s3_instruction(c, 0x0078b1b2u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b1b2 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b1b4u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b1e2; }  /* 0078b1b4 JE 0x78b1e2 */
    s3_instruction(c, 0x0078b1b6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b1b6 MOV ECX,EDI */
    s3_instruction(c, 0x0078b1b8u, 5u, 0xffc9954fe8ull, 0x0ull);
    {   /* 0078b1b8 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b1bdu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b1bdu);
    s3_instruction(c, 0x0078b1bdu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b1bd MOVSX EAX,AX */
    s3_instruction(c, 0x0078b1c0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b1c0 MOV ECX,EDI */
    s3_instruction(c, 0x0078b1c2u, 3u, 0x584689ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 0078b1c2 MOV dword ptr [ESI + 0x58],EAX */
    s3_instruction(c, 0x0078b1c5u, 5u, 0xffc7b45fe8ull, 0x0ull);
    {   /* 0078b1c5 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b1cau);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b1cau);
    s3_instruction(c, 0x0078b1cau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b1ca MOV ECX,EDI */
    s3_instruction(c, 0x0078b1ccu, 3u, 0x5c4689ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 0078b1cc MOV dword ptr [ESI + 0x5c],EAX */
    s3_instruction(c, 0x0078b1cfu, 5u, 0xffc99538e8ull, 0x0ull);
    {   /* 0078b1cf CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b1d4u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b1d4u);
    s3_instruction(c, 0x0078b1d4u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b1d4 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b1d7u, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b1d7 IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b1ddu, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b1dd ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b1dfu, 3u, 0x604689ull, 0x0ull);
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[0]));  /* 0078b1df MOV dword ptr [ESI + 0x60],EAX */
L_0078b1e2: ;
    s3_instruction(c, 0x0078b1e2u, 5u, 0xbefa7068ull, 0x0ull);
    {   /* 0078b1e2 PUSH 0xbefa70 */
        uint32_t v_ = 0xbefa70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b1e7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b1e7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b1eau, 1u, 0x50ull, 0x0ull);
    {   /* 0078b1ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b1ebu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b1eb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b1eeu, 5u, 0xe8e56e8ull, 0x0ull);
    {   /* 0078b1ee CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b1f3u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b1f3u);
    s3_instruction(c, 0x0078b1f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b1f3 MOV ECX,EAX */
    s3_instruction(c, 0x0078b1f5u, 5u, 0xe8eebe8ull, 0x0ull);
    {   /* 0078b1f5 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b1fau);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b1fau);
    s3_instruction(c, 0x0078b1fau, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b1fa TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b1fcu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b22a; }  /* 0078b1fc JE 0x78b22a */
    s3_instruction(c, 0x0078b1feu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b1fe MOV ECX,EDI */
    s3_instruction(c, 0x0078b200u, 5u, 0xffc99507e8ull, 0x0ull);
    {   /* 0078b200 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b205u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b205u);
    s3_instruction(c, 0x0078b205u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b205 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b208u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b208 MOV ECX,EDI */
    s3_instruction(c, 0x0078b20au, 3u, 0x684689ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 0078b20a MOV dword ptr [ESI + 0x68],EAX */
    s3_instruction(c, 0x0078b20du, 5u, 0xffc7b417e8ull, 0x0ull);
    {   /* 0078b20d CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b212u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b212u);
    s3_instruction(c, 0x0078b212u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b212 MOV ECX,EDI */
    s3_instruction(c, 0x0078b214u, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 0078b214 MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x0078b217u, 5u, 0xffc994f0e8ull, 0x0ull);
    {   /* 0078b217 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b21cu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b21cu);
    s3_instruction(c, 0x0078b21cu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b21c MOVSX EAX,AX */
    s3_instruction(c, 0x0078b21fu, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b21f IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b225u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b225 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b227u, 3u, 0x704689ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[0]));  /* 0078b227 MOV dword ptr [ESI + 0x70],EAX */
L_0078b22a: ;
    s3_instruction(c, 0x0078b22au, 5u, 0xbefa6068ull, 0x0ull);
    {   /* 0078b22a PUSH 0xbefa60 */
        uint32_t v_ = 0xbefa60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b22fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b22f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b232u, 1u, 0x50ull, 0x0ull);
    {   /* 0078b232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b233u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b233 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b236u, 5u, 0xe8e0ee8ull, 0x0ull);
    {   /* 0078b236 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b23bu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b23bu);
    s3_instruction(c, 0x0078b23bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b23b MOV ECX,EAX */
    s3_instruction(c, 0x0078b23du, 5u, 0xe8ea3e8ull, 0x0ull);
    {   /* 0078b23d CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b242u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b242u);
    s3_instruction(c, 0x0078b242u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b242 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b244u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b275; }  /* 0078b244 JE 0x78b275 */
    s3_instruction(c, 0x0078b246u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b246 MOV ECX,EDI */
    s3_instruction(c, 0x0078b248u, 5u, 0xffc994bfe8ull, 0x0ull);
    {   /* 0078b248 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b24du);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b24du);
    s3_instruction(c, 0x0078b24du, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b24d MOVSX EAX,AX */
    s3_instruction(c, 0x0078b250u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b250 MOV ECX,EDI */
    s3_instruction(c, 0x0078b252u, 3u, 0x784689ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 0078b252 MOV dword ptr [ESI + 0x78],EAX */
    s3_instruction(c, 0x0078b255u, 5u, 0xffc7b3cfe8ull, 0x0ull);
    {   /* 0078b255 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b25au);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b25au);
    s3_instruction(c, 0x0078b25au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b25a MOV ECX,EDI */
    s3_instruction(c, 0x0078b25cu, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 0078b25c MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x0078b25fu, 5u, 0xffc994a8e8ull, 0x0ull);
    {   /* 0078b25f CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b264u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b264u);
    s3_instruction(c, 0x0078b264u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b264 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b267u, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b267 IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b26du, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b26d ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b26fu, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 0078b26f MOV dword ptr [ESI + 0x80],EAX */
L_0078b275: ;
    s3_instruction(c, 0x0078b275u, 5u, 0xbefa5068ull, 0x0ull);
    {   /* 0078b275 PUSH 0xbefa50 */
        uint32_t v_ = 0xbefa50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b27au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b27a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b27du, 1u, 0x50ull, 0x0ull);
    {   /* 0078b27d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b27eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b27e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b281u, 5u, 0xe8dc3e8ull, 0x0ull);
    {   /* 0078b281 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b286u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b286u);
    s3_instruction(c, 0x0078b286u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b286 MOV ECX,EAX */
    s3_instruction(c, 0x0078b288u, 5u, 0xe8e58e8ull, 0x0ull);
    {   /* 0078b288 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b28du);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b28du);
    s3_instruction(c, 0x0078b28du, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b28d TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b28fu, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b2c6; }  /* 0078b28f JE 0x78b2c6 */
    s3_instruction(c, 0x0078b291u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b291 MOV ECX,EDI */
    s3_instruction(c, 0x0078b293u, 5u, 0xffc99474e8ull, 0x0ull);
    {   /* 0078b293 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b298u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b298u);
    s3_instruction(c, 0x0078b298u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b298 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b29bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b29b MOV ECX,EDI */
    s3_instruction(c, 0x0078b29du, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 0078b29d MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x0078b2a3u, 5u, 0xffc7b381e8ull, 0x0ull);
    {   /* 0078b2a3 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b2a8u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b2a8u);
    s3_instruction(c, 0x0078b2a8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b2a8 MOV ECX,EDI */
    s3_instruction(c, 0x0078b2aau, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 0078b2aa MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x0078b2b0u, 5u, 0xffc99457e8ull, 0x0ull);
    {   /* 0078b2b0 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b2b5u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b2b5u);
    s3_instruction(c, 0x0078b2b5u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b2b5 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b2b8u, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b2b8 IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b2beu, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b2be ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b2c0u, 6u, 0x908689ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 0078b2c0 MOV dword ptr [ESI + 0x90],EAX */
L_0078b2c6: ;
    s3_instruction(c, 0x0078b2c6u, 5u, 0xbefa4068ull, 0x0ull);
    {   /* 0078b2c6 PUSH 0xbefa40 */
        uint32_t v_ = 0xbefa40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b2cbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b2cb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b2ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0078b2ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b2cfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b2cf LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b2d2u, 5u, 0xe8d72e8ull, 0x0ull);
    {   /* 0078b2d2 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b2d7u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b2d7u);
    s3_instruction(c, 0x0078b2d7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b2d7 MOV ECX,EAX */
    s3_instruction(c, 0x0078b2d9u, 5u, 0xe8e07e8ull, 0x0ull);
    {   /* 0078b2d9 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b2deu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b2deu);
    s3_instruction(c, 0x0078b2deu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b2de TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b2e0u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b317; }  /* 0078b2e0 JE 0x78b317 */
    s3_instruction(c, 0x0078b2e2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b2e2 MOV ECX,EDI */
    s3_instruction(c, 0x0078b2e4u, 5u, 0xffc99423e8ull, 0x0ull);
    {   /* 0078b2e4 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b2e9u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b2e9u);
    s3_instruction(c, 0x0078b2e9u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b2e9 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b2ecu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b2ec MOV ECX,EDI */
    s3_instruction(c, 0x0078b2eeu, 6u, 0x948689ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 0078b2ee MOV dword ptr [ESI + 0x94],EAX */
    s3_instruction(c, 0x0078b2f4u, 5u, 0xffc7b330e8ull, 0x0ull);
    {   /* 0078b2f4 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b2f9u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b2f9u);
    s3_instruction(c, 0x0078b2f9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b2f9 MOV ECX,EDI */
    s3_instruction(c, 0x0078b2fbu, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 0078b2fb MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x0078b301u, 5u, 0xffc99406e8ull, 0x0ull);
    {   /* 0078b301 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b306u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b306u);
    s3_instruction(c, 0x0078b306u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b306 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b309u, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b309 IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b30fu, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b30f ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b311u, 6u, 0x9c8689ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[0]));  /* 0078b311 MOV dword ptr [ESI + 0x9c],EAX */
L_0078b317: ;
    s3_instruction(c, 0x0078b317u, 5u, 0xbefa3068ull, 0x0ull);
    {   /* 0078b317 PUSH 0xbefa30 */
        uint32_t v_ = 0xbefa30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b31cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b31c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b31fu, 1u, 0x50ull, 0x0ull);
    {   /* 0078b31f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b320u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b320 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b323u, 5u, 0xe8d21e8ull, 0x0ull);
    {   /* 0078b323 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b328u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b328u);
    s3_instruction(c, 0x0078b328u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b328 MOV ECX,EAX */
    s3_instruction(c, 0x0078b32au, 5u, 0xe8db6e8ull, 0x0ull);
    {   /* 0078b32a CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b32fu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b32fu);
    s3_instruction(c, 0x0078b32fu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b32f TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b331u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b368; }  /* 0078b331 JE 0x78b368 */
    s3_instruction(c, 0x0078b333u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b333 MOV ECX,EDI */
    s3_instruction(c, 0x0078b335u, 5u, 0xffc993d2e8ull, 0x0ull);
    {   /* 0078b335 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b33au);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b33au);
    s3_instruction(c, 0x0078b33au, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b33a MOVSX EAX,AX */
    s3_instruction(c, 0x0078b33du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b33d MOV ECX,EDI */
    s3_instruction(c, 0x0078b33fu, 6u, 0xa08689ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[0]));  /* 0078b33f MOV dword ptr [ESI + 0xa0],EAX */
    s3_instruction(c, 0x0078b345u, 5u, 0xffc7b2dfe8ull, 0x0ull);
    {   /* 0078b345 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b34au);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b34au);
    s3_instruction(c, 0x0078b34au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b34a MOV ECX,EDI */
    s3_instruction(c, 0x0078b34cu, 6u, 0xa48689ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[0]));  /* 0078b34c MOV dword ptr [ESI + 0xa4],EAX */
    s3_instruction(c, 0x0078b352u, 5u, 0xffc993b5e8ull, 0x0ull);
    {   /* 0078b352 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b357u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b357u);
    s3_instruction(c, 0x0078b357u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b357 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b35au, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b35a IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b360u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b360 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b362u, 6u, 0xa88689ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[0]));  /* 0078b362 MOV dword ptr [ESI + 0xa8],EAX */
L_0078b368: ;
    s3_instruction(c, 0x0078b368u, 5u, 0xbefa2068ull, 0x0ull);
    {   /* 0078b368 PUSH 0xbefa20 */
        uint32_t v_ = 0xbefa20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b36du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b36d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b370u, 1u, 0x50ull, 0x0ull);
    {   /* 0078b370 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b371u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b371 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b374u, 5u, 0xe8cd0e8ull, 0x0ull);
    {   /* 0078b374 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b379u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b379u);
    s3_instruction(c, 0x0078b379u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b379 MOV ECX,EAX */
    s3_instruction(c, 0x0078b37bu, 5u, 0xe8d65e8ull, 0x0ull);
    {   /* 0078b37b CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b380u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b380u);
    s3_instruction(c, 0x0078b380u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b380 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b382u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b3b9; }  /* 0078b382 JE 0x78b3b9 */
    s3_instruction(c, 0x0078b384u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b384 MOV ECX,EDI */
    s3_instruction(c, 0x0078b386u, 5u, 0xffc99381e8ull, 0x0ull);
    {   /* 0078b386 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b38bu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b38bu);
    s3_instruction(c, 0x0078b38bu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b38b MOVSX EAX,AX */
    s3_instruction(c, 0x0078b38eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b38e MOV ECX,EDI */
    s3_instruction(c, 0x0078b390u, 6u, 0xac8689ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[0]));  /* 0078b390 MOV dword ptr [ESI + 0xac],EAX */
    s3_instruction(c, 0x0078b396u, 5u, 0xffc7b28ee8ull, 0x0ull);
    {   /* 0078b396 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b39bu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b39bu);
    s3_instruction(c, 0x0078b39bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b39b MOV ECX,EDI */
    s3_instruction(c, 0x0078b39du, 6u, 0xb08689ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[0]));  /* 0078b39d MOV dword ptr [ESI + 0xb0],EAX */
    s3_instruction(c, 0x0078b3a3u, 5u, 0xffc99364e8ull, 0x0ull);
    {   /* 0078b3a3 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b3a8u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b3a8u);
    s3_instruction(c, 0x0078b3a8u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b3a8 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b3abu, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b3ab IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b3b1u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b3b1 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b3b3u, 6u, 0xb48689ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[0]));  /* 0078b3b3 MOV dword ptr [ESI + 0xb4],EAX */
L_0078b3b9: ;
    s3_instruction(c, 0x0078b3b9u, 5u, 0xbefa1068ull, 0x0ull);
    {   /* 0078b3b9 PUSH 0xbefa10 */
        uint32_t v_ = 0xbefa10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b3beu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b3be LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b3c1u, 1u, 0x50ull, 0x0ull);
    {   /* 0078b3c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b3c2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b3c2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b3c5u, 5u, 0xe8c7fe8ull, 0x0ull);
    {   /* 0078b3c5 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b3cau);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b3cau);
    s3_instruction(c, 0x0078b3cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b3ca MOV ECX,EAX */
    s3_instruction(c, 0x0078b3ccu, 5u, 0xe8d14e8ull, 0x0ull);
    {   /* 0078b3cc CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b3d1u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b3d1u);
    s3_instruction(c, 0x0078b3d1u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b3d1 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b3d3u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b40a; }  /* 0078b3d3 JE 0x78b40a */
    s3_instruction(c, 0x0078b3d5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b3d5 MOV ECX,EDI */
    s3_instruction(c, 0x0078b3d7u, 5u, 0xffc99330e8ull, 0x0ull);
    {   /* 0078b3d7 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b3dcu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b3dcu);
    s3_instruction(c, 0x0078b3dcu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b3dc MOVSX EAX,AX */
    s3_instruction(c, 0x0078b3dfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b3df MOV ECX,EDI */
    s3_instruction(c, 0x0078b3e1u, 6u, 0xbc8689ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[0]));  /* 0078b3e1 MOV dword ptr [ESI + 0xbc],EAX */
    s3_instruction(c, 0x0078b3e7u, 5u, 0xffc7b23de8ull, 0x0ull);
    {   /* 0078b3e7 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b3ecu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b3ecu);
    s3_instruction(c, 0x0078b3ecu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b3ec MOV ECX,EDI */
    s3_instruction(c, 0x0078b3eeu, 6u, 0xc08689ull, 0x0ull);
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[0]));  /* 0078b3ee MOV dword ptr [ESI + 0xc0],EAX */
    s3_instruction(c, 0x0078b3f4u, 5u, 0xffc99313e8ull, 0x0ull);
    {   /* 0078b3f4 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b3f9u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b3f9u);
    s3_instruction(c, 0x0078b3f9u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b3f9 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b3fcu, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b3fc IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b402u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b402 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b404u, 6u, 0xc48689ull, 0x0ull);
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[0]));  /* 0078b404 MOV dword ptr [ESI + 0xc4],EAX */
L_0078b40a: ;
    s3_instruction(c, 0x0078b40au, 5u, 0xbefa0068ull, 0x0ull);
    {   /* 0078b40a PUSH 0xbefa00 */
        uint32_t v_ = 0xbefa00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b40fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b40f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b412u, 1u, 0x50ull, 0x0ull);
    {   /* 0078b412 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b413u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b413 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b416u, 5u, 0xe8c2ee8ull, 0x0ull);
    {   /* 0078b416 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b41bu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b41bu);
    s3_instruction(c, 0x0078b41bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b41b MOV ECX,EAX */
    s3_instruction(c, 0x0078b41du, 5u, 0xe8cc3e8ull, 0x0ull);
    {   /* 0078b41d CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b422u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b422u);
    s3_instruction(c, 0x0078b422u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b422 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b424u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b45b; }  /* 0078b424 JE 0x78b45b */
    s3_instruction(c, 0x0078b426u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b426 MOV ECX,EDI */
    s3_instruction(c, 0x0078b428u, 5u, 0xffc992dfe8ull, 0x0ull);
    {   /* 0078b428 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b42du);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b42du);
    s3_instruction(c, 0x0078b42du, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b42d MOVSX EAX,AX */
    s3_instruction(c, 0x0078b430u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b430 MOV ECX,EDI */
    s3_instruction(c, 0x0078b432u, 6u, 0xc88689ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 0078b432 MOV dword ptr [ESI + 0xc8],EAX */
    s3_instruction(c, 0x0078b438u, 5u, 0xffc7b1ece8ull, 0x0ull);
    {   /* 0078b438 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b43du);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b43du);
    s3_instruction(c, 0x0078b43du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b43d MOV ECX,EDI */
    s3_instruction(c, 0x0078b43fu, 6u, 0xcc8689ull, 0x0ull);
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[0]));  /* 0078b43f MOV dword ptr [ESI + 0xcc],EAX */
    s3_instruction(c, 0x0078b445u, 5u, 0xffc992c2e8ull, 0x0ull);
    {   /* 0078b445 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b44au);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b44au);
    s3_instruction(c, 0x0078b44au, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b44a MOVSX EAX,AX */
    s3_instruction(c, 0x0078b44du, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b44d IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b453u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b453 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b455u, 6u, 0xd08689ull, 0x0ull);
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[0]));  /* 0078b455 MOV dword ptr [ESI + 0xd0],EAX */
L_0078b45b: ;
    s3_instruction(c, 0x0078b45bu, 5u, 0xbef9f068ull, 0x0ull);
    {   /* 0078b45b PUSH 0xbef9f0 */
        uint32_t v_ = 0xbef9f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b460u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b460 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b463u, 1u, 0x50ull, 0x0ull);
    {   /* 0078b463 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b464u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b464 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b467u, 5u, 0xe8bdde8ull, 0x0ull);
    {   /* 0078b467 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b46cu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b46cu);
    s3_instruction(c, 0x0078b46cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b46c MOV ECX,EAX */
    s3_instruction(c, 0x0078b46eu, 5u, 0xe8c72e8ull, 0x0ull);
    {   /* 0078b46e CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b473u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b473u);
    s3_instruction(c, 0x0078b473u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b473 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b475u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b4ac; }  /* 0078b475 JE 0x78b4ac */
    s3_instruction(c, 0x0078b477u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b477 MOV ECX,EDI */
    s3_instruction(c, 0x0078b479u, 5u, 0xffc9928ee8ull, 0x0ull);
    {   /* 0078b479 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b47eu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b47eu);
    s3_instruction(c, 0x0078b47eu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b47e MOVSX EAX,AX */
    s3_instruction(c, 0x0078b481u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b481 MOV ECX,EDI */
    s3_instruction(c, 0x0078b483u, 6u, 0xd48689ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[0]));  /* 0078b483 MOV dword ptr [ESI + 0xd4],EAX */
    s3_instruction(c, 0x0078b489u, 5u, 0xffc7b19be8ull, 0x0ull);
    {   /* 0078b489 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b48eu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b48eu);
    s3_instruction(c, 0x0078b48eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b48e MOV ECX,EDI */
    s3_instruction(c, 0x0078b490u, 6u, 0xd88689ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[0]));  /* 0078b490 MOV dword ptr [ESI + 0xd8],EAX */
    s3_instruction(c, 0x0078b496u, 5u, 0xffc99271e8ull, 0x0ull);
    {   /* 0078b496 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b49bu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b49bu);
    s3_instruction(c, 0x0078b49bu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b49b MOVSX EAX,AX */
    s3_instruction(c, 0x0078b49eu, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b49e IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b4a4u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b4a4 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b4a6u, 6u, 0xdc8689ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[0]));  /* 0078b4a6 MOV dword ptr [ESI + 0xdc],EAX */
L_0078b4ac: ;
    s3_instruction(c, 0x0078b4acu, 5u, 0xbef9e068ull, 0x0ull);
    {   /* 0078b4ac PUSH 0xbef9e0 */
        uint32_t v_ = 0xbef9e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b4b1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b4b1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b4b4u, 1u, 0x50ull, 0x0ull);
    {   /* 0078b4b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b4b5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b4b5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b4b8u, 5u, 0xe8b8ce8ull, 0x0ull);
    {   /* 0078b4b8 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b4bdu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b4bdu);
    s3_instruction(c, 0x0078b4bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b4bd MOV ECX,EAX */
    s3_instruction(c, 0x0078b4bfu, 5u, 0xe8c21e8ull, 0x0ull);
    {   /* 0078b4bf CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b4c4u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b4c4u);
    s3_instruction(c, 0x0078b4c4u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b4c4 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b4c6u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b4fd; }  /* 0078b4c6 JE 0x78b4fd */
    s3_instruction(c, 0x0078b4c8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b4c8 MOV ECX,EDI */
    s3_instruction(c, 0x0078b4cau, 5u, 0xffc9923de8ull, 0x0ull);
    {   /* 0078b4ca CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b4cfu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b4cfu);
    s3_instruction(c, 0x0078b4cfu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b4cf MOVSX EAX,AX */
    s3_instruction(c, 0x0078b4d2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b4d2 MOV ECX,EDI */
    s3_instruction(c, 0x0078b4d4u, 6u, 0xe08689ull, 0x0ull);
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[0]));  /* 0078b4d4 MOV dword ptr [ESI + 0xe0],EAX */
    s3_instruction(c, 0x0078b4dau, 5u, 0xffc7b14ae8ull, 0x0ull);
    {   /* 0078b4da CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b4dfu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b4dfu);
    s3_instruction(c, 0x0078b4dfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b4df MOV ECX,EDI */
    s3_instruction(c, 0x0078b4e1u, 6u, 0xe48689ull, 0x0ull);
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[0]));  /* 0078b4e1 MOV dword ptr [ESI + 0xe4],EAX */
    s3_instruction(c, 0x0078b4e7u, 5u, 0xffc99220e8ull, 0x0ull);
    {   /* 0078b4e7 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b4ecu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b4ecu);
    s3_instruction(c, 0x0078b4ecu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b4ec MOVSX EAX,AX */
    s3_instruction(c, 0x0078b4efu, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b4ef IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b4f5u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b4f5 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b4f7u, 6u, 0xe88689ull, 0x0ull);
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[0]));  /* 0078b4f7 MOV dword ptr [ESI + 0xe8],EAX */
L_0078b4fd: ;
    s3_instruction(c, 0x0078b4fdu, 5u, 0xbef9d068ull, 0x0ull);
    {   /* 0078b4fd PUSH 0xbef9d0 */
        uint32_t v_ = 0xbef9d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b502u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b502 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b505u, 1u, 0x50ull, 0x0ull);
    {   /* 0078b505 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b506u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b506 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b509u, 5u, 0xe8b3be8ull, 0x0ull);
    {   /* 0078b509 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b50eu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b50eu);
    s3_instruction(c, 0x0078b50eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b50e MOV ECX,EAX */
    s3_instruction(c, 0x0078b510u, 5u, 0xe8bd0e8ull, 0x0ull);
    {   /* 0078b510 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b515u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b515u);
    s3_instruction(c, 0x0078b515u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b515 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b517u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b54e; }  /* 0078b517 JE 0x78b54e */
    s3_instruction(c, 0x0078b519u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b519 MOV ECX,EDI */
    s3_instruction(c, 0x0078b51bu, 5u, 0xffc991ece8ull, 0x0ull);
    {   /* 0078b51b CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b520u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b520u);
    s3_instruction(c, 0x0078b520u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b520 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b523u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b523 MOV ECX,EDI */
    s3_instruction(c, 0x0078b525u, 6u, 0xec8689ull, 0x0ull);
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[0]));  /* 0078b525 MOV dword ptr [ESI + 0xec],EAX */
    s3_instruction(c, 0x0078b52bu, 5u, 0xffc7b0f9e8ull, 0x0ull);
    {   /* 0078b52b CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b530u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b530u);
    s3_instruction(c, 0x0078b530u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b530 MOV ECX,EDI */
    s3_instruction(c, 0x0078b532u, 6u, 0xf08689ull, 0x0ull);
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[0]));  /* 0078b532 MOV dword ptr [ESI + 0xf0],EAX */
    s3_instruction(c, 0x0078b538u, 5u, 0xffc991cfe8ull, 0x0ull);
    {   /* 0078b538 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b53du);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b53du);
    s3_instruction(c, 0x0078b53du, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b53d MOVSX EAX,AX */
    s3_instruction(c, 0x0078b540u, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b540 IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b546u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b546 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b548u, 6u, 0xf48689ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[0]));  /* 0078b548 MOV dword ptr [ESI + 0xf4],EAX */
L_0078b54e: ;
    s3_instruction(c, 0x0078b54eu, 5u, 0xbef9c068ull, 0x0ull);
    {   /* 0078b54e PUSH 0xbef9c0 */
        uint32_t v_ = 0xbef9c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b553u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b553 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b556u, 1u, 0x50ull, 0x0ull);
    {   /* 0078b556 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b557u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b557 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b55au, 5u, 0xe8aeae8ull, 0x0ull);
    {   /* 0078b55a CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b55fu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b55fu);
    s3_instruction(c, 0x0078b55fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b55f MOV ECX,EAX */
    s3_instruction(c, 0x0078b561u, 5u, 0xe8b7fe8ull, 0x0ull);
    {   /* 0078b561 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b566u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b566u);
    s3_instruction(c, 0x0078b566u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b566 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b568u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b59f; }  /* 0078b568 JE 0x78b59f */
    s3_instruction(c, 0x0078b56au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b56a MOV ECX,EDI */
    s3_instruction(c, 0x0078b56cu, 5u, 0xffc9919be8ull, 0x0ull);
    {   /* 0078b56c CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b571u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b571u);
    s3_instruction(c, 0x0078b571u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b571 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b574u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b574 MOV ECX,EDI */
    s3_instruction(c, 0x0078b576u, 6u, 0xf88689ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[0]));  /* 0078b576 MOV dword ptr [ESI + 0xf8],EAX */
    s3_instruction(c, 0x0078b57cu, 5u, 0xffc7b0a8e8ull, 0x0ull);
    {   /* 0078b57c CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b581u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b581u);
    s3_instruction(c, 0x0078b581u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b581 MOV ECX,EDI */
    s3_instruction(c, 0x0078b583u, 6u, 0xfc8689ull, 0x0ull);
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[0]));  /* 0078b583 MOV dword ptr [ESI + 0xfc],EAX */
    s3_instruction(c, 0x0078b589u, 5u, 0xffc9917ee8ull, 0x0ull);
    {   /* 0078b589 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b58eu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b58eu);
    s3_instruction(c, 0x0078b58eu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b58e MOVSX EAX,AX */
    s3_instruction(c, 0x0078b591u, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b591 IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b597u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b597 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b599u, 6u, 0x1008689ull, 0x0ull);
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[0]));  /* 0078b599 MOV dword ptr [ESI + 0x100],EAX */
L_0078b59f: ;
    s3_instruction(c, 0x0078b59fu, 5u, 0xbef99068ull, 0x0ull);
    {   /* 0078b59f PUSH 0xbef990 */
        uint32_t v_ = 0xbef990u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b5a4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b5a4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b5a7u, 1u, 0x50ull, 0x0ull);
    {   /* 0078b5a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b5a8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b5a8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b5abu, 5u, 0xe8a99e8ull, 0x0ull);
    {   /* 0078b5ab CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b5b0u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b5b0u);
    s3_instruction(c, 0x0078b5b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b5b0 MOV ECX,EAX */
    s3_instruction(c, 0x0078b5b2u, 5u, 0xe8b2ee8ull, 0x0ull);
    {   /* 0078b5b2 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b5b7u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b5b7u);
    s3_instruction(c, 0x0078b5b7u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b5b7 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b5b9u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b5f0; }  /* 0078b5b9 JE 0x78b5f0 */
    s3_instruction(c, 0x0078b5bbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b5bb MOV ECX,EDI */
    s3_instruction(c, 0x0078b5bdu, 5u, 0xffc9914ae8ull, 0x0ull);
    {   /* 0078b5bd CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b5c2u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b5c2u);
    s3_instruction(c, 0x0078b5c2u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b5c2 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b5c5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b5c5 MOV ECX,EDI */
    s3_instruction(c, 0x0078b5c7u, 6u, 0x1208689ull, 0x0ull);
    wr32((c->r[6] + 0x120u), (uint32_t)(c->r[0]));  /* 0078b5c7 MOV dword ptr [ESI + 0x120],EAX */
    s3_instruction(c, 0x0078b5cdu, 5u, 0xffc7b057e8ull, 0x0ull);
    {   /* 0078b5cd CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b5d2u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b5d2u);
    s3_instruction(c, 0x0078b5d2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b5d2 MOV ECX,EDI */
    s3_instruction(c, 0x0078b5d4u, 6u, 0x1248689ull, 0x0ull);
    wr32((c->r[6] + 0x124u), (uint32_t)(c->r[0]));  /* 0078b5d4 MOV dword ptr [ESI + 0x124],EAX */
    s3_instruction(c, 0x0078b5dau, 5u, 0xffc9912de8ull, 0x0ull);
    {   /* 0078b5da CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b5dfu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b5dfu);
    s3_instruction(c, 0x0078b5dfu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b5df MOVSX EAX,AX */
    s3_instruction(c, 0x0078b5e2u, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b5e2 IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b5e8u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b5e8 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b5eau, 6u, 0x1288689ull, 0x0ull);
    wr32((c->r[6] + 0x128u), (uint32_t)(c->r[0]));  /* 0078b5ea MOV dword ptr [ESI + 0x128],EAX */
L_0078b5f0: ;
    s3_instruction(c, 0x0078b5f0u, 5u, 0xbef98068ull, 0x0ull);
    {   /* 0078b5f0 PUSH 0xbef980 */
        uint32_t v_ = 0xbef980u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b5f5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b5f5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b5f8u, 1u, 0x50ull, 0x0ull);
    {   /* 0078b5f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b5f9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b5f9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b5fcu, 5u, 0xe8a48e8ull, 0x0ull);
    {   /* 0078b5fc CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b601u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b601u);
    s3_instruction(c, 0x0078b601u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b601 MOV ECX,EAX */
    s3_instruction(c, 0x0078b603u, 5u, 0xe8adde8ull, 0x0ull);
    {   /* 0078b603 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b608u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b608u);
    s3_instruction(c, 0x0078b608u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b608 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b60au, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b641; }  /* 0078b60a JE 0x78b641 */
    s3_instruction(c, 0x0078b60cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b60c MOV ECX,EDI */
    s3_instruction(c, 0x0078b60eu, 5u, 0xffc990f9e8ull, 0x0ull);
    {   /* 0078b60e CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b613u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b613u);
    s3_instruction(c, 0x0078b613u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b613 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b616u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b616 MOV ECX,EDI */
    s3_instruction(c, 0x0078b618u, 6u, 0x12c8689ull, 0x0ull);
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[0]));  /* 0078b618 MOV dword ptr [ESI + 0x12c],EAX */
    s3_instruction(c, 0x0078b61eu, 5u, 0xffc7b006e8ull, 0x0ull);
    {   /* 0078b61e CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b623u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b623u);
    s3_instruction(c, 0x0078b623u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b623 MOV ECX,EDI */
    s3_instruction(c, 0x0078b625u, 6u, 0x1308689ull, 0x0ull);
    wr32((c->r[6] + 0x130u), (uint32_t)(c->r[0]));  /* 0078b625 MOV dword ptr [ESI + 0x130],EAX */
    s3_instruction(c, 0x0078b62bu, 5u, 0xffc990dce8ull, 0x0ull);
    {   /* 0078b62b CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b630u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b630u);
    s3_instruction(c, 0x0078b630u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b630 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b633u, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b633 IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b639u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b639 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b63bu, 6u, 0x1348689ull, 0x0ull);
    wr32((c->r[6] + 0x134u), (uint32_t)(c->r[0]));  /* 0078b63b MOV dword ptr [ESI + 0x134],EAX */
L_0078b641: ;
    s3_instruction(c, 0x0078b641u, 5u, 0xbef9b068ull, 0x0ull);
    {   /* 0078b641 PUSH 0xbef9b0 */
        uint32_t v_ = 0xbef9b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b646u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b646 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b649u, 1u, 0x50ull, 0x0ull);
    {   /* 0078b649 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b64au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b64a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b64du, 5u, 0xe89f7e8ull, 0x0ull);
    {   /* 0078b64d CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b652u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b652u);
    s3_instruction(c, 0x0078b652u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b652 MOV ECX,EAX */
    s3_instruction(c, 0x0078b654u, 5u, 0xe8a8ce8ull, 0x0ull);
    {   /* 0078b654 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b659u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b659u);
    s3_instruction(c, 0x0078b659u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b659 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b65bu, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b692; }  /* 0078b65b JE 0x78b692 */
    s3_instruction(c, 0x0078b65du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b65d MOV ECX,EDI */
    s3_instruction(c, 0x0078b65fu, 5u, 0xffc990a8e8ull, 0x0ull);
    {   /* 0078b65f CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b664u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b664u);
    s3_instruction(c, 0x0078b664u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b664 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b667u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b667 MOV ECX,EDI */
    s3_instruction(c, 0x0078b669u, 6u, 0x1048689ull, 0x0ull);
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[0]));  /* 0078b669 MOV dword ptr [ESI + 0x104],EAX */
    s3_instruction(c, 0x0078b66fu, 5u, 0xffc7afb5e8ull, 0x0ull);
    {   /* 0078b66f CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b674u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b674u);
    s3_instruction(c, 0x0078b674u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b674 MOV ECX,EDI */
    s3_instruction(c, 0x0078b676u, 6u, 0x1088689ull, 0x0ull);
    wr32((c->r[6] + 0x108u), (uint32_t)(c->r[0]));  /* 0078b676 MOV dword ptr [ESI + 0x108],EAX */
    s3_instruction(c, 0x0078b67cu, 5u, 0xffc9908be8ull, 0x0ull);
    {   /* 0078b67c CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b681u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b681u);
    s3_instruction(c, 0x0078b681u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b681 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b684u, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b684 IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b68au, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b68a ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b68cu, 6u, 0x10c8689ull, 0x0ull);
    wr32((c->r[6] + 0x10cu), (uint32_t)(c->r[0]));  /* 0078b68c MOV dword ptr [ESI + 0x10c],EAX */
L_0078b692: ;
    s3_instruction(c, 0x0078b692u, 5u, 0xbef9a068ull, 0x0ull);
    {   /* 0078b692 PUSH 0xbef9a0 */
        uint32_t v_ = 0xbef9a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b697u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b697 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b69au, 1u, 0x50ull, 0x0ull);
    {   /* 0078b69a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b69bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b69b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b69eu, 5u, 0xe89a6e8ull, 0x0ull);
    {   /* 0078b69e CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b6a3u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b6a3u);
    s3_instruction(c, 0x0078b6a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b6a3 MOV ECX,EAX */
    s3_instruction(c, 0x0078b6a5u, 5u, 0xe8a3be8ull, 0x0ull);
    {   /* 0078b6a5 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b6aau);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b6aau);
    s3_instruction(c, 0x0078b6aau, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b6aa TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b6acu, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b6e3; }  /* 0078b6ac JE 0x78b6e3 */
    s3_instruction(c, 0x0078b6aeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b6ae MOV ECX,EDI */
    s3_instruction(c, 0x0078b6b0u, 5u, 0xffc99057e8ull, 0x0ull);
    {   /* 0078b6b0 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b6b5u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b6b5u);
    s3_instruction(c, 0x0078b6b5u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b6b5 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b6b8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b6b8 MOV ECX,EDI */
    s3_instruction(c, 0x0078b6bau, 6u, 0x1108689ull, 0x0ull);
    wr32((c->r[6] + 0x110u), (uint32_t)(c->r[0]));  /* 0078b6ba MOV dword ptr [ESI + 0x110],EAX */
    s3_instruction(c, 0x0078b6c0u, 5u, 0xffc7af64e8ull, 0x0ull);
    {   /* 0078b6c0 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b6c5u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b6c5u);
    s3_instruction(c, 0x0078b6c5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b6c5 MOV ECX,EDI */
    s3_instruction(c, 0x0078b6c7u, 6u, 0x1148689ull, 0x0ull);
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[0]));  /* 0078b6c7 MOV dword ptr [ESI + 0x114],EAX */
    s3_instruction(c, 0x0078b6cdu, 5u, 0xffc9903ae8ull, 0x0ull);
    {   /* 0078b6cd CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b6d2u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b6d2u);
    s3_instruction(c, 0x0078b6d2u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b6d2 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b6d5u, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b6d5 IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b6dbu, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b6db ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b6ddu, 6u, 0x1188689ull, 0x0ull);
    wr32((c->r[6] + 0x118u), (uint32_t)(c->r[0]));  /* 0078b6dd MOV dword ptr [ESI + 0x118],EAX */
L_0078b6e3: ;
    s3_instruction(c, 0x0078b6e3u, 5u, 0xbef96068ull, 0x0ull);
    {   /* 0078b6e3 PUSH 0xbef960 */
        uint32_t v_ = 0xbef960u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b6e8u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b6e8 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b6ebu, 1u, 0x50ull, 0x0ull);
    {   /* 0078b6eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b6ecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b6ec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b6efu, 5u, 0xe8955e8ull, 0x0ull);
    {   /* 0078b6ef CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b6f4u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b6f4u);
    s3_instruction(c, 0x0078b6f4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b6f4 MOV ECX,EAX */
    s3_instruction(c, 0x0078b6f6u, 5u, 0xe89eae8ull, 0x0ull);
    {   /* 0078b6f6 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b6fbu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b6fbu);
    s3_instruction(c, 0x0078b6fbu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b6fb TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b6fdu, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b734; }  /* 0078b6fd JE 0x78b734 */
    s3_instruction(c, 0x0078b6ffu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b6ff MOV ECX,EDI */
    s3_instruction(c, 0x0078b701u, 5u, 0xffc99006e8ull, 0x0ull);
    {   /* 0078b701 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b706u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b706u);
    s3_instruction(c, 0x0078b706u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b706 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b709u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b709 MOV ECX,EDI */
    s3_instruction(c, 0x0078b70bu, 6u, 0x1448689ull, 0x0ull);
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[0]));  /* 0078b70b MOV dword ptr [ESI + 0x144],EAX */
    s3_instruction(c, 0x0078b711u, 5u, 0xffc7af13e8ull, 0x0ull);
    {   /* 0078b711 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b716u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b716u);
    s3_instruction(c, 0x0078b716u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b716 MOV ECX,EDI */
    s3_instruction(c, 0x0078b718u, 6u, 0x1488689ull, 0x0ull);
    wr32((c->r[6] + 0x148u), (uint32_t)(c->r[0]));  /* 0078b718 MOV dword ptr [ESI + 0x148],EAX */
    s3_instruction(c, 0x0078b71eu, 5u, 0xffc98fe9e8ull, 0x0ull);
    {   /* 0078b71e CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b723u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b723u);
    s3_instruction(c, 0x0078b723u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b723 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b726u, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b726 IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b72cu, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b72c ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b72eu, 6u, 0x14c8689ull, 0x0ull);
    wr32((c->r[6] + 0x14cu), (uint32_t)(c->r[0]));  /* 0078b72e MOV dword ptr [ESI + 0x14c],EAX */
L_0078b734: ;
    s3_instruction(c, 0x0078b734u, 5u, 0xbef95068ull, 0x0ull);
    {   /* 0078b734 PUSH 0xbef950 */
        uint32_t v_ = 0xbef950u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b739u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b739 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b73cu, 1u, 0x50ull, 0x0ull);
    {   /* 0078b73c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b73du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b73d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b740u, 5u, 0xe8904e8ull, 0x0ull);
    {   /* 0078b740 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b745u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b745u);
    s3_instruction(c, 0x0078b745u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b745 MOV ECX,EAX */
    s3_instruction(c, 0x0078b747u, 5u, 0xe8999e8ull, 0x0ull);
    {   /* 0078b747 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b74cu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b74cu);
    s3_instruction(c, 0x0078b74cu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b74c TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b74eu, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b785; }  /* 0078b74e JE 0x78b785 */
    s3_instruction(c, 0x0078b750u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b750 MOV ECX,EDI */
    s3_instruction(c, 0x0078b752u, 5u, 0xffc98fb5e8ull, 0x0ull);
    {   /* 0078b752 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b757u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b757u);
    s3_instruction(c, 0x0078b757u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b757 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b75au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b75a MOV ECX,EDI */
    s3_instruction(c, 0x0078b75cu, 6u, 0x1508689ull, 0x0ull);
    wr32((c->r[6] + 0x150u), (uint32_t)(c->r[0]));  /* 0078b75c MOV dword ptr [ESI + 0x150],EAX */
    s3_instruction(c, 0x0078b762u, 5u, 0xffc7aec2e8ull, 0x0ull);
    {   /* 0078b762 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b767u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b767u);
    s3_instruction(c, 0x0078b767u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b767 MOV ECX,EDI */
    s3_instruction(c, 0x0078b769u, 6u, 0x1548689ull, 0x0ull);
    wr32((c->r[6] + 0x154u), (uint32_t)(c->r[0]));  /* 0078b769 MOV dword ptr [ESI + 0x154],EAX */
    s3_instruction(c, 0x0078b76fu, 5u, 0xffc98f98e8ull, 0x0ull);
    {   /* 0078b76f CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b774u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b774u);
    s3_instruction(c, 0x0078b774u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b774 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b777u, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b777 IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b77du, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b77d ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b77fu, 6u, 0x1588689ull, 0x0ull);
    wr32((c->r[6] + 0x158u), (uint32_t)(c->r[0]));  /* 0078b77f MOV dword ptr [ESI + 0x158],EAX */
L_0078b785: ;
    s3_instruction(c, 0x0078b785u, 5u, 0xbef93068ull, 0x0ull);
    {   /* 0078b785 PUSH 0xbef930 */
        uint32_t v_ = 0xbef930u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b78au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b78a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b78du, 1u, 0x50ull, 0x0ull);
    {   /* 0078b78d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b78eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b78e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b791u, 5u, 0xe88b3e8ull, 0x0ull);
    {   /* 0078b791 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b796u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b796u);
    s3_instruction(c, 0x0078b796u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b796 MOV ECX,EAX */
    s3_instruction(c, 0x0078b798u, 5u, 0xe8948e8ull, 0x0ull);
    {   /* 0078b798 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b79du);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b79du);
    s3_instruction(c, 0x0078b79du, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b79d TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b79fu, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b7d6; }  /* 0078b79f JE 0x78b7d6 */
    s3_instruction(c, 0x0078b7a1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b7a1 MOV ECX,EDI */
    s3_instruction(c, 0x0078b7a3u, 5u, 0xffc98f64e8ull, 0x0ull);
    {   /* 0078b7a3 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b7a8u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b7a8u);
    s3_instruction(c, 0x0078b7a8u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b7a8 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b7abu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b7ab MOV ECX,EDI */
    s3_instruction(c, 0x0078b7adu, 6u, 0x1608689ull, 0x0ull);
    wr32((c->r[6] + 0x160u), (uint32_t)(c->r[0]));  /* 0078b7ad MOV dword ptr [ESI + 0x160],EAX */
    s3_instruction(c, 0x0078b7b3u, 5u, 0xffc7ae71e8ull, 0x0ull);
    {   /* 0078b7b3 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b7b8u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b7b8u);
    s3_instruction(c, 0x0078b7b8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b7b8 MOV ECX,EDI */
    s3_instruction(c, 0x0078b7bau, 6u, 0x1648689ull, 0x0ull);
    wr32((c->r[6] + 0x164u), (uint32_t)(c->r[0]));  /* 0078b7ba MOV dword ptr [ESI + 0x164],EAX */
    s3_instruction(c, 0x0078b7c0u, 5u, 0xffc98f47e8ull, 0x0ull);
    {   /* 0078b7c0 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b7c5u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b7c5u);
    s3_instruction(c, 0x0078b7c5u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b7c5 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b7c8u, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b7c8 IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b7ceu, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b7ce ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b7d0u, 6u, 0x1688689ull, 0x0ull);
    wr32((c->r[6] + 0x168u), (uint32_t)(c->r[0]));  /* 0078b7d0 MOV dword ptr [ESI + 0x168],EAX */
L_0078b7d6: ;
    s3_instruction(c, 0x0078b7d6u, 5u, 0xbef92068ull, 0x0ull);
    {   /* 0078b7d6 PUSH 0xbef920 */
        uint32_t v_ = 0xbef920u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b7dbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b7db LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b7deu, 1u, 0x50ull, 0x0ull);
    {   /* 0078b7de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b7dfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b7df LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b7e2u, 5u, 0xe8862e8ull, 0x0ull);
    {   /* 0078b7e2 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b7e7u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b7e7u);
    s3_instruction(c, 0x0078b7e7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b7e7 MOV ECX,EAX */
    s3_instruction(c, 0x0078b7e9u, 5u, 0xe88f7e8ull, 0x0ull);
    {   /* 0078b7e9 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b7eeu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b7eeu);
    s3_instruction(c, 0x0078b7eeu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b7ee TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b7f0u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b827; }  /* 0078b7f0 JE 0x78b827 */
    s3_instruction(c, 0x0078b7f2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b7f2 MOV ECX,EDI */
    s3_instruction(c, 0x0078b7f4u, 5u, 0xffc98f13e8ull, 0x0ull);
    {   /* 0078b7f4 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b7f9u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b7f9u);
    s3_instruction(c, 0x0078b7f9u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b7f9 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b7fcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b7fc MOV ECX,EDI */
    s3_instruction(c, 0x0078b7feu, 6u, 0x1708689ull, 0x0ull);
    wr32((c->r[6] + 0x170u), (uint32_t)(c->r[0]));  /* 0078b7fe MOV dword ptr [ESI + 0x170],EAX */
    s3_instruction(c, 0x0078b804u, 5u, 0xffc7ae20e8ull, 0x0ull);
    {   /* 0078b804 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b809u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b809u);
    s3_instruction(c, 0x0078b809u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b809 MOV ECX,EDI */
    s3_instruction(c, 0x0078b80bu, 6u, 0x1748689ull, 0x0ull);
    wr32((c->r[6] + 0x174u), (uint32_t)(c->r[0]));  /* 0078b80b MOV dword ptr [ESI + 0x174],EAX */
    s3_instruction(c, 0x0078b811u, 5u, 0xffc98ef6e8ull, 0x0ull);
    {   /* 0078b811 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b816u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b816u);
    s3_instruction(c, 0x0078b816u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b816 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b819u, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b819 IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b81fu, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b81f ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b821u, 6u, 0x1788689ull, 0x0ull);
    wr32((c->r[6] + 0x178u), (uint32_t)(c->r[0]));  /* 0078b821 MOV dword ptr [ESI + 0x178],EAX */
L_0078b827: ;
    s3_instruction(c, 0x0078b827u, 5u, 0xbef91068ull, 0x0ull);
    {   /* 0078b827 PUSH 0xbef910 */
        uint32_t v_ = 0xbef910u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b82cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b82c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b82fu, 1u, 0x50ull, 0x0ull);
    {   /* 0078b82f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b830u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b830 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b833u, 5u, 0xe8811e8ull, 0x0ull);
    {   /* 0078b833 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b838u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b838u);
    s3_instruction(c, 0x0078b838u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b838 MOV ECX,EAX */
    s3_instruction(c, 0x0078b83au, 5u, 0xe88a6e8ull, 0x0ull);
    {   /* 0078b83a CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b83fu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b83fu);
    s3_instruction(c, 0x0078b83fu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b83f TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b841u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b878; }  /* 0078b841 JE 0x78b878 */
    s3_instruction(c, 0x0078b843u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b843 MOV ECX,EDI */
    s3_instruction(c, 0x0078b845u, 5u, 0xffc98ec2e8ull, 0x0ull);
    {   /* 0078b845 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b84au);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b84au);
    s3_instruction(c, 0x0078b84au, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b84a MOVSX EAX,AX */
    s3_instruction(c, 0x0078b84du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b84d MOV ECX,EDI */
    s3_instruction(c, 0x0078b84fu, 6u, 0x17c8689ull, 0x0ull);
    wr32((c->r[6] + 0x17cu), (uint32_t)(c->r[0]));  /* 0078b84f MOV dword ptr [ESI + 0x17c],EAX */
    s3_instruction(c, 0x0078b855u, 5u, 0xffc7adcfe8ull, 0x0ull);
    {   /* 0078b855 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b85au);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b85au);
    s3_instruction(c, 0x0078b85au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b85a MOV ECX,EDI */
    s3_instruction(c, 0x0078b85cu, 6u, 0x1808689ull, 0x0ull);
    wr32((c->r[6] + 0x180u), (uint32_t)(c->r[0]));  /* 0078b85c MOV dword ptr [ESI + 0x180],EAX */
    s3_instruction(c, 0x0078b862u, 5u, 0xffc98ea5e8ull, 0x0ull);
    {   /* 0078b862 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b867u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b867u);
    s3_instruction(c, 0x0078b867u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b867 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b86au, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b86a IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b870u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b870 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b872u, 6u, 0x1848689ull, 0x0ull);
    wr32((c->r[6] + 0x184u), (uint32_t)(c->r[0]));  /* 0078b872 MOV dword ptr [ESI + 0x184],EAX */
L_0078b878: ;
    s3_instruction(c, 0x0078b878u, 5u, 0xbef8f068ull, 0x0ull);
    {   /* 0078b878 PUSH 0xbef8f0 */
        uint32_t v_ = 0xbef8f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b87du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b87d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b880u, 1u, 0x50ull, 0x0ull);
    {   /* 0078b880 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b881u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b881 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b884u, 5u, 0xe87c0e8ull, 0x0ull);
    {   /* 0078b884 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b889u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b889u);
    s3_instruction(c, 0x0078b889u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b889 MOV ECX,EAX */
    s3_instruction(c, 0x0078b88bu, 5u, 0xe8855e8ull, 0x0ull);
    {   /* 0078b88b CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b890u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b890u);
    s3_instruction(c, 0x0078b890u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b890 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b892u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b8c9; }  /* 0078b892 JE 0x78b8c9 */
    s3_instruction(c, 0x0078b894u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b894 MOV ECX,EDI */
    s3_instruction(c, 0x0078b896u, 5u, 0xffc98e71e8ull, 0x0ull);
    {   /* 0078b896 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b89bu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b89bu);
    s3_instruction(c, 0x0078b89bu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b89b MOVSX EAX,AX */
    s3_instruction(c, 0x0078b89eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b89e MOV ECX,EDI */
    s3_instruction(c, 0x0078b8a0u, 6u, 0x1888689ull, 0x0ull);
    wr32((c->r[6] + 0x188u), (uint32_t)(c->r[0]));  /* 0078b8a0 MOV dword ptr [ESI + 0x188],EAX */
    s3_instruction(c, 0x0078b8a6u, 5u, 0xffc7ad7ee8ull, 0x0ull);
    {   /* 0078b8a6 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b8abu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b8abu);
    s3_instruction(c, 0x0078b8abu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b8ab MOV ECX,EDI */
    s3_instruction(c, 0x0078b8adu, 6u, 0x18c8689ull, 0x0ull);
    wr32((c->r[6] + 0x18cu), (uint32_t)(c->r[0]));  /* 0078b8ad MOV dword ptr [ESI + 0x18c],EAX */
    s3_instruction(c, 0x0078b8b3u, 5u, 0xffc98e54e8ull, 0x0ull);
    {   /* 0078b8b3 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b8b8u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b8b8u);
    s3_instruction(c, 0x0078b8b8u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b8b8 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b8bbu, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b8bb IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b8c1u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b8c1 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b8c3u, 6u, 0x1908689ull, 0x0ull);
    wr32((c->r[6] + 0x190u), (uint32_t)(c->r[0]));  /* 0078b8c3 MOV dword ptr [ESI + 0x190],EAX */
L_0078b8c9: ;
    s3_instruction(c, 0x0078b8c9u, 5u, 0xbef8e068ull, 0x0ull);
    {   /* 0078b8c9 PUSH 0xbef8e0 */
        uint32_t v_ = 0xbef8e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b8ceu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b8ce LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b8d1u, 1u, 0x50ull, 0x0ull);
    {   /* 0078b8d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b8d2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b8d2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b8d5u, 5u, 0xe876fe8ull, 0x0ull);
    {   /* 0078b8d5 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b8dau);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b8dau);
    s3_instruction(c, 0x0078b8dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b8da MOV ECX,EAX */
    s3_instruction(c, 0x0078b8dcu, 5u, 0xe8804e8ull, 0x0ull);
    {   /* 0078b8dc CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b8e1u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b8e1u);
    s3_instruction(c, 0x0078b8e1u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b8e1 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b8e3u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b91a; }  /* 0078b8e3 JE 0x78b91a */
    s3_instruction(c, 0x0078b8e5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b8e5 MOV ECX,EDI */
    s3_instruction(c, 0x0078b8e7u, 5u, 0xffc98e20e8ull, 0x0ull);
    {   /* 0078b8e7 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b8ecu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b8ecu);
    s3_instruction(c, 0x0078b8ecu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b8ec MOVSX EAX,AX */
    s3_instruction(c, 0x0078b8efu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b8ef MOV ECX,EDI */
    s3_instruction(c, 0x0078b8f1u, 6u, 0x1a08689ull, 0x0ull);
    wr32((c->r[6] + 0x1a0u), (uint32_t)(c->r[0]));  /* 0078b8f1 MOV dword ptr [ESI + 0x1a0],EAX */
    s3_instruction(c, 0x0078b8f7u, 5u, 0xffc7ad2de8ull, 0x0ull);
    {   /* 0078b8f7 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b8fcu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b8fcu);
    s3_instruction(c, 0x0078b8fcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b8fc MOV ECX,EDI */
    s3_instruction(c, 0x0078b8feu, 6u, 0x1a48689ull, 0x0ull);
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[0]));  /* 0078b8fe MOV dword ptr [ESI + 0x1a4],EAX */
    s3_instruction(c, 0x0078b904u, 5u, 0xffc98e03e8ull, 0x0ull);
    {   /* 0078b904 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b909u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b909u);
    s3_instruction(c, 0x0078b909u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b909 MOVSX EAX,AX */
    s3_instruction(c, 0x0078b90cu, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b90c IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b912u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b912 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b914u, 6u, 0x1a88689ull, 0x0ull);
    wr32((c->r[6] + 0x1a8u), (uint32_t)(c->r[0]));  /* 0078b914 MOV dword ptr [ESI + 0x1a8],EAX */
L_0078b91a: ;
    s3_instruction(c, 0x0078b91au, 5u, 0xbef8d068ull, 0x0ull);
    {   /* 0078b91a PUSH 0xbef8d0 */
        uint32_t v_ = 0xbef8d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b91fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b91f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b922u, 1u, 0x50ull, 0x0ull);
    {   /* 0078b922 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b923u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b923 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b926u, 5u, 0xe871ee8ull, 0x0ull);
    {   /* 0078b926 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b92bu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b92bu);
    s3_instruction(c, 0x0078b92bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b92b MOV ECX,EAX */
    s3_instruction(c, 0x0078b92du, 5u, 0xe87b3e8ull, 0x0ull);
    {   /* 0078b92d CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b932u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b932u);
    s3_instruction(c, 0x0078b932u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b932 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b934u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b96b; }  /* 0078b934 JE 0x78b96b */
    s3_instruction(c, 0x0078b936u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b936 MOV ECX,EDI */
    s3_instruction(c, 0x0078b938u, 5u, 0xffc98dcfe8ull, 0x0ull);
    {   /* 0078b938 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b93du);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b93du);
    s3_instruction(c, 0x0078b93du, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b93d MOVSX EAX,AX */
    s3_instruction(c, 0x0078b940u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b940 MOV ECX,EDI */
    s3_instruction(c, 0x0078b942u, 6u, 0x1b08689ull, 0x0ull);
    wr32((c->r[6] + 0x1b0u), (uint32_t)(c->r[0]));  /* 0078b942 MOV dword ptr [ESI + 0x1b0],EAX */
    s3_instruction(c, 0x0078b948u, 5u, 0xffc7acdce8ull, 0x0ull);
    {   /* 0078b948 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b94du);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b94du);
    s3_instruction(c, 0x0078b94du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b94d MOV ECX,EDI */
    s3_instruction(c, 0x0078b94fu, 6u, 0x1b48689ull, 0x0ull);
    wr32((c->r[6] + 0x1b4u), (uint32_t)(c->r[0]));  /* 0078b94f MOV dword ptr [ESI + 0x1b4],EAX */
    s3_instruction(c, 0x0078b955u, 5u, 0xffc98db2e8ull, 0x0ull);
    {   /* 0078b955 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b95au);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b95au);
    s3_instruction(c, 0x0078b95au, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b95a MOVSX EAX,AX */
    s3_instruction(c, 0x0078b95du, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b95d IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b963u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b963 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b965u, 6u, 0x1b88689ull, 0x0ull);
    wr32((c->r[6] + 0x1b8u), (uint32_t)(c->r[0]));  /* 0078b965 MOV dword ptr [ESI + 0x1b8],EAX */
L_0078b96b: ;
    s3_instruction(c, 0x0078b96bu, 5u, 0xbef8b068ull, 0x0ull);
    {   /* 0078b96b PUSH 0xbef8b0 */
        uint32_t v_ = 0xbef8b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b970u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b970 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b973u, 1u, 0x50ull, 0x0ull);
    {   /* 0078b973 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b974u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b974 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b977u, 5u, 0xe86cde8ull, 0x0ull);
    {   /* 0078b977 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b97cu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b97cu);
    s3_instruction(c, 0x0078b97cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b97c MOV ECX,EAX */
    s3_instruction(c, 0x0078b97eu, 5u, 0xe8762e8ull, 0x0ull);
    {   /* 0078b97e CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b983u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b983u);
    s3_instruction(c, 0x0078b983u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b983 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b985u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078b9bc; }  /* 0078b985 JE 0x78b9bc */
    s3_instruction(c, 0x0078b987u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b987 MOV ECX,EDI */
    s3_instruction(c, 0x0078b989u, 5u, 0xffc98d7ee8ull, 0x0ull);
    {   /* 0078b989 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b98eu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b98eu);
    s3_instruction(c, 0x0078b98eu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b98e MOVSX EAX,AX */
    s3_instruction(c, 0x0078b991u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b991 MOV ECX,EDI */
    s3_instruction(c, 0x0078b993u, 6u, 0x1948689ull, 0x0ull);
    wr32((c->r[6] + 0x194u), (uint32_t)(c->r[0]));  /* 0078b993 MOV dword ptr [ESI + 0x194],EAX */
    s3_instruction(c, 0x0078b999u, 5u, 0xffc7ac8be8ull, 0x0ull);
    {   /* 0078b999 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b99eu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b99eu);
    s3_instruction(c, 0x0078b99eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b99e MOV ECX,EDI */
    s3_instruction(c, 0x0078b9a0u, 6u, 0x1988689ull, 0x0ull);
    wr32((c->r[6] + 0x198u), (uint32_t)(c->r[0]));  /* 0078b9a0 MOV dword ptr [ESI + 0x198],EAX */
    s3_instruction(c, 0x0078b9a6u, 5u, 0xffc98d61e8ull, 0x0ull);
    {   /* 0078b9a6 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b9abu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b9abu);
    s3_instruction(c, 0x0078b9abu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b9ab MOVSX EAX,AX */
    s3_instruction(c, 0x0078b9aeu, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b9ae IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078b9b4u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078b9b4 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078b9b6u, 6u, 0x19c8689ull, 0x0ull);
    wr32((c->r[6] + 0x19cu), (uint32_t)(c->r[0]));  /* 0078b9b6 MOV dword ptr [ESI + 0x19c],EAX */
L_0078b9bc: ;
    s3_instruction(c, 0x0078b9bcu, 5u, 0xbef8a068ull, 0x0ull);
    {   /* 0078b9bc PUSH 0xbef8a0 */
        uint32_t v_ = 0xbef8a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b9c1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078b9c1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078b9c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0078b9c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078b9c5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078b9c5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078b9c8u, 5u, 0xe867ce8ull, 0x0ull);
    {   /* 0078b9c8 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b9cdu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078b9cdu);
    s3_instruction(c, 0x0078b9cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078b9cd MOV ECX,EAX */
    s3_instruction(c, 0x0078b9cfu, 5u, 0xe8711e8ull, 0x0ull);
    {   /* 0078b9cf CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b9d4u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078b9d4u);
    s3_instruction(c, 0x0078b9d4u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078b9d4 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078b9d6u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078ba0d; }  /* 0078b9d6 JE 0x78ba0d */
    s3_instruction(c, 0x0078b9d8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b9d8 MOV ECX,EDI */
    s3_instruction(c, 0x0078b9dau, 5u, 0xffc98d2de8ull, 0x0ull);
    {   /* 0078b9da CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b9dfu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b9dfu);
    s3_instruction(c, 0x0078b9dfu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b9df MOVSX EAX,AX */
    s3_instruction(c, 0x0078b9e2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b9e2 MOV ECX,EDI */
    s3_instruction(c, 0x0078b9e4u, 6u, 0x1c48689ull, 0x0ull);
    wr32((c->r[6] + 0x1c4u), (uint32_t)(c->r[0]));  /* 0078b9e4 MOV dword ptr [ESI + 0x1c4],EAX */
    s3_instruction(c, 0x0078b9eau, 5u, 0xffc7ac3ae8ull, 0x0ull);
    {   /* 0078b9ea CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78b9efu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078b9efu);
    s3_instruction(c, 0x0078b9efu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078b9ef MOV ECX,EDI */
    s3_instruction(c, 0x0078b9f1u, 6u, 0x1c88689ull, 0x0ull);
    wr32((c->r[6] + 0x1c8u), (uint32_t)(c->r[0]));  /* 0078b9f1 MOV dword ptr [ESI + 0x1c8],EAX */
    s3_instruction(c, 0x0078b9f7u, 5u, 0xffc98d10e8ull, 0x0ull);
    {   /* 0078b9f7 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78b9fcu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078b9fcu);
    s3_instruction(c, 0x0078b9fcu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078b9fc MOVSX EAX,AX */
    s3_instruction(c, 0x0078b9ffu, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078b9ff IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078ba05u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078ba05 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078ba07u, 6u, 0x1cc8689ull, 0x0ull);
    wr32((c->r[6] + 0x1ccu), (uint32_t)(c->r[0]));  /* 0078ba07 MOV dword ptr [ESI + 0x1cc],EAX */
L_0078ba0d: ;
    s3_instruction(c, 0x0078ba0du, 5u, 0xbef89068ull, 0x0ull);
    {   /* 0078ba0d PUSH 0xbef890 */
        uint32_t v_ = 0xbef890u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078ba12u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078ba12 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078ba15u, 1u, 0x50ull, 0x0ull);
    {   /* 0078ba15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078ba16u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078ba16 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078ba19u, 5u, 0xe862be8ull, 0x0ull);
    {   /* 0078ba19 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78ba1eu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078ba1eu);
    s3_instruction(c, 0x0078ba1eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078ba1e MOV ECX,EAX */
    s3_instruction(c, 0x0078ba20u, 5u, 0xe86c0e8ull, 0x0ull);
    {   /* 0078ba20 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78ba25u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078ba25u);
    s3_instruction(c, 0x0078ba25u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078ba25 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078ba27u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078ba5e; }  /* 0078ba27 JE 0x78ba5e */
    s3_instruction(c, 0x0078ba29u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078ba29 MOV ECX,EDI */
    s3_instruction(c, 0x0078ba2bu, 5u, 0xffc98cdce8ull, 0x0ull);
    {   /* 0078ba2b CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78ba30u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078ba30u);
    s3_instruction(c, 0x0078ba30u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078ba30 MOVSX EAX,AX */
    s3_instruction(c, 0x0078ba33u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078ba33 MOV ECX,EDI */
    s3_instruction(c, 0x0078ba35u, 6u, 0x1d08689ull, 0x0ull);
    wr32((c->r[6] + 0x1d0u), (uint32_t)(c->r[0]));  /* 0078ba35 MOV dword ptr [ESI + 0x1d0],EAX */
    s3_instruction(c, 0x0078ba3bu, 5u, 0xffc7abe9e8ull, 0x0ull);
    {   /* 0078ba3b CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78ba40u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078ba40u);
    s3_instruction(c, 0x0078ba40u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078ba40 MOV ECX,EDI */
    s3_instruction(c, 0x0078ba42u, 6u, 0x1d48689ull, 0x0ull);
    wr32((c->r[6] + 0x1d4u), (uint32_t)(c->r[0]));  /* 0078ba42 MOV dword ptr [ESI + 0x1d4],EAX */
    s3_instruction(c, 0x0078ba48u, 5u, 0xffc98cbfe8ull, 0x0ull);
    {   /* 0078ba48 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x78ba4du);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0078ba4du);
    s3_instruction(c, 0x0078ba4du, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0078ba4d MOVSX EAX,AX */
    s3_instruction(c, 0x0078ba50u, 6u, 0x1f4c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1f4u);  /* 0078ba50 IMUL EAX,EAX,0x1f4 */
    s3_instruction(c, 0x0078ba56u, 2u, 0xc303ull, 0x0ull);
    {   /* 0078ba56 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0078ba58u, 6u, 0x1d88689ull, 0x0ull);
    wr32((c->r[6] + 0x1d8u), (uint32_t)(c->r[0]));  /* 0078ba58 MOV dword ptr [ESI + 0x1d8],EAX */
L_0078ba5e: ;
    s3_instruction(c, 0x0078ba5eu, 5u, 0xbef90068ull, 0x0ull);
    {   /* 0078ba5e PUSH 0xbef900 */
        uint32_t v_ = 0xbef900u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078ba63u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078ba63 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078ba66u, 1u, 0x50ull, 0x0ull);
    {   /* 0078ba66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078ba67u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078ba67 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078ba6au, 5u, 0xe85dae8ull, 0x0ull);
    {   /* 0078ba6a CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78ba6fu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078ba6fu);
    s3_instruction(c, 0x0078ba6fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078ba6f MOV ECX,EAX */
    s3_instruction(c, 0x0078ba71u, 5u, 0xe866fe8ull, 0x0ull);
    {   /* 0078ba71 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78ba76u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078ba76u);
    s3_instruction(c, 0x0078ba76u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078ba76 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078ba78u, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078baba; }  /* 0078ba78 JE 0x78baba */
    s3_instruction(c, 0x0078ba7au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078ba7a MOV ECX,EDI */
    s3_instruction(c, 0x0078ba7cu, 5u, 0xffc7aba8e8ull, 0x0ull);
    {   /* 0078ba7c CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78ba81u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078ba81u);
    s3_instruction(c, 0x0078ba81u, 6u, 0x1f08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1f0u);  /* 0078ba81 LEA ECX,dword ptr [ESI + 0x1f0] */
    s3_instruction(c, 0x0078ba87u, 3u, 0x1c4589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[0]));  /* 0078ba87 MOV dword ptr [EBP + 0x1c],EAX */
    s3_instruction(c, 0x0078ba8au, 5u, 0xffee6ff8e8ull, 0x0ull);
    {   /* 0078ba8a CALL 0x672a87 */
        c->r[4] -= 4; wr32(c->r[4], 0x78ba8fu);
        CALL_FN(00672a87);
    }
    s3_verify_return(c, 0x0078ba8fu);
    s3_instruction(c, 0x0078ba8fu, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 0078ba8f MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0078ba92u, 2u, 0xc085ull, 0x0ull);
    {   /* 0078ba92 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078ba94u, 2u, 0x247eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0078baba; }  /* 0078ba94 JLE 0x78baba */
    s3_instruction(c, 0x0078ba96u, 3u, 0x1c4589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[0]));  /* 0078ba96 MOV dword ptr [EBP + 0x1c],EAX */
L_0078ba99: ;
    s3_instruction(c, 0x0078ba99u, 6u, 0x1f08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1f0u);  /* 0078ba99 LEA ECX,dword ptr [ESI + 0x1f0] */
    s3_instruction(c, 0x0078ba9fu, 5u, 0x8a16e8ull, 0x0ull);
    {   /* 0078ba9f CALL 0x7944ba */
        c->r[4] -= 4; wr32(c->r[4], 0x78baa4u);
        CALL_FN(007944ba);
    }
    s3_verify_return(c, 0x0078baa4u);
    s3_instruction(c, 0x0078baa4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078baa4 MOV ECX,EAX */
    s3_instruction(c, 0x0078baa6u, 1u, 0x57ull, 0x0ull);
    {   /* 0078baa6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078baa7u, 3u, 0x184d89ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[1]));  /* 0078baa7 MOV dword ptr [EBP + 0x18],ECX */
    s3_instruction(c, 0x0078baaau, 5u, 0xe2e8ull, 0x0ull);
    {   /* 0078baaa CALL 0x78bb91 */
        c->r[4] -= 4; wr32(c->r[4], 0x78baafu);
        CALL_FN(0078bb91);
    }
    s3_verify_return(c, 0x0078baafu);
    s3_instruction(c, 0x0078baafu, 3u, 0x1c4dffull, 0x0ull);
    {   /* 0078baaf DEC dword ptr [EBP + 0x1c] */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x0078bab2u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 0078bab2 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0078bab5u, 3u, 0xc5889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 0078bab5 MOV dword ptr [EAX + 0xc],EBX */
    s3_instruction(c, 0x0078bab8u, 2u, 0xdf75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0078ba99; }  /* 0078bab8 JNE 0x78ba99 */
L_0078baba: ;
    s3_instruction(c, 0x0078babau, 5u, 0xbef8e068ull, 0x0ull);
    {   /* 0078baba PUSH 0xbef8e0 */
        uint32_t v_ = 0xbef8e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078babfu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078babf LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078bac2u, 1u, 0x50ull, 0x0ull);
    {   /* 0078bac2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078bac3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078bac3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078bac6u, 5u, 0xe857ee8ull, 0x0ull);
    {   /* 0078bac6 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78bacbu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078bacbu);
    s3_instruction(c, 0x0078bacbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078bacb MOV ECX,EAX */
    s3_instruction(c, 0x0078bacdu, 5u, 0xe8613e8ull, 0x0ull);
    {   /* 0078bacd CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78bad2u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078bad2u);
    s3_instruction(c, 0x0078bad2u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078bad2 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078bad4u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078bae3; }  /* 0078bad4 JE 0x78bae3 */
    s3_instruction(c, 0x0078bad6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078bad6 MOV ECX,EDI */
    s3_instruction(c, 0x0078bad8u, 5u, 0xffc7ab4ce8ull, 0x0ull);
    {   /* 0078bad8 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78baddu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078baddu);
    s3_instruction(c, 0x0078baddu, 6u, 0x1ac8689ull, 0x0ull);
    wr32((c->r[6] + 0x1acu), (uint32_t)(c->r[0]));  /* 0078badd MOV dword ptr [ESI + 0x1ac],EAX */
L_0078bae3: ;
    s3_instruction(c, 0x0078bae3u, 5u, 0xbef8d0bbull, 0x0ull);
    c->r[3] = 0xbef8d0u;  /* 0078bae3 MOV EBX,0xbef8d0 */
    s3_instruction(c, 0x0078bae8u, 1u, 0x53ull, 0x0ull);
    {   /* 0078bae8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078bae9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078bae9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078baecu, 1u, 0x50ull, 0x0ull);
    {   /* 0078baec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078baedu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078baed LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078baf0u, 5u, 0xe8554e8ull, 0x0ull);
    {   /* 0078baf0 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78baf5u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078baf5u);
    s3_instruction(c, 0x0078baf5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078baf5 MOV ECX,EAX */
    s3_instruction(c, 0x0078baf7u, 5u, 0xe85e9e8ull, 0x0ull);
    {   /* 0078baf7 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78bafcu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078bafcu);
    s3_instruction(c, 0x0078bafcu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078bafc TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078bafeu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078bb0d; }  /* 0078bafe JE 0x78bb0d */
    s3_instruction(c, 0x0078bb00u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078bb00 MOV ECX,EDI */
    s3_instruction(c, 0x0078bb02u, 5u, 0xffc7ab22e8ull, 0x0ull);
    {   /* 0078bb02 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78bb07u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078bb07u);
    s3_instruction(c, 0x0078bb07u, 6u, 0x1bc8689ull, 0x0ull);
    wr32((c->r[6] + 0x1bcu), (uint32_t)(c->r[0]));  /* 0078bb07 MOV dword ptr [ESI + 0x1bc],EAX */
L_0078bb0d: ;
    s3_instruction(c, 0x0078bb0du, 5u, 0xbef8e068ull, 0x0ull);
    {   /* 0078bb0d PUSH 0xbef8e0 */
        uint32_t v_ = 0xbef8e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078bb12u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078bb12 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078bb15u, 1u, 0x50ull, 0x0ull);
    {   /* 0078bb15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078bb16u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078bb16 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078bb19u, 5u, 0xe852be8ull, 0x0ull);
    {   /* 0078bb19 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78bb1eu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078bb1eu);
    s3_instruction(c, 0x0078bb1eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078bb1e MOV ECX,EAX */
    s3_instruction(c, 0x0078bb20u, 5u, 0xe85c0e8ull, 0x0ull);
    {   /* 0078bb20 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78bb25u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078bb25u);
    s3_instruction(c, 0x0078bb25u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078bb25 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078bb27u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0078bb41; }  /* 0078bb27 JNE 0x78bb41 */
    s3_instruction(c, 0x0078bb29u, 1u, 0x53ull, 0x0ull);
    {   /* 0078bb29 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078bb2au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078bb2a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078bb2du, 1u, 0x50ull, 0x0ull);
    {   /* 0078bb2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078bb2eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078bb2e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078bb31u, 5u, 0xe8513e8ull, 0x0ull);
    {   /* 0078bb31 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78bb36u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078bb36u);
    s3_instruction(c, 0x0078bb36u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078bb36 MOV ECX,EAX */
    s3_instruction(c, 0x0078bb38u, 5u, 0xe85a8e8ull, 0x0ull);
    {   /* 0078bb38 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78bb3du);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078bb3du);
    s3_instruction(c, 0x0078bb3du, 2u, 0xc084ull, 0x0ull);
    {   /* 0078bb3d TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078bb3fu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078bb4e; }  /* 0078bb3f JE 0x78bb4e */
L_0078bb41: ;
    s3_instruction(c, 0x0078bb41u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078bb41 MOV ECX,EDI */
    s3_instruction(c, 0x0078bb43u, 5u, 0xffc7aae1e8ull, 0x0ull);
    {   /* 0078bb43 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78bb48u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078bb48u);
    s3_instruction(c, 0x0078bb48u, 6u, 0x1c08689ull, 0x0ull);
    wr32((c->r[6] + 0x1c0u), (uint32_t)(c->r[0]));  /* 0078bb48 MOV dword ptr [ESI + 0x1c0],EAX */
L_0078bb4e: ;
    s3_instruction(c, 0x0078bb4eu, 5u, 0xbef8c068ull, 0x0ull);
    {   /* 0078bb4e PUSH 0xbef8c0 */
        uint32_t v_ = 0xbef8c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078bb53u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078bb53 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078bb56u, 1u, 0x50ull, 0x0ull);
    {   /* 0078bb56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078bb57u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078bb57 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078bb5au, 5u, 0xe84eae8ull, 0x0ull);
    {   /* 0078bb5a CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78bb5fu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078bb5fu);
    s3_instruction(c, 0x0078bb5fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078bb5f MOV ECX,EAX */
    s3_instruction(c, 0x0078bb61u, 5u, 0xe857fe8ull, 0x0ull);
    {   /* 0078bb61 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78bb66u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078bb66u);
    s3_instruction(c, 0x0078bb66u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078bb66 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078bb68u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078bb8a; }  /* 0078bb68 JE 0x78bb8a */
    s3_instruction(c, 0x0078bb6au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078bb6a MOV ECX,EDI */
    s3_instruction(c, 0x0078bb6cu, 5u, 0xffc7aa82e8ull, 0x0ull);
    {   /* 0078bb6c CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x78bb71u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0078bb71u);
    s3_instruction(c, 0x0078bb71u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0078bb71 MOVZX EAX,AL */
    s3_instruction(c, 0x0078bb74u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078bb74 MOV ECX,EDI */
    s3_instruction(c, 0x0078bb76u, 6u, 0x1e88689ull, 0x0ull);
    wr32((c->r[6] + 0x1e8u), (uint32_t)(c->r[0]));  /* 0078bb76 MOV dword ptr [ESI + 0x1e8],EAX */
    s3_instruction(c, 0x0078bb7cu, 5u, 0xffc7aa72e8ull, 0x0ull);
    {   /* 0078bb7c CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x78bb81u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0078bb81u);
    s3_instruction(c, 0x0078bb81u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0078bb81 MOVZX EAX,AL */
    s3_instruction(c, 0x0078bb84u, 6u, 0x1ec8689ull, 0x0ull);
    wr32((c->r[6] + 0x1ecu), (uint32_t)(c->r[0]));  /* 0078bb84 MOV dword ptr [ESI + 0x1ec],EAX */
L_0078bb8a: ;
    s3_instruction(c, 0x0078bb8au, 1u, 0x5full, 0x0ull);
    {   /* 0078bb8a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0078bb8bu, 1u, 0x5eull, 0x0ull);
    {   /* 0078bb8b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0078bb8cu, 1u, 0x5bull, 0x0ull);
    {   /* 0078bb8c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0078bb8du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0078bb8d LEAVE */
    s3_instruction(c, 0x0078bb8eu, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 0078bb8e RET 0x18 */
}
void fn_0078bb91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0078bb91u, 1u, 0x56ull, 0x0ull);
    {   /* 0078bb91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078bb92u, 1u, 0x57ull, 0x0ull);
    {   /* 0078bb92 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078bb93u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0078bb93 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0078bb97u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0078bb97 MOV ESI,ECX */
    s3_instruction(c, 0x0078bb99u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078bb99 MOV ECX,EDI */
    s3_instruction(c, 0x0078bb9bu, 5u, 0xffc7aa89e8ull, 0x0ull);
    {   /* 0078bb9b CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78bba0u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078bba0u);
    s3_instruction(c, 0x0078bba0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078bba0 MOV ECX,EDI */
    s3_instruction(c, 0x0078bba2u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0078bba2 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x0078bba4u, 5u, 0xffc7aa80e8ull, 0x0ull);
    {   /* 0078bba4 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78bba9u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078bba9u);
    s3_instruction(c, 0x0078bba9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078bba9 MOV ECX,EDI */
    s3_instruction(c, 0x0078bbabu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0078bbab MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0078bbaeu, 5u, 0xffc7aa76e8ull, 0x0ull);
    {   /* 0078bbae CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78bbb3u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078bbb3u);
    s3_instruction(c, 0x0078bbb3u, 1u, 0x5full, 0x0ull);
    {   /* 0078bbb3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0078bbb4u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0078bbb4 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x0078bbb7u, 1u, 0x5eull, 0x0ull);
    {   /* 0078bbb7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0078bbb8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0078bbb8 RET 0x4 */
}
void fn_0078c187(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0078c187u, 1u, 0x55ull, 0x0ull);
    {   /* 0078c187 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c188u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0078c188 MOV EBP,ESP */
    s3_instruction(c, 0x0078c18au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0078c18a SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0078c18du, 1u, 0x56ull, 0x0ull);
    {   /* 0078c18d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c18eu, 1u, 0x57ull, 0x0ull);
    {   /* 0078c18e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c18fu, 5u, 0xbefab068ull, 0x0ull);
    {   /* 0078c18f PUSH 0xbefab0 */
        uint32_t v_ = 0xbefab0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c194u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c194 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c197u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0078c197 MOV ESI,ECX */
    s3_instruction(c, 0x0078c199u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c199 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c19au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c19a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c19du, 5u, 0xe7ea7e8ull, 0x0ull);
    {   /* 0078c19d CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c1a2u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c1a2u);
    s3_instruction(c, 0x0078c1a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c1a2 MOV ECX,EAX */
    s3_instruction(c, 0x0078c1a4u, 5u, 0xe7f3ce8ull, 0x0ull);
    {   /* 0078c1a4 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c1a9u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c1a9u);
    s3_instruction(c, 0x0078c1a9u, 2u, 0xff33ull, 0x0ull);
    {   /* 0078c1a9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c1abu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c1ab TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c1adu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c1b8; }  /* 0078c1ad JE 0x78c1b8 */
    s3_instruction(c, 0x0078c1afu, 3u, 0x307e89ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[7]));  /* 0078c1af MOV dword ptr [ESI + 0x30],EDI */
    s3_instruction(c, 0x0078c1b2u, 3u, 0x2c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[7]));  /* 0078c1b2 MOV dword ptr [ESI + 0x2c],EDI */
    s3_instruction(c, 0x0078c1b5u, 3u, 0x287e89ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[7]));  /* 0078c1b5 MOV dword ptr [ESI + 0x28],EDI */
L_0078c1b8: ;
    s3_instruction(c, 0x0078c1b8u, 5u, 0xbefaa068ull, 0x0ull);
    {   /* 0078c1b8 PUSH 0xbefaa0 */
        uint32_t v_ = 0xbefaa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c1bdu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c1bd LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c1c0u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c1c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c1c1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c1c1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c1c4u, 5u, 0xe7e80e8ull, 0x0ull);
    {   /* 0078c1c4 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c1c9u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c1c9u);
    s3_instruction(c, 0x0078c1c9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c1c9 MOV ECX,EAX */
    s3_instruction(c, 0x0078c1cbu, 5u, 0xe7f15e8ull, 0x0ull);
    {   /* 0078c1cb CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c1d0u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c1d0u);
    s3_instruction(c, 0x0078c1d0u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c1d0 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c1d2u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c1dd; }  /* 0078c1d2 JE 0x78c1dd */
    s3_instruction(c, 0x0078c1d4u, 3u, 0x407e89ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[7]));  /* 0078c1d4 MOV dword ptr [ESI + 0x40],EDI */
    s3_instruction(c, 0x0078c1d7u, 3u, 0x3c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[7]));  /* 0078c1d7 MOV dword ptr [ESI + 0x3c],EDI */
    s3_instruction(c, 0x0078c1dau, 3u, 0x387e89ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[7]));  /* 0078c1da MOV dword ptr [ESI + 0x38],EDI */
L_0078c1dd: ;
    s3_instruction(c, 0x0078c1ddu, 5u, 0xbefa9068ull, 0x0ull);
    {   /* 0078c1dd PUSH 0xbefa90 */
        uint32_t v_ = 0xbefa90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c1e2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c1e2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c1e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c1e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c1e6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c1e6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c1e9u, 5u, 0xe7e5be8ull, 0x0ull);
    {   /* 0078c1e9 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c1eeu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c1eeu);
    s3_instruction(c, 0x0078c1eeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c1ee MOV ECX,EAX */
    s3_instruction(c, 0x0078c1f0u, 5u, 0xe7ef0e8ull, 0x0ull);
    {   /* 0078c1f0 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c1f5u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c1f5u);
    s3_instruction(c, 0x0078c1f5u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c1f5 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c1f7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c202; }  /* 0078c1f7 JE 0x78c202 */
    s3_instruction(c, 0x0078c1f9u, 3u, 0x507e89ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[7]));  /* 0078c1f9 MOV dword ptr [ESI + 0x50],EDI */
    s3_instruction(c, 0x0078c1fcu, 3u, 0x4c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[7]));  /* 0078c1fc MOV dword ptr [ESI + 0x4c],EDI */
    s3_instruction(c, 0x0078c1ffu, 3u, 0x487e89ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[7]));  /* 0078c1ff MOV dword ptr [ESI + 0x48],EDI */
L_0078c202: ;
    s3_instruction(c, 0x0078c202u, 5u, 0xbefa8068ull, 0x0ull);
    {   /* 0078c202 PUSH 0xbefa80 */
        uint32_t v_ = 0xbefa80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c207u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c207 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c20au, 1u, 0x50ull, 0x0ull);
    {   /* 0078c20a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c20bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c20b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c20eu, 5u, 0xe7e36e8ull, 0x0ull);
    {   /* 0078c20e CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c213u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c213u);
    s3_instruction(c, 0x0078c213u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c213 MOV ECX,EAX */
    s3_instruction(c, 0x0078c215u, 5u, 0xe7ecbe8ull, 0x0ull);
    {   /* 0078c215 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c21au);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c21au);
    s3_instruction(c, 0x0078c21au, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c21a TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c21cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c227; }  /* 0078c21c JE 0x78c227 */
    s3_instruction(c, 0x0078c21eu, 3u, 0x607e89ull, 0x0ull);
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[7]));  /* 0078c21e MOV dword ptr [ESI + 0x60],EDI */
    s3_instruction(c, 0x0078c221u, 3u, 0x5c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[7]));  /* 0078c221 MOV dword ptr [ESI + 0x5c],EDI */
    s3_instruction(c, 0x0078c224u, 3u, 0x587e89ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[7]));  /* 0078c224 MOV dword ptr [ESI + 0x58],EDI */
L_0078c227: ;
    s3_instruction(c, 0x0078c227u, 5u, 0xbefa7068ull, 0x0ull);
    {   /* 0078c227 PUSH 0xbefa70 */
        uint32_t v_ = 0xbefa70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c22cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c22c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c22fu, 1u, 0x50ull, 0x0ull);
    {   /* 0078c22f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c230u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c230 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c233u, 5u, 0xe7e11e8ull, 0x0ull);
    {   /* 0078c233 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c238u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c238u);
    s3_instruction(c, 0x0078c238u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c238 MOV ECX,EAX */
    s3_instruction(c, 0x0078c23au, 5u, 0xe7ea6e8ull, 0x0ull);
    {   /* 0078c23a CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c23fu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c23fu);
    s3_instruction(c, 0x0078c23fu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c23f TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c241u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c24c; }  /* 0078c241 JE 0x78c24c */
    s3_instruction(c, 0x0078c243u, 3u, 0x707e89ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[7]));  /* 0078c243 MOV dword ptr [ESI + 0x70],EDI */
    s3_instruction(c, 0x0078c246u, 3u, 0x6c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[7]));  /* 0078c246 MOV dword ptr [ESI + 0x6c],EDI */
    s3_instruction(c, 0x0078c249u, 3u, 0x687e89ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[7]));  /* 0078c249 MOV dword ptr [ESI + 0x68],EDI */
L_0078c24c: ;
    s3_instruction(c, 0x0078c24cu, 5u, 0xbefa6068ull, 0x0ull);
    {   /* 0078c24c PUSH 0xbefa60 */
        uint32_t v_ = 0xbefa60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c251u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c251 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c254u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c254 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c255u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c255 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c258u, 5u, 0xe7dece8ull, 0x0ull);
    {   /* 0078c258 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c25du);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c25du);
    s3_instruction(c, 0x0078c25du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c25d MOV ECX,EAX */
    s3_instruction(c, 0x0078c25fu, 5u, 0xe7e81e8ull, 0x0ull);
    {   /* 0078c25f CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c264u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c264u);
    s3_instruction(c, 0x0078c264u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c264 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c266u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c274; }  /* 0078c266 JE 0x78c274 */
    s3_instruction(c, 0x0078c268u, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 0078c268 MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x0078c26eu, 3u, 0x7c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[7]));  /* 0078c26e MOV dword ptr [ESI + 0x7c],EDI */
    s3_instruction(c, 0x0078c271u, 3u, 0x787e89ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[7]));  /* 0078c271 MOV dword ptr [ESI + 0x78],EDI */
L_0078c274: ;
    s3_instruction(c, 0x0078c274u, 5u, 0xbefa5068ull, 0x0ull);
    {   /* 0078c274 PUSH 0xbefa50 */
        uint32_t v_ = 0xbefa50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c279u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c279 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c27cu, 1u, 0x50ull, 0x0ull);
    {   /* 0078c27c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c27du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c27d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c280u, 5u, 0xe7dc4e8ull, 0x0ull);
    {   /* 0078c280 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c285u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c285u);
    s3_instruction(c, 0x0078c285u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c285 MOV ECX,EAX */
    s3_instruction(c, 0x0078c287u, 5u, 0xe7e59e8ull, 0x0ull);
    {   /* 0078c287 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c28cu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c28cu);
    s3_instruction(c, 0x0078c28cu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c28c TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c28eu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c2a2; }  /* 0078c28e JE 0x78c2a2 */
    s3_instruction(c, 0x0078c290u, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 0078c290 MOV dword ptr [ESI + 0x90],EDI */
    s3_instruction(c, 0x0078c296u, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 0078c296 MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x0078c29cu, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 0078c29c MOV dword ptr [ESI + 0x88],EDI */
L_0078c2a2: ;
    s3_instruction(c, 0x0078c2a2u, 5u, 0xbefa4068ull, 0x0ull);
    {   /* 0078c2a2 PUSH 0xbefa40 */
        uint32_t v_ = 0xbefa40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c2a7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c2a7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c2aau, 1u, 0x50ull, 0x0ull);
    {   /* 0078c2aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c2abu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c2ab LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c2aeu, 5u, 0xe7d96e8ull, 0x0ull);
    {   /* 0078c2ae CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c2b3u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c2b3u);
    s3_instruction(c, 0x0078c2b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c2b3 MOV ECX,EAX */
    s3_instruction(c, 0x0078c2b5u, 5u, 0xe7e2be8ull, 0x0ull);
    {   /* 0078c2b5 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c2bau);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c2bau);
    s3_instruction(c, 0x0078c2bau, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c2ba TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c2bcu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c2d0; }  /* 0078c2bc JE 0x78c2d0 */
    s3_instruction(c, 0x0078c2beu, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 0078c2be MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x0078c2c4u, 6u, 0x98be89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 0078c2c4 MOV dword ptr [ESI + 0x98],EDI */
    s3_instruction(c, 0x0078c2cau, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 0078c2ca MOV dword ptr [ESI + 0x94],EDI */
L_0078c2d0: ;
    s3_instruction(c, 0x0078c2d0u, 5u, 0xbefa3068ull, 0x0ull);
    {   /* 0078c2d0 PUSH 0xbefa30 */
        uint32_t v_ = 0xbefa30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c2d5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c2d5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c2d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c2d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c2d9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c2d9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c2dcu, 5u, 0xe7d68e8ull, 0x0ull);
    {   /* 0078c2dc CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c2e1u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c2e1u);
    s3_instruction(c, 0x0078c2e1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c2e1 MOV ECX,EAX */
    s3_instruction(c, 0x0078c2e3u, 5u, 0xe7dfde8ull, 0x0ull);
    {   /* 0078c2e3 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c2e8u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c2e8u);
    s3_instruction(c, 0x0078c2e8u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c2e8 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c2eau, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c2fe; }  /* 0078c2ea JE 0x78c2fe */
    s3_instruction(c, 0x0078c2ecu, 6u, 0xa8be89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 0078c2ec MOV dword ptr [ESI + 0xa8],EDI */
    s3_instruction(c, 0x0078c2f2u, 6u, 0xa4be89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 0078c2f2 MOV dword ptr [ESI + 0xa4],EDI */
    s3_instruction(c, 0x0078c2f8u, 6u, 0xa0be89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 0078c2f8 MOV dword ptr [ESI + 0xa0],EDI */
L_0078c2fe: ;
    s3_instruction(c, 0x0078c2feu, 5u, 0xbefa2068ull, 0x0ull);
    {   /* 0078c2fe PUSH 0xbefa20 */
        uint32_t v_ = 0xbefa20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c303u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c303 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c306u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c306 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c307u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c307 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c30au, 5u, 0xe7d3ae8ull, 0x0ull);
    {   /* 0078c30a CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c30fu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c30fu);
    s3_instruction(c, 0x0078c30fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c30f MOV ECX,EAX */
    s3_instruction(c, 0x0078c311u, 5u, 0xe7dcfe8ull, 0x0ull);
    {   /* 0078c311 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c316u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c316u);
    s3_instruction(c, 0x0078c316u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c316 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c318u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c32c; }  /* 0078c318 JE 0x78c32c */
    s3_instruction(c, 0x0078c31au, 6u, 0xb4be89ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[7]));  /* 0078c31a MOV dword ptr [ESI + 0xb4],EDI */
    s3_instruction(c, 0x0078c320u, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 0078c320 MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x0078c326u, 6u, 0xacbe89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 0078c326 MOV dword ptr [ESI + 0xac],EDI */
L_0078c32c: ;
    s3_instruction(c, 0x0078c32cu, 5u, 0xbefa1068ull, 0x0ull);
    {   /* 0078c32c PUSH 0xbefa10 */
        uint32_t v_ = 0xbefa10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c331u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c331 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c334u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c334 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c335u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c335 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c338u, 5u, 0xe7d0ce8ull, 0x0ull);
    {   /* 0078c338 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c33du);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c33du);
    s3_instruction(c, 0x0078c33du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c33d MOV ECX,EAX */
    s3_instruction(c, 0x0078c33fu, 5u, 0xe7da1e8ull, 0x0ull);
    {   /* 0078c33f CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c344u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c344u);
    s3_instruction(c, 0x0078c344u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c344 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c346u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c35a; }  /* 0078c346 JE 0x78c35a */
    s3_instruction(c, 0x0078c348u, 6u, 0xc4be89ull, 0x0ull);
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[7]));  /* 0078c348 MOV dword ptr [ESI + 0xc4],EDI */
    s3_instruction(c, 0x0078c34eu, 6u, 0xc0be89ull, 0x0ull);
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[7]));  /* 0078c34e MOV dword ptr [ESI + 0xc0],EDI */
    s3_instruction(c, 0x0078c354u, 6u, 0xbcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[7]));  /* 0078c354 MOV dword ptr [ESI + 0xbc],EDI */
L_0078c35a: ;
    s3_instruction(c, 0x0078c35au, 5u, 0xbefa0068ull, 0x0ull);
    {   /* 0078c35a PUSH 0xbefa00 */
        uint32_t v_ = 0xbefa00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c35fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c35f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c362u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c362 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c363u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c363 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c366u, 5u, 0xe7cdee8ull, 0x0ull);
    {   /* 0078c366 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c36bu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c36bu);
    s3_instruction(c, 0x0078c36bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c36b MOV ECX,EAX */
    s3_instruction(c, 0x0078c36du, 5u, 0xe7d73e8ull, 0x0ull);
    {   /* 0078c36d CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c372u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c372u);
    s3_instruction(c, 0x0078c372u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c372 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c374u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c388; }  /* 0078c374 JE 0x78c388 */
    s3_instruction(c, 0x0078c376u, 6u, 0xd0be89ull, 0x0ull);
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[7]));  /* 0078c376 MOV dword ptr [ESI + 0xd0],EDI */
    s3_instruction(c, 0x0078c37cu, 6u, 0xccbe89ull, 0x0ull);
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[7]));  /* 0078c37c MOV dword ptr [ESI + 0xcc],EDI */
    s3_instruction(c, 0x0078c382u, 6u, 0xc8be89ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[7]));  /* 0078c382 MOV dword ptr [ESI + 0xc8],EDI */
L_0078c388: ;
    s3_instruction(c, 0x0078c388u, 5u, 0xbef9f068ull, 0x0ull);
    {   /* 0078c388 PUSH 0xbef9f0 */
        uint32_t v_ = 0xbef9f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c38du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c38d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c390u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c390 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c391u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c391 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c394u, 5u, 0xe7cb0e8ull, 0x0ull);
    {   /* 0078c394 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c399u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c399u);
    s3_instruction(c, 0x0078c399u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c399 MOV ECX,EAX */
    s3_instruction(c, 0x0078c39bu, 5u, 0xe7d45e8ull, 0x0ull);
    {   /* 0078c39b CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c3a0u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c3a0u);
    s3_instruction(c, 0x0078c3a0u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c3a0 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c3a2u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c3b6; }  /* 0078c3a2 JE 0x78c3b6 */
    s3_instruction(c, 0x0078c3a4u, 6u, 0xdcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[7]));  /* 0078c3a4 MOV dword ptr [ESI + 0xdc],EDI */
    s3_instruction(c, 0x0078c3aau, 6u, 0xd8be89ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[7]));  /* 0078c3aa MOV dword ptr [ESI + 0xd8],EDI */
    s3_instruction(c, 0x0078c3b0u, 6u, 0xd4be89ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[7]));  /* 0078c3b0 MOV dword ptr [ESI + 0xd4],EDI */
L_0078c3b6: ;
    s3_instruction(c, 0x0078c3b6u, 5u, 0xbef9e068ull, 0x0ull);
    {   /* 0078c3b6 PUSH 0xbef9e0 */
        uint32_t v_ = 0xbef9e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c3bbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c3bb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c3beu, 1u, 0x50ull, 0x0ull);
    {   /* 0078c3be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c3bfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c3bf LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c3c2u, 5u, 0xe7c82e8ull, 0x0ull);
    {   /* 0078c3c2 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c3c7u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c3c7u);
    s3_instruction(c, 0x0078c3c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c3c7 MOV ECX,EAX */
    s3_instruction(c, 0x0078c3c9u, 5u, 0xe7d17e8ull, 0x0ull);
    {   /* 0078c3c9 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c3ceu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c3ceu);
    s3_instruction(c, 0x0078c3ceu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c3ce TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c3d0u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c3e4; }  /* 0078c3d0 JE 0x78c3e4 */
    s3_instruction(c, 0x0078c3d2u, 6u, 0xe8be89ull, 0x0ull);
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[7]));  /* 0078c3d2 MOV dword ptr [ESI + 0xe8],EDI */
    s3_instruction(c, 0x0078c3d8u, 6u, 0xe4be89ull, 0x0ull);
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[7]));  /* 0078c3d8 MOV dword ptr [ESI + 0xe4],EDI */
    s3_instruction(c, 0x0078c3deu, 6u, 0xe0be89ull, 0x0ull);
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[7]));  /* 0078c3de MOV dword ptr [ESI + 0xe0],EDI */
L_0078c3e4: ;
    s3_instruction(c, 0x0078c3e4u, 5u, 0xbef9d068ull, 0x0ull);
    {   /* 0078c3e4 PUSH 0xbef9d0 */
        uint32_t v_ = 0xbef9d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c3e9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c3e9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c3ecu, 1u, 0x50ull, 0x0ull);
    {   /* 0078c3ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c3edu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c3ed LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c3f0u, 5u, 0xe7c54e8ull, 0x0ull);
    {   /* 0078c3f0 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c3f5u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c3f5u);
    s3_instruction(c, 0x0078c3f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c3f5 MOV ECX,EAX */
    s3_instruction(c, 0x0078c3f7u, 5u, 0xe7ce9e8ull, 0x0ull);
    {   /* 0078c3f7 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c3fcu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c3fcu);
    s3_instruction(c, 0x0078c3fcu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c3fc TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c3feu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c412; }  /* 0078c3fe JE 0x78c412 */
    s3_instruction(c, 0x0078c400u, 6u, 0xf4be89ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[7]));  /* 0078c400 MOV dword ptr [ESI + 0xf4],EDI */
    s3_instruction(c, 0x0078c406u, 6u, 0xf0be89ull, 0x0ull);
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[7]));  /* 0078c406 MOV dword ptr [ESI + 0xf0],EDI */
    s3_instruction(c, 0x0078c40cu, 6u, 0xecbe89ull, 0x0ull);
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[7]));  /* 0078c40c MOV dword ptr [ESI + 0xec],EDI */
L_0078c412: ;
    s3_instruction(c, 0x0078c412u, 5u, 0xbef9c068ull, 0x0ull);
    {   /* 0078c412 PUSH 0xbef9c0 */
        uint32_t v_ = 0xbef9c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c417u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c417 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c41au, 1u, 0x50ull, 0x0ull);
    {   /* 0078c41a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c41bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c41b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c41eu, 5u, 0xe7c26e8ull, 0x0ull);
    {   /* 0078c41e CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c423u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c423u);
    s3_instruction(c, 0x0078c423u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c423 MOV ECX,EAX */
    s3_instruction(c, 0x0078c425u, 5u, 0xe7cbbe8ull, 0x0ull);
    {   /* 0078c425 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c42au);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c42au);
    s3_instruction(c, 0x0078c42au, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c42a TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c42cu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c440; }  /* 0078c42c JE 0x78c440 */
    s3_instruction(c, 0x0078c42eu, 6u, 0x100be89ull, 0x0ull);
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[7]));  /* 0078c42e MOV dword ptr [ESI + 0x100],EDI */
    s3_instruction(c, 0x0078c434u, 6u, 0xfcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[7]));  /* 0078c434 MOV dword ptr [ESI + 0xfc],EDI */
    s3_instruction(c, 0x0078c43au, 6u, 0xf8be89ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[7]));  /* 0078c43a MOV dword ptr [ESI + 0xf8],EDI */
L_0078c440: ;
    s3_instruction(c, 0x0078c440u, 5u, 0xbef99068ull, 0x0ull);
    {   /* 0078c440 PUSH 0xbef990 */
        uint32_t v_ = 0xbef990u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c445u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c445 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c448u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c448 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c449u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c449 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c44cu, 5u, 0xe7bf8e8ull, 0x0ull);
    {   /* 0078c44c CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c451u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c451u);
    s3_instruction(c, 0x0078c451u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c451 MOV ECX,EAX */
    s3_instruction(c, 0x0078c453u, 5u, 0xe7c8de8ull, 0x0ull);
    {   /* 0078c453 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c458u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c458u);
    s3_instruction(c, 0x0078c458u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c458 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c45au, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c46e; }  /* 0078c45a JE 0x78c46e */
    s3_instruction(c, 0x0078c45cu, 6u, 0x128be89ull, 0x0ull);
    wr32((c->r[6] + 0x128u), (uint32_t)(c->r[7]));  /* 0078c45c MOV dword ptr [ESI + 0x128],EDI */
    s3_instruction(c, 0x0078c462u, 6u, 0x124be89ull, 0x0ull);
    wr32((c->r[6] + 0x124u), (uint32_t)(c->r[7]));  /* 0078c462 MOV dword ptr [ESI + 0x124],EDI */
    s3_instruction(c, 0x0078c468u, 6u, 0x120be89ull, 0x0ull);
    wr32((c->r[6] + 0x120u), (uint32_t)(c->r[7]));  /* 0078c468 MOV dword ptr [ESI + 0x120],EDI */
L_0078c46e: ;
    s3_instruction(c, 0x0078c46eu, 5u, 0xbef98068ull, 0x0ull);
    {   /* 0078c46e PUSH 0xbef980 */
        uint32_t v_ = 0xbef980u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c473u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c473 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c476u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c476 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c477u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c477 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c47au, 5u, 0xe7bcae8ull, 0x0ull);
    {   /* 0078c47a CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c47fu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c47fu);
    s3_instruction(c, 0x0078c47fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c47f MOV ECX,EAX */
    s3_instruction(c, 0x0078c481u, 5u, 0xe7c5fe8ull, 0x0ull);
    {   /* 0078c481 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c486u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c486u);
    s3_instruction(c, 0x0078c486u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c486 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c488u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c49c; }  /* 0078c488 JE 0x78c49c */
    s3_instruction(c, 0x0078c48au, 6u, 0x134be89ull, 0x0ull);
    wr32((c->r[6] + 0x134u), (uint32_t)(c->r[7]));  /* 0078c48a MOV dword ptr [ESI + 0x134],EDI */
    s3_instruction(c, 0x0078c490u, 6u, 0x130be89ull, 0x0ull);
    wr32((c->r[6] + 0x130u), (uint32_t)(c->r[7]));  /* 0078c490 MOV dword ptr [ESI + 0x130],EDI */
    s3_instruction(c, 0x0078c496u, 6u, 0x12cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[7]));  /* 0078c496 MOV dword ptr [ESI + 0x12c],EDI */
L_0078c49c: ;
    s3_instruction(c, 0x0078c49cu, 5u, 0xbef9b068ull, 0x0ull);
    {   /* 0078c49c PUSH 0xbef9b0 */
        uint32_t v_ = 0xbef9b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c4a1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c4a1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c4a4u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c4a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c4a5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c4a5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c4a8u, 5u, 0xe7b9ce8ull, 0x0ull);
    {   /* 0078c4a8 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c4adu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c4adu);
    s3_instruction(c, 0x0078c4adu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c4ad MOV ECX,EAX */
    s3_instruction(c, 0x0078c4afu, 5u, 0xe7c31e8ull, 0x0ull);
    {   /* 0078c4af CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c4b4u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c4b4u);
    s3_instruction(c, 0x0078c4b4u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c4b4 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c4b6u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c4ca; }  /* 0078c4b6 JE 0x78c4ca */
    s3_instruction(c, 0x0078c4b8u, 6u, 0x10cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x10cu), (uint32_t)(c->r[7]));  /* 0078c4b8 MOV dword ptr [ESI + 0x10c],EDI */
    s3_instruction(c, 0x0078c4beu, 6u, 0x108be89ull, 0x0ull);
    wr32((c->r[6] + 0x108u), (uint32_t)(c->r[7]));  /* 0078c4be MOV dword ptr [ESI + 0x108],EDI */
    s3_instruction(c, 0x0078c4c4u, 6u, 0x104be89ull, 0x0ull);
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[7]));  /* 0078c4c4 MOV dword ptr [ESI + 0x104],EDI */
L_0078c4ca: ;
    s3_instruction(c, 0x0078c4cau, 5u, 0xbef9a068ull, 0x0ull);
    {   /* 0078c4ca PUSH 0xbef9a0 */
        uint32_t v_ = 0xbef9a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c4cfu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c4cf LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c4d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c4d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c4d3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c4d3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c4d6u, 5u, 0xe7b6ee8ull, 0x0ull);
    {   /* 0078c4d6 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c4dbu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c4dbu);
    s3_instruction(c, 0x0078c4dbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c4db MOV ECX,EAX */
    s3_instruction(c, 0x0078c4ddu, 5u, 0xe7c03e8ull, 0x0ull);
    {   /* 0078c4dd CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c4e2u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c4e2u);
    s3_instruction(c, 0x0078c4e2u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c4e2 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c4e4u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c4f8; }  /* 0078c4e4 JE 0x78c4f8 */
    s3_instruction(c, 0x0078c4e6u, 6u, 0x118be89ull, 0x0ull);
    wr32((c->r[6] + 0x118u), (uint32_t)(c->r[7]));  /* 0078c4e6 MOV dword ptr [ESI + 0x118],EDI */
    s3_instruction(c, 0x0078c4ecu, 6u, 0x114be89ull, 0x0ull);
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[7]));  /* 0078c4ec MOV dword ptr [ESI + 0x114],EDI */
    s3_instruction(c, 0x0078c4f2u, 6u, 0x110be89ull, 0x0ull);
    wr32((c->r[6] + 0x110u), (uint32_t)(c->r[7]));  /* 0078c4f2 MOV dword ptr [ESI + 0x110],EDI */
L_0078c4f8: ;
    s3_instruction(c, 0x0078c4f8u, 5u, 0xbef96068ull, 0x0ull);
    {   /* 0078c4f8 PUSH 0xbef960 */
        uint32_t v_ = 0xbef960u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c4fdu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c4fd LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c500u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c501u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c501 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c504u, 5u, 0xe7b40e8ull, 0x0ull);
    {   /* 0078c504 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c509u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c509u);
    s3_instruction(c, 0x0078c509u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c509 MOV ECX,EAX */
    s3_instruction(c, 0x0078c50bu, 5u, 0xe7bd5e8ull, 0x0ull);
    {   /* 0078c50b CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c510u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c510u);
    s3_instruction(c, 0x0078c510u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c510 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c512u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c526; }  /* 0078c512 JE 0x78c526 */
    s3_instruction(c, 0x0078c514u, 6u, 0x14cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x14cu), (uint32_t)(c->r[7]));  /* 0078c514 MOV dword ptr [ESI + 0x14c],EDI */
    s3_instruction(c, 0x0078c51au, 6u, 0x148be89ull, 0x0ull);
    wr32((c->r[6] + 0x148u), (uint32_t)(c->r[7]));  /* 0078c51a MOV dword ptr [ESI + 0x148],EDI */
    s3_instruction(c, 0x0078c520u, 6u, 0x144be89ull, 0x0ull);
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[7]));  /* 0078c520 MOV dword ptr [ESI + 0x144],EDI */
L_0078c526: ;
    s3_instruction(c, 0x0078c526u, 5u, 0xbef95068ull, 0x0ull);
    {   /* 0078c526 PUSH 0xbef950 */
        uint32_t v_ = 0xbef950u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c52bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c52b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c52eu, 1u, 0x50ull, 0x0ull);
    {   /* 0078c52e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c52fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c52f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c532u, 5u, 0xe7b12e8ull, 0x0ull);
    {   /* 0078c532 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c537u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c537u);
    s3_instruction(c, 0x0078c537u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c537 MOV ECX,EAX */
    s3_instruction(c, 0x0078c539u, 5u, 0xe7ba7e8ull, 0x0ull);
    {   /* 0078c539 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c53eu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c53eu);
    s3_instruction(c, 0x0078c53eu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c53e TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c540u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c554; }  /* 0078c540 JE 0x78c554 */
    s3_instruction(c, 0x0078c542u, 6u, 0x158be89ull, 0x0ull);
    wr32((c->r[6] + 0x158u), (uint32_t)(c->r[7]));  /* 0078c542 MOV dword ptr [ESI + 0x158],EDI */
    s3_instruction(c, 0x0078c548u, 6u, 0x154be89ull, 0x0ull);
    wr32((c->r[6] + 0x154u), (uint32_t)(c->r[7]));  /* 0078c548 MOV dword ptr [ESI + 0x154],EDI */
    s3_instruction(c, 0x0078c54eu, 6u, 0x150be89ull, 0x0ull);
    wr32((c->r[6] + 0x150u), (uint32_t)(c->r[7]));  /* 0078c54e MOV dword ptr [ESI + 0x150],EDI */
L_0078c554: ;
    s3_instruction(c, 0x0078c554u, 5u, 0xbef93068ull, 0x0ull);
    {   /* 0078c554 PUSH 0xbef930 */
        uint32_t v_ = 0xbef930u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c559u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c559 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c55cu, 1u, 0x50ull, 0x0ull);
    {   /* 0078c55c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c55du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c55d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c560u, 5u, 0xe7ae4e8ull, 0x0ull);
    {   /* 0078c560 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c565u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c565u);
    s3_instruction(c, 0x0078c565u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c565 MOV ECX,EAX */
    s3_instruction(c, 0x0078c567u, 5u, 0xe7b79e8ull, 0x0ull);
    {   /* 0078c567 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c56cu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c56cu);
    s3_instruction(c, 0x0078c56cu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c56c TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c56eu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c582; }  /* 0078c56e JE 0x78c582 */
    s3_instruction(c, 0x0078c570u, 6u, 0x168be89ull, 0x0ull);
    wr32((c->r[6] + 0x168u), (uint32_t)(c->r[7]));  /* 0078c570 MOV dword ptr [ESI + 0x168],EDI */
    s3_instruction(c, 0x0078c576u, 6u, 0x164be89ull, 0x0ull);
    wr32((c->r[6] + 0x164u), (uint32_t)(c->r[7]));  /* 0078c576 MOV dword ptr [ESI + 0x164],EDI */
    s3_instruction(c, 0x0078c57cu, 6u, 0x160be89ull, 0x0ull);
    wr32((c->r[6] + 0x160u), (uint32_t)(c->r[7]));  /* 0078c57c MOV dword ptr [ESI + 0x160],EDI */
L_0078c582: ;
    s3_instruction(c, 0x0078c582u, 5u, 0xbef92068ull, 0x0ull);
    {   /* 0078c582 PUSH 0xbef920 */
        uint32_t v_ = 0xbef920u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c587u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c587 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c58au, 1u, 0x50ull, 0x0ull);
    {   /* 0078c58a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c58bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c58b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c58eu, 5u, 0xe7ab6e8ull, 0x0ull);
    {   /* 0078c58e CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c593u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c593u);
    s3_instruction(c, 0x0078c593u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c593 MOV ECX,EAX */
    s3_instruction(c, 0x0078c595u, 5u, 0xe7b4be8ull, 0x0ull);
    {   /* 0078c595 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c59au);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c59au);
    s3_instruction(c, 0x0078c59au, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c59a TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c59cu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c5b0; }  /* 0078c59c JE 0x78c5b0 */
    s3_instruction(c, 0x0078c59eu, 6u, 0x178be89ull, 0x0ull);
    wr32((c->r[6] + 0x178u), (uint32_t)(c->r[7]));  /* 0078c59e MOV dword ptr [ESI + 0x178],EDI */
    s3_instruction(c, 0x0078c5a4u, 6u, 0x174be89ull, 0x0ull);
    wr32((c->r[6] + 0x174u), (uint32_t)(c->r[7]));  /* 0078c5a4 MOV dword ptr [ESI + 0x174],EDI */
    s3_instruction(c, 0x0078c5aau, 6u, 0x170be89ull, 0x0ull);
    wr32((c->r[6] + 0x170u), (uint32_t)(c->r[7]));  /* 0078c5aa MOV dword ptr [ESI + 0x170],EDI */
L_0078c5b0: ;
    s3_instruction(c, 0x0078c5b0u, 5u, 0xbef91068ull, 0x0ull);
    {   /* 0078c5b0 PUSH 0xbef910 */
        uint32_t v_ = 0xbef910u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c5b5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c5b5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c5b8u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c5b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c5b9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c5b9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c5bcu, 5u, 0xe7a88e8ull, 0x0ull);
    {   /* 0078c5bc CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c5c1u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c5c1u);
    s3_instruction(c, 0x0078c5c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c5c1 MOV ECX,EAX */
    s3_instruction(c, 0x0078c5c3u, 5u, 0xe7b1de8ull, 0x0ull);
    {   /* 0078c5c3 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c5c8u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c5c8u);
    s3_instruction(c, 0x0078c5c8u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c5c8 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c5cau, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c5de; }  /* 0078c5ca JE 0x78c5de */
    s3_instruction(c, 0x0078c5ccu, 6u, 0x184be89ull, 0x0ull);
    wr32((c->r[6] + 0x184u), (uint32_t)(c->r[7]));  /* 0078c5cc MOV dword ptr [ESI + 0x184],EDI */
    s3_instruction(c, 0x0078c5d2u, 6u, 0x180be89ull, 0x0ull);
    wr32((c->r[6] + 0x180u), (uint32_t)(c->r[7]));  /* 0078c5d2 MOV dword ptr [ESI + 0x180],EDI */
    s3_instruction(c, 0x0078c5d8u, 6u, 0x17cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x17cu), (uint32_t)(c->r[7]));  /* 0078c5d8 MOV dword ptr [ESI + 0x17c],EDI */
L_0078c5de: ;
    s3_instruction(c, 0x0078c5deu, 5u, 0xbef8f068ull, 0x0ull);
    {   /* 0078c5de PUSH 0xbef8f0 */
        uint32_t v_ = 0xbef8f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c5e3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c5e3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c5e6u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c5e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c5e7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c5e7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c5eau, 5u, 0xe7a5ae8ull, 0x0ull);
    {   /* 0078c5ea CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c5efu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c5efu);
    s3_instruction(c, 0x0078c5efu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c5ef MOV ECX,EAX */
    s3_instruction(c, 0x0078c5f1u, 5u, 0xe7aefe8ull, 0x0ull);
    {   /* 0078c5f1 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c5f6u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c5f6u);
    s3_instruction(c, 0x0078c5f6u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c5f6 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c5f8u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c60c; }  /* 0078c5f8 JE 0x78c60c */
    s3_instruction(c, 0x0078c5fau, 6u, 0x190be89ull, 0x0ull);
    wr32((c->r[6] + 0x190u), (uint32_t)(c->r[7]));  /* 0078c5fa MOV dword ptr [ESI + 0x190],EDI */
    s3_instruction(c, 0x0078c600u, 6u, 0x18cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x18cu), (uint32_t)(c->r[7]));  /* 0078c600 MOV dword ptr [ESI + 0x18c],EDI */
    s3_instruction(c, 0x0078c606u, 6u, 0x188be89ull, 0x0ull);
    wr32((c->r[6] + 0x188u), (uint32_t)(c->r[7]));  /* 0078c606 MOV dword ptr [ESI + 0x188],EDI */
L_0078c60c: ;
    s3_instruction(c, 0x0078c60cu, 5u, 0xbef8e068ull, 0x0ull);
    {   /* 0078c60c PUSH 0xbef8e0 */
        uint32_t v_ = 0xbef8e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c611u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c611 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c614u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c614 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c615u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c615 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c618u, 5u, 0xe7a2ce8ull, 0x0ull);
    {   /* 0078c618 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c61du);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c61du);
    s3_instruction(c, 0x0078c61du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c61d MOV ECX,EAX */
    s3_instruction(c, 0x0078c61fu, 5u, 0xe7ac1e8ull, 0x0ull);
    {   /* 0078c61f CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c624u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c624u);
    s3_instruction(c, 0x0078c624u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c624 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c626u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c63a; }  /* 0078c626 JE 0x78c63a */
    s3_instruction(c, 0x0078c628u, 6u, 0x1a8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1a8u), (uint32_t)(c->r[7]));  /* 0078c628 MOV dword ptr [ESI + 0x1a8],EDI */
    s3_instruction(c, 0x0078c62eu, 6u, 0x1a4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[7]));  /* 0078c62e MOV dword ptr [ESI + 0x1a4],EDI */
    s3_instruction(c, 0x0078c634u, 6u, 0x1a0be89ull, 0x0ull);
    wr32((c->r[6] + 0x1a0u), (uint32_t)(c->r[7]));  /* 0078c634 MOV dword ptr [ESI + 0x1a0],EDI */
L_0078c63a: ;
    s3_instruction(c, 0x0078c63au, 5u, 0xbef8d068ull, 0x0ull);
    {   /* 0078c63a PUSH 0xbef8d0 */
        uint32_t v_ = 0xbef8d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c63fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c63f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c642u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c642 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c643u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c643 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c646u, 5u, 0xe79fee8ull, 0x0ull);
    {   /* 0078c646 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c64bu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c64bu);
    s3_instruction(c, 0x0078c64bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c64b MOV ECX,EAX */
    s3_instruction(c, 0x0078c64du, 5u, 0xe7a93e8ull, 0x0ull);
    {   /* 0078c64d CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c652u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c652u);
    s3_instruction(c, 0x0078c652u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c652 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c654u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c668; }  /* 0078c654 JE 0x78c668 */
    s3_instruction(c, 0x0078c656u, 6u, 0x1b8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1b8u), (uint32_t)(c->r[7]));  /* 0078c656 MOV dword ptr [ESI + 0x1b8],EDI */
    s3_instruction(c, 0x0078c65cu, 6u, 0x1b4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1b4u), (uint32_t)(c->r[7]));  /* 0078c65c MOV dword ptr [ESI + 0x1b4],EDI */
    s3_instruction(c, 0x0078c662u, 6u, 0x1b0be89ull, 0x0ull);
    wr32((c->r[6] + 0x1b0u), (uint32_t)(c->r[7]));  /* 0078c662 MOV dword ptr [ESI + 0x1b0],EDI */
L_0078c668: ;
    s3_instruction(c, 0x0078c668u, 5u, 0xbef8b068ull, 0x0ull);
    {   /* 0078c668 PUSH 0xbef8b0 */
        uint32_t v_ = 0xbef8b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c66du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c66d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c670u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c670 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c671u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c671 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c674u, 5u, 0xe79d0e8ull, 0x0ull);
    {   /* 0078c674 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c679u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c679u);
    s3_instruction(c, 0x0078c679u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c679 MOV ECX,EAX */
    s3_instruction(c, 0x0078c67bu, 5u, 0xe7a65e8ull, 0x0ull);
    {   /* 0078c67b CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c680u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c680u);
    s3_instruction(c, 0x0078c680u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c680 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c682u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c696; }  /* 0078c682 JE 0x78c696 */
    s3_instruction(c, 0x0078c684u, 6u, 0x19cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x19cu), (uint32_t)(c->r[7]));  /* 0078c684 MOV dword ptr [ESI + 0x19c],EDI */
    s3_instruction(c, 0x0078c68au, 6u, 0x198be89ull, 0x0ull);
    wr32((c->r[6] + 0x198u), (uint32_t)(c->r[7]));  /* 0078c68a MOV dword ptr [ESI + 0x198],EDI */
    s3_instruction(c, 0x0078c690u, 6u, 0x194be89ull, 0x0ull);
    wr32((c->r[6] + 0x194u), (uint32_t)(c->r[7]));  /* 0078c690 MOV dword ptr [ESI + 0x194],EDI */
L_0078c696: ;
    s3_instruction(c, 0x0078c696u, 5u, 0xbef8a068ull, 0x0ull);
    {   /* 0078c696 PUSH 0xbef8a0 */
        uint32_t v_ = 0xbef8a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c69bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c69b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c69eu, 1u, 0x50ull, 0x0ull);
    {   /* 0078c69e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c69fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c69f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c6a2u, 5u, 0xe79a2e8ull, 0x0ull);
    {   /* 0078c6a2 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c6a7u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c6a7u);
    s3_instruction(c, 0x0078c6a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c6a7 MOV ECX,EAX */
    s3_instruction(c, 0x0078c6a9u, 5u, 0xe7a37e8ull, 0x0ull);
    {   /* 0078c6a9 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c6aeu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c6aeu);
    s3_instruction(c, 0x0078c6aeu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c6ae TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c6b0u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c6c4; }  /* 0078c6b0 JE 0x78c6c4 */
    s3_instruction(c, 0x0078c6b2u, 6u, 0x1ccbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1ccu), (uint32_t)(c->r[7]));  /* 0078c6b2 MOV dword ptr [ESI + 0x1cc],EDI */
    s3_instruction(c, 0x0078c6b8u, 6u, 0x1c8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1c8u), (uint32_t)(c->r[7]));  /* 0078c6b8 MOV dword ptr [ESI + 0x1c8],EDI */
    s3_instruction(c, 0x0078c6beu, 6u, 0x1c4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1c4u), (uint32_t)(c->r[7]));  /* 0078c6be MOV dword ptr [ESI + 0x1c4],EDI */
L_0078c6c4: ;
    s3_instruction(c, 0x0078c6c4u, 5u, 0xbef89068ull, 0x0ull);
    {   /* 0078c6c4 PUSH 0xbef890 */
        uint32_t v_ = 0xbef890u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c6c9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c6c9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c6ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0078c6cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c6cdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c6cd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c6d0u, 5u, 0xe7974e8ull, 0x0ull);
    {   /* 0078c6d0 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c6d5u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c6d5u);
    s3_instruction(c, 0x0078c6d5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c6d5 MOV ECX,EAX */
    s3_instruction(c, 0x0078c6d7u, 5u, 0xe7a09e8ull, 0x0ull);
    {   /* 0078c6d7 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c6dcu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c6dcu);
    s3_instruction(c, 0x0078c6dcu, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c6dc TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c6deu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c6f2; }  /* 0078c6de JE 0x78c6f2 */
    s3_instruction(c, 0x0078c6e0u, 6u, 0x1d8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1d8u), (uint32_t)(c->r[7]));  /* 0078c6e0 MOV dword ptr [ESI + 0x1d8],EDI */
    s3_instruction(c, 0x0078c6e6u, 6u, 0x1d4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1d4u), (uint32_t)(c->r[7]));  /* 0078c6e6 MOV dword ptr [ESI + 0x1d4],EDI */
    s3_instruction(c, 0x0078c6ecu, 6u, 0x1d0be89ull, 0x0ull);
    wr32((c->r[6] + 0x1d0u), (uint32_t)(c->r[7]));  /* 0078c6ec MOV dword ptr [ESI + 0x1d0],EDI */
L_0078c6f2: ;
    s3_instruction(c, 0x0078c6f2u, 6u, 0x1c0be89ull, 0x0ull);
    wr32((c->r[6] + 0x1c0u), (uint32_t)(c->r[7]));  /* 0078c6f2 MOV dword ptr [ESI + 0x1c0],EDI */
    s3_instruction(c, 0x0078c6f8u, 6u, 0x1bcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1bcu), (uint32_t)(c->r[7]));  /* 0078c6f8 MOV dword ptr [ESI + 0x1bc],EDI */
    s3_instruction(c, 0x0078c6feu, 6u, 0x1acbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1acu), (uint32_t)(c->r[7]));  /* 0078c6fe MOV dword ptr [ESI + 0x1ac],EDI */
    s3_instruction(c, 0x0078c704u, 1u, 0x5full, 0x0ull);
    {   /* 0078c704 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0078c705u, 1u, 0x5eull, 0x0ull);
    {   /* 0078c705 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0078c706u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0078c706 LEAVE */
    s3_instruction(c, 0x0078c707u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0078c707 RET 0x10 */
}
void fn_0078c70a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0078c70au, 1u, 0x55ull, 0x0ull);
    {   /* 0078c70a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c70bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0078c70b MOV EBP,ESP */
    s3_instruction(c, 0x0078c70du, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0078c70d SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0078c710u, 1u, 0x53ull, 0x0ull);
    {   /* 0078c710 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c711u, 1u, 0x56ull, 0x0ull);
    {   /* 0078c711 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c712u, 1u, 0x57ull, 0x0ull);
    {   /* 0078c712 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c713u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0078c713 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0078c716u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0078c716 MOV EBX,ECX */
    s3_instruction(c, 0x0078c718u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0078c718 MOV ECX,ESP */
    s3_instruction(c, 0x0078c71au, 5u, 0x8068ull, 0x0ull);
    {   /* 0078c71a PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c71fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0078c71f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c722u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c722 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c723u, 5u, 0xe7319e8ull, 0x0ull);
    {   /* 0078c723 CALL 0x873a41 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c728u);
        recomp_call(c, 0x873a41u);
    }
    s3_verify_return(c, 0x0078c728u);
    s3_instruction(c, 0x0078c728u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0078c728 MOV ECX,EBX */
    s3_instruction(c, 0x0078c72au, 5u, 0xfffffa58e8ull, 0x0ull);
    {   /* 0078c72a CALL 0x78c187 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c72fu);
        CALL_FN(0078c187);
    }
    s3_verify_return(c, 0x0078c72fu);
    s3_instruction(c, 0x0078c72fu, 5u, 0xbef90068ull, 0x0ull);
    {   /* 0078c72f PUSH 0xbef900 */
        uint32_t v_ = 0xbef900u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c734u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0078c734 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0078c737u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c737 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c738u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c738 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c73bu, 5u, 0xe7909e8ull, 0x0ull);
    {   /* 0078c73b CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c740u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c740u);
    s3_instruction(c, 0x0078c740u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c740 MOV ECX,EAX */
    s3_instruction(c, 0x0078c742u, 5u, 0xe799ee8ull, 0x0ull);
    {   /* 0078c742 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c747u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0078c747u);
    s3_instruction(c, 0x0078c747u, 2u, 0xc084ull, 0x0ull);
    {   /* 0078c747 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c749u, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c7a4; }  /* 0078c749 JE 0x78c7a4 */
    s3_instruction(c, 0x0078c74bu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0078c74b MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0078c74eu, 5u, 0xffc79ed6e8ull, 0x0ull);
    {   /* 0078c74e CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c753u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078c753u);
    s3_instruction(c, 0x0078c753u, 2u, 0xc085ull, 0x0ull);
    {   /* 0078c753 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c755u, 2u, 0x4d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0078c7a4; }  /* 0078c755 JLE 0x78c7a4 */
    s3_instruction(c, 0x0078c757u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0078c757 MOV dword ptr [EBP + -0x4],EAX */
L_0078c75a: ;
    s3_instruction(c, 0x0078c75au, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0078c75a MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0078c75du, 5u, 0xffc79ec7e8ull, 0x0ull);
    {   /* 0078c75d CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c762u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0078c762u);
    s3_instruction(c, 0x0078c762u, 6u, 0x1fcb38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x1fcu));  /* 0078c762 MOV ESI,dword ptr [EBX + 0x1fc] */
    s3_instruction(c, 0x0078c768u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0078c768 MOV EDI,EAX */
L_0078c76a: ;
    s3_instruction(c, 0x0078c76au, 2u, 0xf685ull, 0x0ull);
    {   /* 0078c76a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c76cu, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078c79f; }  /* 0078c76c JE 0x78c79f */
    s3_instruction(c, 0x0078c76eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0078c76e MOV ECX,ESI */
    s3_instruction(c, 0x0078c770u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0078c770 MOV EAX,ESI */
    s3_instruction(c, 0x0078c772u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0078c772 MOV EDX,ESI */
    s3_instruction(c, 0x0078c774u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 0078c774 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0078c777u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0078c777 NEG EAX */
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
    s3_instruction(c, 0x0078c779u, 2u, 0xc01bull, 0x0ull);
    {   /* 0078c779 SBB EAX,EAX */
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
    s3_instruction(c, 0x0078c77bu, 2u, 0xc623ull, 0x0ull);
    {   /* 0078c77b AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c77du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0078c77d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0078c780u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0078c780 MOV ESI,EAX */
    s3_instruction(c, 0x0078c782u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0078c782 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x0078c785u, 2u, 0xdef7ull, 0x0ull);
    {   /* 0078c785 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c787u, 2u, 0xf61bull, 0x0ull);
    {   /* 0078c787 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c789u, 2u, 0xf023ull, 0x0ull);
    {   /* 0078c789 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c78bu, 2u, 0xff85ull, 0x0ull);
    {   /* 0078c78b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c78du, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0078c78d MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0078c78fu, 2u, 0xd974ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0078c76a; }  /* 0078c78f JE 0x78c76a */
    s3_instruction(c, 0x0078c791u, 1u, 0x52ull, 0x0ull);
    {   /* 0078c791 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c792u, 6u, 0x1f08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1f0u);  /* 0078c792 LEA ECX,dword ptr [EBX + 0x1f0] */
    s3_instruction(c, 0x0078c798u, 5u, 0x7d5be8ull, 0x0ull);
    {   /* 0078c798 CALL 0x7944f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c79du);
        CALL_FN(007944f8);
    }
    s3_verify_return(c, 0x0078c79du);
    s3_instruction(c, 0x0078c79du, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0078c76a;  /* 0078c79d JMP 0x78c76a */
L_0078c79f: ;
    s3_instruction(c, 0x0078c79fu, 3u, 0xfc4dffull, 0x0ull);
    {   /* 0078c79f DEC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0078c7a2u, 2u, 0xb675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0078c75a; }  /* 0078c7a2 JNE 0x78c75a */
L_0078c7a4: ;
    s3_instruction(c, 0x0078c7a4u, 1u, 0x5full, 0x0ull);
    {   /* 0078c7a4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0078c7a5u, 1u, 0x5eull, 0x0ull);
    {   /* 0078c7a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0078c7a6u, 1u, 0x5bull, 0x0ull);
    {   /* 0078c7a6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0078c7a7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0078c7a7 LEAVE */
    s3_instruction(c, 0x0078c7a8u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 0078c7a8 RET 0x14 */
}
void fn_0078c7ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0078c7abu, 8u, 0x205d2b04247c81ull, 0x0ull);
    {   /* 0078c7ab CMP dword ptr [ESP + 0x4],0x205d2b */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x205d2bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c7b3u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0078c7c3; }  /* 0078c7b3 JNE 0x78c7c3 */
    s3_instruction(c, 0x0078c7b5u, 2u, 0xc033ull, 0x0ull);
    {   /* 0078c7b5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c7b7u, 7u, 0x30841c7ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(0x3u));  /* 0078c7b7 MOV dword ptr [ECX + 0x8],0x3 */
    s3_instruction(c, 0x0078c7beu, 3u, 0xc4189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 0078c7be MOV dword ptr [ECX + 0xc],EAX */
    s3_instruction(c, 0x0078c7c1u, 2u, 0x16ebull, 0x0ull);
    goto L_0078c7d9;  /* 0078c7c1 JMP 0x78c7d9 */
L_0078c7c3: ;
    s3_instruction(c, 0x0078c7c3u, 8u, 0x21e3cb04247c81ull, 0x0ull);
    {   /* 0078c7c3 CMP dword ptr [ESP + 0x4],0x21e3cb */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x21e3cbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c7cbu, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0078c7e5; }  /* 0078c7cb JNE 0x78c7e5 */
    s3_instruction(c, 0x0078c7cdu, 2u, 0xc033ull, 0x0ull);
    {   /* 0078c7cd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c7cfu, 3u, 0x84189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 0078c7cf MOV dword ptr [ECX + 0x8],EAX */
    s3_instruction(c, 0x0078c7d2u, 7u, 0x30c41c7ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(0x3u));  /* 0078c7d2 MOV dword ptr [ECX + 0xc],0x3 */
L_0078c7d9: ;
    s3_instruction(c, 0x0078c7d9u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 0078c7d9 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x0078c7dcu, 3u, 0x144189ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[0]));  /* 0078c7dc MOV dword ptr [ECX + 0x14],EAX */
    s3_instruction(c, 0x0078c7dfu, 3u, 0x184189ull, 0x0ull);
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[0]));  /* 0078c7df MOV dword ptr [ECX + 0x18],EAX */
    s3_instruction(c, 0x0078c7e2u, 3u, 0x1c4189ull, 0x0ull);
    wr32((c->r[1] + 0x1cu), (uint32_t)(c->r[0]));  /* 0078c7e2 MOV dword ptr [ECX + 0x1c],EAX */
L_0078c7e5: ;
    s3_instruction(c, 0x0078c7e5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0078c7e5 RET 0x4 */
}
void fn_0078c7e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0078c7e8u, 2u, 0x206aull, 0x0ull);
    {   /* 0078c7e8 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c7eau, 4u, 0x82474ffull, 0x0ull);
    {   /* 0078c7ea PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c7eeu, 3u, 0x4c183ull, 0x0ull);
    {   /* 0078c7ee ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x0078c7f1u, 1u, 0x51ull, 0x0ull);
    {   /* 0078c7f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c7f2u, 5u, 0x2d4409e8ull, 0x0ull);
    {   /* 0078c7f2 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c7f7u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0078c7f7u);
    s3_instruction(c, 0x0078c7f7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0078c7f7 ADD ESP,0xc */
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
    s3_instruction(c, 0x0078c7fau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0078c7fa RET 0x4 */
}
void fn_0078c803(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0078c803u, 1u, 0x55ull, 0x0ull);
    {   /* 0078c803 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c804u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0078c804 MOV EBP,ESP */
    s3_instruction(c, 0x0078c806u, 3u, 0x40ec83ull, 0x0ull);
    {   /* 0078c806 SUB ESP,0x40 */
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
    s3_instruction(c, 0x0078c809u, 7u, 0x100bef88805f6ull, 0x0ull);
    {   /* 0078c809 TEST byte ptr [0xbef888],0x1 */
        uint32_t r_ = (rd8(0xbef888u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c810u, 2u, 0x6575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0078c877; }  /* 0078c810 JNE 0x78c877 */
    s3_instruction(c, 0x0078c812u, 7u, 0x100bef8880d80ull, 0x0ull);
    {   /* 0078c812 OR byte ptr [0xbef888],0x1 */
        uint32_t ad_ = 0xbef888u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c819u, 5u, 0x8068ull, 0x0ull);
    {   /* 0078c819 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c81eu, 5u, 0xbef8b068ull, 0x0ull);
    {   /* 0078c81e PUSH 0xbef8b0 */
        uint32_t v_ = 0xbef8b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c823u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0078c823 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078c826u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c826 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c827u, 5u, 0xbef9b068ull, 0x0ull);
    {   /* 0078c827 PUSH 0xbef9b0 */
        uint32_t v_ = 0xbef9b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c82cu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0078c82c LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0078c82fu, 1u, 0x50ull, 0x0ull);
    {   /* 0078c82f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c830u, 5u, 0xbefa3068ull, 0x0ull);
    {   /* 0078c830 PUSH 0xbefa30 */
        uint32_t v_ = 0xbefa30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c835u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0078c835 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0078c838u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c838 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c839u, 5u, 0xbefa4068ull, 0x0ull);
    {   /* 0078c839 PUSH 0xbefa40 */
        uint32_t v_ = 0xbefa40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c83eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0078c83e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0078c841u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c841 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c842u, 5u, 0xbefa50b9ull, 0x0ull);
    c->r[1] = 0xbefa50u;  /* 0078c842 MOV ECX,0xbefa50 */
    s3_instruction(c, 0x0078c847u, 5u, 0xe7717e8ull, 0x0ull);
    {   /* 0078c847 CALL 0x873f63 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c84cu);
        recomp_call(c, 0x873f63u);
    }
    s3_verify_return(c, 0x0078c84cu);
    s3_instruction(c, 0x0078c84cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c84c MOV ECX,EAX */
    s3_instruction(c, 0x0078c84eu, 5u, 0xe7710e8ull, 0x0ull);
    {   /* 0078c84e CALL 0x873f63 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c853u);
        recomp_call(c, 0x873f63u);
    }
    s3_verify_return(c, 0x0078c853u);
    s3_instruction(c, 0x0078c853u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c853 MOV ECX,EAX */
    s3_instruction(c, 0x0078c855u, 5u, 0xe7709e8ull, 0x0ull);
    {   /* 0078c855 CALL 0x873f63 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c85au);
        recomp_call(c, 0x873f63u);
    }
    s3_verify_return(c, 0x0078c85au);
    s3_instruction(c, 0x0078c85au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c85a MOV ECX,EAX */
    s3_instruction(c, 0x0078c85cu, 5u, 0xe7702e8ull, 0x0ull);
    {   /* 0078c85c CALL 0x873f63 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c861u);
        recomp_call(c, 0x873f63u);
    }
    s3_verify_return(c, 0x0078c861u);
    s3_instruction(c, 0x0078c861u, 1u, 0x50ull, 0x0ull);
    {   /* 0078c861 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c862u, 5u, 0xbef878b9ull, 0x0ull);
    c->r[1] = 0xbef878u;  /* 0078c862 MOV ECX,0xbef878 */
    s3_instruction(c, 0x0078c867u, 5u, 0xe71d5e8ull, 0x0ull);
    {   /* 0078c867 CALL 0x873a41 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c86cu);
        recomp_call(c, 0x873a41u);
    }
    s3_verify_return(c, 0x0078c86cu);
    s3_instruction(c, 0x0078c86cu, 5u, 0x78c89668ull, 0x0ull);
    {   /* 0078c86c PUSH 0x78c896 */
        uint32_t v_ = 0x78c896u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c871u, 5u, 0x2d3e38e8ull, 0x0ull);
    {   /* 0078c871 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x78c876u);
        recomp_call(c, 0xa606aeu);
    }
    s3_verify_return(c, 0x0078c876u);
    s3_instruction(c, 0x0078c876u, 1u, 0x59ull, 0x0ull);
    {   /* 0078c876 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0078c877: ;
    s3_instruction(c, 0x0078c877u, 5u, 0xbef87868ull, 0x0ull);
    {   /* 0078c877 PUSH 0xbef878 */
        uint32_t v_ = 0xbef878u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c87cu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0078c87c LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0078c87fu, 1u, 0x50ull, 0x0ull);
    {   /* 0078c87f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078c880u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078c880 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078c883u, 5u, 0xe77c1e8ull, 0x0ull);
    {   /* 0078c883 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x78c888u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0078c888u);
    s3_instruction(c, 0x0078c888u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078c888 MOV ECX,EAX */
    s3_instruction(c, 0x0078c88au, 5u, 0xe783de8ull, 0x0ull);
    {   /* 0078c88a CALL 0x8740cc */
        c->r[4] -= 4; wr32(c->r[4], 0x78c88fu);
        recomp_call(c, 0x8740ccu);
    }
    s3_verify_return(c, 0x0078c88fu);
    s3_instruction(c, 0x0078c88fu, 2u, 0xd8f6ull, 0x0ull);
    {   /* 0078c88f NEG AL */
        uint32_t b_ = (uint8_t)c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078c891u, 2u, 0xc01bull, 0x0ull);
    {   /* 0078c891 SBB EAX,EAX */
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
    s3_instruction(c, 0x0078c893u, 1u, 0x40ull, 0x0ull);
    {   /* 0078c893 INC EAX */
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
    s3_instruction(c, 0x0078c894u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0078c894 LEAVE */
    s3_instruction(c, 0x0078c895u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0078c895 RET */
}
void fn_0078d3c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0078d3c5u, 5u, 0xab6988b8ull, 0x0ull);
    c->r[0] = 0xab6988u;  /* 0078d3c5 MOV EAX,0xab6988 */
    s3_instruction(c, 0x0078d3cau, 5u, 0x2d37c9e8ull, 0x0ull);
    {   /* 0078d3ca CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x78d3cfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0078d3cfu);
    s3_instruction(c, 0x0078d3cfu, 1u, 0x56ull, 0x0ull);
    {   /* 0078d3cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078d3d0u, 1u, 0x57ull, 0x0ull);
    {   /* 0078d3d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078d3d1u, 5u, 0xbe78d8a1ull, 0x0ull);
    c->r[0] = rd32(0xbe78d8u);  /* 0078d3d1 MOV EAX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0078d3d6u, 2u, 0xff33ull, 0x0ull);
    {   /* 0078d3d6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078d3d8u, 2u, 0xc73bull, 0x0ull);
    {   /* 0078d3d8 CMP EAX,EDI */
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
    s3_instruction(c, 0x0078d3dau, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0078d3da MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0078d3ddu, 2u, 0x6b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078d44a; }  /* 0078d3dd JE 0x78d44a */
    s3_instruction(c, 0x0078d3dfu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0078d3df MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0078d3e2u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0078d3e2 CMP ECX,EDI */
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
    s3_instruction(c, 0x0078d3e4u, 2u, 0x6474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078d44a; }  /* 0078d3e4 JE 0x78d44a */
    s3_instruction(c, 0x0078d3e6u, 3u, 0xcc183ull, 0x0ull);
    {   /* 0078d3e6 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0078d3e9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0078d3e9 MOV ESI,EAX */
    s3_instruction(c, 0x0078d3ebu, 5u, 0xffc9b34de8ull, 0x0ull);
    {   /* 0078d3eb CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x78d3f0u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0078d3f0u);
    s3_instruction(c, 0x0078d3f0u, 1u, 0x50ull, 0x0ull);
    {   /* 0078d3f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078d3f1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0078d3f1 MOV ECX,ESI */
    s3_instruction(c, 0x0078d3f3u, 5u, 0xffe4550ae8ull, 0x0ull);
    {   /* 0078d3f3 CALL 0x5d2902 */
        c->r[4] -= 4; wr32(c->r[4], 0x78d3f8u);
        recomp_call(c, 0x5d2902u);
    }
    s3_verify_return(c, 0x0078d3f8u);
    s3_instruction(c, 0x0078d3f8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0078d3f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078d3fau, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078d44a; }  /* 0078d3fa JE 0x78d44a */
    s3_instruction(c, 0x0078d3fcu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0078d3fc MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0078d3ffu, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 0078d3ff MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0078d405u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 0078d405 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0078d408u, 5u, 0xffc9b330e8ull, 0x0ull);
    {   /* 0078d408 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x78d40du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0078d40du);
    s3_instruction(c, 0x0078d40du, 1u, 0x50ull, 0x0ull);
    {   /* 0078d40d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078d40eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0078d40e MOV ECX,ESI */
    s3_instruction(c, 0x0078d410u, 5u, 0xffe3d370e8ull, 0x0ull);
    {   /* 0078d410 CALL 0x5ca785 */
        c->r[4] -= 4; wr32(c->r[4], 0x78d415u);
        recomp_call(c, 0x5ca785u);
    }
    s3_verify_return(c, 0x0078d415u);
    s3_instruction(c, 0x0078d415u, 2u, 0xc73bull, 0x0ull);
    {   /* 0078d415 CMP EAX,EDI */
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
    s3_instruction(c, 0x0078d417u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078d432; }  /* 0078d417 JE 0x78d432 */
    s3_instruction(c, 0x0078d419u, 3u, 0x6870ffull, 0x0ull);
    {   /* 0078d419 PUSH dword ptr [EAX + 0x68] */
        uint32_t v_ = rd32((c->r[0] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078d41cu, 3u, 0x60c083ull, 0x0ull);
    {   /* 0078d41c ADD EAX,0x60 */
        uint32_t a_ = c->r[0], b_ = 0x60u;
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
    s3_instruction(c, 0x0078d41fu, 1u, 0x50ull, 0x0ull);
    {   /* 0078d41f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078d420u, 5u, 0xffc8913ee8ull, 0x0ull);
    {   /* 0078d420 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78d425u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078d425u);
    s3_instruction(c, 0x0078d425u, 1u, 0x50ull, 0x0ull);
    {   /* 0078d425 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078d426u, 5u, 0xfffffd3be8ull, 0x0ull);
    {   /* 0078d426 CALL 0x78d166 */
        c->r[4] -= 4; wr32(c->r[4], 0x78d42bu);
        recomp_call(c, 0x78d166u);
    }
    s3_verify_return(c, 0x0078d42bu);
    s3_instruction(c, 0x0078d42bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0078d42b ADD ESP,0xc */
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
    s3_instruction(c, 0x0078d42eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0078d42e MOV ESI,EAX */
    s3_instruction(c, 0x0078d430u, 2u, 0x2ebull, 0x0ull);
    goto L_0078d434;  /* 0078d430 JMP 0x78d434 */
L_0078d432: ;
    s3_instruction(c, 0x0078d432u, 2u, 0xf633ull, 0x0ull);
    {   /* 0078d432 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0078d434: ;
    s3_instruction(c, 0x0078d434u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0078d434 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078d438u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 0078d438 CMP dword ptr [EBP + 0xc],EDI */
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
    s3_instruction(c, 0x0078d43bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078d446; }  /* 0078d43b JE 0x78d446 */
    s3_instruction(c, 0x0078d43du, 1u, 0x57ull, 0x0ull);
    {   /* 0078d43d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078d43eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078d43e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078d441u, 5u, 0xffc9b60ae8ull, 0x0ull);
    {   /* 0078d441 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x78d446u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0078d446u);
L_0078d446: ;
    s3_instruction(c, 0x0078d446u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0078d446 MOV EAX,ESI */
    s3_instruction(c, 0x0078d448u, 2u, 0x14ebull, 0x0ull);
    goto L_0078d45e;  /* 0078d448 JMP 0x78d45e */
L_0078d44a: ;
    s3_instruction(c, 0x0078d44au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0078d44a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078d44eu, 3u, 0xc7d39ull, 0x0ull);
    {   /* 0078d44e CMP dword ptr [EBP + 0xc],EDI */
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
    s3_instruction(c, 0x0078d451u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078d45c; }  /* 0078d451 JE 0x78d45c */
    s3_instruction(c, 0x0078d453u, 1u, 0x57ull, 0x0ull);
    {   /* 0078d453 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078d454u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0078d454 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078d457u, 5u, 0xffc9b5f4e8ull, 0x0ull);
    {   /* 0078d457 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x78d45cu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0078d45cu);
L_0078d45c: ;
    s3_instruction(c, 0x0078d45cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0078d45c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0078d45e: ;
    s3_instruction(c, 0x0078d45eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0078d45e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0078d461u, 1u, 0x5full, 0x0ull);
    {   /* 0078d461 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0078d462u, 1u, 0x5eull, 0x0ull);
    {   /* 0078d462 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0078d463u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0078d463 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0078d46au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0078d46a LEAVE */
    s3_instruction(c, 0x0078d46bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0078d46b RET */
}
void fn_0078ddb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0078ddb0u, 1u, 0x55ull, 0x0ull);
    {   /* 0078ddb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078ddb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0078ddb1 MOV EBP,ESP */
    s3_instruction(c, 0x0078ddb3u, 1u, 0x53ull, 0x0ull);
    {   /* 0078ddb3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078ddb4u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0078ddb4 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0078ddb7u, 1u, 0x56ull, 0x0ull);
    {   /* 0078ddb7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078ddb8u, 1u, 0x57ull, 0x0ull);
    {   /* 0078ddb8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078ddb9u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0078ddb9 MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0078ddbcu, 1u, 0x57ull, 0x0ull);
    {   /* 0078ddbc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078ddbdu, 1u, 0x53ull, 0x0ull);
    {   /* 0078ddbd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078ddbeu, 3u, 0x875ffull, 0x0ull);
    {   /* 0078ddbe PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078ddc1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0078ddc1 MOV ESI,ECX */
    s3_instruction(c, 0x0078ddc3u, 5u, 0xfffa681ae8ull, 0x0ull);
    {   /* 0078ddc3 CALL 0x7345e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x78ddc8u);
        recomp_call(c, 0x7345e2u);
    }
    s3_verify_return(c, 0x0078ddc8u);
    s3_instruction(c, 0x0078ddc8u, 1u, 0x57ull, 0x0ull);
    {   /* 0078ddc8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078ddc9u, 1u, 0x53ull, 0x0ull);
    {   /* 0078ddc9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078ddcau, 3u, 0x875ffull, 0x0ull);
    {   /* 0078ddca PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078ddcdu, 3u, 0x204e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20u);  /* 0078ddcd LEA ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0078ddd0u, 5u, 0xfffa680de8ull, 0x0ull);
    {   /* 0078ddd0 CALL 0x7345e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x78ddd5u);
        recomp_call(c, 0x7345e2u);
    }
    s3_verify_return(c, 0x0078ddd5u);
    s3_instruction(c, 0x0078ddd5u, 1u, 0x57ull, 0x0ull);
    {   /* 0078ddd5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078ddd6u, 1u, 0x53ull, 0x0ull);
    {   /* 0078ddd6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078ddd7u, 3u, 0x875ffull, 0x0ull);
    {   /* 0078ddd7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078dddau, 3u, 0x404e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x40u);  /* 0078ddda LEA ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0078ddddu, 5u, 0xfffa6800e8ull, 0x0ull);
    {   /* 0078dddd CALL 0x7345e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x78dde2u);
        recomp_call(c, 0x7345e2u);
    }
    s3_verify_return(c, 0x0078dde2u);
    s3_instruction(c, 0x0078dde2u, 1u, 0x57ull, 0x0ull);
    {   /* 0078dde2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078dde3u, 1u, 0x53ull, 0x0ull);
    {   /* 0078dde3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078dde4u, 3u, 0x875ffull, 0x0ull);
    {   /* 0078dde4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078dde7u, 3u, 0x604e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x60u);  /* 0078dde7 LEA ECX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x0078ddeau, 5u, 0xfffa67f3e8ull, 0x0ull);
    {   /* 0078ddea CALL 0x7345e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x78ddefu);
        recomp_call(c, 0x7345e2u);
    }
    s3_verify_return(c, 0x0078ddefu);
    s3_instruction(c, 0x0078ddefu, 1u, 0x57ull, 0x0ull);
    {   /* 0078ddef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078ddf0u, 1u, 0x53ull, 0x0ull);
    {   /* 0078ddf0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078ddf1u, 3u, 0x875ffull, 0x0ull);
    {   /* 0078ddf1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078ddf4u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 0078ddf4 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0078ddfau, 5u, 0xfffa67e3e8ull, 0x0ull);
    {   /* 0078ddfa CALL 0x7345e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x78ddffu);
        recomp_call(c, 0x7345e2u);
    }
    s3_verify_return(c, 0x0078ddffu);
    s3_instruction(c, 0x0078ddffu, 1u, 0x57ull, 0x0ull);
    {   /* 0078ddff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078de00u, 1u, 0x53ull, 0x0ull);
    {   /* 0078de00 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078de01u, 3u, 0x875ffull, 0x0ull);
    {   /* 0078de01 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078de04u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 0078de04 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0078de0au, 5u, 0xfffa67d3e8ull, 0x0ull);
    {   /* 0078de0a CALL 0x7345e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x78de0fu);
        recomp_call(c, 0x7345e2u);
    }
    s3_verify_return(c, 0x0078de0fu);
    s3_instruction(c, 0x0078de0fu, 1u, 0x5full, 0x0ull);
    {   /* 0078de0f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0078de10u, 1u, 0x5eull, 0x0ull);
    {   /* 0078de10 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0078de11u, 1u, 0x5bull, 0x0ull);
    {   /* 0078de11 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0078de12u, 1u, 0x5dull, 0x0ull);
    {   /* 0078de12 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0078de13u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0078de13 RET 0xc */
}
