#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004d1eef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d1eefu, 1u, 0x56ull, 0x0ull);
    {   /* 004d1eef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d1ef0u, 1u, 0x57ull, 0x0ull);
    {   /* 004d1ef0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d1ef1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004d1ef1 MOV EDI,ECX */
    s3_instruction(c, 0x004d1ef3u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004d1ef3 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004d1ef6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d1ef6 MOV ECX,ESI */
    s3_instruction(c, 0x004d1ef8u, 5u, 0xfff31269e8ull, 0x0ull);
    {   /* 004d1ef8 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1efdu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004d1efdu);
    s3_instruction(c, 0x004d1efdu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004d1efd MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004d1f00u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004d1f00 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004d1f04u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004d1f04 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004d1f06u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004d1f06 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004d1f09u, 3u, 0x44effull, 0x0ull);
    {   /* 004d1f09 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004d1f0cu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d1f11; }  /* 004d1f0c JNE 0x4d1f11 */
    s3_instruction(c, 0x004d1f0eu, 3u, 0x2683ull, 0x0ull);
    {   /* 004d1f0e AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d1f11: ;
    s3_instruction(c, 0x004d1f11u, 1u, 0x5full, 0x0ull);
    {   /* 004d1f11 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d1f12u, 1u, 0x5eull, 0x0ull);
    {   /* 004d1f12 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d1f13u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d1f13 RET 0x4 */
}
void fn_004d1f6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d1f6au, 1u, 0x56ull, 0x0ull);
    {   /* 004d1f6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d1f6bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d1f6b MOV ESI,ECX */
    s3_instruction(c, 0x004d1f6du, 5u, 0x19e8ull, 0x0ull);
    {   /* 004d1f6d CALL 0x4d1f8b */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1f72u);
        CALL_FN(004d1f8b);
    }
    s3_verify_return(c, 0x004d1f72u);
    s3_instruction(c, 0x004d1f72u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004d1f72 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d1f77u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d1f85; }  /* 004d1f77 JE 0x4d1f85 */
    s3_instruction(c, 0x004d1f79u, 6u, 0xbf68b00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68b0u);  /* 004d1f79 MOV ECX,dword ptr [0xbf68b0] */
    s3_instruction(c, 0x004d1f7fu, 1u, 0x56ull, 0x0ull);
    {   /* 004d1f7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d1f80u, 5u, 0xffffff6ae8ull, 0x0ull);
    {   /* 004d1f80 CALL 0x4d1eef */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1f85u);
        CALL_FN(004d1eef);
    }
    s3_verify_return(c, 0x004d1f85u);
L_004d1f85: ;
    s3_instruction(c, 0x004d1f85u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004d1f85 MOV EAX,ESI */
    s3_instruction(c, 0x004d1f87u, 1u, 0x5eull, 0x0ull);
    {   /* 004d1f87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d1f88u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d1f88 RET 0x4 */
}
void fn_004d1f8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d1f8bu, 5u, 0xa8588cb8ull, 0x0ull);
    c->r[0] = 0xa8588cu;  /* 004d1f8b MOV EAX,0xa8588c */
    s3_instruction(c, 0x004d1f90u, 5u, 0x58ec03e8ull, 0x0ull);
    {   /* 004d1f90 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1f95u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d1f95u);
    s3_instruction(c, 0x004d1f95u, 1u, 0x51ull, 0x0ull);
    {   /* 004d1f95 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d1f96u, 1u, 0x56ull, 0x0ull);
    {   /* 004d1f96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d1f97u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d1f97 MOV ESI,ECX */
    s3_instruction(c, 0x004d1f99u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004d1f99 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004d1f9cu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 004d1f9c LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004d1f9fu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004d1f9f MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d1fa6u, 5u, 0xfff34334e8ull, 0x0ull);
    {   /* 004d1fa6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1fabu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d1fabu);
    s3_instruction(c, 0x004d1fabu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004d1fab MOV EAX,ESI */
    s3_instruction(c, 0x004d1fadu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004d1fad NEG EAX */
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
    s3_instruction(c, 0x004d1fafu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004d1faf LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004d1fb2u, 2u, 0xc01bull, 0x0ull);
    {   /* 004d1fb2 SBB EAX,EAX */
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
    s3_instruction(c, 0x004d1fb4u, 2u, 0xc123ull, 0x0ull);
    {   /* 004d1fb4 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d1fb6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d1fb6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d1fb9u, 6u, 0xaf2d4c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf2d4cu));  /* 004d1fb9 MOV dword ptr [EAX],0xaf2d4c */
    s3_instruction(c, 0x004d1fbfu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004d1fbf MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004d1fc5u, 1u, 0x5eull, 0x0ull);
    {   /* 004d1fc5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d1fc6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d1fc6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d1fcdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d1fcd LEAVE */
    s3_instruction(c, 0x004d1fceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d1fce RET */
}
void fn_004d32ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d32ffu, 1u, 0x55ull, 0x0ull);
    {   /* 004d32ff PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3300u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004d3300 MOV EBP,ESP */
    s3_instruction(c, 0x004d3302u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d3302 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3305u, 5u, 0x2012dull, 0x0ull);
    {   /* 004d3305 SUB EAX,0x201 */
        uint32_t a_ = c->r[0], b_ = 0x201u;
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
    s3_instruction(c, 0x004d330au, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3332; }  /* 004d330a JE 0x4d3332 */
    s3_instruction(c, 0x004d330cu, 1u, 0x48ull, 0x0ull);
    {   /* 004d330c DEC EAX */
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
    s3_instruction(c, 0x004d330du, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3322; }  /* 004d330d JE 0x4d3322 */
    s3_instruction(c, 0x004d330fu, 1u, 0x48ull, 0x0ull);
    {   /* 004d330f DEC EAX */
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
    s3_instruction(c, 0x004d3310u, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d3340; }  /* 004d3310 JNE 0x4d3340 */
    s3_instruction(c, 0x004d3312u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004d3312 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3315u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 004d3315 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004d3318u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004d3318 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d331bu, 5u, 0x2277e8ull, 0x0ull);
    {   /* 004d331b CALL 0x4d5597 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3320u);
        CALL_FN(004d5597);
    }
    s3_verify_return(c, 0x004d3320u);
    s3_instruction(c, 0x004d3320u, 2u, 0x1eebull, 0x0ull);
    goto L_004d3340;  /* 004d3320 JMP 0x4d3340 */
L_004d3322: ;
    s3_instruction(c, 0x004d3322u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004d3322 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3325u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 004d3325 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004d3328u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004d3328 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d332bu, 5u, 0x2298e8ull, 0x0ull);
    {   /* 004d332b CALL 0x4d55c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3330u);
        CALL_FN(004d55c8);
    }
    s3_verify_return(c, 0x004d3330u);
    s3_instruction(c, 0x004d3330u, 2u, 0xeebull, 0x0ull);
    goto L_004d3340;  /* 004d3330 JMP 0x4d3340 */
L_004d3332: ;
    s3_instruction(c, 0x004d3332u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004d3332 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3335u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 004d3335 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004d3338u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004d3338 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d333bu, 5u, 0x2217e8ull, 0x0ull);
    {   /* 004d333b CALL 0x4d5557 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3340u);
        CALL_FN(004d5557);
    }
    s3_verify_return(c, 0x004d3340u);
L_004d3340: ;
    s3_instruction(c, 0x004d3340u, 1u, 0x5dull, 0x0ull);
    {   /* 004d3340 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004d3341u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004d3341 RET 0x10 */
}
void fn_004d531d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d531du, 5u, 0xa85e94b8ull, 0x0ull);
    c->r[0] = 0xa85e94u;  /* 004d531d MOV EAX,0xa85e94 */
    s3_instruction(c, 0x004d5322u, 5u, 0x58b871e8ull, 0x0ull);
    {   /* 004d5322 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5327u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d5327u);
    s3_instruction(c, 0x004d5327u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 004d5327 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x004d532au, 1u, 0x53ull, 0x0ull);
    {   /* 004d532a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d532bu, 1u, 0x56ull, 0x0ull);
    {   /* 004d532b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d532cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d532c MOV ESI,ECX */
    s3_instruction(c, 0x004d532eu, 3u, 0x60468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x60u));  /* 004d532e MOV EAX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x004d5331u, 3u, 0x84503ull, 0x0ull);
    {   /* 004d5331 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x004d5334u, 3u, 0x345e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x34u));  /* 004d5334 MOV EBX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004d5337u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004d5337 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x004d533au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004d533a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d533du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004d533d CDQ */
    s3_instruction(c, 0x004d533eu, 3u, 0x7c7ef7ull, 0x0ull);
    idiv32(c, (uint32_t)(rd32((c->r[6] + 0x7cu))), 0x4d533eu);  /* 004d533e IDIV dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x004d5341u, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 004d5341 LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004d5344u, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 004d5344 MOV EDX,EBX */
    s3_instruction(c, 0x004d5346u, 1u, 0x57ull, 0x0ull);
    {   /* 004d5346 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5347u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004d5347 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004d534au, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 004d534a MOV EDI,EBX */
    s3_instruction(c, 0x004d534cu, 3u, 0x484603ull, 0x0ull);
    {   /* 004d534c ADD EAX,dword ptr [ESI + 0x48] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x48u));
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
    s3_instruction(c, 0x004d534fu, 2u, 0xd285ull, 0x0ull);
    {   /* 004d534f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5351u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5358; }  /* 004d5351 JE 0x4d5358 */
    s3_instruction(c, 0x004d5353u, 3u, 0xfc528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0xfffffffcu));  /* 004d5353 MOV EDX,dword ptr [EDX + -0x4] */
    s3_instruction(c, 0x004d5356u, 2u, 0x2ebull, 0x0ull);
    goto L_004d535a;  /* 004d5356 JMP 0x4d535a */
L_004d5358: ;
    s3_instruction(c, 0x004d5358u, 2u, 0xd233ull, 0x0ull);
    {   /* 004d5358 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d535a: ;
    s3_instruction(c, 0x004d535au, 2u, 0xd303ull, 0x0ull);
    {   /* 004d535a ADD EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d535cu, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 004d535c MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x004d535fu, 3u, 0x44568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x44u));  /* 004d535f MOV EDX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004d5362u, 2u, 0xd285ull, 0x0ull);
    {   /* 004d5362 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5364u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d536c; }  /* 004d5364 JE 0x4d536c */
    s3_instruction(c, 0x004d5366u, 4u, 0x1fc7a83ull, 0x0ull);
    {   /* 004d5366 CMP dword ptr [EDX + -0x4],0x1 */
        uint32_t ad_ = (c->r[2] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d536au, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d53b4; }  /* 004d536a JE 0x4d53b4 */
L_004d536c: ;
    s3_instruction(c, 0x004d536cu, 3u, 0x44568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x44u));  /* 004d536c MOV EDX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004d536fu, 2u, 0xd285ull, 0x0ull);
    {   /* 004d536f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5371u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5376; }  /* 004d5371 JE 0x4d5376 */
    s3_instruction(c, 0x004d5373u, 3u, 0xfc528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0xfffffffcu));  /* 004d5373 MOV EDX,dword ptr [EDX + -0x4] */
L_004d5376: ;
    s3_instruction(c, 0x004d5376u, 1u, 0x4aull, 0x0ull);
    {   /* 004d5376 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5377u, 2u, 0xc23bull, 0x0ull);
    {   /* 004d5377 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5379u, 2u, 0x1576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_004d5390; }  /* 004d5379 JBE 0x4d5390 */
    s3_instruction(c, 0x004d537bu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 004d537b MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x004d537du, 2u, 0xc985ull, 0x0ull);
    {   /* 004d537d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d537fu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5389; }  /* 004d537f JE 0x4d5389 */
    s3_instruction(c, 0x004d5381u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 004d5381 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x004d5384u, 5u, 0x1bde9ull, 0x0ull);
    goto L_004d5546;  /* 004d5384 JMP 0x4d5546 */
L_004d5389: ;
    s3_instruction(c, 0x004d5389u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d5389 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d538bu, 5u, 0x1b6e9ull, 0x0ull);
    goto L_004d5546;  /* 004d538b JMP 0x4d5546 */
L_004d5390: ;
    s3_instruction(c, 0x004d5390u, 3u, 0x444e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x44u));  /* 004d5390 MOV ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004d5393u, 2u, 0xc985ull, 0x0ull);
    {   /* 004d5393 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5395u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d539a; }  /* 004d5395 JE 0x4d539a */
    s3_instruction(c, 0x004d5397u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 004d5397 MOV ECX,dword ptr [ECX + -0x4] */
L_004d539a: ;
    s3_instruction(c, 0x004d539au, 1u, 0x49ull, 0x0ull);
    {   /* 004d539a DEC ECX */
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
    s3_instruction(c, 0x004d539bu, 2u, 0xc13bull, 0x0ull);
    {   /* 004d539b CMP EAX,ECX */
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
    s3_instruction(c, 0x004d539du, 3u, 0x444e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x44u));  /* 004d539d MOV ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004d53a0u, 3u, 0x813c8bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + c->r[0] * 4u));  /* 004d53a0 MOV EDI,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x004d53a3u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d53a9; }  /* 004d53a3 JNE 0x4d53a9 */
    s3_instruction(c, 0x004d53a5u, 2u, 0xfb03ull, 0x0ull);
    {   /* 004d53a5 ADD EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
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
    s3_instruction(c, 0x004d53a7u, 2u, 0xbebull, 0x0ull);
    goto L_004d53b4;  /* 004d53a7 JMP 0x4d53b4 */
L_004d53a9: ;
    s3_instruction(c, 0x004d53a9u, 4u, 0x481448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u + 0x4u));  /* 004d53a9 MOV EAX,dword ptr [ECX + EAX*0x4 + 0x4] */
    s3_instruction(c, 0x004d53adu, 2u, 0xfb03ull, 0x0ull);
    {   /* 004d53ad ADD EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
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
    s3_instruction(c, 0x004d53afu, 2u, 0xc303ull, 0x0ull);
    {   /* 004d53af ADD EAX,EBX */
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
    s3_instruction(c, 0x004d53b1u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004d53b1 MOV dword ptr [EBP + -0x14],EAX */
L_004d53b4: ;
    s3_instruction(c, 0x004d53b4u, 1u, 0x57ull, 0x0ull);
    {   /* 004d53b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d53b5u, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 004d53b5 MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x004d53b8u, 6u, 0xbf048c15ffull, 0x0ull);
    {   /* 004d53b8 CALL dword ptr [0xbf048c] */
        uint32_t t_ = rd32(0xbf048cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d53beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d53beu);
    s3_instruction(c, 0x004d53beu, 2u, 0xf83bull, 0x0ull);
    {   /* 004d53be CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d53c0u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 004d53c0 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x004d53c3u, 6u, 0x165830full, 0x0ull);
    if (!c->eflags_cf) { goto L_004d552e; }  /* 004d53c3 JAE 0x4d552e */
L_004d53c9: ;
    s3_instruction(c, 0x004d53c9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d53c9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d53ccu, 3u, 0xec453bull, 0x0ull);
    {   /* 004d53cc CMP EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d53cfu, 6u, 0x159830full, 0x0ull);
    if (!c->eflags_cf) { goto L_004d552e; }  /* 004d53cf JAE 0x4d552e */
    s3_instruction(c, 0x004d53d5u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004d53d5 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004d53d8u, 1u, 0x50ull, 0x0ull);
    {   /* 004d53d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d53d9u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004d53d9 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d53dfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d53dfu);
    s3_instruction(c, 0x004d53dfu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004d53df LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004d53e2u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004d53e2 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d53e7u, 1u, 0x50ull, 0x0ull);
    {   /* 004d53e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d53e8u, 5u, 0xfff2d79fe8ull, 0x0ull);
    {   /* 004d53e8 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d53edu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d53edu);
    s3_instruction(c, 0x004d53edu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d53ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d53efu, 1u, 0x59ull, 0x0ull);
    {   /* 004d53ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d53f0u, 1u, 0x59ull, 0x0ull);
    {   /* 004d53f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d53f1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d53f9; }  /* 004d53f1 JGE 0x4d53f9 */
    s3_instruction(c, 0x004d53f3u, 1u, 0x50ull, 0x0ull);
    {   /* 004d53f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d53f4u, 5u, 0x58a9ebe8ull, 0x0ull);
    {   /* 004d53f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d53f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d53f9u);
L_004d53f9: ;
    s3_instruction(c, 0x004d53f9u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004d53f9 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d53fcu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004d53fc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5400u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004d5400 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004d5403u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5403 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5404u, 3u, 0x875ffull, 0x0ull);
    {   /* 004d5404 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5407u, 2u, 0xdf2bull, 0x0ull);
    {   /* 004d5407 SUB EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5409u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 004d5409 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x004d540cu, 6u, 0xbf048c15ffull, 0x0ull);
    {   /* 004d540c CALL dword ptr [0xbf048c] */
        uint32_t t_ = rd32(0xbf048cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d5412u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d5412u);
    s3_instruction(c, 0x004d5412u, 2u, 0xc72bull, 0x0ull);
    {   /* 004d5412 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x004d5414u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5414 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5415u, 1u, 0x53ull, 0x0ull);
    {   /* 004d5415 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5416u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004d5416 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d5419u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5419 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d541au, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 004d541a LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004d541du, 5u, 0xfff9e360e8ull, 0x0ull);
    {   /* 004d541d CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5422u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004d5422u);
    s3_instruction(c, 0x004d5422u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d5422 MOV ECX,EAX */
    s3_instruction(c, 0x004d5424u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d5424 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d5428u, 5u, 0xfff52df9e8ull, 0x0ull);
    {   /* 004d5428 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d542du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d542du);
    s3_instruction(c, 0x004d542du, 1u, 0x51ull, 0x0ull);
    {   /* 004d542d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d542eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d542e MOV ECX,ESP */
    s3_instruction(c, 0x004d5430u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 004d5430 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x004d5433u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5433 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5434u, 5u, 0xfff506a4e8ull, 0x0ull);
    {   /* 004d5434 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5439u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d5439u);
    s3_instruction(c, 0x004d5439u, 3u, 0x685e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x68u);  /* 004d5439 LEA EBX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004d543cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004d543c MOV ECX,EBX */
    s3_instruction(c, 0x004d543eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d543e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d5442u, 5u, 0xfff53061e8ull, 0x0ull);
    {   /* 004d5442 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5447u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004d5447u);
    s3_instruction(c, 0x004d5447u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d5447 MOV ECX,EAX */
    s3_instruction(c, 0x004d5449u, 5u, 0xfff523e0e8ull, 0x0ull);
    {   /* 004d5449 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d544eu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004d544eu);
    s3_instruction(c, 0x004d544eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d544e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5452u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 004d5452 SHR EAX,0x1 */
    s3_instruction(c, 0x004d5454u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004d5454 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d5457u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004d5457 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004d545au, 5u, 0xfff30e80e8ull, 0x0ull);
    {   /* 004d545a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d545fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d545fu);
    s3_instruction(c, 0x004d545fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d545f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5463u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004d5463 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004d5466u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5466 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5467u, 5u, 0xfff2d4b1e8ull, 0x0ull);
    {   /* 004d5467 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d546cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d546cu);
    s3_instruction(c, 0x004d546cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d546c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d546eu, 1u, 0x59ull, 0x0ull);
    {   /* 004d546e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d546fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d5477; }  /* 004d546f JGE 0x4d5477 */
    s3_instruction(c, 0x004d5471u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5471 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5472u, 5u, 0x58a96de8ull, 0x0ull);
    {   /* 004d5472 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5477u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d5477u);
L_004d5477: ;
    s3_instruction(c, 0x004d5477u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d5477 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d547au, 1u, 0x50ull, 0x0ull);
    {   /* 004d547a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d547bu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004d547b CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d5481u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d5481u);
    s3_instruction(c, 0x004d5481u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d5481 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d5484u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004d5484 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5489u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5489 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d548au, 5u, 0xfff2d6fde8ull, 0x0ull);
    {   /* 004d548a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d548fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d548fu);
    s3_instruction(c, 0x004d548fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d548f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5491u, 1u, 0x59ull, 0x0ull);
    {   /* 004d5491 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d5492u, 1u, 0x59ull, 0x0ull);
    {   /* 004d5492 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d5493u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d549b; }  /* 004d5493 JGE 0x4d549b */
    s3_instruction(c, 0x004d5495u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5495 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5496u, 5u, 0x58a949e8ull, 0x0ull);
    {   /* 004d5496 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d549bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d549bu);
L_004d549b: ;
    s3_instruction(c, 0x004d549bu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d549b LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d549eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d549e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d549fu, 3u, 0xe475ffull, 0x0ull);
    {   /* 004d549f PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d54a2u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 004d54a2 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004d54a5u, 2u, 0x6aull, 0x0ull);
    {   /* 004d54a5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d54a7u, 1u, 0x50ull, 0x0ull);
    {   /* 004d54a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d54a8u, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 004d54a8 LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004d54abu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 004d54ab MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d54b2u, 5u, 0xfff9e2cbe8ull, 0x0ull);
    {   /* 004d54b2 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d54b7u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004d54b7u);
    s3_instruction(c, 0x004d54b7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d54b7 MOV ECX,EAX */
    s3_instruction(c, 0x004d54b9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004d54b9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004d54bdu, 5u, 0xfff52d64e8ull, 0x0ull);
    {   /* 004d54bd CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d54c2u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d54c2u);
    s3_instruction(c, 0x004d54c2u, 1u, 0x51ull, 0x0ull);
    {   /* 004d54c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d54c3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d54c3 MOV ECX,ESP */
    s3_instruction(c, 0x004d54c5u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004d54c5 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004d54c8u, 1u, 0x50ull, 0x0ull);
    {   /* 004d54c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d54c9u, 5u, 0xfff5060fe8ull, 0x0ull);
    {   /* 004d54c9 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d54ceu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d54ceu);
    s3_instruction(c, 0x004d54ceu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004d54ce MOV ECX,EBX */
    s3_instruction(c, 0x004d54d0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004d54d0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004d54d4u, 5u, 0xfff52fcfe8ull, 0x0ull);
    {   /* 004d54d4 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d54d9u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004d54d9u);
    s3_instruction(c, 0x004d54d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d54d9 MOV ECX,EAX */
    s3_instruction(c, 0x004d54dbu, 5u, 0xfff5234ee8ull, 0x0ull);
    {   /* 004d54db CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d54e0u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004d54e0u);
    s3_instruction(c, 0x004d54e0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 004d54e0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004d54e3u, 2u, 0xc103ull, 0x0ull);
    {   /* 004d54e3 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x004d54e5u, 3u, 0xdc453bull, 0x0ull);
    {   /* 004d54e5 CMP EAX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffdcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d54e8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004d54e8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004d54ebu, 3u, 0xc3970full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((((!c->eflags_cf && !c->eflags_zf)) ? 1u : 0u) & 0xffu);  /* 004d54eb SETA BL */
    s3_instruction(c, 0x004d54eeu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d54ee MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d54f2u, 5u, 0xfff30de8e8ull, 0x0ull);
    {   /* 004d54f2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d54f7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d54f7u);
    s3_instruction(c, 0x004d54f7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d54f7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d54fbu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d54fb LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d54feu, 1u, 0x50ull, 0x0ull);
    {   /* 004d54fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d54ffu, 5u, 0xfff2d419e8ull, 0x0ull);
    {   /* 004d54ff CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5504u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d5504u);
    s3_instruction(c, 0x004d5504u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d5504 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5506u, 1u, 0x59ull, 0x0ull);
    {   /* 004d5506 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d5507u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d550f; }  /* 004d5507 JGE 0x4d550f */
    s3_instruction(c, 0x004d5509u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5509 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d550au, 5u, 0x58a8d5e8ull, 0x0ull);
    {   /* 004d550a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d550fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d550fu);
L_004d550f: ;
    s3_instruction(c, 0x004d550fu, 2u, 0xdb84ull, 0x0ull);
    {   /* 004d550f TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5511u, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d553c; }  /* 004d5511 JNE 0x4d553c */
    s3_instruction(c, 0x004d5513u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 004d5513 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d5516u, 1u, 0x53ull, 0x0ull);
    {   /* 004d5516 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5517u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 004d5517 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x004d551au, 6u, 0xbf048c15ffull, 0x0ull);
    {   /* 004d551a CALL dword ptr [0xbf048c] */
        uint32_t t_ = rd32(0xbf048cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d5520u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d5520u);
    s3_instruction(c, 0x004d5520u, 2u, 0xd83bull, 0x0ull);
    {   /* 004d5520 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5522u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 004d5522 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d5525u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 004d5525 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x004d5528u, 6u, 0xfffffe9b820full, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_004d53c9; }  /* 004d5528 JB 0x4d53c9 */
L_004d552e: ;
    s3_instruction(c, 0x004d552eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004d552e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d5531u, 4u, 0xdff7880ull, 0x0ull);
    {   /* 004d5531 CMP byte ptr [EAX + -0x1],0xd */
        uint32_t ad_ = (c->r[0] + 0xffffffffu);
        uint32_t a_ = rd8(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5535u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d5544; }  /* 004d5535 JNE 0x4d5544 */
    s3_instruction(c, 0x004d5537u, 2u, 0xc32bull, 0x0ull);
    {   /* 004d5537 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x004d5539u, 1u, 0x48ull, 0x0ull);
    {   /* 004d5539 DEC EAX */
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
    s3_instruction(c, 0x004d553au, 2u, 0xaebull, 0x0ull);
    goto L_004d5546;  /* 004d553a JMP 0x4d5546 */
L_004d553c: ;
    s3_instruction(c, 0x004d553cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d553c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d553fu, 3u, 0xf0452bull, 0x0ull);
    {   /* 004d553f SUB EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x004d5542u, 2u, 0x2ebull, 0x0ull);
    goto L_004d5546;  /* 004d5542 JMP 0x4d5546 */
L_004d5544: ;
    s3_instruction(c, 0x004d5544u, 2u, 0xc32bull, 0x0ull);
    {   /* 004d5544 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
L_004d5546: ;
    s3_instruction(c, 0x004d5546u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d5546 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d5549u, 1u, 0x5full, 0x0ull);
    {   /* 004d5549 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d554au, 1u, 0x5eull, 0x0ull);
    {   /* 004d554a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d554bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d554b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d5552u, 1u, 0x5bull, 0x0ull);
    {   /* 004d5552 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d5553u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d5553 LEAVE */
    s3_instruction(c, 0x004d5554u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004d5554 RET 0x8 */
}
void fn_004d5557(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d5557u, 1u, 0x56ull, 0x0ull);
    {   /* 004d5557 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5558u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 004d5558 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d555cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d555c MOV ESI,ECX */
    s3_instruction(c, 0x004d555eu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 004d555e PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5562u, 5u, 0xfffffdb6e8ull, 0x0ull);
    {   /* 004d5562 CALL 0x4d531d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5567u);
        CALL_FN(004d531d);
    }
    s3_verify_return(c, 0x004d5567u);
    s3_instruction(c, 0x004d5567u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004d5567 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004d556au, 2u, 0x6aull, 0x0ull);
    {   /* 004d556a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d556cu, 5u, 0x38468ull, 0x0ull);
    {   /* 004d556c PUSH 0x384 */
        uint32_t v_ = 0x384u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5571u, 3u, 0x1476ffull, 0x0ull);
    {   /* 004d5571 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5574u, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 004d5574 MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x004d5577u, 3u, 0x5c4689ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 004d5577 MOV dword ptr [ESI + 0x5c],EAX */
    s3_instruction(c, 0x004d557au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004d557a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004d557cu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 004d557c CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d557fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d557fu);
    s3_instruction(c, 0x004d557fu, 2u, 0x6aull, 0x0ull);
    {   /* 004d557f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5581u, 2u, 0x6aull, 0x0ull);
    {   /* 004d5581 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5583u, 2u, 0x6aull, 0x0ull);
    {   /* 004d5583 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5585u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d5585 MOV ECX,ESI */
    s3_instruction(c, 0x004d5587u, 5u, 0xfffff8c7e8ull, 0x0ull);
    {   /* 004d5587 CALL 0x4d4e53 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d558cu);
        recomp_call(c, 0x4d4e53u);
    }
    s3_verify_return(c, 0x004d558cu);
    s3_instruction(c, 0x004d558cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d558c MOV ECX,ESI */
    s3_instruction(c, 0x004d558eu, 5u, 0xab8de8ull, 0x0ull);
    {   /* 004d558e CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5593u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004d5593u);
    s3_instruction(c, 0x004d5593u, 1u, 0x5eull, 0x0ull);
    {   /* 004d5593 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d5594u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004d5594 RET 0x8 */
}
void fn_004d5597(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d5597u, 1u, 0x56ull, 0x0ull);
    {   /* 004d5597 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5598u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 004d5598 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d559cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d559c MOV ESI,ECX */
    s3_instruction(c, 0x004d559eu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 004d559e PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d55a2u, 5u, 0xfffffd76e8ull, 0x0ull);
    {   /* 004d55a2 CALL 0x4d531d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d55a7u);
        CALL_FN(004d531d);
    }
    s3_verify_return(c, 0x004d55a7u);
    s3_instruction(c, 0x004d55a7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d55a7 MOV ECX,ESI */
    s3_instruction(c, 0x004d55a9u, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 004d55a9 MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x004d55acu, 5u, 0x57e8ull, 0x0ull);
    {   /* 004d55ac CALL 0x4d5608 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d55b1u);
        CALL_FN(004d5608);
    }
    s3_verify_return(c, 0x004d55b1u);
    s3_instruction(c, 0x004d55b1u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d55b1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d55b3u, 1u, 0x50ull, 0x0ull);
    {   /* 004d55b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d55b4u, 1u, 0x50ull, 0x0ull);
    {   /* 004d55b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d55b5u, 1u, 0x50ull, 0x0ull);
    {   /* 004d55b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d55b6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d55b6 MOV ECX,ESI */
    s3_instruction(c, 0x004d55b8u, 5u, 0xfffff896e8ull, 0x0ull);
    {   /* 004d55b8 CALL 0x4d4e53 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d55bdu);
        recomp_call(c, 0x4d4e53u);
    }
    s3_verify_return(c, 0x004d55bdu);
    s3_instruction(c, 0x004d55bdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d55bd MOV ECX,ESI */
    s3_instruction(c, 0x004d55bfu, 5u, 0xab5ce8ull, 0x0ull);
    {   /* 004d55bf CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d55c4u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004d55c4u);
    s3_instruction(c, 0x004d55c4u, 1u, 0x5eull, 0x0ull);
    {   /* 004d55c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d55c5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004d55c5 RET 0x8 */
}
void fn_004d55c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d55c8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004d55c8 RET 0x8 */
}
void fn_004d5608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d5608u, 5u, 0xa85ea8b8ull, 0x0ull);
    c->r[0] = 0xa85ea8u;  /* 004d5608 MOV EAX,0xa85ea8 */
    s3_instruction(c, 0x004d560du, 5u, 0x58b586e8ull, 0x0ull);
    {   /* 004d560d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5612u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d5612u);
    s3_instruction(c, 0x004d5612u, 1u, 0x51ull, 0x0ull);
    {   /* 004d5612 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5613u, 1u, 0x53ull, 0x0ull);
    {   /* 004d5613 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5614u, 1u, 0x56ull, 0x0ull);
    {   /* 004d5614 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5615u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d5615 MOV ESI,ECX */
    s3_instruction(c, 0x004d5617u, 1u, 0x57ull, 0x0ull);
    {   /* 004d5617 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5618u, 3u, 0x34468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x34u);  /* 004d5618 LEA EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004d561bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 004d561b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d561du, 1u, 0x50ull, 0x0ull);
    {   /* 004d561d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d561eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d561e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d5621u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004d5621 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004d5624u, 5u, 0xfff42ba0e8ull, 0x0ull);
    {   /* 004d5624 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5629u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004d5629u);
    s3_instruction(c, 0x004d5629u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 004d5629 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d562cu, 2u, 0xfb3bull, 0x0ull);
    {   /* 004d562c CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d562eu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5633; }  /* 004d562e JE 0x4d5633 */
    s3_instruction(c, 0x004d5630u, 3u, 0xfc5f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0xfffffffcu));  /* 004d5630 MOV EBX,dword ptr [EDI + -0x4] */
L_004d5633: ;
    s3_instruction(c, 0x004d5633u, 3u, 0x404e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x40u));  /* 004d5633 MOV ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x004d5636u, 3u, 0x5c4e89ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[1]));  /* 004d5636 MOV dword ptr [ESI + 0x5c],ECX */
    s3_instruction(c, 0x004d5639u, 3u, 0x39048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + c->r[7]))) & 0xffu);  /* 004d5639 MOV AL,byte ptr [ECX + EDI*0x1] */
    s3_instruction(c, 0x004d563cu, 2u, 0x203cull, 0x0ull);
    {   /* 004d563c CMP AL,0x20 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d563eu, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5699; }  /* 004d563e JE 0x4d5699 */
    s3_instruction(c, 0x004d5640u, 2u, 0x93cull, 0x0ull);
    {   /* 004d5640 CMP AL,0x9 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5642u, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5699; }  /* 004d5642 JE 0x4d5699 */
    s3_instruction(c, 0x004d5644u, 2u, 0xd3cull, 0x0ull);
    {   /* 004d5644 CMP AL,0xd */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5646u, 2u, 0x5174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5699; }  /* 004d5646 JE 0x4d5699 */
    s3_instruction(c, 0x004d5648u, 2u, 0xa3cull, 0x0ull);
    {   /* 004d5648 CMP AL,0xa */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d564au, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5699; }  /* 004d564a JE 0x4d5699 */
    s3_instruction(c, 0x004d564cu, 2u, 0xc985ull, 0x0ull);
    {   /* 004d564c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d564eu, 2u, 0x237eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d5673; }  /* 004d564e JLE 0x4d5673 */
L_004d5650: ;
    s3_instruction(c, 0x004d5650u, 3u, 0x5c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 004d5650 MOV EAX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x004d5653u, 4u, 0xff38548aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + c->r[7] + 0xffffffffu))) & 0xffu);  /* 004d5653 MOV DL,byte ptr [EAX + EDI*0x1 + -0x1] */
    s3_instruction(c, 0x004d5657u, 3u, 0x20fa80ull, 0x0ull);
    {   /* 004d5657 CMP DL,0x20 */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d565au, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5673; }  /* 004d565a JE 0x4d5673 */
    s3_instruction(c, 0x004d565cu, 3u, 0x9fa80ull, 0x0ull);
    {   /* 004d565c CMP DL,0x9 */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d565fu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5673; }  /* 004d565f JE 0x4d5673 */
    s3_instruction(c, 0x004d5661u, 3u, 0xdfa80ull, 0x0ull);
    {   /* 004d5661 CMP DL,0xd */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5664u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5673; }  /* 004d5664 JE 0x4d5673 */
    s3_instruction(c, 0x004d5666u, 3u, 0xafa80ull, 0x0ull);
    {   /* 004d5666 CMP DL,0xa */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5669u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5673; }  /* 004d5669 JE 0x4d5673 */
    s3_instruction(c, 0x004d566bu, 1u, 0x48ull, 0x0ull);
    {   /* 004d566b DEC EAX */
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
    s3_instruction(c, 0x004d566cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d566c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d566eu, 3u, 0x5c4689ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 004d566e MOV dword ptr [ESI + 0x5c],EAX */
    s3_instruction(c, 0x004d5671u, 2u, 0xdd7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_004d5650; }  /* 004d5671 JG 0x4d5650 */
L_004d5673: ;
    s3_instruction(c, 0x004d5673u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004d5673 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5675u, 2u, 0x227dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d5699; }  /* 004d5675 JGE 0x4d5699 */
L_004d5677: ;
    s3_instruction(c, 0x004d5677u, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 004d5677 MOV EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x004d567au, 3u, 0x380c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + c->r[7]))) & 0xffu);  /* 004d567a MOV CL,byte ptr [EAX + EDI*0x1] */
    s3_instruction(c, 0x004d567du, 3u, 0x20f980ull, 0x0ull);
    {   /* 004d567d CMP CL,0x20 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5680u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5699; }  /* 004d5680 JE 0x4d5699 */
    s3_instruction(c, 0x004d5682u, 3u, 0x9f980ull, 0x0ull);
    {   /* 004d5682 CMP CL,0x9 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5685u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5699; }  /* 004d5685 JE 0x4d5699 */
    s3_instruction(c, 0x004d5687u, 3u, 0xdf980ull, 0x0ull);
    {   /* 004d5687 CMP CL,0xd */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d568au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5699; }  /* 004d568a JE 0x4d5699 */
    s3_instruction(c, 0x004d568cu, 3u, 0xaf980ull, 0x0ull);
    {   /* 004d568c CMP CL,0xa */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d568fu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5699; }  /* 004d568f JE 0x4d5699 */
    s3_instruction(c, 0x004d5691u, 1u, 0x40ull, 0x0ull);
    {   /* 004d5691 INC EAX */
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
    s3_instruction(c, 0x004d5692u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d5692 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d5694u, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 004d5694 MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x004d5697u, 2u, 0xde7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004d5677; }  /* 004d5697 JL 0x4d5677 */
L_004d5699: ;
    s3_instruction(c, 0x004d5699u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d5699 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d569du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d569d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d56a0u, 5u, 0xfff30c3ae8ull, 0x0ull);
    {   /* 004d56a0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d56a5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d56a5u);
    s3_instruction(c, 0x004d56a5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d56a5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d56a8u, 1u, 0x5full, 0x0ull);
    {   /* 004d56a8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d56a9u, 1u, 0x5eull, 0x0ull);
    {   /* 004d56a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d56aau, 1u, 0x5bull, 0x0ull);
    {   /* 004d56aa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d56abu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d56ab MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d56b2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d56b2 LEAVE */
    s3_instruction(c, 0x004d56b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d56b3 RET */
}
