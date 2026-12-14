#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0043338f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043338fu, 1u, 0x56ull, 0x0ull);
    {   /* 0043338f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00433390u, 1u, 0x57ull, 0x0ull);
    {   /* 00433390 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00433391u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00433391 MOV EDI,ECX */
    s3_instruction(c, 0x00433393u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00433393 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00433396u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00433396 MOV ECX,ESI */
    s3_instruction(c, 0x00433398u, 5u, 0xfffcfdc9e8ull, 0x0ull);
    {   /* 00433398 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x43339du);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0043339du);
    s3_instruction(c, 0x0043339du, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0043339d MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004333a0u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004333a0 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004333a4u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004333a4 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004333a6u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004333a6 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004333a9u, 3u, 0x44effull, 0x0ull);
    {   /* 004333a9 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004333acu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004333b1; }  /* 004333ac JNE 0x4333b1 */
    s3_instruction(c, 0x004333aeu, 3u, 0x2683ull, 0x0ull);
    {   /* 004333ae AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004333b1: ;
    s3_instruction(c, 0x004333b1u, 1u, 0x5full, 0x0ull);
    {   /* 004333b1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004333b2u, 1u, 0x5eull, 0x0ull);
    {   /* 004333b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004333b3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004333b3 RET 0x4 */
}
void fn_004333fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004333fbu, 1u, 0x56ull, 0x0ull);
    {   /* 004333fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004333fcu, 1u, 0x57ull, 0x0ull);
    {   /* 004333fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004333fdu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004333fd MOV EDI,ECX */
    s3_instruction(c, 0x004333ffu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004333ff LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00433402u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00433402 MOV ECX,ESI */
    s3_instruction(c, 0x00433404u, 5u, 0xfffcfd5de8ull, 0x0ull);
    {   /* 00433404 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x433409u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00433409u);
    s3_instruction(c, 0x00433409u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00433409 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0043340cu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0043340c MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00433410u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00433410 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00433412u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00433412 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00433415u, 3u, 0x44effull, 0x0ull);
    {   /* 00433415 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00433418u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043341d; }  /* 00433418 JNE 0x43341d */
    s3_instruction(c, 0x0043341au, 3u, 0x2683ull, 0x0ull);
    {   /* 0043341a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0043341d: ;
    s3_instruction(c, 0x0043341du, 1u, 0x5full, 0x0ull);
    {   /* 0043341d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0043341eu, 1u, 0x5eull, 0x0ull);
    {   /* 0043341e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0043341fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0043341f RET 0x4 */
}
void fn_004342ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004342ceu, 1u, 0x56ull, 0x0ull);
    {   /* 004342ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004342cfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004342cf MOV ESI,ECX */
    s3_instruction(c, 0x004342d1u, 5u, 0x19e8ull, 0x0ull);
    {   /* 004342d1 CALL 0x4342ef */
        c->r[4] -= 4; wr32(c->r[4], 0x4342d6u);
        CALL_FN(004342ef);
    }
    s3_verify_return(c, 0x004342d6u);
    s3_instruction(c, 0x004342d6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004342d6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004342dbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004342e9; }  /* 004342db JE 0x4342e9 */
    s3_instruction(c, 0x004342ddu, 6u, 0xbf69880d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6988u);  /* 004342dd MOV ECX,dword ptr [0xbf6988] */
    s3_instruction(c, 0x004342e3u, 1u, 0x56ull, 0x0ull);
    {   /* 004342e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004342e4u, 5u, 0xfffff112e8ull, 0x0ull);
    {   /* 004342e4 CALL 0x4333fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4342e9u);
        CALL_FN(004333fb);
    }
    s3_verify_return(c, 0x004342e9u);
L_004342e9: ;
    s3_instruction(c, 0x004342e9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004342e9 MOV EAX,ESI */
    s3_instruction(c, 0x004342ebu, 1u, 0x5eull, 0x0ull);
    {   /* 004342eb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004342ecu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004342ec RET 0x4 */
}
void fn_004342ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004342efu, 5u, 0xa791a4b8ull, 0x0ull);
    c->r[0] = 0xa791a4u;  /* 004342ef MOV EAX,0xa791a4 */
    s3_instruction(c, 0x004342f4u, 5u, 0x62c89fe8ull, 0x0ull);
    {   /* 004342f4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4342f9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004342f9u);
    s3_instruction(c, 0x004342f9u, 1u, 0x51ull, 0x0ull);
    {   /* 004342f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004342fau, 1u, 0x56ull, 0x0ull);
    {   /* 004342fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004342fbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004342fb MOV ESI,ECX */
    s3_instruction(c, 0x004342fdu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004342fd MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00434300u, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 00434300 LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x00434303u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00434303 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0043430au, 5u, 0x12de8ull, 0x0ull);
    {   /* 0043430a CALL 0x43443c */
        c->r[4] -= 4; wr32(c->r[4], 0x43430fu);
        recomp_call(c, 0x43443cu);
    }
    s3_verify_return(c, 0x0043430fu);
    s3_instruction(c, 0x0043430fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0043430f MOV EAX,ESI */
    s3_instruction(c, 0x00434311u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00434311 NEG EAX */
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
    s3_instruction(c, 0x00434313u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00434313 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00434316u, 2u, 0xc01bull, 0x0ull);
    {   /* 00434316 SBB EAX,EAX */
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
    s3_instruction(c, 0x00434318u, 2u, 0xc123ull, 0x0ull);
    {   /* 00434318 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043431au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0043431a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0043431du, 6u, 0xaf0d6c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0d6cu));  /* 0043431d MOV dword ptr [EAX],0xaf0d6c */
    s3_instruction(c, 0x00434323u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00434323 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00434329u, 1u, 0x5eull, 0x0ull);
    {   /* 00434329 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0043432au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0043432a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00434331u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00434331 LEAVE */
    s3_instruction(c, 0x00434332u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00434332 RET */
}
void fn_00434369(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00434369u, 1u, 0x56ull, 0x0ull);
    {   /* 00434369 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043436au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0043436a MOV ESI,ECX */
    s3_instruction(c, 0x0043436cu, 5u, 0x59e8ull, 0x0ull);
    {   /* 0043436c CALL 0x4343ca */
        c->r[4] -= 4; wr32(c->r[4], 0x434371u);
        CALL_FN(004343ca);
    }
    s3_verify_return(c, 0x00434371u);
    s3_instruction(c, 0x00434371u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00434371 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00434376u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00434384; }  /* 00434376 JE 0x434384 */
    s3_instruction(c, 0x00434378u, 6u, 0xbf698c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf698cu);  /* 00434378 MOV ECX,dword ptr [0xbf698c] */
    s3_instruction(c, 0x0043437eu, 1u, 0x56ull, 0x0ull);
    {   /* 0043437e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043437fu, 5u, 0xfffff00be8ull, 0x0ull);
    {   /* 0043437f CALL 0x43338f */
        c->r[4] -= 4; wr32(c->r[4], 0x434384u);
        CALL_FN(0043338f);
    }
    s3_verify_return(c, 0x00434384u);
L_00434384: ;
    s3_instruction(c, 0x00434384u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00434384 MOV EAX,ESI */
    s3_instruction(c, 0x00434386u, 1u, 0x5eull, 0x0ull);
    {   /* 00434386 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00434387u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00434387 RET 0x4 */
}
void fn_004343ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004343cau, 5u, 0xa791b8b8ull, 0x0ull);
    c->r[0] = 0xa791b8u;  /* 004343ca MOV EAX,0xa791b8 */
    s3_instruction(c, 0x004343cfu, 5u, 0x62c7c4e8ull, 0x0ull);
    {   /* 004343cf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4343d4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004343d4u);
    s3_instruction(c, 0x004343d4u, 1u, 0x51ull, 0x0ull);
    {   /* 004343d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004343d5u, 1u, 0x56ull, 0x0ull);
    {   /* 004343d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004343d6u, 1u, 0x57ull, 0x0ull);
    {   /* 004343d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004343d7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004343d7 MOV EDI,ECX */
    s3_instruction(c, 0x004343d9u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004343d9 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x004343dcu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004343dc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004343e0u, 4u, 0x107f83ull, 0x0ull);
    {   /* 004343e0 CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x004343e4u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004343e4 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004343e7u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004343f6; }  /* 004343e7 JE 0x4343f6 */
    s3_instruction(c, 0x004343e9u, 2u, 0x6aull, 0x0ull);
    {   /* 004343e9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004343ebu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004343eb MOV ECX,ESI */
    s3_instruction(c, 0x004343edu, 5u, 0xffffea0ce8ull, 0x0ull);
    {   /* 004343ed CALL 0x432dfe */
        c->r[4] -= 4; wr32(c->r[4], 0x4343f2u);
        recomp_call(c, 0x432dfeu);
    }
    s3_verify_return(c, 0x004343f2u);
    s3_instruction(c, 0x004343f2u, 4u, 0x46683ull, 0x0ull);
    {   /* 004343f2 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004343f6: ;
    s3_instruction(c, 0x004343f6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004343f6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004343f9u, 6u, 0xaf0d5807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0d58u));  /* 004343f9 MOV dword ptr [EDI],0xaf0d58 */
    s3_instruction(c, 0x004343ffu, 1u, 0x5full, 0x0ull);
    {   /* 004343ff POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00434400u, 1u, 0x5eull, 0x0ull);
    {   /* 00434400 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00434401u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00434401 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00434408u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00434408 LEAVE */
    s3_instruction(c, 0x00434409u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00434409 RET */
}
void fn_00435167(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435167u, 1u, 0x56ull, 0x0ull);
    {   /* 00435167 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00435168u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00435168 MOV ESI,ECX */
    s3_instruction(c, 0x0043516au, 5u, 0x18e8ull, 0x0ull);
    {   /* 0043516a CALL 0x435187 */
        c->r[4] -= 4; wr32(c->r[4], 0x43516fu);
        CALL_FN(00435187);
    }
    s3_verify_return(c, 0x0043516fu);
    s3_instruction(c, 0x0043516fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0043516f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00435174u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00435181; }  /* 00435174 JE 0x435181 */
    s3_instruction(c, 0x00435176u, 1u, 0x56ull, 0x0ull);
    {   /* 00435176 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00435177u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00435177 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0043517cu, 5u, 0xfffce06ce8ull, 0x0ull);
    {   /* 0043517c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x435181u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00435181u);
L_00435181: ;
    s3_instruction(c, 0x00435181u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00435181 MOV EAX,ESI */
    s3_instruction(c, 0x00435183u, 1u, 0x5eull, 0x0ull);
    {   /* 00435183 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00435184u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00435184 RET 0x4 */
}
void fn_00435187(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435187u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00435187 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0043518du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0043518d RET */
}
void fn_004351d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004351d3u, 1u, 0x56ull, 0x0ull);
    {   /* 004351d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004351d4u, 1u, 0x57ull, 0x0ull);
    {   /* 004351d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004351d5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004351d5 MOV EDI,ECX */
    s3_instruction(c, 0x004351d7u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004351d7 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004351dau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004351da MOV ECX,ESI */
    s3_instruction(c, 0x004351dcu, 5u, 0xfffcdf85e8ull, 0x0ull);
    {   /* 004351dc CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4351e1u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004351e1u);
    s3_instruction(c, 0x004351e1u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004351e1 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004351e4u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004351e4 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004351e8u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004351e8 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004351eau, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004351ea MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004351edu, 3u, 0x44effull, 0x0ull);
    {   /* 004351ed DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004351f0u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004351f5; }  /* 004351f0 JNE 0x4351f5 */
    s3_instruction(c, 0x004351f2u, 3u, 0x2683ull, 0x0ull);
    {   /* 004351f2 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004351f5: ;
    s3_instruction(c, 0x004351f5u, 1u, 0x5full, 0x0ull);
    {   /* 004351f5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004351f6u, 1u, 0x5eull, 0x0ull);
    {   /* 004351f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004351f7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004351f7 RET 0x4 */
}
void fn_0043524e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043524eu, 1u, 0x56ull, 0x0ull);
    {   /* 0043524e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043524fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0043524f MOV ESI,ECX */
    s3_instruction(c, 0x00435251u, 5u, 0x19e8ull, 0x0ull);
    {   /* 00435251 CALL 0x43526f */
        c->r[4] -= 4; wr32(c->r[4], 0x435256u);
        CALL_FN(0043526f);
    }
    s3_verify_return(c, 0x00435256u);
    s3_instruction(c, 0x00435256u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00435256 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043525bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00435269; }  /* 0043525b JE 0x435269 */
    s3_instruction(c, 0x0043525du, 6u, 0xbf69840d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6984u);  /* 0043525d MOV ECX,dword ptr [0xbf6984] */
    s3_instruction(c, 0x00435263u, 1u, 0x56ull, 0x0ull);
    {   /* 00435263 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00435264u, 5u, 0xffffff6ae8ull, 0x0ull);
    {   /* 00435264 CALL 0x4351d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x435269u);
        CALL_FN(004351d3);
    }
    s3_verify_return(c, 0x00435269u);
L_00435269: ;
    s3_instruction(c, 0x00435269u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00435269 MOV EAX,ESI */
    s3_instruction(c, 0x0043526bu, 1u, 0x5eull, 0x0ull);
    {   /* 0043526b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0043526cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0043526c RET 0x4 */
}
void fn_0043526f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043526fu, 5u, 0xa7921cb8ull, 0x0ull);
    c->r[0] = 0xa7921cu;  /* 0043526f MOV EAX,0xa7921c */
    s3_instruction(c, 0x00435274u, 5u, 0x62b91fe8ull, 0x0ull);
    {   /* 00435274 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x435279u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00435279u);
    s3_instruction(c, 0x00435279u, 1u, 0x51ull, 0x0ull);
    {   /* 00435279 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043527au, 1u, 0x56ull, 0x0ull);
    {   /* 0043527a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043527bu, 1u, 0x57ull, 0x0ull);
    {   /* 0043527b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043527cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0043527c MOV EDI,ECX */
    s3_instruction(c, 0x0043527eu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0043527e MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00435281u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00435281 CMP dword ptr [EDI + 0x14],0x0 */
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
    s3_instruction(c, 0x00435285u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00435285 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00435288u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00435288 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0043528fu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043529e; }  /* 0043528f JE 0x43529e */
    s3_instruction(c, 0x00435291u, 2u, 0x6aull, 0x0ull);
    {   /* 00435291 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00435293u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00435293 MOV ECX,ESI */
    s3_instruction(c, 0x00435295u, 5u, 0xffffdb64e8ull, 0x0ull);
    {   /* 00435295 CALL 0x432dfe */
        c->r[4] -= 4; wr32(c->r[4], 0x43529au);
        recomp_call(c, 0x432dfeu);
    }
    s3_verify_return(c, 0x0043529au);
    s3_instruction(c, 0x0043529au, 4u, 0x46683ull, 0x0ull);
    {   /* 0043529a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0043529e: ;
    s3_instruction(c, 0x0043529eu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0043529e MOV EAX,EDI */
    s3_instruction(c, 0x004352a0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004352a0 NEG EAX */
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
    s3_instruction(c, 0x004352a2u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 004352a2 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004352a5u, 2u, 0xc01bull, 0x0ull);
    {   /* 004352a5 SBB EAX,EAX */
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
    s3_instruction(c, 0x004352a7u, 2u, 0xc123ull, 0x0ull);
    {   /* 004352a7 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004352a9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004352a9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004352acu, 6u, 0xaf0d7c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0d7cu));  /* 004352ac MOV dword ptr [EAX],0xaf0d7c */
    s3_instruction(c, 0x004352b2u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 004352b2 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x004352b8u, 1u, 0x5full, 0x0ull);
    {   /* 004352b8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004352b9u, 1u, 0x5eull, 0x0ull);
    {   /* 004352b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004352bau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004352ba MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004352c1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004352c1 LEAVE */
    s3_instruction(c, 0x004352c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004352c2 RET */
}
