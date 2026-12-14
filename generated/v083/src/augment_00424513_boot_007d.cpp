#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007de42c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007de42cu, 5u, 0xabb9d3b8ull, 0x0ull);
    c->r[0] = 0xabb9d3u;  /* 007de42c MOV EAX,0xabb9d3 */
    s3_instruction(c, 0x007de431u, 5u, 0x282762e8ull, 0x0ull);
    {   /* 007de431 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de436u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007de436u);
    s3_instruction(c, 0x007de436u, 1u, 0x51ull, 0x0ull);
    {   /* 007de436 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de437u, 1u, 0x56ull, 0x0ull);
    {   /* 007de437 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de438u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007de438 MOV ESI,ECX */
    s3_instruction(c, 0x007de43au, 1u, 0x57ull, 0x0ull);
    {   /* 007de43a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de43bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007de43b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007de43eu, 5u, 0xffd0f5b9e8ull, 0x0ull);
    {   /* 007de43e CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x7de443u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x007de443u);
    s3_instruction(c, 0x007de443u, 5u, 0x4285dc68ull, 0x0ull);
    {   /* 007de443 PUSH 0x4285dc */
        uint32_t v_ = 0x4285dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de448u, 5u, 0x60b03468ull, 0x0ull);
    {   /* 007de448 PUSH 0x60b034 */
        uint32_t v_ = 0x60b034u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de44du, 2u, 0x86aull, 0x0ull);
    {   /* 007de44d PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de44fu, 2u, 0x86aull, 0x0ull);
    {   /* 007de44f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de451u, 6u, 0x37c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x37cu);  /* 007de451 LEA EAX,dword ptr [ESI + 0x37c] */
    s3_instruction(c, 0x007de457u, 2u, 0xff33ull, 0x0ull);
    {   /* 007de457 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de459u, 1u, 0x50ull, 0x0ull);
    {   /* 007de459 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de45au, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007de45a MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007de45du, 5u, 0x2835dce8ull, 0x0ull);
    {   /* 007de45d CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7de462u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x007de462u);
    s3_instruction(c, 0x007de462u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 007de462 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de467u, 5u, 0x4a9cde68ull, 0x0ull);
    {   /* 007de467 PUSH 0x4a9cde */
        uint32_t v_ = 0x4a9cdeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de46cu, 2u, 0x86aull, 0x0ull);
    {   /* 007de46c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de46eu, 2u, 0x46aull, 0x0ull);
    {   /* 007de46e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de470u, 6u, 0x3bc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3bcu);  /* 007de470 LEA EAX,dword ptr [ESI + 0x3bc] */
    s3_instruction(c, 0x007de476u, 1u, 0x50ull, 0x0ull);
    {   /* 007de476 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de477u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007de477 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007de47bu, 5u, 0x2835bee8ull, 0x0ull);
    {   /* 007de47b CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7de480u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x007de480u);
    s3_instruction(c, 0x007de480u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007de480 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007de483u, 10u, 0x2000003e086c7ull, 0x0ull);
    wr32((c->r[6] + 0x3e0u), (uint32_t)(0x2u));  /* 007de483 MOV dword ptr [ESI + 0x3e0],0x2 */
    s3_instruction(c, 0x007de48du, 6u, 0x3e48689ull, 0x0ull);
    wr32((c->r[6] + 0x3e4u), (uint32_t)(c->r[0]));  /* 007de48d MOV dword ptr [ESI + 0x3e4],EAX */
    s3_instruction(c, 0x007de493u, 6u, 0x3e8be89ull, 0x0ull);
    wr32((c->r[6] + 0x3e8u), (uint32_t)(c->r[7]));  /* 007de493 MOV dword ptr [ESI + 0x3e8],EDI */
    s3_instruction(c, 0x007de499u, 6u, 0x3ecbe89ull, 0x0ull);
    wr32((c->r[6] + 0x3ecu), (uint32_t)(c->r[7]));  /* 007de499 MOV dword ptr [ESI + 0x3ec],EDI */
    s3_instruction(c, 0x007de49fu, 6u, 0x3f0be89ull, 0x0ull);
    wr32((c->r[6] + 0x3f0u), (uint32_t)(c->r[7]));  /* 007de49f MOV dword ptr [ESI + 0x3f0],EDI */
    s3_instruction(c, 0x007de4a5u, 6u, 0x3f4be89ull, 0x0ull);
    wr32((c->r[6] + 0x3f4u), (uint32_t)(c->r[7]));  /* 007de4a5 MOV dword ptr [ESI + 0x3f4],EDI */
    s3_instruction(c, 0x007de4abu, 6u, 0x3f8be89ull, 0x0ull);
    wr32((c->r[6] + 0x3f8u), (uint32_t)(c->r[7]));  /* 007de4ab MOV dword ptr [ESI + 0x3f8],EDI */
    s3_instruction(c, 0x007de4b1u, 6u, 0x3fcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x3fcu), (uint32_t)(c->r[7]));  /* 007de4b1 MOV dword ptr [ESI + 0x3fc],EDI */
    s3_instruction(c, 0x007de4b7u, 6u, 0x400be89ull, 0x0ull);
    wr32((c->r[6] + 0x400u), (uint32_t)(c->r[7]));  /* 007de4b7 MOV dword ptr [ESI + 0x400],EDI */
    s3_instruction(c, 0x007de4bdu, 6u, 0x408be89ull, 0x0ull);
    wr32((c->r[6] + 0x408u), (uint32_t)(c->r[7]));  /* 007de4bd MOV dword ptr [ESI + 0x408],EDI */
    s3_instruction(c, 0x007de4c3u, 6u, 0x410be89ull, 0x0ull);
    wr32((c->r[6] + 0x410u), (uint32_t)(c->r[7]));  /* 007de4c3 MOV dword ptr [ESI + 0x410],EDI */
    s3_instruction(c, 0x007de4c9u, 6u, 0x418be89ull, 0x0ull);
    wr32((c->r[6] + 0x418u), (uint32_t)(c->r[7]));  /* 007de4c9 MOV dword ptr [ESI + 0x418],EDI */
    s3_instruction(c, 0x007de4cfu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007de4cf MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007de4d2u, 5u, 0x30068ull, 0x0ull);
    {   /* 007de4d2 PUSH 0x300 */
        uint32_t v_ = 0x300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de4d7u, 3u, 0x7c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7cu);  /* 007de4d7 LEA EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x007de4dau, 1u, 0x50ull, 0x0ull);
    {   /* 007de4da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de4dbu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007de4db MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007de4dfu, 6u, 0xb37b0006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37b00u));  /* 007de4df MOV dword ptr [ESI],0xb37b00 */
    s3_instruction(c, 0x007de4e5u, 7u, 0xb37ab40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb37ab4u));  /* 007de4e5 MOV dword ptr [ESI + 0x4],0xb37ab4 */
    s3_instruction(c, 0x007de4ecu, 7u, 0xb37ab00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb37ab0u));  /* 007de4ec MOV dword ptr [ESI + 0x8],0xb37ab0 */
    s3_instruction(c, 0x007de4f3u, 5u, 0xffc53d5fe8ull, 0x0ull);
    {   /* 007de4f3 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de4f8u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x007de4f8u);
    s3_instruction(c, 0x007de4f8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007de4f8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007de4fbu, 5u, 0xffc280f3e8ull, 0x0ull);
    {   /* 007de4fb CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de500u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007de500u);
    s3_instruction(c, 0x007de500u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 007de500 MOVZX EAX,AL */
    s3_instruction(c, 0x007de503u, 6u, 0x3dc8689ull, 0x0ull);
    wr32((c->r[6] + 0x3dcu), (uint32_t)(c->r[0]));  /* 007de503 MOV dword ptr [ESI + 0x3dc],EAX */
    s3_instruction(c, 0x007de509u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007de509 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007de50cu, 5u, 0x72b68ull, 0x0ull);
    {   /* 007de50c PUSH 0x72b */
        uint32_t v_ = 0x72bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de511u, 1u, 0x50ull, 0x0ull);
    {   /* 007de511 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de512u, 5u, 0xfffc02eee8ull, 0x0ull);
    {   /* 007de512 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de517u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007de517u);
    s3_instruction(c, 0x007de517u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007de517 MOV ECX,EAX */
    s3_instruction(c, 0x007de519u, 5u, 0xffc27d58e8ull, 0x0ull);
    {   /* 007de519 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de51eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007de51eu);
    s3_instruction(c, 0x007de51eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007de51e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007de520u, 1u, 0x57ull, 0x0ull);
    {   /* 007de520 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de521u, 2u, 0x16aull, 0x0ull);
    {   /* 007de521 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de523u, 1u, 0x50ull, 0x0ull);
    {   /* 007de523 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de524u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007de524 MOV ECX,ESI */
    s3_instruction(c, 0x007de526u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007de526 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007de52au, 5u, 0xffd0f5c0e8ull, 0x0ull);
    {   /* 007de52a CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x7de52fu);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x007de52fu);
    s3_instruction(c, 0x007de52fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007de52f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007de532u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007de532 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007de536u, 5u, 0xffc24123e8ull, 0x0ull);
    {   /* 007de536 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7de53bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007de53bu);
    s3_instruction(c, 0x007de53bu, 1u, 0x5full, 0x0ull);
    {   /* 007de53b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007de53cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007de53c MOV EAX,ESI */
    s3_instruction(c, 0x007de53eu, 1u, 0x5eull, 0x0ull);
    {   /* 007de53e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007de53fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007de53f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007de542u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007de542 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007de549u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007de549 LEAVE */
    s3_instruction(c, 0x007de54au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007de54a RET 0x8 */
}
