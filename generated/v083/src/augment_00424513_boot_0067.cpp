#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006724d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006724d6u, 1u, 0x56ull, 0x0ull);
    {   /* 006724d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006724d7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006724d7 MOV ESI,ECX */
    s3_instruction(c, 0x006724d9u, 6u, 0xaf82f006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf82f0u));  /* 006724d9 MOV dword ptr [ESI],0xaf82f0 */
    s3_instruction(c, 0x006724dfu, 5u, 0x12a8e8ull, 0x0ull);
    {   /* 006724df CALL 0x67378c */
        c->r[4] -= 4; wr32(c->r[4], 0x6724e4u);
        recomp_call(c, 0x67378cu);
    }
    s3_verify_return(c, 0x006724e4u);
    s3_instruction(c, 0x006724e4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006724e4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006724e9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006724f6; }  /* 006724e9 JE 0x6724f6 */
    s3_instruction(c, 0x006724ebu, 1u, 0x56ull, 0x0ull);
    {   /* 006724eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006724ecu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006724ec MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006724f1u, 5u, 0xffd90cf7e8ull, 0x0ull);
    {   /* 006724f1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6724f6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006724f6u);
L_006724f6: ;
    s3_instruction(c, 0x006724f6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006724f6 MOV EAX,ESI */
    s3_instruction(c, 0x006724f8u, 1u, 0x5eull, 0x0ull);
    {   /* 006724f8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006724f9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006724f9 RET 0x4 */
}
void fn_006755cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006755cbu, 1u, 0x56ull, 0x0ull);
    {   /* 006755cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006755ccu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006755cc MOV ESI,ECX */
    s3_instruction(c, 0x006755ceu, 5u, 0xb5e8ull, 0x0ull);
    {   /* 006755ce CALL 0x675688 */
        c->r[4] -= 4; wr32(c->r[4], 0x6755d3u);
        CALL_FN(00675688);
    }
    s3_verify_return(c, 0x006755d3u);
    s3_instruction(c, 0x006755d3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006755d3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006755d8u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006755e5; }  /* 006755d8 JE 0x6755e5 */
    s3_instruction(c, 0x006755dau, 1u, 0x56ull, 0x0ull);
    {   /* 006755da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006755dbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006755db MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006755e0u, 5u, 0xffd8dc08e8ull, 0x0ull);
    {   /* 006755e0 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6755e5u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006755e5u);
L_006755e5: ;
    s3_instruction(c, 0x006755e5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006755e5 MOV EAX,ESI */
    s3_instruction(c, 0x006755e7u, 1u, 0x5eull, 0x0ull);
    {   /* 006755e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006755e8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006755e8 RET 0x4 */
}
void fn_006755eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006755ebu, 1u, 0x56ull, 0x0ull);
    {   /* 006755eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006755ecu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006755ec MOV ESI,ECX */
    s3_instruction(c, 0x006755eeu, 5u, 0x9ce8ull, 0x0ull);
    {   /* 006755ee CALL 0x67568f */
        c->r[4] -= 4; wr32(c->r[4], 0x6755f3u);
        CALL_FN(0067568f);
    }
    s3_verify_return(c, 0x006755f3u);
    s3_instruction(c, 0x006755f3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006755f3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006755f8u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00675605; }  /* 006755f8 JE 0x675605 */
    s3_instruction(c, 0x006755fau, 1u, 0x56ull, 0x0ull);
    {   /* 006755fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006755fbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006755fb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00675600u, 5u, 0xffd8dbe8e8ull, 0x0ull);
    {   /* 00675600 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x675605u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00675605u);
L_00675605: ;
    s3_instruction(c, 0x00675605u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00675605 MOV EAX,ESI */
    s3_instruction(c, 0x00675607u, 1u, 0x5eull, 0x0ull);
    {   /* 00675607 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00675608u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00675608 RET 0x4 */
}
void fn_0067560b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067560bu, 1u, 0x56ull, 0x0ull);
    {   /* 0067560b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067560cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067560c MOV ESI,ECX */
    s3_instruction(c, 0x0067560eu, 5u, 0x83e8ull, 0x0ull);
    {   /* 0067560e CALL 0x675696 */
        c->r[4] -= 4; wr32(c->r[4], 0x675613u);
        CALL_FN(00675696);
    }
    s3_verify_return(c, 0x00675613u);
    s3_instruction(c, 0x00675613u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00675613 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00675618u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00675625; }  /* 00675618 JE 0x675625 */
    s3_instruction(c, 0x0067561au, 1u, 0x56ull, 0x0ull);
    {   /* 0067561a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067561bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0067561b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00675620u, 5u, 0xffd8dbc8e8ull, 0x0ull);
    {   /* 00675620 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x675625u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00675625u);
L_00675625: ;
    s3_instruction(c, 0x00675625u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00675625 MOV EAX,ESI */
    s3_instruction(c, 0x00675627u, 1u, 0x5eull, 0x0ull);
    {   /* 00675627 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00675628u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00675628 RET 0x4 */
}
void fn_0067562b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067562bu, 1u, 0x56ull, 0x0ull);
    {   /* 0067562b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067562cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067562c MOV ESI,ECX */
    s3_instruction(c, 0x0067562eu, 5u, 0x6ae8ull, 0x0ull);
    {   /* 0067562e CALL 0x67569d */
        c->r[4] -= 4; wr32(c->r[4], 0x675633u);
        CALL_FN(0067569d);
    }
    s3_verify_return(c, 0x00675633u);
    s3_instruction(c, 0x00675633u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00675633 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00675638u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00675645; }  /* 00675638 JE 0x675645 */
    s3_instruction(c, 0x0067563au, 1u, 0x56ull, 0x0ull);
    {   /* 0067563a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067563bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0067563b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00675640u, 5u, 0xffd8dba8e8ull, 0x0ull);
    {   /* 00675640 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x675645u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00675645u);
L_00675645: ;
    s3_instruction(c, 0x00675645u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00675645 MOV EAX,ESI */
    s3_instruction(c, 0x00675647u, 1u, 0x5eull, 0x0ull);
    {   /* 00675647 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00675648u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00675648 RET 0x4 */
}
void fn_00675688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00675688u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00675688 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0067568eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067568e RET */
}
void fn_0067568f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067568fu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0067568f MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00675695u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00675695 RET */
}
void fn_00675696(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00675696u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00675696 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0067569cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067569c RET */
}
void fn_0067569d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067569du, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0067569d MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x006756a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006756a3 RET */
}
void fn_00678253(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00678253u, 1u, 0x56ull, 0x0ull);
    {   /* 00678253 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678254u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00678254 MOV ESI,ECX */
    s3_instruction(c, 0x00678256u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00678256 CALL 0x678273 */
        c->r[4] -= 4; wr32(c->r[4], 0x67825bu);
        CALL_FN(00678273);
    }
    s3_verify_return(c, 0x0067825bu);
    s3_instruction(c, 0x0067825bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0067825b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678260u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067826d; }  /* 00678260 JE 0x67826d */
    s3_instruction(c, 0x00678262u, 1u, 0x56ull, 0x0ull);
    {   /* 00678262 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678263u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00678263 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00678268u, 5u, 0xffd8af80e8ull, 0x0ull);
    {   /* 00678268 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x67826du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0067826du);
L_0067826d: ;
    s3_instruction(c, 0x0067826du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0067826d MOV EAX,ESI */
    s3_instruction(c, 0x0067826fu, 1u, 0x5eull, 0x0ull);
    {   /* 0067826f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00678270u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00678270 RET 0x4 */
}
void fn_00678273(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00678273u, 5u, 0xaa2432b8ull, 0x0ull);
    c->r[0] = 0xaa2432u;  /* 00678273 MOV EAX,0xaa2432 */
    s3_instruction(c, 0x00678278u, 5u, 0x3e891be8ull, 0x0ull);
    {   /* 00678278 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x67827du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0067827du);
    s3_instruction(c, 0x0067827du, 1u, 0x51ull, 0x0ull);
    {   /* 0067827d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067827eu, 1u, 0x56ull, 0x0ull);
    {   /* 0067827e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067827fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067827f MOV ESI,ECX */
    s3_instruction(c, 0x00678281u, 1u, 0x57ull, 0x0ull);
    {   /* 00678281 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678282u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00678282 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00678285u, 6u, 0xaf837806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8378u));  /* 00678285 MOV dword ptr [ESI],0xaf8378 */
    s3_instruction(c, 0x0067828bu, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 0067828b LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0067828eu, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0067828e MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00678295u, 5u, 0xffdcd7ede8ull, 0x0ull);
    {   /* 00678295 CALL 0x445a87 */
        c->r[4] -= 4; wr32(c->r[4], 0x67829au);
        recomp_call(c, 0x445a87u);
    }
    s3_verify_return(c, 0x0067829au);
    s3_instruction(c, 0x0067829au, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 0067829a LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x0067829du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0067829d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006782a1u, 5u, 0xffdcd7e1e8ull, 0x0ull);
    {   /* 006782a1 CALL 0x445a87 */
        c->r[4] -= 4; wr32(c->r[4], 0x6782a6u);
        recomp_call(c, 0x445a87u);
    }
    s3_verify_return(c, 0x006782a6u);
    s3_instruction(c, 0x006782a6u, 3u, 0x584e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x58u);  /* 006782a6 LEA ECX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x006782a9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006782a9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006782adu, 5u, 0xffdcd7d5e8ull, 0x0ull);
    {   /* 006782ad CALL 0x445a87 */
        c->r[4] -= 4; wr32(c->r[4], 0x6782b2u);
        recomp_call(c, 0x445a87u);
    }
    s3_verify_return(c, 0x006782b2u);
    s3_instruction(c, 0x006782b2u, 3u, 0x444e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x44u);  /* 006782b2 LEA ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x006782b5u, 5u, 0xaf837cbfull, 0x0ull);
    c->r[7] = 0xaf837cu;  /* 006782b5 MOV EDI,0xaf837c */
    s3_instruction(c, 0x006782bau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006782ba MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006782beu, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 006782be MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x006782c0u, 5u, 0x1851e8ull, 0x0ull);
    {   /* 006782c0 CALL 0x679b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x6782c5u);
        CALL_FN(00679b16);
    }
    s3_verify_return(c, 0x006782c5u);
    s3_instruction(c, 0x006782c5u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 006782c5 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x006782c8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006782c8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006782ccu, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 006782cc MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x006782ceu, 5u, 0x1843e8ull, 0x0ull);
    {   /* 006782ce CALL 0x679b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x6782d3u);
        CALL_FN(00679b16);
    }
    s3_verify_return(c, 0x006782d3u);
    s3_instruction(c, 0x006782d3u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 006782d3 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x006782d6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006782d6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006782dau, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 006782da MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x006782dcu, 5u, 0x1835e8ull, 0x0ull);
    {   /* 006782dc CALL 0x679b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x6782e1u);
        CALL_FN(00679b16);
    }
    s3_verify_return(c, 0x006782e1u);
    s3_instruction(c, 0x006782e1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006782e1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006782e5u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 006782e5 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006782e8u, 6u, 0xaf380801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3808u));  /* 006782e8 MOV dword ptr [ECX],0xaf3808 */
    s3_instruction(c, 0x006782eeu, 5u, 0xffe98f81e8ull, 0x0ull);
    {   /* 006782ee CALL 0x511274 */
        c->r[4] -= 4; wr32(c->r[4], 0x6782f3u);
        CALL_FN(00511274);
    }
    s3_verify_return(c, 0x006782f3u);
    s3_instruction(c, 0x006782f3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006782f3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006782f6u, 7u, 0xbebfa42583ull, 0x0ull);
    {   /* 006782f6 AND dword ptr [0xbebfa4],0x0 */
        uint32_t ad_ = 0xbebfa4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006782fdu, 1u, 0x5full, 0x0ull);
    {   /* 006782fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006782feu, 1u, 0x5eull, 0x0ull);
    {   /* 006782fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006782ffu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006782ff MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00678306u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00678306 LEAVE */
    s3_instruction(c, 0x00678307u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00678307 RET */
}
void fn_00679025(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00679025u, 1u, 0x56ull, 0x0ull);
    {   /* 00679025 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679026u, 3u, 0x28718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x28u));  /* 00679026 MOV ESI,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x00679029u, 1u, 0x57ull, 0x0ull);
    {   /* 00679029 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0067902a: ;
    s3_instruction(c, 0x0067902au, 2u, 0xf685ull, 0x0ull);
    {   /* 0067902a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067902cu, 2u, 0x5174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067907f; }  /* 0067902c JE 0x67907f */
    s3_instruction(c, 0x0067902eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0067902e MOV ECX,ESI */
    s3_instruction(c, 0x00679030u, 3u, 0x4798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x4u));  /* 00679030 MOV EDI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00679033u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00679033 MOV EAX,ESI */
    s3_instruction(c, 0x00679035u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 00679035 ADD ESI,-0x10 */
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
    s3_instruction(c, 0x00679038u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00679038 NEG EAX */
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
    s3_instruction(c, 0x0067903au, 2u, 0xc01bull, 0x0ull);
    {   /* 0067903a SBB EAX,EAX */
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
    s3_instruction(c, 0x0067903cu, 2u, 0xc623ull, 0x0ull);
    {   /* 0067903c AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067903eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0067903e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00679041u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00679041 MOV EDX,EAX */
    s3_instruction(c, 0x00679043u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00679043 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00679046u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00679046 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679048u, 2u, 0xd21bull, 0x0ull);
    {   /* 00679048 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067904au, 2u, 0xd023ull, 0x0ull);
    {   /* 0067904a AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067904cu, 6u, 0x188878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x188u));  /* 0067904c MOV EAX,dword ptr [EDI + 0x188] */
    s3_instruction(c, 0x00679052u, 3u, 0x1470ffull, 0x0ull);
    {   /* 00679052 PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679055u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00679055 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00679058u, 1u, 0x50ull, 0x0ull);
    {   /* 00679058 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679059u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00679059 MOV ESI,EDX */
    s3_instruction(c, 0x0067905bu, 5u, 0xffe6f0f2e8ull, 0x0ull);
    {   /* 0067905b CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x679060u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00679060u);
    s3_instruction(c, 0x00679060u, 5u, 0x98967f3dull, 0x0ull);
    {   /* 00679060 CMP EAX,0x98967f */
        uint32_t a_ = c->r[0], b_ = 0x98967fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679065u, 1u, 0x59ull, 0x0ull);
    {   /* 00679065 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00679066u, 1u, 0x59ull, 0x0ull);
    {   /* 00679066 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00679067u, 2u, 0xc174ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0067902a; }  /* 00679067 JE 0x67902a */
    s3_instruction(c, 0x00679069u, 5u, 0x8de8f83dull, 0x0ull);
    {   /* 00679069 CMP EAX,0x8de8f8 */
        uint32_t a_ = c->r[0], b_ = 0x8de8f8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067906eu, 2u, 0xba74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0067902a; }  /* 0067906e JE 0x67902a */
    s3_instruction(c, 0x00679070u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00679070 MOV ECX,EDI */
    s3_instruction(c, 0x00679072u, 5u, 0xffff0118e8ull, 0x0ull);
    {   /* 00679072 CALL 0x66918f */
        c->r[4] -= 4; wr32(c->r[4], 0x679077u);
        recomp_call(c, 0x66918fu);
    }
    s3_verify_return(c, 0x00679077u);
    s3_instruction(c, 0x00679077u, 2u, 0xc085ull, 0x0ull);
    {   /* 00679077 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679079u, 2u, 0xaf74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0067902a; }  /* 00679079 JE 0x67902a */
    s3_instruction(c, 0x0067907bu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0067907b MOV EAX,EDI */
    s3_instruction(c, 0x0067907du, 2u, 0x2ebull, 0x0ull);
    goto L_00679081;  /* 0067907d JMP 0x679081 */
L_0067907f: ;
    s3_instruction(c, 0x0067907fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0067907f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00679081: ;
    s3_instruction(c, 0x00679081u, 1u, 0x5full, 0x0ull);
    {   /* 00679081 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00679082u, 1u, 0x5eull, 0x0ull);
    {   /* 00679082 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00679083u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00679083 RET */
}
void fn_00679138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00679138u, 5u, 0xaa2488b8ull, 0x0ull);
    c->r[0] = 0xaa2488u;  /* 00679138 MOV EAX,0xaa2488 */
    s3_instruction(c, 0x0067913du, 5u, 0x3e7a56e8ull, 0x0ull);
    {   /* 0067913d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x679142u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00679142u);
    s3_instruction(c, 0x00679142u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00679142 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00679145u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00679145 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679149u, 1u, 0x53ull, 0x0ull);
    {   /* 00679149 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067914au, 1u, 0x56ull, 0x0ull);
    {   /* 0067914a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067914bu, 1u, 0x57ull, 0x0ull);
    {   /* 0067914b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067914cu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0067914c MOV EBX,ECX */
    s3_instruction(c, 0x0067914eu, 5u, 0xffdbe8b9e8ull, 0x0ull);
    {   /* 0067914e CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x679153u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00679153u);
    s3_instruction(c, 0x00679153u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00679153 MOV ECX,EAX */
    s3_instruction(c, 0x00679155u, 5u, 0xfffc910ae8ull, 0x0ull);
    {   /* 00679155 CALL 0x642264 */
        c->r[4] -= 4; wr32(c->r[4], 0x67915au);
        recomp_call(c, 0x642264u);
    }
    s3_verify_return(c, 0x0067915au);
    s3_instruction(c, 0x0067915au, 3u, 0x28738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x28u));  /* 0067915a MOV ESI,dword ptr [EBX + 0x28] */
L_0067915d: ;
    s3_instruction(c, 0x0067915du, 2u, 0xf685ull, 0x0ull);
    {   /* 0067915d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067915fu, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00679187; }  /* 0067915f JE 0x679187 */
    s3_instruction(c, 0x00679161u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00679161 MOV ECX,ESI */
    s3_instruction(c, 0x00679163u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 00679163 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00679166u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00679166 MOV EAX,ESI */
    s3_instruction(c, 0x00679168u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 00679168 ADD ESI,-0x10 */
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
    s3_instruction(c, 0x0067916bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0067916b NEG EAX */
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
    s3_instruction(c, 0x0067916du, 2u, 0xc01bull, 0x0ull);
    {   /* 0067916d SBB EAX,EAX */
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
    s3_instruction(c, 0x0067916fu, 2u, 0xc623ull, 0x0ull);
    {   /* 0067916f AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679171u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00679171 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00679174u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00679174 MOV EDX,EAX */
    s3_instruction(c, 0x00679176u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00679176 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00679179u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00679179 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067917bu, 2u, 0xd21bull, 0x0ull);
    {   /* 0067917b SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067917du, 2u, 0xd023ull, 0x0ull);
    {   /* 0067917d AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067917fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0067917f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00679181u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00679181 MOV ESI,EDX */
    s3_instruction(c, 0x00679183u, 2u, 0x10ffull, 0x0ull);
    {   /* 00679183 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x679185u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00679185u);
    s3_instruction(c, 0x00679185u, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0067915d;  /* 00679185 JMP 0x67915d */
L_00679187: ;
    s3_instruction(c, 0x00679187u, 3u, 0x3c738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x3cu));  /* 00679187 MOV ESI,dword ptr [EBX + 0x3c] */
L_0067918a: ;
    s3_instruction(c, 0x0067918au, 2u, 0xf685ull, 0x0ull);
    {   /* 0067918a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067918cu, 6u, 0xb2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00679244; }  /* 0067918c JE 0x679244 */
    s3_instruction(c, 0x00679192u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00679192 MOV ECX,ESI */
    s3_instruction(c, 0x00679194u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00679194 MOV EAX,ESI */
    s3_instruction(c, 0x00679196u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00679196 MOV EDI,ESI */
    s3_instruction(c, 0x00679198u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 00679198 ADD ESI,-0x10 */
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
    s3_instruction(c, 0x0067919bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0067919b NEG EAX */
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
    s3_instruction(c, 0x0067919du, 2u, 0xc01bull, 0x0ull);
    {   /* 0067919d SBB EAX,EAX */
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
    s3_instruction(c, 0x0067919fu, 2u, 0xc623ull, 0x0ull);
    {   /* 0067919f AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006791a1u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 006791a1 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006791a4u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006791a4 MOV EDX,EAX */
    s3_instruction(c, 0x006791a6u, 3u, 0x10c083ull, 0x0ull);
    {   /* 006791a6 ADD EAX,0x10 */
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
    s3_instruction(c, 0x006791a9u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006791a9 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006791abu, 2u, 0xd21bull, 0x0ull);
    {   /* 006791ab SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006791adu, 2u, 0xd023ull, 0x0ull);
    {   /* 006791ad AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006791afu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 006791af MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006791b2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006791b2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006791b5u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 006791b5 MOV ESI,EDX */
    s3_instruction(c, 0x006791b7u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006791b7 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006791bau, 5u, 0xffff94fde8ull, 0x0ull);
    {   /* 006791ba CALL 0x6726bc */
        c->r[4] -= 4; wr32(c->r[4], 0x6791bfu);
        recomp_call(c, 0x6726bcu);
    }
    s3_verify_return(c, 0x006791bfu);
    s3_instruction(c, 0x006791bfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006791bf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006791c2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006791c2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006791c4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006791c4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006791c8u, 2u, 0x10ffull, 0x0ull);
    {   /* 006791c8 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6791cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006791cau);
    s3_instruction(c, 0x006791cau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006791ca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006791cdu, 5u, 0xfffea765e8ull, 0x0ull);
    {   /* 006791cd CALL 0x663937 */
        c->r[4] -= 4; wr32(c->r[4], 0x6791d2u);
        CALL_FN(00663937);
    }
    s3_verify_return(c, 0x006791d2u);
    s3_instruction(c, 0x006791d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006791d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006791d4u, 2u, 0x5d7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00679233; }  /* 006791d4 JG 0x679233 */
    s3_instruction(c, 0x006791d6u, 1u, 0x57ull, 0x0ull);
    {   /* 006791d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006791d7u, 3u, 0x304b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x30u);  /* 006791d7 LEA ECX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x006791dau, 5u, 0x825e8ull, 0x0ull);
    {   /* 006791da CALL 0x679a04 */
        c->r[4] -= 4; wr32(c->r[4], 0x6791dfu);
        recomp_call(c, 0x679a04u);
    }
    s3_verify_return(c, 0x006791dfu);
    s3_instruction(c, 0x006791dfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006791df MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006791e2u, 6u, 0x44cb0ffull, 0x0ull);
    {   /* 006791e2 PUSH dword ptr [EAX + 0x44c] */
        uint32_t v_ = rd32((c->r[0] + 0x44cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006791e8u, 5u, 0x44405ull, 0x0ull);
    {   /* 006791e8 ADD EAX,0x444 */
        uint32_t a_ = c->r[0], b_ = 0x444u;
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
    s3_instruction(c, 0x006791edu, 1u, 0x50ull, 0x0ull);
    {   /* 006791ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006791eeu, 5u, 0xffd9d370e8ull, 0x0ull);
    {   /* 006791ee CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x6791f3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x006791f3u);
    s3_instruction(c, 0x006791f3u, 3u, 0x1f883ull, 0x0ull);
    {   /* 006791f3 CMP EAX,0x1 */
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
    s3_instruction(c, 0x006791f6u, 1u, 0x59ull, 0x0ull);
    {   /* 006791f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006791f7u, 1u, 0x59ull, 0x0ull);
    {   /* 006791f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006791f8u, 2u, 0x257eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0067921f; }  /* 006791f8 JLE 0x67921f */
    s3_instruction(c, 0x006791fau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006791fa MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006791fdu, 6u, 0x44cb0ffull, 0x0ull);
    {   /* 006791fd PUSH dword ptr [EAX + 0x44c] */
        uint32_t v_ = rd32((c->r[0] + 0x44cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679203u, 5u, 0x44405ull, 0x0ull);
    {   /* 00679203 ADD EAX,0x444 */
        uint32_t a_ = c->r[0], b_ = 0x444u;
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
    s3_instruction(c, 0x00679208u, 1u, 0x50ull, 0x0ull);
    {   /* 00679208 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679209u, 5u, 0xffd9d355e8ull, 0x0ull);
    {   /* 00679209 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x67920eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0067920eu);
    s3_instruction(c, 0x0067920eu, 3u, 0x3f883ull, 0x0ull);
    {   /* 0067920e CMP EAX,0x3 */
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
    s3_instruction(c, 0x00679211u, 1u, 0x59ull, 0x0ull);
    {   /* 00679211 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00679212u, 1u, 0x59ull, 0x0ull);
    {   /* 00679212 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00679213u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067921f; }  /* 00679213 JE 0x67921f */
    s3_instruction(c, 0x00679215u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00679215 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00679218u, 5u, 0xfffeac3ee8ull, 0x0ull);
    {   /* 00679218 CALL 0x663e5b */
        c->r[4] -= 4; wr32(c->r[4], 0x67921du);
        CALL_FN(00663e5b);
    }
    s3_verify_return(c, 0x0067921du);
    s3_instruction(c, 0x0067921du, 2u, 0x8ebull, 0x0ull);
    goto L_00679227;  /* 0067921d JMP 0x679227 */
L_0067921f: ;
    s3_instruction(c, 0x0067921fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0067921f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00679222u, 5u, 0xfffea76ee8ull, 0x0ull);
    {   /* 00679222 CALL 0x663995 */
        c->r[4] -= 4; wr32(c->r[4], 0x679227u);
        CALL_FN(00663995);
    }
    s3_verify_return(c, 0x00679227u);
L_00679227: ;
    s3_instruction(c, 0x00679227u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00679227 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0067922au, 1u, 0x50ull, 0x0ull);
    {   /* 0067922a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067922bu, 3u, 0x444b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x44u);  /* 0067922b LEA ECX,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x0067922eu, 5u, 0x71de8ull, 0x0ull);
    {   /* 0067922e CALL 0x679950 */
        c->r[4] -= 4; wr32(c->r[4], 0x679233u);
        recomp_call(c, 0x679950u);
    }
    s3_verify_return(c, 0x00679233u);
L_00679233: ;
    s3_instruction(c, 0x00679233u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00679233 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679237u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00679237 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0067923au, 5u, 0xffdcc848e8ull, 0x0ull);
    {   /* 0067923a CALL 0x445a87 */
        c->r[4] -= 4; wr32(c->r[4], 0x67923fu);
        recomp_call(c, 0x445a87u);
    }
    s3_verify_return(c, 0x0067923fu);
    s3_instruction(c, 0x0067923fu, 5u, 0xffffff46e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0067918a;  /* 0067923f JMP 0x67918a */
L_00679244: ;
    s3_instruction(c, 0x00679244u, 3u, 0x50738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x50u));  /* 00679244 MOV ESI,dword ptr [EBX + 0x50] */
L_00679247: ;
    s3_instruction(c, 0x00679247u, 2u, 0xf685ull, 0x0ull);
    {   /* 00679247 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679249u, 6u, 0xb0840full, 0x0ull);
    if (c->eflags_zf) { goto L_006792ff; }  /* 00679249 JE 0x6792ff */
    s3_instruction(c, 0x0067924fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0067924f MOV ECX,ESI */
    s3_instruction(c, 0x00679251u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00679251 MOV EAX,ESI */
    s3_instruction(c, 0x00679253u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00679253 MOV EDI,ESI */
    s3_instruction(c, 0x00679255u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 00679255 ADD ESI,-0x10 */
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
    s3_instruction(c, 0x00679258u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00679258 NEG EAX */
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
    s3_instruction(c, 0x0067925au, 2u, 0xc01bull, 0x0ull);
    {   /* 0067925a SBB EAX,EAX */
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
    s3_instruction(c, 0x0067925cu, 2u, 0xc623ull, 0x0ull);
    {   /* 0067925c AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067925eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0067925e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00679261u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00679261 MOV EDX,EAX */
    s3_instruction(c, 0x00679263u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00679263 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00679266u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00679266 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679268u, 2u, 0xd21bull, 0x0ull);
    {   /* 00679268 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067926au, 2u, 0xd023ull, 0x0ull);
    {   /* 0067926a AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067926cu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0067926c MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0067926fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0067926f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00679272u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00679272 MOV ESI,EDX */
    s3_instruction(c, 0x00679274u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00679274 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00679277u, 5u, 0xffff9440e8ull, 0x0ull);
    {   /* 00679277 CALL 0x6726bc */
        c->r[4] -= 4; wr32(c->r[4], 0x67927cu);
        recomp_call(c, 0x6726bcu);
    }
    s3_verify_return(c, 0x0067927cu);
    s3_instruction(c, 0x0067927cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0067927c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0067927fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0067927f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00679281u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00679281 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00679288u, 2u, 0x10ffull, 0x0ull);
    {   /* 00679288 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x67928au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0067928au);
    s3_instruction(c, 0x0067928au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0067928a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0067928du, 6u, 0x3c8b0ffull, 0x0ull);
    {   /* 0067928d PUSH dword ptr [EAX + 0x3c8] */
        uint32_t v_ = rd32((c->r[0] + 0x3c8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679293u, 5u, 0x3c005ull, 0x0ull);
    {   /* 00679293 ADD EAX,0x3c0 */
        uint32_t a_ = c->r[0], b_ = 0x3c0u;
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
    s3_instruction(c, 0x00679298u, 1u, 0x50ull, 0x0ull);
    {   /* 00679298 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679299u, 5u, 0xffd9d2c5e8ull, 0x0ull);
    {   /* 00679299 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x67929eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0067929eu);
    s3_instruction(c, 0x0067929eu, 3u, 0xfff883ull, 0x0ull);
    {   /* 0067929e CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006792a1u, 1u, 0x59ull, 0x0ull);
    {   /* 006792a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006792a2u, 1u, 0x59ull, 0x0ull);
    {   /* 006792a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006792a3u, 2u, 0x497full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_006792ee; }  /* 006792a3 JG 0x6792ee */
    s3_instruction(c, 0x006792a5u, 1u, 0x57ull, 0x0ull);
    {   /* 006792a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006792a6u, 3u, 0x444b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x44u);  /* 006792a6 LEA ECX,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x006792a9u, 5u, 0x756e8ull, 0x0ull);
    {   /* 006792a9 CALL 0x679a04 */
        c->r[4] -= 4; wr32(c->r[4], 0x6792aeu);
        recomp_call(c, 0x679a04u);
    }
    s3_verify_return(c, 0x006792aeu);
    s3_instruction(c, 0x006792aeu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006792ae MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006792b1u, 6u, 0x47cb88bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x47cu));  /* 006792b1 MOV EDI,dword ptr [EAX + 0x47c] */
L_006792b7: ;
    s3_instruction(c, 0x006792b7u, 2u, 0xff85ull, 0x0ull);
    {   /* 006792b7 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006792b9u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006792ee; }  /* 006792b9 JE 0x6792ee */
    s3_instruction(c, 0x006792bbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006792bb MOV ECX,EDI */
    s3_instruction(c, 0x006792bdu, 2u, 0x31ffull, 0x0ull);
    {   /* 006792bd PUSH dword ptr [ECX] */
        uint32_t v_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006792bfu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006792bf MOV EAX,EDI */
    s3_instruction(c, 0x006792c1u, 3u, 0xf0c783ull, 0x0ull);
    {   /* 006792c1 ADD EDI,-0x10 */
        uint32_t a_ = c->r[7], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006792c4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006792c4 NEG EAX */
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
    s3_instruction(c, 0x006792c6u, 2u, 0xc01bull, 0x0ull);
    {   /* 006792c6 SBB EAX,EAX */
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
    s3_instruction(c, 0x006792c8u, 2u, 0xc723ull, 0x0ull);
    {   /* 006792c8 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006792cau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 006792ca MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006792cdu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006792cd MOV EDX,EAX */
    s3_instruction(c, 0x006792cfu, 3u, 0x10c083ull, 0x0ull);
    {   /* 006792cf ADD EAX,0x10 */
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
    s3_instruction(c, 0x006792d2u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006792d2 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006792d4u, 2u, 0xd21bull, 0x0ull);
    {   /* 006792d4 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006792d6u, 2u, 0xd023ull, 0x0ull);
    {   /* 006792d6 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006792d8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006792d8 MOV ECX,EBX */
    s3_instruction(c, 0x006792dau, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 006792da MOV EDI,EDX */
    s3_instruction(c, 0x006792dcu, 5u, 0xffdc8807e8ull, 0x0ull);
    {   /* 006792dc CALL 0x441ae8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6792e1u);
        recomp_call(c, 0x441ae8u);
    }
    s3_verify_return(c, 0x006792e1u);
    s3_instruction(c, 0x006792e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 006792e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006792e3u, 2u, 0xd274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006792b7; }  /* 006792e3 JE 0x6792b7 */
    s3_instruction(c, 0x006792e5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006792e5 MOV ECX,EAX */
    s3_instruction(c, 0x006792e7u, 5u, 0xfffeae96e8ull, 0x0ull);
    {   /* 006792e7 CALL 0x664182 */
        c->r[4] -= 4; wr32(c->r[4], 0x6792ecu);
        CALL_FN(00664182);
    }
    s3_verify_return(c, 0x006792ecu);
    s3_instruction(c, 0x006792ecu, 2u, 0xc9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006792b7;  /* 006792ec JMP 0x6792b7 */
L_006792ee: ;
    s3_instruction(c, 0x006792eeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006792ee OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006792f2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006792f2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006792f5u, 5u, 0xffdcc78de8ull, 0x0ull);
    {   /* 006792f5 CALL 0x445a87 */
        c->r[4] -= 4; wr32(c->r[4], 0x6792fau);
        recomp_call(c, 0x445a87u);
    }
    s3_verify_return(c, 0x006792fau);
    s3_instruction(c, 0x006792fau, 5u, 0xffffff48e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00679247;  /* 006792fa JMP 0x679247 */
L_006792ff: ;
    s3_instruction(c, 0x006792ffu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006792ff MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00679302u, 1u, 0x5full, 0x0ull);
    {   /* 00679302 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00679303u, 1u, 0x5eull, 0x0ull);
    {   /* 00679303 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00679304u, 1u, 0x5bull, 0x0ull);
    {   /* 00679304 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00679305u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00679305 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0067930cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0067930c LEAVE */
    s3_instruction(c, 0x0067930du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067930d RET */
}
void fn_0067997d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067997du, 1u, 0x56ull, 0x0ull);
    {   /* 0067997d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067997eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067997e MOV ESI,ECX */
    s3_instruction(c, 0x00679980u, 6u, 0xaf837c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf837cu));  /* 00679980 MOV dword ptr [ESI],0xaf837c */
    s3_instruction(c, 0x00679986u, 5u, 0x18be8ull, 0x0ull);
    {   /* 00679986 CALL 0x679b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x67998bu);
        CALL_FN(00679b16);
    }
    s3_verify_return(c, 0x0067998bu);
    s3_instruction(c, 0x0067998bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0067998b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679990u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067999d; }  /* 00679990 JE 0x67999d */
    s3_instruction(c, 0x00679992u, 1u, 0x56ull, 0x0ull);
    {   /* 00679992 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679993u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00679993 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00679998u, 5u, 0xffd89850e8ull, 0x0ull);
    {   /* 00679998 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x67999du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0067999du);
L_0067999d: ;
    s3_instruction(c, 0x0067999du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0067999d MOV EAX,ESI */
    s3_instruction(c, 0x0067999fu, 1u, 0x5eull, 0x0ull);
    {   /* 0067999f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006799a0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006799a0 RET 0x4 */
}
void fn_00679b16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00679b16u, 1u, 0x56ull, 0x0ull);
    {   /* 00679b16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679b17u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00679b17 MOV ESI,ECX */
    s3_instruction(c, 0x00679b19u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00679b19 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00679b1cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00679b1c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679b1eu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00679b42; }  /* 00679b1e JE 0x679b42 */
    s3_instruction(c, 0x00679b20u, 1u, 0x57ull, 0x0ull);
    {   /* 00679b20 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00679b21: ;
    s3_instruction(c, 0x00679b21u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00679b21 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00679b24u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00679b24 NEG EAX */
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
    s3_instruction(c, 0x00679b26u, 2u, 0xc01bull, 0x0ull);
    {   /* 00679b26 SBB EAX,EAX */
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
    s3_instruction(c, 0x00679b28u, 2u, 0xc123ull, 0x0ull);
    {   /* 00679b28 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679b2au, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00679b2a MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00679b2du, 1u, 0x50ull, 0x0ull);
    {   /* 00679b2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679b2eu, 5u, 0xffd891fbe8ull, 0x0ull);
    {   /* 00679b2e CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x679b33u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00679b33u);
    s3_instruction(c, 0x00679b33u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00679b33 MOV EAX,EDI */
    s3_instruction(c, 0x00679b35u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00679b35 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679b38u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00679b38 NEG EAX */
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
    s3_instruction(c, 0x00679b3au, 2u, 0xc01bull, 0x0ull);
    {   /* 00679b3a SBB EAX,EAX */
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
    s3_instruction(c, 0x00679b3cu, 2u, 0xc723ull, 0x0ull);
    {   /* 00679b3c AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679b3eu, 1u, 0x59ull, 0x0ull);
    {   /* 00679b3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00679b3fu, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00679b21; }  /* 00679b3f JNE 0x679b21 */
    s3_instruction(c, 0x00679b41u, 1u, 0x5full, 0x0ull);
    {   /* 00679b41 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00679b42: ;
    s3_instruction(c, 0x00679b42u, 4u, 0x106683ull, 0x0ull);
    {   /* 00679b42 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679b46u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00679b46 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679b4au, 4u, 0x86683ull, 0x0ull);
    {   /* 00679b4a AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679b4eu, 1u, 0x5eull, 0x0ull);
    {   /* 00679b4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00679b4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00679b4f RET */
}
