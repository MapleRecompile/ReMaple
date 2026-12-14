#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00510c97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00510c97u, 1u, 0x56ull, 0x0ull);
    {   /* 00510c97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510c98u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00510c98 MOV ESI,ECX */
    s3_instruction(c, 0x00510c9au, 5u, 0x18e8ull, 0x0ull);
    {   /* 00510c9a CALL 0x510cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x510c9fu);
        CALL_FN(00510cb7);
    }
    s3_verify_return(c, 0x00510c9fu);
    s3_instruction(c, 0x00510c9fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00510c9f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00510ca4u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00510cb1; }  /* 00510ca4 JE 0x510cb1 */
    s3_instruction(c, 0x00510ca6u, 1u, 0x56ull, 0x0ull);
    {   /* 00510ca6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510ca7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00510ca7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00510cacu, 5u, 0xffef253ce8ull, 0x0ull);
    {   /* 00510cac CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x510cb1u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00510cb1u);
L_00510cb1: ;
    s3_instruction(c, 0x00510cb1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00510cb1 MOV EAX,ESI */
    s3_instruction(c, 0x00510cb3u, 1u, 0x5eull, 0x0ull);
    {   /* 00510cb3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00510cb4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00510cb4 RET 0x4 */
}
void fn_00510cb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00510cb7u, 5u, 0xa886bbb8ull, 0x0ull);
    c->r[0] = 0xa886bbu;  /* 00510cb7 MOV EAX,0xa886bb */
    s3_instruction(c, 0x00510cbcu, 5u, 0x54fed7e8ull, 0x0ull);
    {   /* 00510cbc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x510cc1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00510cc1u);
    s3_instruction(c, 0x00510cc1u, 1u, 0x51ull, 0x0ull);
    {   /* 00510cc1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510cc2u, 1u, 0x56ull, 0x0ull);
    {   /* 00510cc2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510cc3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00510cc3 MOV ESI,ECX */
    s3_instruction(c, 0x00510cc5u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00510cc5 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00510cc8u, 6u, 0xaf37fc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf37fcu));  /* 00510cc8 MOV dword ptr [ESI],0xaf37fc */
    s3_instruction(c, 0x00510cceu, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 00510cce LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00510cd1u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00510cd1 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00510cd8u, 6u, 0xaf380401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3804u));  /* 00510cd8 MOV dword ptr [ECX],0xaf3804 */
    s3_instruction(c, 0x00510cdeu, 5u, 0x663e8ull, 0x0ull);
    {   /* 00510cde CALL 0x511346 */
        c->r[4] -= 4; wr32(c->r[4], 0x510ce3u);
        CALL_FN(00511346);
    }
    s3_verify_return(c, 0x00510ce3u);
    s3_instruction(c, 0x00510ce3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00510ce3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00510ce7u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00510ce7 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00510ceau, 6u, 0xaf380801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3808u));  /* 00510cea MOV dword ptr [ECX],0xaf3808 */
    s3_instruction(c, 0x00510cf0u, 5u, 0x57fe8ull, 0x0ull);
    {   /* 00510cf0 CALL 0x511274 */
        c->r[4] -= 4; wr32(c->r[4], 0x510cf5u);
        CALL_FN(00511274);
    }
    s3_verify_return(c, 0x00510cf5u);
    s3_instruction(c, 0x00510cf5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00510cf5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00510cf8u, 7u, 0xbed6d42583ull, 0x0ull);
    {   /* 00510cf8 AND dword ptr [0xbed6d4],0x0 */
        uint32_t ad_ = 0xbed6d4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00510cffu, 1u, 0x5eull, 0x0ull);
    {   /* 00510cff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00510d00u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00510d00 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00510d07u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00510d07 LEAVE */
    s3_instruction(c, 0x00510d08u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00510d08 RET */
}
void fn_00511069(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00511069u, 1u, 0x56ull, 0x0ull);
    {   /* 00511069 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051106au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051106a MOV ESI,ECX */
    s3_instruction(c, 0x0051106cu, 6u, 0xaf380806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3808u));  /* 0051106c MOV dword ptr [ESI],0xaf3808 */
    s3_instruction(c, 0x00511072u, 5u, 0x1fde8ull, 0x0ull);
    {   /* 00511072 CALL 0x511274 */
        c->r[4] -= 4; wr32(c->r[4], 0x511077u);
        CALL_FN(00511274);
    }
    s3_verify_return(c, 0x00511077u);
    s3_instruction(c, 0x00511077u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00511077 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051107cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00511089; }  /* 0051107c JE 0x511089 */
    s3_instruction(c, 0x0051107eu, 1u, 0x56ull, 0x0ull);
    {   /* 0051107e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051107fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0051107f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00511084u, 5u, 0xffef2164e8ull, 0x0ull);
    {   /* 00511084 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x511089u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00511089u);
L_00511089: ;
    s3_instruction(c, 0x00511089u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00511089 MOV EAX,ESI */
    s3_instruction(c, 0x0051108bu, 1u, 0x5eull, 0x0ull);
    {   /* 0051108b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051108cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051108c RET 0x4 */
}
void fn_0051108f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051108fu, 1u, 0x56ull, 0x0ull);
    {   /* 0051108f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00511090u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00511090 MOV ESI,ECX */
    s3_instruction(c, 0x00511092u, 6u, 0xaf380406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3804u));  /* 00511092 MOV dword ptr [ESI],0xaf3804 */
    s3_instruction(c, 0x00511098u, 5u, 0x2a9e8ull, 0x0ull);
    {   /* 00511098 CALL 0x511346 */
        c->r[4] -= 4; wr32(c->r[4], 0x51109du);
        CALL_FN(00511346);
    }
    s3_verify_return(c, 0x0051109du);
    s3_instruction(c, 0x0051109du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0051109d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005110a2u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005110af; }  /* 005110a2 JE 0x5110af */
    s3_instruction(c, 0x005110a4u, 1u, 0x56ull, 0x0ull);
    {   /* 005110a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005110a5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005110a5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005110aau, 5u, 0xffef213ee8ull, 0x0ull);
    {   /* 005110aa CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5110afu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005110afu);
L_005110af: ;
    s3_instruction(c, 0x005110afu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005110af MOV EAX,ESI */
    s3_instruction(c, 0x005110b1u, 1u, 0x5eull, 0x0ull);
    {   /* 005110b1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005110b2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005110b2 RET 0x4 */
}
void fn_00511274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00511274u, 1u, 0x56ull, 0x0ull);
    {   /* 00511274 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00511275u, 1u, 0x57ull, 0x0ull);
    {   /* 00511275 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00511276u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00511276 MOV EDI,ECX */
    s3_instruction(c, 0x00511278u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00511278 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0051127bu, 2u, 0xf685ull, 0x0ull);
    {   /* 0051127b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051127du, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005112c2; }  /* 0051127d JE 0x5112c2 */
    s3_instruction(c, 0x0051127fu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0051127f MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00511282u, 1u, 0x55ull, 0x0ull);
    {   /* 00511282 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00511283u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00511283 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00511286u, 2u, 0xf53bull, 0x0ull);
    {   /* 00511286 CMP ESI,EBP */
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
    s3_instruction(c, 0x00511288u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005112ac; }  /* 00511288 JAE 0x5112ac */
    s3_instruction(c, 0x0051128au, 1u, 0x53ull, 0x0ull);
    {   /* 0051128a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0051128b: ;
    s3_instruction(c, 0x0051128bu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0051128b MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0051128du, 3u, 0x4c683ull, 0x0ull);
    {   /* 0051128d ADD ESI,0x4 */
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
    s3_instruction(c, 0x00511290u, 2u, 0xc985ull, 0x0ull);
    {   /* 00511290 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00511292u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005112a7; }  /* 00511292 JE 0x5112a7 */
L_00511294: ;
    s3_instruction(c, 0x00511294u, 2u, 0xc985ull, 0x0ull);
    {   /* 00511294 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00511296u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00511296 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00511299u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005112a1; }  /* 00511299 JE 0x5112a1 */
    s3_instruction(c, 0x0051129bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0051129b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0051129du, 2u, 0x16aull, 0x0ull);
    {   /* 0051129d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051129fu, 2u, 0x10ffull, 0x0ull);
    {   /* 0051129f CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x5112a1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005112a1u);
L_005112a1: ;
    s3_instruction(c, 0x005112a1u, 2u, 0xdb85ull, 0x0ull);
    {   /* 005112a1 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005112a3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005112a3 MOV ECX,EBX */
    s3_instruction(c, 0x005112a5u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00511294; }  /* 005112a5 JNE 0x511294 */
L_005112a7: ;
    s3_instruction(c, 0x005112a7u, 2u, 0xf53bull, 0x0ull);
    {   /* 005112a7 CMP ESI,EBP */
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
    s3_instruction(c, 0x005112a9u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0051128b; }  /* 005112a9 JB 0x51128b */
    s3_instruction(c, 0x005112abu, 1u, 0x5bull, 0x0ull);
    {   /* 005112ab POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_005112ac: ;
    s3_instruction(c, 0x005112acu, 3u, 0x477ffull, 0x0ull);
    {   /* 005112ac PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005112afu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005112af MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005112b4u, 5u, 0xffef1f34e8ull, 0x0ull);
    {   /* 005112b4 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5112b9u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005112b9u);
    s3_instruction(c, 0x005112b9u, 4u, 0x46783ull, 0x0ull);
    {   /* 005112b9 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005112bdu, 4u, 0xc6783ull, 0x0ull);
    {   /* 005112bd AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005112c1u, 1u, 0x5dull, 0x0ull);
    {   /* 005112c1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_005112c2: ;
    s3_instruction(c, 0x005112c2u, 1u, 0x5full, 0x0ull);
    {   /* 005112c2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005112c3u, 1u, 0x5eull, 0x0ull);
    {   /* 005112c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005112c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005112c4 RET */
}
void fn_00511346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00511346u, 1u, 0x56ull, 0x0ull);
    {   /* 00511346 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00511347u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00511347 MOV ESI,ECX */
    s3_instruction(c, 0x00511349u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00511349 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0051134cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0051134c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051134eu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00511362; }  /* 0051134e JE 0x511362 */
    s3_instruction(c, 0x00511350u, 1u, 0x57ull, 0x0ull);
    {   /* 00511350 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00511351: ;
    s3_instruction(c, 0x00511351u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00511351 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00511354u, 1u, 0x50ull, 0x0ull);
    {   /* 00511354 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00511355u, 5u, 0xffef19d4e8ull, 0x0ull);
    {   /* 00511355 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x51135au);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0051135au);
    s3_instruction(c, 0x0051135au, 2u, 0xff85ull, 0x0ull);
    {   /* 0051135a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051135cu, 1u, 0x59ull, 0x0ull);
    {   /* 0051135c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051135du, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0051135d MOV EAX,EDI */
    s3_instruction(c, 0x0051135fu, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00511351; }  /* 0051135f JNE 0x511351 */
    s3_instruction(c, 0x00511361u, 1u, 0x5full, 0x0ull);
    {   /* 00511361 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00511362: ;
    s3_instruction(c, 0x00511362u, 4u, 0x106683ull, 0x0ull);
    {   /* 00511362 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00511366u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00511366 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051136au, 4u, 0x86683ull, 0x0ull);
    {   /* 0051136a AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051136eu, 1u, 0x5eull, 0x0ull);
    {   /* 0051136e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051136fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051136f RET */
}
void fn_00511370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00511370u, 1u, 0x56ull, 0x0ull);
    {   /* 00511370 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00511371u, 1u, 0x57ull, 0x0ull);
    {   /* 00511371 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00511372u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00511372 MOV EDI,ECX */
    s3_instruction(c, 0x00511374u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00511374 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00511377u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00511377 MOV ECX,ESI */
    s3_instruction(c, 0x00511379u, 5u, 0xffef1de8e8ull, 0x0ull);
    {   /* 00511379 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x51137eu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0051137eu);
    s3_instruction(c, 0x0051137eu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0051137e MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00511381u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00511381 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00511385u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00511385 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00511387u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00511387 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0051138au, 3u, 0x44effull, 0x0ull);
    {   /* 0051138a DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0051138du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00511392; }  /* 0051138d JNE 0x511392 */
    s3_instruction(c, 0x0051138fu, 3u, 0x2683ull, 0x0ull);
    {   /* 0051138f AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00511392: ;
    s3_instruction(c, 0x00511392u, 1u, 0x5full, 0x0ull);
    {   /* 00511392 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00511393u, 1u, 0x5eull, 0x0ull);
    {   /* 00511393 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00511394u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00511394 RET 0x4 */
}
void fn_0051240f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051240fu, 1u, 0x56ull, 0x0ull);
    {   /* 0051240f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00512410u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00512410 MOV ESI,ECX */
    s3_instruction(c, 0x00512412u, 5u, 0x19e8ull, 0x0ull);
    {   /* 00512412 CALL 0x512430 */
        c->r[4] -= 4; wr32(c->r[4], 0x512417u);
        CALL_FN(00512430);
    }
    s3_verify_return(c, 0x00512417u);
    s3_instruction(c, 0x00512417u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00512417 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051241cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051242a; }  /* 0051241c JE 0x51242a */
    s3_instruction(c, 0x0051241eu, 6u, 0xbf69700d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6970u);  /* 0051241e MOV ECX,dword ptr [0xbf6970] */
    s3_instruction(c, 0x00512424u, 1u, 0x56ull, 0x0ull);
    {   /* 00512424 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00512425u, 5u, 0xffffef46e8ull, 0x0ull);
    {   /* 00512425 CALL 0x511370 */
        c->r[4] -= 4; wr32(c->r[4], 0x51242au);
        CALL_FN(00511370);
    }
    s3_verify_return(c, 0x0051242au);
L_0051242a: ;
    s3_instruction(c, 0x0051242au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051242a MOV EAX,ESI */
    s3_instruction(c, 0x0051242cu, 1u, 0x5eull, 0x0ull);
    {   /* 0051242c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051242du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051242d RET 0x4 */
}
void fn_00512430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00512430u, 6u, 0xaf381001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3810u));  /* 00512430 MOV dword ptr [ECX],0xaf3810 */
    s3_instruction(c, 0x00512436u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00512436 RET */
}
void fn_005130da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005130dau, 1u, 0x56ull, 0x0ull);
    {   /* 005130da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005130dbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005130db MOV ESI,ECX */
    s3_instruction(c, 0x005130ddu, 5u, 0x18e8ull, 0x0ull);
    {   /* 005130dd CALL 0x5130fa */
        c->r[4] -= 4; wr32(c->r[4], 0x5130e2u);
        CALL_FN(005130fa);
    }
    s3_verify_return(c, 0x005130e2u);
    s3_instruction(c, 0x005130e2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005130e2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005130e7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005130f4; }  /* 005130e7 JE 0x5130f4 */
    s3_instruction(c, 0x005130e9u, 1u, 0x56ull, 0x0ull);
    {   /* 005130e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005130eau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005130ea MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005130efu, 5u, 0xffef00f9e8ull, 0x0ull);
    {   /* 005130ef CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5130f4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005130f4u);
L_005130f4: ;
    s3_instruction(c, 0x005130f4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005130f4 MOV EAX,ESI */
    s3_instruction(c, 0x005130f6u, 1u, 0x5eull, 0x0ull);
    {   /* 005130f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005130f7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005130f7 RET 0x4 */
}
void fn_005130fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005130fau, 5u, 0xa8870cb8ull, 0x0ull);
    c->r[0] = 0xa8870cu;  /* 005130fa MOV EAX,0xa8870c */
    s3_instruction(c, 0x005130ffu, 5u, 0x54da94e8ull, 0x0ull);
    {   /* 005130ff CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x513104u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00513104u);
    s3_instruction(c, 0x00513104u, 1u, 0x51ull, 0x0ull);
    {   /* 00513104 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00513105u, 1u, 0x56ull, 0x0ull);
    {   /* 00513105 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00513106u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00513106 MOV ESI,ECX */
    s3_instruction(c, 0x00513108u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00513108 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0051310bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0051310b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051310fu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0051310f LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00513112u, 5u, 0xffffdf9ee8ull, 0x0ull);
    {   /* 00513112 CALL 0x5110b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x513117u);
        recomp_call(c, 0x5110b5u);
    }
    s3_verify_return(c, 0x00513117u);
    s3_instruction(c, 0x00513117u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00513117 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051311au, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0051311a MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00513120u, 1u, 0x5eull, 0x0ull);
    {   /* 00513120 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00513121u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00513121 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00513128u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00513128 LEAVE */
    s3_instruction(c, 0x00513129u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00513129 RET */
}
void fn_0051389e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051389eu, 1u, 0x56ull, 0x0ull);
    {   /* 0051389e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051389fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051389f MOV ESI,ECX */
    s3_instruction(c, 0x005138a1u, 6u, 0xaf381806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3818u));  /* 005138a1 MOV dword ptr [ESI],0xaf3818 */
    s3_instruction(c, 0x005138a7u, 5u, 0x260e8ull, 0x0ull);
    {   /* 005138a7 CALL 0x513b0c */
        c->r[4] -= 4; wr32(c->r[4], 0x5138acu);
        recomp_call(c, 0x513b0cu);
    }
    s3_verify_return(c, 0x005138acu);
    s3_instruction(c, 0x005138acu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005138ac TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005138b1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005138be; }  /* 005138b1 JE 0x5138be */
    s3_instruction(c, 0x005138b3u, 1u, 0x56ull, 0x0ull);
    {   /* 005138b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005138b4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005138b4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005138b9u, 5u, 0xffeef92fe8ull, 0x0ull);
    {   /* 005138b9 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5138beu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005138beu);
L_005138be: ;
    s3_instruction(c, 0x005138beu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005138be MOV EAX,ESI */
    s3_instruction(c, 0x005138c0u, 1u, 0x5eull, 0x0ull);
    {   /* 005138c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005138c1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005138c1 RET 0x4 */
}
void fn_00513b81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00513b81u, 1u, 0x56ull, 0x0ull);
    {   /* 00513b81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00513b82u, 1u, 0x57ull, 0x0ull);
    {   /* 00513b82 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00513b83u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00513b83 MOV EDI,ECX */
    s3_instruction(c, 0x00513b85u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00513b85 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00513b88u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00513b88 MOV ECX,ESI */
    s3_instruction(c, 0x00513b8au, 5u, 0xffeef5d7e8ull, 0x0ull);
    {   /* 00513b8a CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x513b8fu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00513b8fu);
    s3_instruction(c, 0x00513b8fu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00513b8f MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00513b92u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00513b92 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00513b96u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00513b96 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00513b98u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00513b98 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00513b9bu, 3u, 0x44effull, 0x0ull);
    {   /* 00513b9b DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00513b9eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00513ba3; }  /* 00513b9e JNE 0x513ba3 */
    s3_instruction(c, 0x00513ba0u, 3u, 0x2683ull, 0x0ull);
    {   /* 00513ba0 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00513ba3: ;
    s3_instruction(c, 0x00513ba3u, 1u, 0x5full, 0x0ull);
    {   /* 00513ba3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00513ba4u, 1u, 0x5eull, 0x0ull);
    {   /* 00513ba4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00513ba5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00513ba5 RET 0x4 */
}
void fn_00514d7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00514d7bu, 1u, 0x56ull, 0x0ull);
    {   /* 00514d7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00514d7cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00514d7c MOV ESI,ECX */
    s3_instruction(c, 0x00514d7eu, 5u, 0x39e8ull, 0x0ull);
    {   /* 00514d7e CALL 0x514dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x514d83u);
        CALL_FN(00514dbc);
    }
    s3_verify_return(c, 0x00514d83u);
    s3_instruction(c, 0x00514d83u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00514d83 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00514d88u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00514d96; }  /* 00514d88 JE 0x514d96 */
    s3_instruction(c, 0x00514d8au, 6u, 0xbf6ae80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ae8u);  /* 00514d8a MOV ECX,dword ptr [0xbf6ae8] */
    s3_instruction(c, 0x00514d90u, 1u, 0x56ull, 0x0ull);
    {   /* 00514d90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00514d91u, 5u, 0xffffedebe8ull, 0x0ull);
    {   /* 00514d91 CALL 0x513b81 */
        c->r[4] -= 4; wr32(c->r[4], 0x514d96u);
        CALL_FN(00513b81);
    }
    s3_verify_return(c, 0x00514d96u);
L_00514d96: ;
    s3_instruction(c, 0x00514d96u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00514d96 MOV EAX,ESI */
    s3_instruction(c, 0x00514d98u, 1u, 0x5eull, 0x0ull);
    {   /* 00514d98 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00514d99u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00514d99 RET 0x4 */
}
void fn_00514dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00514dbcu, 5u, 0xa8887cb8ull, 0x0ull);
    c->r[0] = 0xa8887cu;  /* 00514dbc MOV EAX,0xa8887c */
    s3_instruction(c, 0x00514dc1u, 5u, 0x54bdd2e8ull, 0x0ull);
    {   /* 00514dc1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x514dc6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00514dc6u);
    s3_instruction(c, 0x00514dc6u, 1u, 0x51ull, 0x0ull);
    {   /* 00514dc6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00514dc7u, 1u, 0x56ull, 0x0ull);
    {   /* 00514dc7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00514dc8u, 1u, 0x57ull, 0x0ull);
    {   /* 00514dc8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00514dc9u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00514dc9 MOV EDI,ECX */
    s3_instruction(c, 0x00514dcbu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00514dcb MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00514dceu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00514dce AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00514dd2u, 4u, 0x107f83ull, 0x0ull);
    {   /* 00514dd2 CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x00514dd6u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00514dd6 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00514dd9u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00514de8; }  /* 00514dd9 JE 0x514de8 */
    s3_instruction(c, 0x00514ddbu, 2u, 0x6aull, 0x0ull);
    {   /* 00514ddb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00514dddu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00514ddd MOV ECX,ESI */
    s3_instruction(c, 0x00514ddfu, 5u, 0xffffeb29e8ull, 0x0ull);
    {   /* 00514ddf CALL 0x51390d */
        c->r[4] -= 4; wr32(c->r[4], 0x514de4u);
        recomp_call(c, 0x51390du);
    }
    s3_verify_return(c, 0x00514de4u);
    s3_instruction(c, 0x00514de4u, 4u, 0x46683ull, 0x0ull);
    {   /* 00514de4 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00514de8: ;
    s3_instruction(c, 0x00514de8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00514de8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00514debu, 6u, 0xaf382007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf3820u));  /* 00514deb MOV dword ptr [EDI],0xaf3820 */
    s3_instruction(c, 0x00514df1u, 1u, 0x5full, 0x0ull);
    {   /* 00514df1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00514df2u, 1u, 0x5eull, 0x0ull);
    {   /* 00514df2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00514df3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00514df3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00514dfau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00514dfa LEAVE */
    s3_instruction(c, 0x00514dfbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00514dfb RET */
}
void fn_00515cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00515cd0u, 1u, 0x56ull, 0x0ull);
    {   /* 00515cd0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515cd1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00515cd1 MOV ESI,ECX */
    s3_instruction(c, 0x00515cd3u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00515cd3 CALL 0x515cf4 */
        c->r[4] -= 4; wr32(c->r[4], 0x515cd8u);
        CALL_FN(00515cf4);
    }
    s3_verify_return(c, 0x00515cd8u);
    s3_instruction(c, 0x00515cd8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00515cd8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00515cddu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00515ced; }  /* 00515cdd JE 0x515ced */
    s3_instruction(c, 0x00515cdfu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00515cdf LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00515ce2u, 1u, 0x50ull, 0x0ull);
    {   /* 00515ce2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515ce3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00515ce3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00515ce8u, 5u, 0xffeed500e8ull, 0x0ull);
    {   /* 00515ce8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x515cedu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00515cedu);
L_00515ced: ;
    s3_instruction(c, 0x00515cedu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00515ced LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00515cf0u, 1u, 0x5eull, 0x0ull);
    {   /* 00515cf0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00515cf1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00515cf1 RET 0x4 */
}
void fn_00515cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00515cf4u, 5u, 0xa88919b8ull, 0x0ull);
    c->r[0] = 0xa88919u;  /* 00515cf4 MOV EAX,0xa88919 */
    s3_instruction(c, 0x00515cf9u, 5u, 0x54ae9ae8ull, 0x0ull);
    {   /* 00515cf9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x515cfeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00515cfeu);
    s3_instruction(c, 0x00515cfeu, 1u, 0x51ull, 0x0ull);
    {   /* 00515cfe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515cffu, 1u, 0x56ull, 0x0ull);
    {   /* 00515cff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515d00u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00515d00 MOV ESI,ECX */
    s3_instruction(c, 0x00515d02u, 7u, 0xaf3890f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf3890u));  /* 00515d02 MOV dword ptr [ESI + -0x8],0xaf3890 */
    s3_instruction(c, 0x00515d09u, 7u, 0xaf3844fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf3844u));  /* 00515d09 MOV dword ptr [ESI + -0x4],0xaf3844 */
    s3_instruction(c, 0x00515d10u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00515d10 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00515d13u, 6u, 0xaf384006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3840u));  /* 00515d13 MOV dword ptr [ESI],0xaf3840 */
    s3_instruction(c, 0x00515d19u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00515d19 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00515d1fu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00515d1f MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00515d26u, 5u, 0xfff5ea21e8ull, 0x0ull);
    {   /* 00515d26 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x515d2bu);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00515d2bu);
    s3_instruction(c, 0x00515d2bu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00515d2b LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00515d31u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00515d31 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00515d35u, 5u, 0xfff12bebe8ull, 0x0ull);
    {   /* 00515d35 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x515d3au);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00515d3au);
    s3_instruction(c, 0x00515d3au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00515d3a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00515d3eu, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00515d3e LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00515d41u, 5u, 0xffef0599e8ull, 0x0ull);
    {   /* 00515d41 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x515d46u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00515d46u);
    s3_instruction(c, 0x00515d46u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00515d46 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00515d4au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00515d4a MOV ECX,ESI */
    s3_instruction(c, 0x00515d4cu, 5u, 0xfff0e6d2e8ull, 0x0ull);
    {   /* 00515d4c CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x515d51u);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x00515d51u);
    s3_instruction(c, 0x00515d51u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00515d51 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00515d54u, 1u, 0x5eull, 0x0ull);
    {   /* 00515d54 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00515d55u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00515d55 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00515d5cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00515d5c LEAVE */
    s3_instruction(c, 0x00515d5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00515d5d RET */
}
void fn_00515d5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00515d5eu, 1u, 0x56ull, 0x0ull);
    {   /* 00515d5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515d5fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00515d5f MOV ESI,ECX */
    s3_instruction(c, 0x00515d61u, 5u, 0x3ae8ull, 0x0ull);
    {   /* 00515d61 CALL 0x515da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x515d66u);
        CALL_FN(00515da0);
    }
    s3_verify_return(c, 0x00515d66u);
    s3_instruction(c, 0x00515d66u, 4u, 0x202474ffull, 0x0ull);
    {   /* 00515d66 PUSH dword ptr [ESP + 0x20] */
        uint32_t v_ = rd32((c->r[4] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515d6au, 4u, 0x18244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x18u));  /* 00515d6a MOV ECX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00515d6eu, 4u, 0x202474ffull, 0x0ull);
    {   /* 00515d6e PUSH dword ptr [ESP + 0x20] */
        uint32_t v_ = rd32((c->r[4] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515d72u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 00515d72 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x00515d75u, 4u, 0x202474ffull, 0x0ull);
    {   /* 00515d75 PUSH dword ptr [ESP + 0x20] */
        uint32_t v_ = rd32((c->r[4] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515d79u, 4u, 0x4c814c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 4u + 0x4cu);  /* 00515d79 LEA ECX,dword ptr [ECX + EAX*0x4 + 0x4c] */
    s3_instruction(c, 0x00515d7du, 5u, 0x258b8ull, 0x0ull);
    c->r[0] = 0x258u;  /* 00515d7d MOV EAX,0x258 */
    s3_instruction(c, 0x00515d82u, 2u, 0xc12bull, 0x0ull);
    {   /* 00515d82 SUB EAX,ECX */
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
    s3_instruction(c, 0x00515d84u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00515d84 CDQ */
    s3_instruction(c, 0x00515d85u, 1u, 0x51ull, 0x0ull);
    {   /* 00515d85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515d86u, 2u, 0xc22bull, 0x0ull);
    {   /* 00515d86 SUB EAX,EDX */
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
    s3_instruction(c, 0x00515d88u, 5u, 0x10a68ull, 0x0ull);
    {   /* 00515d88 PUSH 0x10a */
        uint32_t v_ = 0x10au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515d8du, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00515d8d SAR EAX,0x1 */
    s3_instruction(c, 0x00515d8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00515d8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515d90u, 5u, 0x10b68ull, 0x0ull);
    {   /* 00515d90 PUSH 0x10b */
        uint32_t v_ = 0x10bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515d95u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00515d95 MOV ECX,ESI */
    s3_instruction(c, 0x00515d97u, 5u, 0x4c8a5fe8ull, 0x0ull);
    {   /* 00515d97 CALL 0x9de7fb */
        c->r[4] -= 4; wr32(c->r[4], 0x515d9cu);
        recomp_call(c, 0x9de7fbu);
    }
    s3_verify_return(c, 0x00515d9cu);
    s3_instruction(c, 0x00515d9cu, 1u, 0x5eull, 0x0ull);
    {   /* 00515d9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00515d9du, 3u, 0x1cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 00515d9d RET 0x1c */
}
void fn_00515da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00515da0u, 6u, 0x90818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x90u));  /* 00515da0 MOV EAX,dword ptr [ECX + 0x90] */
    s3_instruction(c, 0x00515da6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00515da6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00515da8u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00515dad; }  /* 00515da8 JE 0x515dad */
    s3_instruction(c, 0x00515daau, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00515daa MOV EAX,dword ptr [EAX + -0x4] */
L_00515dad: ;
    s3_instruction(c, 0x00515dadu, 3u, 0xec06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xeu);  /* 00515dad IMUL EAX,EAX,0xe */
    s3_instruction(c, 0x00515db0u, 2u, 0xd233ull, 0x0ull);
    {   /* 00515db0 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00515db2u, 2u, 0x146aull, 0x0ull);
    {   /* 00515db2 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515db4u, 1u, 0x59ull, 0x0ull);
    {   /* 00515db4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00515db5u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x515db5u);  /* 00515db5 DIV ECX */
    s3_instruction(c, 0x00515db7u, 1u, 0x40ull, 0x0ull);
    {   /* 00515db7 INC EAX */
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
    s3_instruction(c, 0x00515db8u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00515db8 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00515dbbu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00515dc0; }  /* 00515dbb JNE 0x515dc0 */
    s3_instruction(c, 0x00515dbdu, 2u, 0x26aull, 0x0ull);
    {   /* 00515dbd PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515dbfu, 1u, 0x58ull, 0x0ull);
    {   /* 00515dbf POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00515dc0: ;
    s3_instruction(c, 0x00515dc0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00515dc0 RET */
}
void fn_00515dc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00515dc1u, 5u, 0xa88a00b8ull, 0x0ull);
    c->r[0] = 0xa88a00u;  /* 00515dc1 MOV EAX,0xa88a00 */
    s3_instruction(c, 0x00515dc6u, 5u, 0x54adcde8ull, 0x0ull);
    {   /* 00515dc6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x515dcbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00515dcbu);
    s3_instruction(c, 0x00515dcbu, 6u, 0xd4ec81ull, 0x0ull);
    {   /* 00515dcb SUB ESP,0xd4 */
        uint32_t a_ = c->r[4], b_ = 0xd4u;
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
    s3_instruction(c, 0x00515dd1u, 1u, 0x53ull, 0x0ull);
    {   /* 00515dd1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515dd2u, 1u, 0x56ull, 0x0ull);
    {   /* 00515dd2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515dd3u, 1u, 0x57ull, 0x0ull);
    {   /* 00515dd3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515dd4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00515dd4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00515dd7u, 5u, 0x3bc68ull, 0x0ull);
    {   /* 00515dd7 PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515ddcu, 1u, 0x50ull, 0x0ull);
    {   /* 00515ddc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515dddu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00515ddd MOV EBX,ECX */
    s3_instruction(c, 0x00515ddfu, 5u, 0x288a21e8ull, 0x0ull);
    {   /* 00515ddf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x515de4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00515de4u);
    s3_instruction(c, 0x00515de4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00515de4 MOV ECX,EAX */
    s3_instruction(c, 0x00515de6u, 5u, 0xffef048be8ull, 0x0ull);
    {   /* 00515de6 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x515debu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00515debu);
    s3_instruction(c, 0x00515debu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00515deb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00515dedu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00515ded AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00515df1u, 2u, 0x6aull, 0x0ull);
    {   /* 00515df1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515df3u, 3u, 0x68738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x68u);  /* 00515df3 LEA ESI,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x00515df6u, 1u, 0x56ull, 0x0ull);
    {   /* 00515df6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515df7u, 1u, 0x50ull, 0x0ull);
    {   /* 00515df7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515df8u, 5u, 0xffeeda1ce8ull, 0x0ull);
    {   /* 00515df8 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x515dfdu);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x00515dfdu);
    s3_instruction(c, 0x00515dfdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00515dfd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00515e00u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00515e00 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00515e04u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00515e04 ADD ESP,0xc */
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
    s3_instruction(c, 0x00515e07u, 2u, 0xc085ull, 0x0ull);
    {   /* 00515e07 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00515e09u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00515e15; }  /* 00515e09 JE 0x515e15 */
    s3_instruction(c, 0x00515e0bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00515e0b ADD EAX,-0xc */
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
    s3_instruction(c, 0x00515e0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00515e0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515e0fu, 5u, 0xffeed593e8ull, 0x0ull);
    {   /* 00515e0f CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x515e14u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00515e14u);
    s3_instruction(c, 0x00515e14u, 1u, 0x59ull, 0x0ull);
    {   /* 00515e14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00515e15: ;
    s3_instruction(c, 0x00515e15u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00515e15 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00515e1au, 1u, 0x57ull, 0x0ull);
    {   /* 00515e1a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515e1bu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00515e1b LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00515e1eu, 5u, 0xffeed162e8ull, 0x0ull);
    {   /* 00515e1e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x515e23u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00515e23u);
    s3_instruction(c, 0x00515e23u, 1u, 0x57ull, 0x0ull);
    {   /* 00515e23 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515e24u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00515e24 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00515e27u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00515e27 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00515e2eu, 5u, 0xffeed152e8ull, 0x0ull);
    {   /* 00515e2e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x515e33u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00515e33u);
    s3_instruction(c, 0x00515e33u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00515e33 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00515e36u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00515e36 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00515e3au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00515e46; }  /* 00515e3a JNE 0x515e46 */
    s3_instruction(c, 0x00515e3cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00515e3c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515e41u, 5u, 0x549f9ee8ull, 0x0ull);
    {   /* 00515e41 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x515e46u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00515e46u);
L_00515e46: ;
    s3_instruction(c, 0x00515e46u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00515e46 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00515e48u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00515e48 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00515e4bu, 3u, 0x284b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x28u));  /* 00515e4b MOV ECX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x00515e4eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00515e4e MOV EDI,ESP */
    s3_instruction(c, 0x00515e50u, 3u, 0xa4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa4u);  /* 00515e50 LEA ESI,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00515e53u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00515e53 MOVSD */
    s3_instruction(c, 0x00515e54u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00515e54 MOVSD */
    s3_instruction(c, 0x00515e55u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00515e55 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00515e57u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00515e57 MOVSD */
    s3_instruction(c, 0x00515e58u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00515e58 MOVSD */
    s3_instruction(c, 0x00515e59u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00515e59 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00515e5cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00515e5c MOV EDI,ESP */
    s3_instruction(c, 0x00515e5eu, 3u, 0x94758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff94u);  /* 00515e5e LEA ESI,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00515e61u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00515e61 MOVSD */
    s3_instruction(c, 0x00515e62u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00515e62 MOVSD */
    s3_instruction(c, 0x00515e63u, 1u, 0x51ull, 0x0ull);
    {   /* 00515e63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515e64u, 3u, 0x2473ffull, 0x0ull);
    {   /* 00515e64 PUSH dword ptr [EBX + 0x24] */
        uint32_t v_ = rd32((c->r[3] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515e67u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00515e67 MOVSD */
    s3_instruction(c, 0x00515e68u, 1u, 0x50ull, 0x0ull);
    {   /* 00515e68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515e69u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00515e69 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00515e6cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00515e6c MOVSD */
    s3_instruction(c, 0x00515e6du, 3u, 0x2c52ffull, 0x0ull);
    {   /* 00515e6d CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x515e70u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00515e70u);
    s3_instruction(c, 0x00515e70u, 2u, 0xff33ull, 0x0ull);
    {   /* 00515e70 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00515e72u, 2u, 0xc73bull, 0x0ull);
    {   /* 00515e72 CMP EAX,EDI */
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
    s3_instruction(c, 0x00515e74u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00515e84; }  /* 00515e74 JGE 0x515e84 */
    s3_instruction(c, 0x00515e76u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00515e76 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515e7bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00515e7b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515e7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00515e7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515e7fu, 5u, 0x549f6ee8ull, 0x0ull);
    {   /* 00515e7f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x515e84u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00515e84u);
L_00515e84: ;
    s3_instruction(c, 0x00515e84u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00515e84 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00515e87u, 1u, 0x50ull, 0x0ull);
    {   /* 00515e87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515e88u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00515e88 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00515e8cu, 5u, 0xffeeca8ce8ull, 0x0ull);
    {   /* 00515e8c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x515e91u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00515e91u);
    s3_instruction(c, 0x00515e91u, 2u, 0xc73bull, 0x0ull);
    {   /* 00515e91 CMP EAX,EDI */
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
    s3_instruction(c, 0x00515e93u, 1u, 0x59ull, 0x0ull);
    {   /* 00515e93 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00515e94u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00515e9c; }  /* 00515e94 JGE 0x515e9c */
    s3_instruction(c, 0x00515e96u, 1u, 0x50ull, 0x0ull);
    {   /* 00515e96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515e97u, 5u, 0x549f48e8ull, 0x0ull);
    {   /* 00515e97 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x515e9cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00515e9cu);
L_00515e9c: ;
    s3_instruction(c, 0x00515e9cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00515e9c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00515ea0u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00515ea0 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00515ea3u, 1u, 0x50ull, 0x0ull);
    {   /* 00515ea3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515ea4u, 5u, 0xffeeca74e8ull, 0x0ull);
    {   /* 00515ea4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x515ea9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00515ea9u);
    s3_instruction(c, 0x00515ea9u, 2u, 0xc73bull, 0x0ull);
    {   /* 00515ea9 CMP EAX,EDI */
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
    s3_instruction(c, 0x00515eabu, 1u, 0x59ull, 0x0ull);
    {   /* 00515eab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00515eacu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00515eb4; }  /* 00515eac JGE 0x515eb4 */
    s3_instruction(c, 0x00515eaeu, 1u, 0x50ull, 0x0ull);
    {   /* 00515eae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515eafu, 5u, 0x549f30e8ull, 0x0ull);
    {   /* 00515eaf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x515eb4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00515eb4u);
L_00515eb4: ;
    s3_instruction(c, 0x00515eb4u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00515eb4 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00515eb9u, 1u, 0x56ull, 0x0ull);
    {   /* 00515eb9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515ebau, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00515eba LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00515ebdu, 5u, 0xffeed0c3e8ull, 0x0ull);
    {   /* 00515ebd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x515ec2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00515ec2u);
    s3_instruction(c, 0x00515ec2u, 1u, 0x56ull, 0x0ull);
    {   /* 00515ec2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515ec3u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00515ec3 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00515ec6u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00515ec6 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00515ecdu, 5u, 0xffeed0b3e8ull, 0x0ull);
    {   /* 00515ecd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x515ed2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00515ed2u);
    s3_instruction(c, 0x00515ed2u, 1u, 0x57ull, 0x0ull);
    {   /* 00515ed2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515ed3u, 1u, 0x57ull, 0x0ull);
    {   /* 00515ed3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515ed4u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00515ed4 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00515ed7u, 1u, 0x50ull, 0x0ull);
    {   /* 00515ed7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515ed8u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00515ed8 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00515edbu, 1u, 0x50ull, 0x0ull);
    {   /* 00515edb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515edcu, 1u, 0x51ull, 0x0ull);
    {   /* 00515edc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515eddu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00515edd MOV EAX,ESP */
    s3_instruction(c, 0x00515edfu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00515edf MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00515ee2u, 5u, 0xa7d68ull, 0x0ull);
    {   /* 00515ee2 PUSH 0xa7d */
        uint32_t v_ = 0xa7du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515ee7u, 1u, 0x50ull, 0x0ull);
    {   /* 00515ee7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515ee8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00515ee8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00515eecu, 5u, 0x288914e8ull, 0x0ull);
    {   /* 00515eec CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x515ef1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00515ef1u);
    s3_instruction(c, 0x00515ef1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00515ef1 MOV ECX,EAX */
    s3_instruction(c, 0x00515ef3u, 5u, 0xffef039ae8ull, 0x0ull);
    {   /* 00515ef3 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x515ef8u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00515ef8u);
    s3_instruction(c, 0x00515ef8u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 00515ef8 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00515efeu, 1u, 0x50ull, 0x0ull);
    {   /* 00515efe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515effu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00515eff MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00515f03u, 5u, 0xffef056ae8ull, 0x0ull);
    {   /* 00515f03 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x515f08u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00515f08u);
    s3_instruction(c, 0x00515f08u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00515f08 MOV ECX,EAX */
    s3_instruction(c, 0x00515f0au, 5u, 0xffeec771e8ull, 0x0ull);
    {   /* 00515f0a CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x515f0fu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00515f0fu);
    s3_instruction(c, 0x00515f0fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00515f0f MOV ECX,EAX */
    s3_instruction(c, 0x00515f11u, 5u, 0xffeedb7de8ull, 0x0ull);
    {   /* 00515f11 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x515f16u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00515f16u);
    s3_instruction(c, 0x00515f16u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00515f16 MOV ECX,EAX */
    s3_instruction(c, 0x00515f18u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00515f18 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00515f1cu, 5u, 0xffeed391e8ull, 0x0ull);
    {   /* 00515f1c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x515f21u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00515f21u);
    s3_instruction(c, 0x00515f21u, 2u, 0xc73bull, 0x0ull);
    {   /* 00515f21 CMP EAX,EDI */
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
    s3_instruction(c, 0x00515f23u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00515f23 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00515f26u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00515f26 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x00515f29u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00515f48; }  /* 00515f29 JE 0x515f48 */
    s3_instruction(c, 0x00515f2bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00515f2b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00515f2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00515f2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515f2fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00515f2f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00515f32u, 5u, 0xfff085f0e8ull, 0x0ull);
    {   /* 00515f32 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x515f37u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00515f37u);
    s3_instruction(c, 0x00515f37u, 2u, 0xc73bull, 0x0ull);
    {   /* 00515f37 CMP EAX,EDI */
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
    s3_instruction(c, 0x00515f39u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00515f48; }  /* 00515f39 JGE 0x515f48 */
    s3_instruction(c, 0x00515f3bu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00515f3b CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00515f40u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00515f48; }  /* 00515f40 JE 0x515f48 */
    s3_instruction(c, 0x00515f42u, 1u, 0x50ull, 0x0ull);
    {   /* 00515f42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515f43u, 5u, 0x549e9ce8ull, 0x0ull);
    {   /* 00515f43 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x515f48u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00515f48u);
L_00515f48: ;
    s3_instruction(c, 0x00515f48u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 00515f48 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00515f4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00515f4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515f4fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00515f4f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00515f53u, 5u, 0xffeec9c5e8ull, 0x0ull);
    {   /* 00515f53 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x515f58u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00515f58u);
    s3_instruction(c, 0x00515f58u, 2u, 0xc73bull, 0x0ull);
    {   /* 00515f58 CMP EAX,EDI */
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
    s3_instruction(c, 0x00515f5au, 1u, 0x59ull, 0x0ull);
    {   /* 00515f5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00515f5bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00515f63; }  /* 00515f5b JGE 0x515f63 */
    s3_instruction(c, 0x00515f5du, 1u, 0x50ull, 0x0ull);
    {   /* 00515f5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515f5eu, 5u, 0x549e81e8ull, 0x0ull);
    {   /* 00515f5e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x515f63u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00515f63u);
L_00515f63: ;
    s3_instruction(c, 0x00515f63u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00515f63 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00515f66u, 1u, 0x50ull, 0x0ull);
    {   /* 00515f66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515f67u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00515f67 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00515f6bu, 5u, 0xffeec9ade8ull, 0x0ull);
    {   /* 00515f6b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x515f70u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00515f70u);
    s3_instruction(c, 0x00515f70u, 2u, 0xc73bull, 0x0ull);
    {   /* 00515f70 CMP EAX,EDI */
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
    s3_instruction(c, 0x00515f72u, 1u, 0x59ull, 0x0ull);
    {   /* 00515f72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00515f73u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00515f7b; }  /* 00515f73 JGE 0x515f7b */
    s3_instruction(c, 0x00515f75u, 1u, 0x50ull, 0x0ull);
    {   /* 00515f75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515f76u, 5u, 0x549e69e8ull, 0x0ull);
    {   /* 00515f76 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x515f7bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00515f7bu);
L_00515f7b: ;
    s3_instruction(c, 0x00515f7bu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00515f7b LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00515f7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00515f7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515f7fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00515f7f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00515f83u, 5u, 0xffeec995e8ull, 0x0ull);
    {   /* 00515f83 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x515f88u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00515f88u);
    s3_instruction(c, 0x00515f88u, 2u, 0xc73bull, 0x0ull);
    {   /* 00515f88 CMP EAX,EDI */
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
    s3_instruction(c, 0x00515f8au, 1u, 0x59ull, 0x0ull);
    {   /* 00515f8a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00515f8bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00515f93; }  /* 00515f8b JGE 0x515f93 */
    s3_instruction(c, 0x00515f8du, 1u, 0x50ull, 0x0ull);
    {   /* 00515f8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515f8eu, 5u, 0x549e51e8ull, 0x0ull);
    {   /* 00515f8e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x515f93u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00515f93u);
L_00515f93: ;
    s3_instruction(c, 0x00515f93u, 1u, 0x56ull, 0x0ull);
    {   /* 00515f93 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515f94u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00515f94 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00515f9au, 5u, 0xffeecfe6e8ull, 0x0ull);
    {   /* 00515f9a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x515f9fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00515f9fu);
    s3_instruction(c, 0x00515f9fu, 1u, 0x56ull, 0x0ull);
    {   /* 00515f9f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515fa0u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00515fa0 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00515fa6u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00515fa6 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00515faau, 5u, 0xffeecfd6e8ull, 0x0ull);
    {   /* 00515faa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x515fafu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00515fafu);
    s3_instruction(c, 0x00515fafu, 1u, 0x57ull, 0x0ull);
    {   /* 00515faf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515fb0u, 1u, 0x57ull, 0x0ull);
    {   /* 00515fb0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515fb1u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00515fb1 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00515fb7u, 1u, 0x50ull, 0x0ull);
    {   /* 00515fb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515fb8u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00515fb8 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00515fbeu, 1u, 0x50ull, 0x0ull);
    {   /* 00515fbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515fbfu, 1u, 0x51ull, 0x0ull);
    {   /* 00515fbf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515fc0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00515fc0 MOV EAX,ESP */
    s3_instruction(c, 0x00515fc2u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00515fc2 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00515fc5u, 5u, 0xa7e68ull, 0x0ull);
    {   /* 00515fc5 PUSH 0xa7e */
        uint32_t v_ = 0xa7eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515fcau, 1u, 0x50ull, 0x0ull);
    {   /* 00515fca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515fcbu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00515fcb MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00515fcfu, 5u, 0x288831e8ull, 0x0ull);
    {   /* 00515fcf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x515fd4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00515fd4u);
    s3_instruction(c, 0x00515fd4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00515fd4 MOV ECX,EAX */
    s3_instruction(c, 0x00515fd6u, 5u, 0xffef02b7e8ull, 0x0ull);
    {   /* 00515fd6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x515fdbu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00515fdbu);
    s3_instruction(c, 0x00515fdbu, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 00515fdb LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00515fe1u, 1u, 0x50ull, 0x0ull);
    {   /* 00515fe1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515fe2u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00515fe2 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00515fe6u, 5u, 0xffef0487e8ull, 0x0ull);
    {   /* 00515fe6 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x515febu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00515febu);
    s3_instruction(c, 0x00515febu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00515feb MOV ECX,EAX */
    s3_instruction(c, 0x00515fedu, 5u, 0xffeec68ee8ull, 0x0ull);
    {   /* 00515fed CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x515ff2u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00515ff2u);
    s3_instruction(c, 0x00515ff2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00515ff2 MOV ECX,EAX */
    s3_instruction(c, 0x00515ff4u, 5u, 0xffeeda9ae8ull, 0x0ull);
    {   /* 00515ff4 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x515ff9u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00515ff9u);
    s3_instruction(c, 0x00515ff9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00515ff9 MOV ECX,EAX */
    s3_instruction(c, 0x00515ffbu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00515ffb MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00515fffu, 5u, 0xffeed2aee8ull, 0x0ull);
    {   /* 00515fff CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x516004u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00516004u);
    s3_instruction(c, 0x00516004u, 2u, 0xc73bull, 0x0ull);
    {   /* 00516004 CMP EAX,EDI */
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
    s3_instruction(c, 0x00516006u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00516006 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00516009u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00516009 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0051600cu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051602b; }  /* 0051600c JE 0x51602b */
    s3_instruction(c, 0x0051600eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0051600e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00516011u, 1u, 0x50ull, 0x0ull);
    {   /* 00516011 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516012u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00516012 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00516015u, 5u, 0xfff0850de8ull, 0x0ull);
    {   /* 00516015 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x51601au);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0051601au);
    s3_instruction(c, 0x0051601au, 2u, 0xc73bull, 0x0ull);
    {   /* 0051601a CMP EAX,EDI */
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
    s3_instruction(c, 0x0051601cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051602b; }  /* 0051601c JGE 0x51602b */
    s3_instruction(c, 0x0051601eu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0051601e CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00516023u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051602b; }  /* 00516023 JE 0x51602b */
    s3_instruction(c, 0x00516025u, 1u, 0x50ull, 0x0ull);
    {   /* 00516025 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516026u, 5u, 0x549db9e8ull, 0x0ull);
    {   /* 00516026 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51602bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051602bu);
L_0051602b: ;
    s3_instruction(c, 0x0051602bu, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 0051602b LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00516031u, 1u, 0x50ull, 0x0ull);
    {   /* 00516031 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516032u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00516032 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00516036u, 5u, 0xffeec8e2e8ull, 0x0ull);
    {   /* 00516036 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x51603bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0051603bu);
    s3_instruction(c, 0x0051603bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0051603b CMP EAX,EDI */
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
    s3_instruction(c, 0x0051603du, 1u, 0x59ull, 0x0ull);
    {   /* 0051603d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051603eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516046; }  /* 0051603e JGE 0x516046 */
    s3_instruction(c, 0x00516040u, 1u, 0x50ull, 0x0ull);
    {   /* 00516040 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516041u, 5u, 0x549d9ee8ull, 0x0ull);
    {   /* 00516041 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516046u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516046u);
L_00516046: ;
    s3_instruction(c, 0x00516046u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00516046 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x0051604cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051604c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051604du, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0051604d MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00516051u, 5u, 0xffeec8c7e8ull, 0x0ull);
    {   /* 00516051 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x516056u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00516056u);
    s3_instruction(c, 0x00516056u, 2u, 0xc73bull, 0x0ull);
    {   /* 00516056 CMP EAX,EDI */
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
    s3_instruction(c, 0x00516058u, 1u, 0x59ull, 0x0ull);
    {   /* 00516058 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516059u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516061; }  /* 00516059 JGE 0x516061 */
    s3_instruction(c, 0x0051605bu, 1u, 0x50ull, 0x0ull);
    {   /* 0051605b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051605cu, 5u, 0x549d83e8ull, 0x0ull);
    {   /* 0051605c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516061u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516061u);
L_00516061: ;
    s3_instruction(c, 0x00516061u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00516061 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00516067u, 1u, 0x50ull, 0x0ull);
    {   /* 00516067 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516068u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00516068 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0051606cu, 5u, 0xffeec8ace8ull, 0x0ull);
    {   /* 0051606c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x516071u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00516071u);
    s3_instruction(c, 0x00516071u, 2u, 0xc73bull, 0x0ull);
    {   /* 00516071 CMP EAX,EDI */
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
    s3_instruction(c, 0x00516073u, 1u, 0x59ull, 0x0ull);
    {   /* 00516073 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516074u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051607c; }  /* 00516074 JGE 0x51607c */
    s3_instruction(c, 0x00516076u, 1u, 0x50ull, 0x0ull);
    {   /* 00516076 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516077u, 5u, 0x549d68e8ull, 0x0ull);
    {   /* 00516077 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51607cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051607cu);
L_0051607c: ;
    s3_instruction(c, 0x0051607cu, 1u, 0x56ull, 0x0ull);
    {   /* 0051607c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051607du, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 0051607d LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00516083u, 5u, 0xffeecefde8ull, 0x0ull);
    {   /* 00516083 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x516088u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00516088u);
    s3_instruction(c, 0x00516088u, 1u, 0x56ull, 0x0ull);
    {   /* 00516088 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516089u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00516089 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0051608cu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0051608c MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00516090u, 5u, 0xffeecef0e8ull, 0x0ull);
    {   /* 00516090 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x516095u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00516095u);
    s3_instruction(c, 0x00516095u, 1u, 0x57ull, 0x0ull);
    {   /* 00516095 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516096u, 1u, 0x57ull, 0x0ull);
    {   /* 00516096 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516097u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00516097 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0051609du, 1u, 0x50ull, 0x0ull);
    {   /* 0051609d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051609eu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0051609e LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x005160a1u, 1u, 0x50ull, 0x0ull);
    {   /* 005160a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005160a2u, 1u, 0x51ull, 0x0ull);
    {   /* 005160a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005160a3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005160a3 MOV EAX,ESP */
    s3_instruction(c, 0x005160a5u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 005160a5 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x005160a8u, 5u, 0xa7f68ull, 0x0ull);
    {   /* 005160a8 PUSH 0xa7f */
        uint32_t v_ = 0xa7fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005160adu, 1u, 0x50ull, 0x0ull);
    {   /* 005160ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005160aeu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 005160ae MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x005160b2u, 5u, 0x28874ee8ull, 0x0ull);
    {   /* 005160b2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5160b7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005160b7u);
    s3_instruction(c, 0x005160b7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005160b7 MOV ECX,EAX */
    s3_instruction(c, 0x005160b9u, 5u, 0xffef01d4e8ull, 0x0ull);
    {   /* 005160b9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5160beu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005160beu);
    s3_instruction(c, 0x005160beu, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 005160be LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x005160c4u, 1u, 0x50ull, 0x0ull);
    {   /* 005160c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005160c5u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 005160c5 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x005160c9u, 5u, 0xffef03a4e8ull, 0x0ull);
    {   /* 005160c9 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5160ceu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005160ceu);
    s3_instruction(c, 0x005160ceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005160ce MOV ECX,EAX */
    s3_instruction(c, 0x005160d0u, 5u, 0xffeec5abe8ull, 0x0ull);
    {   /* 005160d0 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5160d5u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005160d5u);
    s3_instruction(c, 0x005160d5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005160d5 MOV ECX,EAX */
    s3_instruction(c, 0x005160d7u, 5u, 0xffeed9b7e8ull, 0x0ull);
    {   /* 005160d7 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5160dcu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005160dcu);
    s3_instruction(c, 0x005160dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005160dc MOV ECX,EAX */
    s3_instruction(c, 0x005160deu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 005160de MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x005160e2u, 5u, 0xffeed1cbe8ull, 0x0ull);
    {   /* 005160e2 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5160e7u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005160e7u);
    s3_instruction(c, 0x005160e7u, 2u, 0xc73bull, 0x0ull);
    {   /* 005160e7 CMP EAX,EDI */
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
    s3_instruction(c, 0x005160e9u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 005160e9 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x005160ecu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 005160ec MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x005160efu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051610e; }  /* 005160ef JE 0x51610e */
    s3_instruction(c, 0x005160f1u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005160f1 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005160f4u, 1u, 0x50ull, 0x0ull);
    {   /* 005160f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005160f5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005160f5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005160f8u, 5u, 0xfff0842ae8ull, 0x0ull);
    {   /* 005160f8 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5160fdu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005160fdu);
    s3_instruction(c, 0x005160fdu, 2u, 0xc73bull, 0x0ull);
    {   /* 005160fd CMP EAX,EDI */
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
    s3_instruction(c, 0x005160ffu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051610e; }  /* 005160ff JGE 0x51610e */
    s3_instruction(c, 0x00516101u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00516101 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00516106u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051610e; }  /* 00516106 JE 0x51610e */
    s3_instruction(c, 0x00516108u, 1u, 0x50ull, 0x0ull);
    {   /* 00516108 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516109u, 5u, 0x549cd6e8ull, 0x0ull);
    {   /* 00516109 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51610eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051610eu);
L_0051610e: ;
    s3_instruction(c, 0x0051610eu, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 0051610e LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00516114u, 1u, 0x50ull, 0x0ull);
    {   /* 00516114 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516115u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00516115 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00516119u, 5u, 0xffeec7ffe8ull, 0x0ull);
    {   /* 00516119 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x51611eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0051611eu);
    s3_instruction(c, 0x0051611eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0051611e CMP EAX,EDI */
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
    s3_instruction(c, 0x00516120u, 1u, 0x59ull, 0x0ull);
    {   /* 00516120 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516121u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516129; }  /* 00516121 JGE 0x516129 */
    s3_instruction(c, 0x00516123u, 1u, 0x50ull, 0x0ull);
    {   /* 00516123 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516124u, 5u, 0x549cbbe8ull, 0x0ull);
    {   /* 00516124 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516129u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516129u);
L_00516129: ;
    s3_instruction(c, 0x00516129u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00516129 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0051612cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051612c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051612du, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0051612d MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00516131u, 5u, 0xffeec7e7e8ull, 0x0ull);
    {   /* 00516131 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x516136u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00516136u);
    s3_instruction(c, 0x00516136u, 2u, 0xc73bull, 0x0ull);
    {   /* 00516136 CMP EAX,EDI */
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
    s3_instruction(c, 0x00516138u, 1u, 0x59ull, 0x0ull);
    {   /* 00516138 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516139u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516141; }  /* 00516139 JGE 0x516141 */
    s3_instruction(c, 0x0051613bu, 1u, 0x50ull, 0x0ull);
    {   /* 0051613b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051613cu, 5u, 0x549ca3e8ull, 0x0ull);
    {   /* 0051613c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516141u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516141u);
L_00516141: ;
    s3_instruction(c, 0x00516141u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00516141 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00516147u, 1u, 0x50ull, 0x0ull);
    {   /* 00516147 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516148u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00516148 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0051614cu, 5u, 0xffeec7cce8ull, 0x0ull);
    {   /* 0051614c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x516151u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00516151u);
    s3_instruction(c, 0x00516151u, 2u, 0xc73bull, 0x0ull);
    {   /* 00516151 CMP EAX,EDI */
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
    s3_instruction(c, 0x00516153u, 1u, 0x59ull, 0x0ull);
    {   /* 00516153 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516154u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051615c; }  /* 00516154 JGE 0x51615c */
    s3_instruction(c, 0x00516156u, 1u, 0x50ull, 0x0ull);
    {   /* 00516156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516157u, 5u, 0x549c88e8ull, 0x0ull);
    {   /* 00516157 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51615cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051615cu);
L_0051615c: ;
    s3_instruction(c, 0x0051615cu, 1u, 0x56ull, 0x0ull);
    {   /* 0051615c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051615du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0051615d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00516160u, 5u, 0xffeece20e8ull, 0x0ull);
    {   /* 00516160 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x516165u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00516165u);
    s3_instruction(c, 0x00516165u, 3u, 0x687b39ull, 0x0ull);
    {   /* 00516165 CMP dword ptr [EBX + 0x68],EDI */
        uint32_t ad_ = (c->r[3] + 0x68u);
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
    s3_instruction(c, 0x00516168u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00516168 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0051616cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00516178; }  /* 0051616c JNE 0x516178 */
    s3_instruction(c, 0x0051616eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0051616e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516173u, 5u, 0x549c6ce8ull, 0x0ull);
    {   /* 00516173 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516178u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516178u);
L_00516178: ;
    s3_instruction(c, 0x00516178u, 3u, 0x68438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x68u));  /* 00516178 MOV EAX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x0051617bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0051617b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0051617du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0051617d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00516180u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00516180 MOV EDI,ESP */
    s3_instruction(c, 0x00516182u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00516182 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516185u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00516185 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00516188u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00516188 MOVSD */
    s3_instruction(c, 0x00516189u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00516189 MOVSD */
    s3_instruction(c, 0x0051618au, 2u, 0x6aull, 0x0ull);
    {   /* 0051618a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051618cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051618c MOVSD */
    s3_instruction(c, 0x0051618du, 2u, 0x6aull, 0x0ull);
    {   /* 0051618d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051618fu, 1u, 0x50ull, 0x0ull);
    {   /* 0051618f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516190u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00516190 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00516193u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00516193 MOVSD */
    s3_instruction(c, 0x00516194u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00516194 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x51619au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051619au);
    s3_instruction(c, 0x0051619au, 2u, 0xc085ull, 0x0ull);
    {   /* 0051619a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051619cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005161ac; }  /* 0051619c JGE 0x5161ac */
    s3_instruction(c, 0x0051619eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0051619e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005161a3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 005161a3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005161a6u, 1u, 0x50ull, 0x0ull);
    {   /* 005161a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005161a7u, 5u, 0x549c46e8ull, 0x0ull);
    {   /* 005161a7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5161acu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005161acu);
L_005161ac: ;
    s3_instruction(c, 0x005161acu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 005161ac LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005161afu, 1u, 0x50ull, 0x0ull);
    {   /* 005161af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005161b0u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 005161b0 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x005161b4u, 5u, 0xffeec764e8ull, 0x0ull);
    {   /* 005161b4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5161b9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005161b9u);
    s3_instruction(c, 0x005161b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005161b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005161bbu, 1u, 0x59ull, 0x0ull);
    {   /* 005161bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005161bcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005161c4; }  /* 005161bc JGE 0x5161c4 */
    s3_instruction(c, 0x005161beu, 1u, 0x50ull, 0x0ull);
    {   /* 005161be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005161bfu, 5u, 0x549c20e8ull, 0x0ull);
    {   /* 005161bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5161c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005161c4u);
L_005161c4: ;
    s3_instruction(c, 0x005161c4u, 3u, 0x284b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x28u));  /* 005161c4 MOV ECX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x005161c7u, 2u, 0x156aull, 0x0ull);
    {   /* 005161c7 PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005161c9u, 1u, 0x58ull, 0x0ull);
    {   /* 005161c9 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005161cau, 3u, 0x37e983ull, 0x0ull);
    {   /* 005161ca SUB ECX,0x37 */
        uint32_t a_ = c->r[1], b_ = 0x37u;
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
    s3_instruction(c, 0x005161cdu, 2u, 0xc83bull, 0x0ull);
    {   /* 005161cd CMP ECX,EAX */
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
    s3_instruction(c, 0x005161cfu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005161cf MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005161d2u, 2u, 0x7d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00516251; }  /* 005161d2 JLE 0x516251 */
L_005161d4: ;
    s3_instruction(c, 0x005161d4u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 005161d4 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005161d9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005161d9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005161dcu, 5u, 0xffeecda4e8ull, 0x0ull);
    {   /* 005161dc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5161e1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005161e1u);
    s3_instruction(c, 0x005161e1u, 4u, 0x687b83ull, 0x0ull);
    {   /* 005161e1 CMP dword ptr [EBX + 0x68],0x0 */
        uint32_t ad_ = (c->r[3] + 0x68u);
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
    s3_instruction(c, 0x005161e5u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 005161e5 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x005161e9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005161f5; }  /* 005161e9 JNE 0x5161f5 */
    s3_instruction(c, 0x005161ebu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005161eb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005161f0u, 5u, 0x549befe8ull, 0x0ull);
    {   /* 005161f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5161f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005161f5u);
L_005161f5: ;
    s3_instruction(c, 0x005161f5u, 3u, 0x68438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x68u));  /* 005161f5 MOV EAX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x005161f8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005161f8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005161fau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005161fa SUB ESP,0x10 */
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
    s3_instruction(c, 0x005161fdu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005161fd MOV EDI,ESP */
    s3_instruction(c, 0x005161ffu, 3u, 0xe875ffull, 0x0ull);
    {   /* 005161ff PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516202u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00516202 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00516205u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00516205 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516208u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00516208 MOVSD */
    s3_instruction(c, 0x00516209u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00516209 MOVSD */
    s3_instruction(c, 0x0051620au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0051620a MOVSD */
    s3_instruction(c, 0x0051620bu, 2u, 0x6aull, 0x0ull);
    {   /* 0051620b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051620du, 1u, 0x50ull, 0x0ull);
    {   /* 0051620d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051620eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0051620e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00516211u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00516211 MOVSD */
    s3_instruction(c, 0x00516212u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00516212 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x516218u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516218u);
    s3_instruction(c, 0x00516218u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516218 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051621au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051622a; }  /* 0051621a JGE 0x51622a */
    s3_instruction(c, 0x0051621cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0051621c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516221u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00516221 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516224u, 1u, 0x50ull, 0x0ull);
    {   /* 00516224 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516225u, 5u, 0x549bc8e8ull, 0x0ull);
    {   /* 00516225 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x51622au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0051622au);
L_0051622a: ;
    s3_instruction(c, 0x0051622au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0051622a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0051622du, 1u, 0x50ull, 0x0ull);
    {   /* 0051622d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051622eu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0051622e MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00516232u, 5u, 0xffeec6e6e8ull, 0x0ull);
    {   /* 00516232 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x516237u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00516237u);
    s3_instruction(c, 0x00516237u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516237 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516239u, 1u, 0x59ull, 0x0ull);
    {   /* 00516239 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051623au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516242; }  /* 0051623a JGE 0x516242 */
    s3_instruction(c, 0x0051623cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051623c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051623du, 5u, 0x549ba2e8ull, 0x0ull);
    {   /* 0051623d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516242u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516242u);
L_00516242: ;
    s3_instruction(c, 0x00516242u, 3u, 0x28438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x28u));  /* 00516242 MOV EAX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x00516245u, 4u, 0x14f04583ull, 0x0ull);
    {   /* 00516245 ADD dword ptr [EBP + -0x10],0x14 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516249u, 3u, 0x37e883ull, 0x0ull);
    {   /* 00516249 SUB EAX,0x37 */
        uint32_t a_ = c->r[0], b_ = 0x37u;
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
    s3_instruction(c, 0x0051624cu, 3u, 0xf04539ull, 0x0ull);
    {   /* 0051624c CMP dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0051624fu, 2u, 0x837cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_005161d4; }  /* 0051624f JL 0x5161d4 */
L_00516251: ;
    s3_instruction(c, 0x00516251u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00516251 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516256u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00516256 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00516259u, 5u, 0xffeecd27e8ull, 0x0ull);
    {   /* 00516259 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x51625eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0051625eu);
    s3_instruction(c, 0x0051625eu, 4u, 0x687b83ull, 0x0ull);
    {   /* 0051625e CMP dword ptr [EBX + 0x68],0x0 */
        uint32_t ad_ = (c->r[3] + 0x68u);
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
    s3_instruction(c, 0x00516262u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00516262 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00516266u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00516272; }  /* 00516266 JNE 0x516272 */
    s3_instruction(c, 0x00516268u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00516268 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051626du, 5u, 0x549b72e8ull, 0x0ull);
    {   /* 0051626d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516272u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516272u);
L_00516272: ;
    s3_instruction(c, 0x00516272u, 3u, 0x68438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x68u));  /* 00516272 MOV EAX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x00516275u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00516275 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00516277u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00516277 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0051627au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0051627a MOV EDI,ESP */
    s3_instruction(c, 0x0051627cu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0051627c PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051627fu, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 0051627f LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00516282u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00516282 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516285u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00516285 MOVSD */
    s3_instruction(c, 0x00516286u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00516286 MOVSD */
    s3_instruction(c, 0x00516287u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00516287 MOVSD */
    s3_instruction(c, 0x00516288u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00516288 MOVSD */
    s3_instruction(c, 0x00516289u, 2u, 0xf633ull, 0x0ull);
    {   /* 00516289 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051628bu, 1u, 0x56ull, 0x0ull);
    {   /* 0051628b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051628cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051628c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051628du, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0051628d MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00516290u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00516290 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x516296u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516296u);
    s3_instruction(c, 0x00516296u, 2u, 0xc63bull, 0x0ull);
    {   /* 00516296 CMP EAX,ESI */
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
    s3_instruction(c, 0x00516298u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005162a8; }  /* 00516298 JGE 0x5162a8 */
    s3_instruction(c, 0x0051629au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0051629a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051629fu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0051629f PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005162a2u, 1u, 0x50ull, 0x0ull);
    {   /* 005162a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005162a3u, 5u, 0x549b4ae8ull, 0x0ull);
    {   /* 005162a3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5162a8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005162a8u);
L_005162a8: ;
    s3_instruction(c, 0x005162a8u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 005162a8 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005162abu, 1u, 0x50ull, 0x0ull);
    {   /* 005162ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005162acu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 005162ac MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x005162b0u, 5u, 0xffeec668e8ull, 0x0ull);
    {   /* 005162b0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5162b5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005162b5u);
    s3_instruction(c, 0x005162b5u, 2u, 0xc63bull, 0x0ull);
    {   /* 005162b5 CMP EAX,ESI */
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
    s3_instruction(c, 0x005162b7u, 1u, 0x59ull, 0x0ull);
    {   /* 005162b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005162b8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005162c0; }  /* 005162b8 JGE 0x5162c0 */
    s3_instruction(c, 0x005162bau, 1u, 0x50ull, 0x0ull);
    {   /* 005162ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005162bbu, 5u, 0x549b24e8ull, 0x0ull);
    {   /* 005162bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5162c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005162c0u);
L_005162c0: ;
    s3_instruction(c, 0x005162c0u, 3u, 0xc07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[6]));  /* 005162c0 MOV dword ptr [EBP + -0x40],ESI */
    s3_instruction(c, 0x005162c3u, 7u, 0x1b445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(0x1u));  /* 005162c3 MOV dword ptr [EBP + -0x4c],0x1 */
    s3_instruction(c, 0x005162cau, 3u, 0xb87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[6]));  /* 005162ca MOV dword ptr [EBP + -0x48],ESI */
    s3_instruction(c, 0x005162cdu, 3u, 0xbc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[6]));  /* 005162cd MOV dword ptr [EBP + -0x44],ESI */
    s3_instruction(c, 0x005162d0u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005162d0 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005162d3u, 5u, 0x4ea68ull, 0x0ull);
    {   /* 005162d3 PUSH 0x4ea */
        uint32_t v_ = 0x4eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005162d8u, 1u, 0x50ull, 0x0ull);
    {   /* 005162d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005162d9u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 005162d9 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x005162ddu, 5u, 0x288523e8ull, 0x0ull);
    {   /* 005162dd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5162e2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005162e2u);
    s3_instruction(c, 0x005162e2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005162e2 MOV ECX,EAX */
    s3_instruction(c, 0x005162e4u, 5u, 0xffeeff8de8ull, 0x0ull);
    {   /* 005162e4 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5162e9u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x005162e9u);
    s3_instruction(c, 0x005162e9u, 1u, 0x50ull, 0x0ull);
    {   /* 005162e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005162eau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 005162ea LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005162edu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 005162ed MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x005162f1u, 5u, 0xfff06c9de8ull, 0x0ull);
    {   /* 005162f1 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5162f6u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x005162f6u);
    s3_instruction(c, 0x005162f6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005162f6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005162f9u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 005162f9 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x005162fdu, 5u, 0xffeec35ce8ull, 0x0ull);
    {   /* 005162fd CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x516302u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00516302u);
    s3_instruction(c, 0x00516302u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00516302 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516307u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00516307 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0051630cu, 5u, 0xffeecd54e8ull, 0x0ull);
    {   /* 0051630c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x516311u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00516311u);
    TAIL_FN(00516311); return;
}
void fn_00516311(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00516311u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00516311 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00516314u, 2u, 0xc63bull, 0x0ull);
    {   /* 00516314 CMP EAX,ESI */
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
    s3_instruction(c, 0x00516316u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00516316 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0051631au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00516325; }  /* 0051631a JE 0x516325 */
    s3_instruction(c, 0x0051631cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051631c MOV ECX,EAX */
    s3_instruction(c, 0x0051631eu, 5u, 0xfff0f5c1e8ull, 0x0ull);
    {   /* 0051631e CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516323u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00516323u);
    s3_instruction(c, 0x00516323u, 2u, 0x2ebull, 0x0ull);
    goto L_00516327;  /* 00516323 JMP 0x516327 */
L_00516325: ;
    s3_instruction(c, 0x00516325u, 2u, 0xc033ull, 0x0ull);
    {   /* 00516325 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00516327: ;
    s3_instruction(c, 0x00516327u, 1u, 0x50ull, 0x0ull);
    {   /* 00516327 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516328u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 00516328 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x0051632eu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0051632e MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00516332u, 5u, 0xfff121c8e8ull, 0x0ull);
    {   /* 00516332 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x516337u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00516337u);
    s3_instruction(c, 0x00516337u, 6u, 0x8c8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x8cu));  /* 00516337 MOV ECX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x0051633du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0051633d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0051633fu, 3u, 0xb4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffb4u);  /* 0051633f LEA EDX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00516342u, 1u, 0x52ull, 0x0ull);
    {   /* 00516342 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516343u, 3u, 0x28538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x28u));  /* 00516343 MOV EDX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x00516346u, 1u, 0x56ull, 0x0ull);
    {   /* 00516346 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516347u, 3u, 0x1eea83ull, 0x0ull);
    {   /* 00516347 SUB EDX,0x1e */
        uint32_t a_ = c->r[2], b_ = 0x1eu;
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
    s3_instruction(c, 0x0051634au, 1u, 0x52ull, 0x0ull);
    {   /* 0051634a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051634bu, 5u, 0xcd68ull, 0x0ull);
    {   /* 0051634b PUSH 0xcd */
        uint32_t v_ = 0xcdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516350u, 2u, 0x26aull, 0x0ull);
    {   /* 00516350 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516352u, 1u, 0x53ull, 0x0ull);
    {   /* 00516352 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516353u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00516353 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x516356u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516356u);
    s3_instruction(c, 0x00516356u, 1u, 0x51ull, 0x0ull);
    {   /* 00516356 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516357u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00516357 MOV EAX,ESP */
    s3_instruction(c, 0x00516359u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00516359 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0051635cu, 2u, 0x126aull, 0x0ull);
    {   /* 0051635c PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051635eu, 1u, 0x50ull, 0x0ull);
    {   /* 0051635e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051635fu, 5u, 0x4743a3e8ull, 0x0ull);
    {   /* 0051635f CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x516364u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00516364u);
    s3_instruction(c, 0x00516364u, 1u, 0x59ull, 0x0ull);
    {   /* 00516364 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516365u, 1u, 0x59ull, 0x0ull);
    {   /* 00516365 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516366u, 5u, 0xc868ull, 0x0ull);
    {   /* 00516366 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051636bu, 1u, 0x51ull, 0x0ull);
    {   /* 0051636b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051636cu, 6u, 0x84838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x84u);  /* 0051636c LEA EAX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x00516372u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00516372 MOV ECX,ESP */
    s3_instruction(c, 0x00516374u, 3u, 0x906589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[4]));  /* 00516374 MOV dword ptr [EBP + -0x70],ESP */
    s3_instruction(c, 0x00516377u, 1u, 0x50ull, 0x0ull);
    {   /* 00516377 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516378u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00516378 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0051637cu, 5u, 0xfff11e90e8ull, 0x0ull);
    {   /* 0051637c CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x516381u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00516381u);
    s3_instruction(c, 0x00516381u, 6u, 0x90838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x90u);  /* 00516381 LEA EAX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x00516387u, 1u, 0x50ull, 0x0ull);
    {   /* 00516387 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516388u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00516388 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0051638cu, 5u, 0x4719c5e8ull, 0x0ull);
    {   /* 0051638c CALL 0x987d56 */
        c->r[4] -= 4; wr32(c->r[4], 0x516391u);
        recomp_call(c, 0x987d56u);
    }
    s3_verify_return(c, 0x00516391u);
    s3_instruction(c, 0x00516391u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00516391 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00516394u, 6u, 0x8cb3ffull, 0x0ull);
    {   /* 00516394 PUSH dword ptr [EBX + 0x8c] */
        uint32_t v_ = rd32((c->r[3] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051639au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0051639a MOV ECX,EBX */
    s3_instruction(c, 0x0051639cu, 5u, 0x4ca844e8ull, 0x0ull);
    {   /* 0051639c CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5163a1u);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x005163a1u);
    s3_instruction(c, 0x005163a1u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 005163a1 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005163a4u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 005163a4 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x005163a8u, 5u, 0xffeec2b1e8ull, 0x0ull);
    {   /* 005163a8 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5163adu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005163adu);
    s3_instruction(c, 0x005163adu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 005163ad MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005163b0u, 2u, 0xc63bull, 0x0ull);
    {   /* 005163b0 CMP EAX,ESI */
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
    s3_instruction(c, 0x005163b2u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 005163b2 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x005163b6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005163be; }  /* 005163b6 JE 0x5163be */
    s3_instruction(c, 0x005163b8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005163b8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005163bau, 1u, 0x50ull, 0x0ull);
    {   /* 005163ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005163bbu, 3u, 0x851ffull, 0x0ull);
    {   /* 005163bb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5163beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005163beu);
L_005163be: ;
    s3_instruction(c, 0x005163beu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 005163be MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005163c1u, 2u, 0xc63bull, 0x0ull);
    {   /* 005163c1 CMP EAX,ESI */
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
    s3_instruction(c, 0x005163c3u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 005163c3 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005163c7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(005163cf); return; }  /* 005163c7 JE 0x5163cf */
    s3_instruction(c, 0x005163c9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005163c9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005163cbu, 1u, 0x50ull, 0x0ull);
    {   /* 005163cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005163ccu, 3u, 0x851ffull, 0x0ull);
    {   /* 005163cc CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5163cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005163cfu);
    TAIL_FN(005163cf); return;
}
void fn_005163cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005163cfu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 005163cf MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005163d2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005163d2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005163d6u, 2u, 0xc63bull, 0x0ull);
    {   /* 005163d6 CMP EAX,ESI */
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
    s3_instruction(c, 0x005163d8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005163e0; }  /* 005163d8 JE 0x5163e0 */
    s3_instruction(c, 0x005163dau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005163da MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005163dcu, 1u, 0x50ull, 0x0ull);
    {   /* 005163dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005163ddu, 3u, 0x851ffull, 0x0ull);
    {   /* 005163dd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5163e0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005163e0u);
L_005163e0: ;
    s3_instruction(c, 0x005163e0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005163e0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005163e3u, 1u, 0x5full, 0x0ull);
    {   /* 005163e3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005163e4u, 1u, 0x5eull, 0x0ull);
    {   /* 005163e4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005163e5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005163e5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005163ecu, 1u, 0x5bull, 0x0ull);
    {   /* 005163ec POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005163edu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005163ed LEAVE */
    s3_instruction(c, 0x005163eeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005163ee RET 0x4 */
}
void fn_00516506(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00516506u, 5u, 0xa88a5cb8ull, 0x0ull);
    c->r[0] = 0xa88a5cu;  /* 00516506 MOV EAX,0xa88a5c */
    s3_instruction(c, 0x0051650bu, 5u, 0x54a688e8ull, 0x0ull);
    {   /* 0051650b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x516510u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00516510u);
    s3_instruction(c, 0x00516510u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00516510 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00516513u, 4u, 0x2087d83ull, 0x0ull);
    {   /* 00516513 CMP dword ptr [EBP + 0x8],0x2 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516517u, 1u, 0x56ull, 0x0ull);
    {   /* 00516517 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516518u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00516518 MOV ESI,ECX */
    s3_instruction(c, 0x0051651au, 2u, 0x3675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00516552; }  /* 0051651a JNE 0x516552 */
    s3_instruction(c, 0x0051651cu, 5u, 0x8968ull, 0x0ull);
    {   /* 0051651c PUSH 0x89 */
        uint32_t v_ = 0x89u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516521u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00516521 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00516524u, 5u, 0x1d64a5e8ull, 0x0ull);
    {   /* 00516524 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x516529u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00516529u);
    s3_instruction(c, 0x00516529u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00516529 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051652du, 2u, 0x16aull, 0x0ull);
    {   /* 0051652d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051652fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0051652f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00516532u, 5u, 0xffef0012e8ull, 0x0ull);
    {   /* 00516532 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x516537u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00516537u);
    s3_instruction(c, 0x00516537u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00516537 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0051653du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0051653d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00516540u, 1u, 0x50ull, 0x0ull);
    {   /* 00516540 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516541u, 5u, 0xfff7fe35e8ull, 0x0ull);
    {   /* 00516541 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x516546u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00516546u);
    s3_instruction(c, 0x00516546u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00516546 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051654au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0051654a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0051654du, 5u, 0xfff1279fe8ull, 0x0ull);
    {   /* 0051654d CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x516552u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00516552u);
L_00516552: ;
    s3_instruction(c, 0x00516552u, 3u, 0x875ffull, 0x0ull);
    {   /* 00516552 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516555u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00516555 MOV ECX,ESI */
    s3_instruction(c, 0x00516557u, 5u, 0xfff0df55e8ull, 0x0ull);
    {   /* 00516557 CALL 0x4244b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x51655cu);
        recomp_call(c, 0x4244b1u);
    }
    s3_verify_return(c, 0x0051655cu);
    s3_instruction(c, 0x0051655cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051655c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051655fu, 1u, 0x5eull, 0x0ull);
    {   /* 0051655f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00516560u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00516560 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00516567u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00516567 LEAVE */
    s3_instruction(c, 0x00516568u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00516568 RET 0x4 */
}
void fn_0051656b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051656bu, 5u, 0xa88be0b8ull, 0x0ull);
    c->r[0] = 0xa88be0u;  /* 0051656b MOV EAX,0xa88be0 */
    s3_instruction(c, 0x00516570u, 5u, 0x54a623e8ull, 0x0ull);
    {   /* 00516570 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x516575u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00516575u);
    s3_instruction(c, 0x00516575u, 6u, 0x170ec81ull, 0x0ull);
    {   /* 00516575 SUB ESP,0x170 */
        uint32_t a_ = c->r[4], b_ = 0x170u;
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
    s3_instruction(c, 0x0051657bu, 1u, 0x53ull, 0x0ull);
    {   /* 0051657b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051657cu, 1u, 0x56ull, 0x0ull);
    {   /* 0051657c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051657du, 1u, 0x57ull, 0x0ull);
    {   /* 0051657d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051657eu, 3u, 0x875ffull, 0x0ull);
    {   /* 0051657e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516581u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00516581 MOV EDI,ECX */
    s3_instruction(c, 0x00516583u, 3u, 0xbc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[7]));  /* 00516583 MOV dword ptr [EBP + -0x44],EDI */
    s3_instruction(c, 0x00516586u, 5u, 0x4c9f77e8ull, 0x0ull);
    {   /* 00516586 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x51658bu);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x0051658bu);
    s3_instruction(c, 0x0051658bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0051658b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0051658eu, 1u, 0x50ull, 0x0ull);
    {   /* 0051658e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051658fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0051658f MOV ECX,EDI */
    s3_instruction(c, 0x00516591u, 5u, 0xfff0f6b6e8ull, 0x0ull);
    {   /* 00516591 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x516596u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00516596u);
    s3_instruction(c, 0x00516596u, 6u, 0x90878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x90u));  /* 00516596 MOV EAX,dword ptr [EDI + 0x90] */
    s3_instruction(c, 0x0051659cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0051659c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005165a0u, 2u, 0xc085ull, 0x0ull);
    {   /* 005165a0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005165a2u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005165a7; }  /* 005165a2 JE 0x5165a7 */
    s3_instruction(c, 0x005165a4u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 005165a4 MOV EAX,dword ptr [EAX + -0x4] */
L_005165a7: ;
    s3_instruction(c, 0x005165a7u, 3u, 0xec06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xeu);  /* 005165a7 IMUL EAX,EAX,0xe */
    s3_instruction(c, 0x005165aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005165aa MOV ECX,EAX */
    s3_instruction(c, 0x005165acu, 6u, 0x90878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x90u));  /* 005165ac MOV EAX,dword ptr [EDI + 0x90] */
    s3_instruction(c, 0x005165b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 005165b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005165b4u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005165b9; }  /* 005165b4 JE 0x5165b9 */
    s3_instruction(c, 0x005165b6u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 005165b6 MOV EAX,dword ptr [EAX + -0x4] */
L_005165b9: ;
    s3_instruction(c, 0x005165b9u, 3u, 0xec06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xeu);  /* 005165b9 IMUL EAX,EAX,0xe */
    s3_instruction(c, 0x005165bcu, 2u, 0xd233ull, 0x0ull);
    {   /* 005165bc XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005165beu, 2u, 0x146aull, 0x0ull);
    {   /* 005165be PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005165c0u, 1u, 0x5eull, 0x0ull);
    {   /* 005165c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005165c1u, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x5165c1u);  /* 005165c1 DIV ESI */
    s3_instruction(c, 0x005165c3u, 1u, 0x40ull, 0x0ull);
    {   /* 005165c3 INC EAX */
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
    s3_instruction(c, 0x005165c4u, 3u, 0x1f883ull, 0x0ull);
    {   /* 005165c4 CMP EAX,0x1 */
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
    s3_instruction(c, 0x005165c7u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005165cc; }  /* 005165c7 JNE 0x5165cc */
    s3_instruction(c, 0x005165c9u, 2u, 0x26aull, 0x0ull);
    {   /* 005165c9 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005165cbu, 1u, 0x58ull, 0x0ull);
    {   /* 005165cb POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_005165cc: ;
    s3_instruction(c, 0x005165ccu, 4u, 0x86583ull, 0x0ull);
    {   /* 005165cc AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005165d0u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 005165d0 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x005165d3u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 005165d3 SHL EAX,0x2 */
    s3_instruction(c, 0x005165d6u, 2u, 0xc12bull, 0x0ull);
    {   /* 005165d6 SUB EAX,ECX */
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
    s3_instruction(c, 0x005165d8u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005165d8 CDQ */
    s3_instruction(c, 0x005165d9u, 2u, 0xc22bull, 0x0ull);
    {   /* 005165d9 SUB EAX,EDX */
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
    s3_instruction(c, 0x005165dbu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 005165db SAR EAX,0x1 */
    s3_instruction(c, 0x005165ddu, 3u, 0x15c083ull, 0x0ull);
    {   /* 005165dd ADD EAX,0x15 */
        uint32_t a_ = c->r[0], b_ = 0x15u;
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
    s3_instruction(c, 0x005165e0u, 2u, 0xc933ull, 0x0ull);
    {   /* 005165e0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005165e2u, 3u, 0x3c083ull, 0x0ull);
    {   /* 005165e2 ADD EAX,0x3 */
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
    s3_instruction(c, 0x005165e5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005165e5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005165e9u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 005165e9 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x005165ecu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005165ec MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005165efu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 005165ef MOV ESI,0xbf6300 */
L_005165f4: ;
    s3_instruction(c, 0x005165f4u, 6u, 0x90878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x90u));  /* 005165f4 MOV EAX,dword ptr [EDI + 0x90] */
    s3_instruction(c, 0x005165fau, 2u, 0xc085ull, 0x0ull);
    {   /* 005165fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005165fcu, 6u, 0x7f5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00516df7; }  /* 005165fc JE 0x516df7 */
    s3_instruction(c, 0x00516602u, 3u, 0xfc483bull, 0x0ull);
    {   /* 00516602 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516605u, 6u, 0x7ec830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00516df7; }  /* 00516605 JAE 0x516df7 */
    s3_instruction(c, 0x0051660bu, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 0051660b LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x0051660eu, 1u, 0x50ull, 0x0ull);
    {   /* 0051660e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051660fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0051660f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00516612u, 5u, 0xfff01bb2e8ull, 0x0ull);
    {   /* 00516612 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x516617u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00516617u);
    s3_instruction(c, 0x00516617u, 1u, 0x56ull, 0x0ull);
    {   /* 00516617 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516618u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00516618 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x0051661eu, 5u, 0xffeec962e8ull, 0x0ull);
    {   /* 0051661e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x516623u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00516623u);
    s3_instruction(c, 0x00516623u, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 00516623 LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00516629u, 1u, 0x50ull, 0x0ull);
    {   /* 00516629 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051662au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0051662a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051662du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0051662d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00516631u, 5u, 0xfff11bf0e8ull, 0x0ull);
    {   /* 00516631 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x516636u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00516636u);
    s3_instruction(c, 0x00516636u, 1u, 0x51ull, 0x0ull);
    {   /* 00516636 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516637u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00516637 MOV ECX,ESP */
    s3_instruction(c, 0x00516639u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00516639 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0051663cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051663c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051663du, 5u, 0xfff0f49be8ull, 0x0ull);
    {   /* 0051663d CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x516642u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00516642u);
    s3_instruction(c, 0x00516642u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00516642 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00516645u, 2u, 0x126aull, 0x0ull);
    {   /* 00516645 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516647u, 1u, 0x50ull, 0x0ull);
    {   /* 00516647 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516648u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00516648 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0051664cu, 5u, 0x4740b6e8ull, 0x0ull);
    {   /* 0051664c CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x516651u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00516651u);
    s3_instruction(c, 0x00516651u, 1u, 0x59ull, 0x0ull);
    {   /* 00516651 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516652u, 1u, 0x59ull, 0x0ull);
    {   /* 00516652 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516653u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00516653 MOV ECX,EAX */
    s3_instruction(c, 0x00516655u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00516655 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00516659u, 5u, 0xfff11e4ae8ull, 0x0ull);
    {   /* 00516659 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x51665eu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0051665eu);
    s3_instruction(c, 0x0051665eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051665e MOV ECX,EAX */
    s3_instruction(c, 0x00516660u, 5u, 0xfff111c9e8ull, 0x0ull);
    {   /* 00516660 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x516665u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00516665u);
    s3_instruction(c, 0x00516665u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00516665 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00516668u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00516668 MOV EDI,EAX */
    s3_instruction(c, 0x0051666au, 5u, 0xfff4547fe8ull, 0x0ull);
    {   /* 0051666a CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x51666fu);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x0051666fu);
    s3_instruction(c, 0x0051666fu, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 0051666f LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00516675u, 1u, 0x50ull, 0x0ull);
    {   /* 00516675 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516676u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00516676 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0051667au, 5u, 0xffeec29ee8ull, 0x0ull);
    {   /* 0051667a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x51667fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0051667fu);
    s3_instruction(c, 0x0051667fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0051667f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516681u, 1u, 0x59ull, 0x0ull);
    {   /* 00516681 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516682u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051668a; }  /* 00516682 JGE 0x51668a */
    s3_instruction(c, 0x00516684u, 1u, 0x50ull, 0x0ull);
    {   /* 00516684 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516685u, 5u, 0x54975ae8ull, 0x0ull);
    {   /* 00516685 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51668au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051668au);
L_0051668a: ;
    s3_instruction(c, 0x0051668au, 5u, 0xeab8ull, 0x0ull);
    c->r[0] = 0xeau;  /* 0051668a MOV EAX,0xea */
    s3_instruction(c, 0x0051668fu, 2u, 0xc72bull, 0x0ull);
    {   /* 0051668f SUB EAX,EDI */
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
    s3_instruction(c, 0x00516691u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00516691 CDQ */
    s3_instruction(c, 0x00516692u, 2u, 0xc22bull, 0x0ull);
    {   /* 00516692 SUB EAX,EDX */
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
    s3_instruction(c, 0x00516694u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00516694 MOV EBX,EAX */
    s3_instruction(c, 0x00516696u, 2u, 0xfbd1ull, 0x0ull);
    c->r[3] = sar32_f(c, c->r[3], 0x1u);  /* 00516696 SAR EBX,0x1 */
    s3_instruction(c, 0x00516698u, 1u, 0x56ull, 0x0ull);
    {   /* 00516698 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516699u, 6u, 0xfffffed48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 00516699 LEA ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x0051669fu, 3u, 0xfc383ull, 0x0ull);
    {   /* 0051669f ADD EBX,0xf */
        uint32_t a_ = c->r[3], b_ = 0xfu;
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
    s3_instruction(c, 0x005166a2u, 5u, 0xffeec8dee8ull, 0x0ull);
    {   /* 005166a2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5166a7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005166a7u);
    s3_instruction(c, 0x005166a7u, 1u, 0x56ull, 0x0ull);
    {   /* 005166a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005166a8u, 6u, 0xfffffeb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb4u);  /* 005166a8 LEA ECX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x005166aeu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005166ae MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005166b2u, 5u, 0xffeec8cee8ull, 0x0ull);
    {   /* 005166b2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5166b7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005166b7u);
    s3_instruction(c, 0x005166b7u, 6u, 0xfffffed4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed4u);  /* 005166b7 LEA EAX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x005166bdu, 1u, 0x50ull, 0x0ull);
    {   /* 005166bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005166beu, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 005166be LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x005166c4u, 1u, 0x50ull, 0x0ull);
    {   /* 005166c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005166c5u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 005166c5 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005166c8u, 2u, 0x146aull, 0x0ull);
    {   /* 005166c8 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005166cau, 1u, 0x50ull, 0x0ull);
    {   /* 005166ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005166cbu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005166cb MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005166cfu, 5u, 0x474033e8ull, 0x0ull);
    {   /* 005166cf CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x5166d4u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x005166d4u);
    s3_instruction(c, 0x005166d4u, 1u, 0x59ull, 0x0ull);
    {   /* 005166d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005166d5u, 1u, 0x59ull, 0x0ull);
    {   /* 005166d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005166d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005166d6 MOV ECX,EAX */
    s3_instruction(c, 0x005166d8u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 005166d8 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005166dcu, 5u, 0xfff11dc4e8ull, 0x0ull);
    {   /* 005166dc CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5166e1u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x005166e1u);
    s3_instruction(c, 0x005166e1u, 1u, 0x50ull, 0x0ull);
    {   /* 005166e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005166e2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005166e2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005166e5u, 5u, 0xfff11b3ce8ull, 0x0ull);
    {   /* 005166e5 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x5166eau);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x005166eau);
    s3_instruction(c, 0x005166eau, 1u, 0x51ull, 0x0ull);
    {   /* 005166ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005166ebu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005166eb MOV ECX,ESP */
    s3_instruction(c, 0x005166edu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005166ed MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005166f0u, 1u, 0x50ull, 0x0ull);
    {   /* 005166f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005166f1u, 5u, 0xfff0f3e7e8ull, 0x0ull);
    {   /* 005166f1 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x5166f6u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x005166f6u);
    s3_instruction(c, 0x005166f6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005166f6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005166f9u, 3u, 0xfec083ull, 0x0ull);
    {   /* 005166f9 ADD EAX,-0x2 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffeu;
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
    s3_instruction(c, 0x005166fcu, 1u, 0x50ull, 0x0ull);
    {   /* 005166fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005166fdu, 3u, 0xff7b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xffffffffu);  /* 005166fd LEA EDI,dword ptr [EBX + -0x1] */
    s3_instruction(c, 0x00516700u, 1u, 0x57ull, 0x0ull);
    {   /* 00516700 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516701u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00516701 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00516704u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00516704 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00516708u, 5u, 0xffefde69e8ull, 0x0ull);
    {   /* 00516708 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x51670du);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0051670du);
    s3_instruction(c, 0x0051670du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051670d MOV ECX,EAX */
    s3_instruction(c, 0x0051670fu, 5u, 0xfff11099e8ull, 0x0ull);
    {   /* 0051670f CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x516714u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00516714u);
    s3_instruction(c, 0x00516714u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00516714 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00516717u, 5u, 0xfff453d2e8ull, 0x0ull);
    {   /* 00516717 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x51671cu);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x0051671cu);
    s3_instruction(c, 0x0051671cu, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 0051671c LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00516722u, 1u, 0x50ull, 0x0ull);
    {   /* 00516722 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516723u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00516723 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00516727u, 5u, 0xffeec1f1e8ull, 0x0ull);
    {   /* 00516727 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x51672cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0051672cu);
    s3_instruction(c, 0x0051672cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0051672c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051672eu, 1u, 0x59ull, 0x0ull);
    {   /* 0051672e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051672fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516737; }  /* 0051672f JGE 0x516737 */
    s3_instruction(c, 0x00516731u, 1u, 0x50ull, 0x0ull);
    {   /* 00516731 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516732u, 5u, 0x5496ade8ull, 0x0ull);
    {   /* 00516732 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516737u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516737u);
L_00516737: ;
    s3_instruction(c, 0x00516737u, 6u, 0xfffffed4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed4u);  /* 00516737 LEA EAX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x0051673du, 1u, 0x50ull, 0x0ull);
    {   /* 0051673d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051673eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0051673e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00516742u, 5u, 0xffeec1d6e8ull, 0x0ull);
    {   /* 00516742 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x516747u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00516747u);
    s3_instruction(c, 0x00516747u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516747 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516749u, 1u, 0x59ull, 0x0ull);
    {   /* 00516749 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051674au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516752; }  /* 0051674a JGE 0x516752 */
    s3_instruction(c, 0x0051674cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051674c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051674du, 5u, 0x549692e8ull, 0x0ull);
    {   /* 0051674d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516752u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516752u);
L_00516752: ;
    s3_instruction(c, 0x00516752u, 1u, 0x56ull, 0x0ull);
    {   /* 00516752 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516753u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00516753 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00516759u, 5u, 0xffeec827e8ull, 0x0ull);
    {   /* 00516759 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x51675eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0051675eu);
    s3_instruction(c, 0x0051675eu, 1u, 0x56ull, 0x0ull);
    {   /* 0051675e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051675fu, 6u, 0xfffffe948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 0051675f LEA ECX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x00516765u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00516765 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00516769u, 5u, 0xffeec817e8ull, 0x0ull);
    {   /* 00516769 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x51676eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0051676eu);
    s3_instruction(c, 0x0051676eu, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 0051676e LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00516774u, 1u, 0x50ull, 0x0ull);
    {   /* 00516774 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516775u, 6u, 0xfffffe94858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe94u);  /* 00516775 LEA EAX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x0051677bu, 1u, 0x50ull, 0x0ull);
    {   /* 0051677b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051677cu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0051677c LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0051677fu, 2u, 0x146aull, 0x0ull);
    {   /* 0051677f PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516781u, 1u, 0x50ull, 0x0ull);
    {   /* 00516781 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516782u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00516782 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00516786u, 5u, 0x473f7ce8ull, 0x0ull);
    {   /* 00516786 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x51678bu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0051678bu);
    s3_instruction(c, 0x0051678bu, 1u, 0x59ull, 0x0ull);
    {   /* 0051678b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051678cu, 1u, 0x59ull, 0x0ull);
    {   /* 0051678c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051678du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051678d MOV ECX,EAX */
    s3_instruction(c, 0x0051678fu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0051678f MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00516793u, 5u, 0xfff11d0de8ull, 0x0ull);
    {   /* 00516793 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x516798u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00516798u);
    s3_instruction(c, 0x00516798u, 1u, 0x50ull, 0x0ull);
    {   /* 00516798 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516799u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00516799 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051679cu, 5u, 0xfff11a85e8ull, 0x0ull);
    {   /* 0051679c CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x5167a1u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x005167a1u);
    s3_instruction(c, 0x005167a1u, 1u, 0x51ull, 0x0ull);
    {   /* 005167a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005167a2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005167a2 MOV ECX,ESP */
    s3_instruction(c, 0x005167a4u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005167a4 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005167a7u, 1u, 0x50ull, 0x0ull);
    {   /* 005167a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005167a8u, 5u, 0xfff0f330e8ull, 0x0ull);
    {   /* 005167a8 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x5167adu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x005167adu);
    s3_instruction(c, 0x005167adu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005167ad MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005167b0u, 1u, 0x48ull, 0x0ull);
    {   /* 005167b0 DEC EAX */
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
    s3_instruction(c, 0x005167b1u, 1u, 0x50ull, 0x0ull);
    {   /* 005167b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005167b2u, 1u, 0x57ull, 0x0ull);
    {   /* 005167b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005167b3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005167b3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005167b6u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 005167b6 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x005167bau, 5u, 0xffefddb7e8ull, 0x0ull);
    {   /* 005167ba CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x5167bfu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x005167bfu);
    s3_instruction(c, 0x005167bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005167bf MOV ECX,EAX */
    s3_instruction(c, 0x005167c1u, 5u, 0xfff10fe7e8ull, 0x0ull);
    {   /* 005167c1 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x5167c6u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x005167c6u);
    s3_instruction(c, 0x005167c6u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 005167c6 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005167c9u, 5u, 0xfff45320e8ull, 0x0ull);
    {   /* 005167c9 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x5167ceu);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x005167ceu);
    s3_instruction(c, 0x005167ceu, 6u, 0xfffffe94858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe94u);  /* 005167ce LEA EAX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x005167d4u, 1u, 0x50ull, 0x0ull);
    {   /* 005167d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005167d5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005167d5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005167d9u, 5u, 0xffeec13fe8ull, 0x0ull);
    {   /* 005167d9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5167deu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005167deu);
    s3_instruction(c, 0x005167deu, 2u, 0xc085ull, 0x0ull);
    {   /* 005167de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005167e0u, 1u, 0x59ull, 0x0ull);
    {   /* 005167e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005167e1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005167e9; }  /* 005167e1 JGE 0x5167e9 */
    s3_instruction(c, 0x005167e3u, 1u, 0x50ull, 0x0ull);
    {   /* 005167e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005167e4u, 5u, 0x5495fbe8ull, 0x0ull);
    {   /* 005167e4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5167e9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005167e9u);
L_005167e9: ;
    s3_instruction(c, 0x005167e9u, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 005167e9 LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x005167efu, 1u, 0x50ull, 0x0ull);
    {   /* 005167ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005167f0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005167f0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005167f4u, 5u, 0xffeec124e8ull, 0x0ull);
    {   /* 005167f4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5167f9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005167f9u);
    s3_instruction(c, 0x005167f9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005167f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005167fbu, 1u, 0x59ull, 0x0ull);
    {   /* 005167fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005167fcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516804; }  /* 005167fc JGE 0x516804 */
    s3_instruction(c, 0x005167feu, 1u, 0x50ull, 0x0ull);
    {   /* 005167fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005167ffu, 5u, 0x5495e0e8ull, 0x0ull);
    {   /* 005167ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516804u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516804u);
L_00516804: ;
    s3_instruction(c, 0x00516804u, 1u, 0x56ull, 0x0ull);
    {   /* 00516804 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516805u, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00516805 LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x0051680bu, 5u, 0xffeec775e8ull, 0x0ull);
    {   /* 0051680b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x516810u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00516810u);
    s3_instruction(c, 0x00516810u, 1u, 0x56ull, 0x0ull);
    {   /* 00516810 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516811u, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00516811 LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00516817u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00516817 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0051681bu, 5u, 0xffeec765e8ull, 0x0ull);
    {   /* 0051681b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x516820u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00516820u);
    s3_instruction(c, 0x00516820u, 6u, 0xfffffec4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec4u);  /* 00516820 LEA EAX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00516826u, 1u, 0x50ull, 0x0ull);
    {   /* 00516826 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516827u, 6u, 0xfffffee4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee4u);  /* 00516827 LEA EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x0051682du, 1u, 0x50ull, 0x0ull);
    {   /* 0051682d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051682eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0051682e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00516831u, 2u, 0x146aull, 0x0ull);
    {   /* 00516831 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516833u, 1u, 0x50ull, 0x0ull);
    {   /* 00516833 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516834u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00516834 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00516838u, 5u, 0x473ecae8ull, 0x0ull);
    {   /* 00516838 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x51683du);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0051683du);
    s3_instruction(c, 0x0051683du, 1u, 0x59ull, 0x0ull);
    {   /* 0051683d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051683eu, 1u, 0x59ull, 0x0ull);
    {   /* 0051683e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051683fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051683f MOV ECX,EAX */
    s3_instruction(c, 0x00516841u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00516841 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00516845u, 5u, 0xfff11c5be8ull, 0x0ull);
    {   /* 00516845 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x51684au);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0051684au);
    s3_instruction(c, 0x0051684au, 1u, 0x50ull, 0x0ull);
    {   /* 0051684a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051684bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0051684b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051684eu, 5u, 0xfff119d3e8ull, 0x0ull);
    {   /* 0051684e CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x516853u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00516853u);
    s3_instruction(c, 0x00516853u, 1u, 0x51ull, 0x0ull);
    {   /* 00516853 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516854u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00516854 MOV ECX,ESP */
    s3_instruction(c, 0x00516856u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00516856 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00516859u, 1u, 0x50ull, 0x0ull);
    {   /* 00516859 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051685au, 5u, 0xfff0f27ee8ull, 0x0ull);
    {   /* 0051685a CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x51685fu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0051685fu);
    s3_instruction(c, 0x0051685fu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0051685f PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516862u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00516862 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00516865u, 1u, 0x57ull, 0x0ull);
    {   /* 00516865 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516866u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00516866 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0051686au, 5u, 0xffefdd07e8ull, 0x0ull);
    {   /* 0051686a CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x51686fu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0051686fu);
    s3_instruction(c, 0x0051686fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051686f MOV ECX,EAX */
    s3_instruction(c, 0x00516871u, 5u, 0xfff10f37e8ull, 0x0ull);
    {   /* 00516871 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x516876u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00516876u);
    s3_instruction(c, 0x00516876u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00516876 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00516879u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516879 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051687bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0051687b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0051687fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00516887; }  /* 0051687f JE 0x516887 */
    s3_instruction(c, 0x00516881u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00516881 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00516883u, 1u, 0x50ull, 0x0ull);
    {   /* 00516883 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516884u, 3u, 0x851ffull, 0x0ull);
    {   /* 00516884 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x516887u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516887u);
L_00516887: ;
    s3_instruction(c, 0x00516887u, 6u, 0xfffffee4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee4u);  /* 00516887 LEA EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x0051688du, 1u, 0x50ull, 0x0ull);
    {   /* 0051688d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051688eu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0051688e MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00516892u, 5u, 0xffeec086e8ull, 0x0ull);
    {   /* 00516892 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x516897u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00516897u);
    s3_instruction(c, 0x00516897u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516897 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516899u, 1u, 0x59ull, 0x0ull);
    {   /* 00516899 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051689au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005168a2; }  /* 0051689a JGE 0x5168a2 */
    s3_instruction(c, 0x0051689cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051689c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051689du, 5u, 0x549542e8ull, 0x0ull);
    {   /* 0051689d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5168a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005168a2u);
L_005168a2: ;
    s3_instruction(c, 0x005168a2u, 6u, 0xfffffec4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec4u);  /* 005168a2 LEA EAX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x005168a8u, 1u, 0x50ull, 0x0ull);
    {   /* 005168a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005168a9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005168a9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005168adu, 5u, 0xffeec06be8ull, 0x0ull);
    {   /* 005168ad CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5168b2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005168b2u);
    s3_instruction(c, 0x005168b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 005168b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005168b4u, 1u, 0x59ull, 0x0ull);
    {   /* 005168b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005168b5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005168bd; }  /* 005168b5 JGE 0x5168bd */
    s3_instruction(c, 0x005168b7u, 1u, 0x50ull, 0x0ull);
    {   /* 005168b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005168b8u, 5u, 0x549527e8ull, 0x0ull);
    {   /* 005168b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5168bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005168bdu);
L_005168bd: ;
    s3_instruction(c, 0x005168bdu, 1u, 0x56ull, 0x0ull);
    {   /* 005168bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005168beu, 6u, 0xfffffe848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe84u);  /* 005168be LEA ECX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x005168c4u, 5u, 0xffeec6bce8ull, 0x0ull);
    {   /* 005168c4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5168c9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005168c9u);
    s3_instruction(c, 0x005168c9u, 1u, 0x56ull, 0x0ull);
    {   /* 005168c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005168cau, 6u, 0xfffffea48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 005168ca LEA ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x005168d0u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 005168d0 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x005168d4u, 5u, 0xffeec6ace8ull, 0x0ull);
    {   /* 005168d4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5168d9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005168d9u);
    s3_instruction(c, 0x005168d9u, 6u, 0xfffffe84858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe84u);  /* 005168d9 LEA EAX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x005168dfu, 1u, 0x50ull, 0x0ull);
    {   /* 005168df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005168e0u, 6u, 0xfffffea4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea4u);  /* 005168e0 LEA EAX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x005168e6u, 1u, 0x50ull, 0x0ull);
    {   /* 005168e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005168e7u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005168e7 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005168eau, 2u, 0x146aull, 0x0ull);
    {   /* 005168ea PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005168ecu, 1u, 0x50ull, 0x0ull);
    {   /* 005168ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005168edu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 005168ed MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x005168f1u, 5u, 0x473e11e8ull, 0x0ull);
    {   /* 005168f1 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x5168f6u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x005168f6u);
    s3_instruction(c, 0x005168f6u, 1u, 0x59ull, 0x0ull);
    {   /* 005168f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005168f7u, 1u, 0x59ull, 0x0ull);
    {   /* 005168f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005168f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005168f8 MOV ECX,EAX */
    s3_instruction(c, 0x005168fau, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 005168fa MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x005168feu, 5u, 0xfff11ba2e8ull, 0x0ull);
    {   /* 005168fe CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x516903u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00516903u);
    s3_instruction(c, 0x00516903u, 1u, 0x50ull, 0x0ull);
    {   /* 00516903 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516904u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00516904 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00516907u, 5u, 0xfff1191ae8ull, 0x0ull);
    {   /* 00516907 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x51690cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0051690cu);
    s3_instruction(c, 0x0051690cu, 1u, 0x51ull, 0x0ull);
    {   /* 0051690c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051690du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0051690d MOV ECX,ESP */
    s3_instruction(c, 0x0051690fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0051690f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00516912u, 1u, 0x50ull, 0x0ull);
    {   /* 00516912 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516913u, 5u, 0xfff0f1c5e8ull, 0x0ull);
    {   /* 00516913 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x516918u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00516918u);
    s3_instruction(c, 0x00516918u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00516918 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0051691bu, 3u, 0xfec083ull, 0x0ull);
    {   /* 0051691b ADD EAX,-0x2 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffeu;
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
    s3_instruction(c, 0x0051691eu, 1u, 0x50ull, 0x0ull);
    {   /* 0051691e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051691fu, 1u, 0x53ull, 0x0ull);
    {   /* 0051691f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516920u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00516920 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00516923u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00516923 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00516927u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00516927 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0051692au, 5u, 0xffefdc47e8ull, 0x0ull);
    {   /* 0051692a CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x51692fu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0051692fu);
    s3_instruction(c, 0x0051692fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051692f MOV ECX,EAX */
    s3_instruction(c, 0x00516931u, 5u, 0xfff10e77e8ull, 0x0ull);
    {   /* 00516931 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x516936u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00516936u);
    s3_instruction(c, 0x00516936u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00516936 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00516939u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516939 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051693bu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0051693b MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0051693fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00516947; }  /* 0051693f JE 0x516947 */
    s3_instruction(c, 0x00516941u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00516941 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00516943u, 1u, 0x50ull, 0x0ull);
    {   /* 00516943 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516944u, 3u, 0x851ffull, 0x0ull);
    {   /* 00516944 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x516947u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516947u);
L_00516947: ;
    s3_instruction(c, 0x00516947u, 6u, 0xfffffea4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea4u);  /* 00516947 LEA EAX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x0051694du, 1u, 0x50ull, 0x0ull);
    {   /* 0051694d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051694eu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0051694e MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00516952u, 5u, 0xffeebfc6e8ull, 0x0ull);
    {   /* 00516952 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x516957u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00516957u);
    s3_instruction(c, 0x00516957u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516957 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516959u, 1u, 0x59ull, 0x0ull);
    {   /* 00516959 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051695au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516962; }  /* 0051695a JGE 0x516962 */
    s3_instruction(c, 0x0051695cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051695c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051695du, 5u, 0x549482e8ull, 0x0ull);
    {   /* 0051695d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516962u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516962u);
L_00516962: ;
    s3_instruction(c, 0x00516962u, 6u, 0xfffffe84858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe84u);  /* 00516962 LEA EAX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x00516968u, 1u, 0x50ull, 0x0ull);
    {   /* 00516968 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516969u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00516969 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0051696du, 5u, 0xffeebfabe8ull, 0x0ull);
    {   /* 0051696d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x516972u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00516972u);
    s3_instruction(c, 0x00516972u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516972 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516974u, 1u, 0x59ull, 0x0ull);
    {   /* 00516974 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516975u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051697d; }  /* 00516975 JGE 0x51697d */
    s3_instruction(c, 0x00516977u, 1u, 0x50ull, 0x0ull);
    {   /* 00516977 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516978u, 5u, 0x549467e8ull, 0x0ull);
    {   /* 00516978 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51697du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051697du);
L_0051697d: ;
    s3_instruction(c, 0x0051697du, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 0051697d MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00516983u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00516983 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00516986u, 1u, 0x50ull, 0x0ull);
    {   /* 00516986 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516987u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00516987 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x516989u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516989u);
    s3_instruction(c, 0x00516989u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00516989 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0051698cu, 1u, 0x56ull, 0x0ull);
    {   /* 0051698c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051698du, 1u, 0x50ull, 0x0ull);
    {   /* 0051698d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051698eu, 5u, 0xffeec1f9e8ull, 0x0ull);
    {   /* 0051698e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x516993u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00516993u);
    s3_instruction(c, 0x00516993u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516993 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516995u, 1u, 0x59ull, 0x0ull);
    {   /* 00516995 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516996u, 1u, 0x59ull, 0x0ull);
    {   /* 00516996 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516997u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051699f; }  /* 00516997 JGE 0x51699f */
    s3_instruction(c, 0x00516999u, 1u, 0x50ull, 0x0ull);
    {   /* 00516999 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051699au, 5u, 0x549445e8ull, 0x0ull);
    {   /* 0051699a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51699fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051699fu);
L_0051699f: ;
    s3_instruction(c, 0x0051699fu, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 0051699f LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x005169a5u, 1u, 0x50ull, 0x0ull);
    {   /* 005169a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005169a6u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 005169a6 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x005169aau, 2u, 0xd7ffull, 0x0ull);
    {   /* 005169aa CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x5169acu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005169acu);
    s3_instruction(c, 0x005169acu, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 005169ac LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x005169b2u, 1u, 0x56ull, 0x0ull);
    {   /* 005169b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005169b3u, 1u, 0x50ull, 0x0ull);
    {   /* 005169b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005169b4u, 5u, 0xffeec1d3e8ull, 0x0ull);
    {   /* 005169b4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5169b9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x005169b9u);
    s3_instruction(c, 0x005169b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005169b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005169bbu, 1u, 0x59ull, 0x0ull);
    {   /* 005169bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005169bcu, 1u, 0x59ull, 0x0ull);
    {   /* 005169bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005169bdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005169c5; }  /* 005169bd JGE 0x5169c5 */
    s3_instruction(c, 0x005169bfu, 1u, 0x50ull, 0x0ull);
    {   /* 005169bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005169c0u, 5u, 0x54941fe8ull, 0x0ull);
    {   /* 005169c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5169c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005169c5u);
L_005169c5: ;
    s3_instruction(c, 0x005169c5u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 005169c5 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005169c8u, 1u, 0x50ull, 0x0ull);
    {   /* 005169c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005169c9u, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 005169c9 LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x005169cfu, 1u, 0x50ull, 0x0ull);
    {   /* 005169cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005169d0u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 005169d0 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005169d3u, 2u, 0x146aull, 0x0ull);
    {   /* 005169d3 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005169d5u, 1u, 0x50ull, 0x0ull);
    {   /* 005169d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005169d6u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 005169d6 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x005169dau, 5u, 0x473d28e8ull, 0x0ull);
    {   /* 005169da CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x5169dfu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x005169dfu);
    s3_instruction(c, 0x005169dfu, 1u, 0x59ull, 0x0ull);
    {   /* 005169df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005169e0u, 1u, 0x59ull, 0x0ull);
    {   /* 005169e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005169e1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005169e1 MOV ECX,EAX */
    s3_instruction(c, 0x005169e3u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 005169e3 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x005169e7u, 5u, 0xfff11ab9e8ull, 0x0ull);
    {   /* 005169e7 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5169ecu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x005169ecu);
    s3_instruction(c, 0x005169ecu, 1u, 0x50ull, 0x0ull);
    {   /* 005169ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005169edu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005169ed LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005169f0u, 5u, 0xfff11831e8ull, 0x0ull);
    {   /* 005169f0 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x5169f5u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x005169f5u);
    s3_instruction(c, 0x005169f5u, 1u, 0x51ull, 0x0ull);
    {   /* 005169f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005169f6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005169f6 MOV ECX,ESP */
    s3_instruction(c, 0x005169f8u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 005169f8 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x005169fbu, 1u, 0x50ull, 0x0ull);
    {   /* 005169fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005169fcu, 5u, 0xfff0f0dce8ull, 0x0ull);
    {   /* 005169fc CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x516a01u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00516a01u);
    s3_instruction(c, 0x00516a01u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00516a01 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516a04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00516a04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00516a07u, 1u, 0x53ull, 0x0ull);
    {   /* 00516a07 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516a08u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00516a08 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00516a0cu, 5u, 0xffefdb65e8ull, 0x0ull);
    {   /* 00516a0c CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x516a11u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00516a11u);
    s3_instruction(c, 0x00516a11u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00516a11 MOV ECX,EAX */
    s3_instruction(c, 0x00516a13u, 5u, 0xfff10d95e8ull, 0x0ull);
    {   /* 00516a13 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x516a18u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00516a18u);
    s3_instruction(c, 0x00516a18u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00516a18 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00516a1bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00516a1b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516a1du, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00516a1d MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00516a21u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00516a29; }  /* 00516a21 JE 0x516a29 */
    s3_instruction(c, 0x00516a23u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00516a23 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00516a25u, 1u, 0x50ull, 0x0ull);
    {   /* 00516a25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516a26u, 3u, 0x851ffull, 0x0ull);
    {   /* 00516a26 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x516a29u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516a29u);
L_00516a29: ;
    s3_instruction(c, 0x00516a29u, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 00516a29 LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00516a2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00516a2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516a30u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00516a30 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00516a34u, 5u, 0xffeebee4e8ull, 0x0ull);
    {   /* 00516a34 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x516a39u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00516a39u);
    s3_instruction(c, 0x00516a39u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516a39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516a3bu, 1u, 0x59ull, 0x0ull);
    {   /* 00516a3b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516a3cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516a44; }  /* 00516a3c JGE 0x516a44 */
    s3_instruction(c, 0x00516a3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00516a3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516a3fu, 5u, 0x5493a0e8ull, 0x0ull);
    {   /* 00516a3f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516a44u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516a44u);
L_00516a44: ;
    s3_instruction(c, 0x00516a44u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00516a44 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00516a47u, 1u, 0x50ull, 0x0ull);
    {   /* 00516a47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516a48u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00516a48 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00516a4cu, 5u, 0xffeebecce8ull, 0x0ull);
    {   /* 00516a4c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x516a51u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00516a51u);
    s3_instruction(c, 0x00516a51u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516a51 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516a53u, 1u, 0x59ull, 0x0ull);
    {   /* 00516a53 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516a54u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516a5c; }  /* 00516a54 JGE 0x516a5c */
    s3_instruction(c, 0x00516a56u, 1u, 0x50ull, 0x0ull);
    {   /* 00516a56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516a57u, 5u, 0x549388e8ull, 0x0ull);
    {   /* 00516a57 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516a5cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516a5cu);
L_00516a5c: ;
    s3_instruction(c, 0x00516a5cu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00516a5c LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00516a62u, 1u, 0x50ull, 0x0ull);
    {   /* 00516a62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516a63u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00516a63 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x516a65u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516a65u);
    s3_instruction(c, 0x00516a65u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00516a65 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00516a6bu, 1u, 0x56ull, 0x0ull);
    {   /* 00516a6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516a6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00516a6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516a6du, 5u, 0xffeec11ae8ull, 0x0ull);
    {   /* 00516a6d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x516a72u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00516a72u);
    s3_instruction(c, 0x00516a72u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516a72 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516a74u, 1u, 0x59ull, 0x0ull);
    {   /* 00516a74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516a75u, 1u, 0x59ull, 0x0ull);
    {   /* 00516a75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516a76u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516a7e; }  /* 00516a76 JGE 0x516a7e */
    s3_instruction(c, 0x00516a78u, 1u, 0x50ull, 0x0ull);
    {   /* 00516a78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516a79u, 5u, 0x549366e8ull, 0x0ull);
    {   /* 00516a79 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516a7eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516a7eu);
L_00516a7e: ;
    s3_instruction(c, 0x00516a7eu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 00516a7e LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00516a84u, 1u, 0x50ull, 0x0ull);
    {   /* 00516a84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516a85u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00516a85 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00516a89u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00516a89 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x516a8bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516a8bu);
    s3_instruction(c, 0x00516a8bu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 00516a8b LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00516a91u, 1u, 0x56ull, 0x0ull);
    {   /* 00516a91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516a92u, 1u, 0x50ull, 0x0ull);
    {   /* 00516a92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516a93u, 5u, 0xffeec0f4e8ull, 0x0ull);
    {   /* 00516a93 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x516a98u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00516a98u);
    s3_instruction(c, 0x00516a98u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516a98 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516a9au, 1u, 0x59ull, 0x0ull);
    {   /* 00516a9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516a9bu, 1u, 0x59ull, 0x0ull);
    {   /* 00516a9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516a9cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516aa4; }  /* 00516a9c JGE 0x516aa4 */
    s3_instruction(c, 0x00516a9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00516a9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516a9fu, 5u, 0x549340e8ull, 0x0ull);
    {   /* 00516a9f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516aa4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516aa4u);
L_00516aa4: ;
    s3_instruction(c, 0x00516aa4u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00516aa4 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00516aaau, 1u, 0x50ull, 0x0ull);
    {   /* 00516aaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516aabu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 00516aab LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00516ab1u, 1u, 0x50ull, 0x0ull);
    {   /* 00516ab1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516ab2u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00516ab2 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00516ab5u, 2u, 0x146aull, 0x0ull);
    {   /* 00516ab5 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516ab7u, 1u, 0x50ull, 0x0ull);
    {   /* 00516ab7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516ab8u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00516ab8 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00516abcu, 5u, 0x473c46e8ull, 0x0ull);
    {   /* 00516abc CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x516ac1u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00516ac1u);
    s3_instruction(c, 0x00516ac1u, 1u, 0x59ull, 0x0ull);
    {   /* 00516ac1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516ac2u, 1u, 0x59ull, 0x0ull);
    {   /* 00516ac2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516ac3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00516ac3 MOV ECX,EAX */
    s3_instruction(c, 0x00516ac5u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00516ac5 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00516ac9u, 5u, 0xfff119d7e8ull, 0x0ull);
    {   /* 00516ac9 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x516aceu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00516aceu);
    s3_instruction(c, 0x00516aceu, 1u, 0x50ull, 0x0ull);
    {   /* 00516ace PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516acfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00516acf LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00516ad2u, 5u, 0xfff1174fe8ull, 0x0ull);
    {   /* 00516ad2 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x516ad7u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00516ad7u);
    s3_instruction(c, 0x00516ad7u, 1u, 0x51ull, 0x0ull);
    {   /* 00516ad7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516ad8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00516ad8 MOV ECX,ESP */
    s3_instruction(c, 0x00516adau, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00516ada MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00516addu, 1u, 0x50ull, 0x0ull);
    {   /* 00516add PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516adeu, 5u, 0xfff0effae8ull, 0x0ull);
    {   /* 00516ade CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x516ae3u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00516ae3u);
    s3_instruction(c, 0x00516ae3u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00516ae3 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516ae6u, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 00516ae6 LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x00516ae9u, 1u, 0x50ull, 0x0ull);
    {   /* 00516ae9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516aeau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00516aea LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00516aedu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00516aed MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00516af1u, 5u, 0xffefda80e8ull, 0x0ull);
    {   /* 00516af1 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x516af6u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00516af6u);
    s3_instruction(c, 0x00516af6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00516af6 MOV ECX,EAX */
    s3_instruction(c, 0x00516af8u, 5u, 0xfff10cb0e8ull, 0x0ull);
    {   /* 00516af8 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x516afdu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00516afdu);
    s3_instruction(c, 0x00516afdu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00516afd MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00516b00u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516b00 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516b02u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00516b02 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00516b06u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00516b0e; }  /* 00516b06 JE 0x516b0e */
    s3_instruction(c, 0x00516b08u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00516b08 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00516b0au, 1u, 0x50ull, 0x0ull);
    {   /* 00516b0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516b0bu, 3u, 0x851ffull, 0x0ull);
    {   /* 00516b0b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x516b0eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516b0eu);
L_00516b0e: ;
    s3_instruction(c, 0x00516b0eu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 00516b0e LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00516b14u, 1u, 0x50ull, 0x0ull);
    {   /* 00516b14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516b15u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00516b15 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00516b19u, 5u, 0xffeebdffe8ull, 0x0ull);
    {   /* 00516b19 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x516b1eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00516b1eu);
    s3_instruction(c, 0x00516b1eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00516b1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516b20u, 1u, 0x59ull, 0x0ull);
    {   /* 00516b20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516b21u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516b29; }  /* 00516b21 JGE 0x516b29 */
    s3_instruction(c, 0x00516b23u, 1u, 0x50ull, 0x0ull);
    {   /* 00516b23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516b24u, 5u, 0x5492bbe8ull, 0x0ull);
    {   /* 00516b24 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516b29u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516b29u);
L_00516b29: ;
    s3_instruction(c, 0x00516b29u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00516b29 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00516b2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00516b2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516b30u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00516b30 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00516b34u, 5u, 0xffeebde4e8ull, 0x0ull);
    {   /* 00516b34 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x516b39u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00516b39u);
    s3_instruction(c, 0x00516b39u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516b39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516b3bu, 1u, 0x59ull, 0x0ull);
    {   /* 00516b3b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516b3cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516b44; }  /* 00516b3c JGE 0x516b44 */
    s3_instruction(c, 0x00516b3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00516b3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516b3fu, 5u, 0x5492a0e8ull, 0x0ull);
    {   /* 00516b3f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516b44u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516b44u);
L_00516b44: ;
    s3_instruction(c, 0x00516b44u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00516b44 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00516b47u, 1u, 0x50ull, 0x0ull);
    {   /* 00516b47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516b48u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00516b48 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x516b4au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516b4au);
    s3_instruction(c, 0x00516b4au, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00516b4a LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00516b4du, 1u, 0x56ull, 0x0ull);
    {   /* 00516b4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516b4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00516b4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516b4fu, 5u, 0xffeec038e8ull, 0x0ull);
    {   /* 00516b4f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x516b54u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00516b54u);
    s3_instruction(c, 0x00516b54u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516b54 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516b56u, 1u, 0x59ull, 0x0ull);
    {   /* 00516b56 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516b57u, 1u, 0x59ull, 0x0ull);
    {   /* 00516b57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516b58u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516b60; }  /* 00516b58 JGE 0x516b60 */
    s3_instruction(c, 0x00516b5au, 1u, 0x50ull, 0x0ull);
    {   /* 00516b5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516b5bu, 5u, 0x549284e8ull, 0x0ull);
    {   /* 00516b5b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516b60u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516b60u);
L_00516b60: ;
    s3_instruction(c, 0x00516b60u, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 00516b60 LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00516b66u, 1u, 0x50ull, 0x0ull);
    {   /* 00516b66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516b67u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00516b67 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00516b6bu, 2u, 0xd7ffull, 0x0ull);
    {   /* 00516b6b CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x516b6du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516b6du);
    s3_instruction(c, 0x00516b6du, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 00516b6d LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00516b73u, 1u, 0x56ull, 0x0ull);
    {   /* 00516b73 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516b74u, 1u, 0x50ull, 0x0ull);
    {   /* 00516b74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516b75u, 5u, 0xffeec012e8ull, 0x0ull);
    {   /* 00516b75 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x516b7au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00516b7au);
    s3_instruction(c, 0x00516b7au, 2u, 0xc085ull, 0x0ull);
    {   /* 00516b7a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516b7cu, 1u, 0x59ull, 0x0ull);
    {   /* 00516b7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516b7du, 1u, 0x59ull, 0x0ull);
    {   /* 00516b7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516b7eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516b86; }  /* 00516b7e JGE 0x516b86 */
    s3_instruction(c, 0x00516b80u, 1u, 0x50ull, 0x0ull);
    {   /* 00516b80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516b81u, 5u, 0x54925ee8ull, 0x0ull);
    {   /* 00516b81 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516b86u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516b86u);
L_00516b86: ;
    s3_instruction(c, 0x00516b86u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00516b86 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00516b89u, 1u, 0x50ull, 0x0ull);
    {   /* 00516b89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516b8au, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 00516b8a LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00516b90u, 1u, 0x50ull, 0x0ull);
    {   /* 00516b90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516b91u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00516b91 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00516b94u, 2u, 0x146aull, 0x0ull);
    {   /* 00516b94 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516b96u, 1u, 0x50ull, 0x0ull);
    {   /* 00516b96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516b97u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00516b97 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00516b9bu, 5u, 0x473b67e8ull, 0x0ull);
    {   /* 00516b9b CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x516ba0u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00516ba0u);
    s3_instruction(c, 0x00516ba0u, 1u, 0x59ull, 0x0ull);
    {   /* 00516ba0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516ba1u, 1u, 0x59ull, 0x0ull);
    {   /* 00516ba1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516ba2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00516ba2 MOV ECX,EAX */
    s3_instruction(c, 0x00516ba4u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00516ba4 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00516ba8u, 5u, 0xfff118f8e8ull, 0x0ull);
    {   /* 00516ba8 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x516badu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00516badu);
    s3_instruction(c, 0x00516badu, 1u, 0x50ull, 0x0ull);
    {   /* 00516bad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516baeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00516bae LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00516bb1u, 5u, 0xfff11670e8ull, 0x0ull);
    {   /* 00516bb1 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x516bb6u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00516bb6u);
    s3_instruction(c, 0x00516bb6u, 1u, 0x51ull, 0x0ull);
    {   /* 00516bb6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516bb7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00516bb7 MOV ECX,ESP */
    s3_instruction(c, 0x00516bb9u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00516bb9 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00516bbcu, 1u, 0x50ull, 0x0ull);
    {   /* 00516bbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516bbdu, 5u, 0xfff0ef1be8ull, 0x0ull);
    {   /* 00516bbd CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x516bc2u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00516bc2u);
    s3_instruction(c, 0x00516bc2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00516bc2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00516bc5u, 1u, 0x48ull, 0x0ull);
    {   /* 00516bc5 DEC EAX */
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
    s3_instruction(c, 0x00516bc6u, 1u, 0x50ull, 0x0ull);
    {   /* 00516bc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516bc7u, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 00516bc7 LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x00516bcau, 1u, 0x50ull, 0x0ull);
    {   /* 00516bca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516bcbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00516bcb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00516bceu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00516bce MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00516bd2u, 5u, 0xffefd99fe8ull, 0x0ull);
    {   /* 00516bd2 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x516bd7u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00516bd7u);
    s3_instruction(c, 0x00516bd7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00516bd7 MOV ECX,EAX */
    s3_instruction(c, 0x00516bd9u, 5u, 0xfff10bcfe8ull, 0x0ull);
    {   /* 00516bd9 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x516bdeu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00516bdeu);
    s3_instruction(c, 0x00516bdeu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00516bde MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00516be1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516be1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516be3u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00516be3 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00516be7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00516bef; }  /* 00516be7 JE 0x516bef */
    s3_instruction(c, 0x00516be9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00516be9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00516bebu, 1u, 0x50ull, 0x0ull);
    {   /* 00516beb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516becu, 3u, 0x851ffull, 0x0ull);
    {   /* 00516bec CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x516befu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516befu);
L_00516bef: ;
    s3_instruction(c, 0x00516befu, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 00516bef LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00516bf5u, 1u, 0x50ull, 0x0ull);
    {   /* 00516bf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516bf6u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00516bf6 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00516bfau, 5u, 0xffeebd1ee8ull, 0x0ull);
    {   /* 00516bfa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x516bffu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00516bffu);
    s3_instruction(c, 0x00516bffu, 2u, 0xc085ull, 0x0ull);
    {   /* 00516bff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516c01u, 1u, 0x59ull, 0x0ull);
    {   /* 00516c01 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516c02u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516c0a; }  /* 00516c02 JGE 0x516c0a */
    s3_instruction(c, 0x00516c04u, 1u, 0x50ull, 0x0ull);
    {   /* 00516c04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516c05u, 5u, 0x5491dae8ull, 0x0ull);
    {   /* 00516c05 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516c0au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516c0au);
L_00516c0a: ;
    s3_instruction(c, 0x00516c0au, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00516c0a LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00516c0du, 1u, 0x50ull, 0x0ull);
    {   /* 00516c0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516c0eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00516c0e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00516c12u, 5u, 0xffeebd06e8ull, 0x0ull);
    {   /* 00516c12 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x516c17u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00516c17u);
    s3_instruction(c, 0x00516c17u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516c17 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516c19u, 1u, 0x59ull, 0x0ull);
    {   /* 00516c19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516c1au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516c22; }  /* 00516c1a JGE 0x516c22 */
    s3_instruction(c, 0x00516c1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00516c1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516c1du, 5u, 0x5491c2e8ull, 0x0ull);
    {   /* 00516c1d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516c22u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516c22u);
L_00516c22: ;
    s3_instruction(c, 0x00516c22u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00516c22 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00516c28u, 1u, 0x50ull, 0x0ull);
    {   /* 00516c28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516c29u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00516c29 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x516c2bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516c2bu);
    s3_instruction(c, 0x00516c2bu, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00516c2b LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00516c31u, 1u, 0x56ull, 0x0ull);
    {   /* 00516c31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516c32u, 1u, 0x50ull, 0x0ull);
    {   /* 00516c32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516c33u, 5u, 0xffeebf54e8ull, 0x0ull);
    {   /* 00516c33 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x516c38u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00516c38u);
    s3_instruction(c, 0x00516c38u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516c38 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516c3au, 1u, 0x59ull, 0x0ull);
    {   /* 00516c3a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516c3bu, 1u, 0x59ull, 0x0ull);
    {   /* 00516c3b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516c3cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516c44; }  /* 00516c3c JGE 0x516c44 */
    s3_instruction(c, 0x00516c3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00516c3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516c3fu, 5u, 0x5491a0e8ull, 0x0ull);
    {   /* 00516c3f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516c44u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516c44u);
L_00516c44: ;
    s3_instruction(c, 0x00516c44u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00516c44 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00516c4au, 1u, 0x50ull, 0x0ull);
    {   /* 00516c4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516c4bu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00516c4b MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00516c4fu, 2u, 0xd7ffull, 0x0ull);
    {   /* 00516c4f CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x516c51u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516c51u);
    s3_instruction(c, 0x00516c51u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00516c51 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00516c57u, 1u, 0x56ull, 0x0ull);
    {   /* 00516c57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516c58u, 1u, 0x50ull, 0x0ull);
    {   /* 00516c58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516c59u, 5u, 0xffeebf2ee8ull, 0x0ull);
    {   /* 00516c59 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x516c5eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00516c5eu);
    s3_instruction(c, 0x00516c5eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00516c5e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516c60u, 1u, 0x59ull, 0x0ull);
    {   /* 00516c60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516c61u, 1u, 0x59ull, 0x0ull);
    {   /* 00516c61 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516c62u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516c6a; }  /* 00516c62 JGE 0x516c6a */
    s3_instruction(c, 0x00516c64u, 1u, 0x50ull, 0x0ull);
    {   /* 00516c64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516c65u, 5u, 0x54917ae8ull, 0x0ull);
    {   /* 00516c65 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516c6au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516c6au);
L_00516c6a: ;
    s3_instruction(c, 0x00516c6au, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00516c6a LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00516c70u, 1u, 0x50ull, 0x0ull);
    {   /* 00516c70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516c71u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00516c71 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00516c77u, 1u, 0x50ull, 0x0ull);
    {   /* 00516c77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516c78u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00516c78 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00516c7bu, 2u, 0x146aull, 0x0ull);
    {   /* 00516c7b PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516c7du, 1u, 0x50ull, 0x0ull);
    {   /* 00516c7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516c7eu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00516c7e MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00516c82u, 5u, 0x473a80e8ull, 0x0ull);
    {   /* 00516c82 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x516c87u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00516c87u);
    s3_instruction(c, 0x00516c87u, 1u, 0x59ull, 0x0ull);
    {   /* 00516c87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516c88u, 1u, 0x59ull, 0x0ull);
    {   /* 00516c88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516c89u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00516c89 MOV ECX,EAX */
    s3_instruction(c, 0x00516c8bu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00516c8b MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00516c8fu, 5u, 0xfff11811e8ull, 0x0ull);
    {   /* 00516c8f CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x516c94u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00516c94u);
    s3_instruction(c, 0x00516c94u, 1u, 0x50ull, 0x0ull);
    {   /* 00516c94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516c95u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00516c95 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00516c98u, 5u, 0xfff11589e8ull, 0x0ull);
    {   /* 00516c98 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x516c9du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00516c9du);
    s3_instruction(c, 0x00516c9du, 1u, 0x51ull, 0x0ull);
    {   /* 00516c9d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516c9eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00516c9e MOV ECX,ESP */
    s3_instruction(c, 0x00516ca0u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00516ca0 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00516ca3u, 1u, 0x50ull, 0x0ull);
    {   /* 00516ca3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516ca4u, 5u, 0xfff0ee34e8ull, 0x0ull);
    {   /* 00516ca4 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x516ca9u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00516ca9u);
    s3_instruction(c, 0x00516ca9u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00516ca9 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516cacu, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 00516cac LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x00516cafu, 1u, 0x50ull, 0x0ull);
    {   /* 00516caf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516cb0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00516cb0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00516cb3u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00516cb3 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00516cb7u, 5u, 0xffefd8bae8ull, 0x0ull);
    {   /* 00516cb7 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x516cbcu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00516cbcu);
    s3_instruction(c, 0x00516cbcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00516cbc MOV ECX,EAX */
    s3_instruction(c, 0x00516cbeu, 5u, 0xfff10aeae8ull, 0x0ull);
    {   /* 00516cbe CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x516cc3u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00516cc3u);
    s3_instruction(c, 0x00516cc3u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00516cc3 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00516cc6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516cc6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516cc8u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00516cc8 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00516cccu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00516cd4; }  /* 00516ccc JE 0x516cd4 */
    s3_instruction(c, 0x00516cceu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00516cce MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00516cd0u, 1u, 0x50ull, 0x0ull);
    {   /* 00516cd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516cd1u, 3u, 0x851ffull, 0x0ull);
    {   /* 00516cd1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x516cd4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516cd4u);
L_00516cd4: ;
    s3_instruction(c, 0x00516cd4u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00516cd4 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00516cdau, 1u, 0x50ull, 0x0ull);
    {   /* 00516cda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516cdbu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00516cdb MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00516cdfu, 5u, 0xffeebc39e8ull, 0x0ull);
    {   /* 00516cdf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x516ce4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00516ce4u);
    s3_instruction(c, 0x00516ce4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516ce4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516ce6u, 1u, 0x59ull, 0x0ull);
    {   /* 00516ce6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516ce7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516cef; }  /* 00516ce7 JGE 0x516cef */
    s3_instruction(c, 0x00516ce9u, 1u, 0x50ull, 0x0ull);
    {   /* 00516ce9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516ceau, 5u, 0x5490f5e8ull, 0x0ull);
    {   /* 00516cea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516cefu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516cefu);
L_00516cef: ;
    s3_instruction(c, 0x00516cefu, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00516cef LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00516cf5u, 1u, 0x50ull, 0x0ull);
    {   /* 00516cf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516cf6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00516cf6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00516cfau, 5u, 0xffeebc1ee8ull, 0x0ull);
    {   /* 00516cfa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x516cffu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00516cffu);
    s3_instruction(c, 0x00516cffu, 2u, 0xc085ull, 0x0ull);
    {   /* 00516cff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516d01u, 1u, 0x59ull, 0x0ull);
    {   /* 00516d01 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516d02u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516d0a; }  /* 00516d02 JGE 0x516d0a */
    s3_instruction(c, 0x00516d04u, 1u, 0x50ull, 0x0ull);
    {   /* 00516d04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516d05u, 5u, 0x5490dae8ull, 0x0ull);
    {   /* 00516d05 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516d0au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516d0au);
L_00516d0a: ;
    s3_instruction(c, 0x00516d0au, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00516d0a LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00516d0du, 1u, 0x50ull, 0x0ull);
    {   /* 00516d0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516d0eu, 2u, 0xd7ffull, 0x0ull);
    {   /* 00516d0e CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x516d10u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516d10u);
    s3_instruction(c, 0x00516d10u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00516d10 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00516d13u, 1u, 0x56ull, 0x0ull);
    {   /* 00516d13 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516d14u, 1u, 0x50ull, 0x0ull);
    {   /* 00516d14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516d15u, 5u, 0xffeebe72e8ull, 0x0ull);
    {   /* 00516d15 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x516d1au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00516d1au);
    s3_instruction(c, 0x00516d1au, 2u, 0xc085ull, 0x0ull);
    {   /* 00516d1a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516d1cu, 1u, 0x59ull, 0x0ull);
    {   /* 00516d1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516d1du, 1u, 0x59ull, 0x0ull);
    {   /* 00516d1d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516d1eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516d26; }  /* 00516d1e JGE 0x516d26 */
    s3_instruction(c, 0x00516d20u, 1u, 0x50ull, 0x0ull);
    {   /* 00516d20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516d21u, 5u, 0x5490bee8ull, 0x0ull);
    {   /* 00516d21 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516d26u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516d26u);
L_00516d26: ;
    s3_instruction(c, 0x00516d26u, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 00516d26 LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00516d2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00516d2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516d2du, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00516d2d MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00516d31u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00516d31 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x516d33u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516d33u);
    s3_instruction(c, 0x00516d33u, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 00516d33 LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00516d39u, 1u, 0x56ull, 0x0ull);
    {   /* 00516d39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516d3au, 1u, 0x50ull, 0x0ull);
    {   /* 00516d3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516d3bu, 5u, 0xffeebe4ce8ull, 0x0ull);
    {   /* 00516d3b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x516d40u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00516d40u);
    s3_instruction(c, 0x00516d40u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516d40 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516d42u, 1u, 0x59ull, 0x0ull);
    {   /* 00516d42 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516d43u, 1u, 0x59ull, 0x0ull);
    {   /* 00516d43 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516d44u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516d4c; }  /* 00516d44 JGE 0x516d4c */
    s3_instruction(c, 0x00516d46u, 1u, 0x50ull, 0x0ull);
    {   /* 00516d46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516d47u, 5u, 0x549098e8ull, 0x0ull);
    {   /* 00516d47 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516d4cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516d4cu);
L_00516d4c: ;
    s3_instruction(c, 0x00516d4cu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00516d4c LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00516d4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00516d4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516d50u, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 00516d50 LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00516d56u, 1u, 0x50ull, 0x0ull);
    {   /* 00516d56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516d57u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00516d57 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00516d5au, 2u, 0x136aull, 0x0ull);
    {   /* 00516d5a PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516d5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00516d5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516d5du, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00516d5d MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x00516d61u, 5u, 0x4739a1e8ull, 0x0ull);
    {   /* 00516d61 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x516d66u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00516d66u);
    s3_instruction(c, 0x00516d66u, 1u, 0x59ull, 0x0ull);
    {   /* 00516d66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516d67u, 1u, 0x59ull, 0x0ull);
    {   /* 00516d67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516d68u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00516d68 MOV ECX,EAX */
    s3_instruction(c, 0x00516d6au, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00516d6a MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00516d6eu, 5u, 0xfff11732e8ull, 0x0ull);
    {   /* 00516d6e CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x516d73u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00516d73u);
    s3_instruction(c, 0x00516d73u, 1u, 0x50ull, 0x0ull);
    {   /* 00516d73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516d74u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00516d74 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00516d77u, 5u, 0xfff114aae8ull, 0x0ull);
    {   /* 00516d77 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x516d7cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00516d7cu);
    s3_instruction(c, 0x00516d7cu, 1u, 0x51ull, 0x0ull);
    {   /* 00516d7c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516d7du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00516d7d MOV ECX,ESP */
    s3_instruction(c, 0x00516d7fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00516d7f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00516d82u, 1u, 0x50ull, 0x0ull);
    {   /* 00516d82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516d83u, 5u, 0xfff0ed55e8ull, 0x0ull);
    {   /* 00516d83 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x516d88u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00516d88u);
    s3_instruction(c, 0x00516d88u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00516d88 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00516d8bu, 1u, 0x48ull, 0x0ull);
    {   /* 00516d8b DEC EAX */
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
    s3_instruction(c, 0x00516d8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00516d8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516d8du, 1u, 0x53ull, 0x0ull);
    {   /* 00516d8d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516d8eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00516d8e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00516d91u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00516d91 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00516d95u, 5u, 0xffefd7dce8ull, 0x0ull);
    {   /* 00516d95 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x516d9au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00516d9au);
    s3_instruction(c, 0x00516d9au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00516d9a MOV ECX,EAX */
    s3_instruction(c, 0x00516d9cu, 5u, 0xfff10a0ce8ull, 0x0ull);
    {   /* 00516d9c CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x516da1u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00516da1u);
    s3_instruction(c, 0x00516da1u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 00516da1 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00516da4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516da4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516da6u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00516da6 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x00516daau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00516db2; }  /* 00516daa JE 0x516db2 */
    s3_instruction(c, 0x00516dacu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00516dac MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00516daeu, 1u, 0x50ull, 0x0ull);
    {   /* 00516dae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516dafu, 3u, 0x851ffull, 0x0ull);
    {   /* 00516daf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x516db2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516db2u);
L_00516db2: ;
    s3_instruction(c, 0x00516db2u, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 00516db2 LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00516db8u, 1u, 0x50ull, 0x0ull);
    {   /* 00516db8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516db9u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00516db9 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00516dbdu, 5u, 0xffeebb5be8ull, 0x0ull);
    {   /* 00516dbd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x516dc2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00516dc2u);
    s3_instruction(c, 0x00516dc2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00516dc2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516dc4u, 1u, 0x59ull, 0x0ull);
    {   /* 00516dc4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516dc5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516dcd; }  /* 00516dc5 JGE 0x516dcd */
    s3_instruction(c, 0x00516dc7u, 1u, 0x50ull, 0x0ull);
    {   /* 00516dc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516dc8u, 5u, 0x549017e8ull, 0x0ull);
    {   /* 00516dc8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516dcdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516dcdu);
L_00516dcd: ;
    s3_instruction(c, 0x00516dcdu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00516dcd LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00516dd0u, 1u, 0x50ull, 0x0ull);
    {   /* 00516dd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516dd1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00516dd1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00516dd5u, 5u, 0xffeebb43e8ull, 0x0ull);
    {   /* 00516dd5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x516ddau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00516ddau);
    s3_instruction(c, 0x00516ddau, 2u, 0xc085ull, 0x0ull);
    {   /* 00516dda TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516ddcu, 1u, 0x59ull, 0x0ull);
    {   /* 00516ddc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00516dddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00516de5; }  /* 00516ddd JGE 0x516de5 */
    s3_instruction(c, 0x00516ddfu, 1u, 0x50ull, 0x0ull);
    {   /* 00516ddf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516de0u, 5u, 0x548fffe8ull, 0x0ull);
    {   /* 00516de0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x516de5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00516de5u);
L_00516de5: ;
    s3_instruction(c, 0x00516de5u, 4u, 0xeec4583ull, 0x0ull);
    {   /* 00516de5 ADD dword ptr [EBP + -0x14],0xe */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0xeu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516de9u, 3u, 0xe045ffull, 0x0ull);
    {   /* 00516de9 INC dword ptr [EBP + -0x20] */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516decu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00516dec MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00516defu, 3u, 0xbc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffbcu));  /* 00516def MOV EDI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00516df2u, 5u, 0xfffff7fde9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005165f4;  /* 00516df2 JMP 0x5165f4 */
L_00516df7: ;
    s3_instruction(c, 0x00516df7u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00516df7 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516dfbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00516dfb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00516dfeu, 5u, 0xffeef4dce8ull, 0x0ull);
    {   /* 00516dfe CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x516e03u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00516e03u);
    s3_instruction(c, 0x00516e03u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00516e03 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00516e06u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00516e06 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516e0au, 2u, 0xc085ull, 0x0ull);
    {   /* 00516e0a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00516e0cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00516e14; }  /* 00516e0c JE 0x516e14 */
    s3_instruction(c, 0x00516e0eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00516e0e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00516e10u, 1u, 0x50ull, 0x0ull);
    {   /* 00516e10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00516e11u, 3u, 0x851ffull, 0x0ull);
    {   /* 00516e11 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x516e14u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00516e14u);
L_00516e14: ;
    s3_instruction(c, 0x00516e14u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00516e14 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00516e17u, 1u, 0x5full, 0x0ull);
    {   /* 00516e17 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00516e18u, 1u, 0x5eull, 0x0ull);
    {   /* 00516e18 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00516e19u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00516e19 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00516e20u, 1u, 0x5bull, 0x0ull);
    {   /* 00516e20 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00516e21u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00516e21 LEAVE */
    s3_instruction(c, 0x00516e22u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00516e22 RET 0x4 */
}
void fn_0051809d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051809du, 5u, 0xa88c90b8ull, 0x0ull);
    c->r[0] = 0xa88c90u;  /* 0051809d MOV EAX,0xa88c90 */
    s3_instruction(c, 0x005180a2u, 5u, 0x548af1e8ull, 0x0ull);
    {   /* 005180a2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5180a7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005180a7u);
    s3_instruction(c, 0x005180a7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005180a7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005180aau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005180aa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005180adu, 1u, 0x56ull, 0x0ull);
    {   /* 005180ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005180aeu, 1u, 0x57ull, 0x0ull);
    {   /* 005180ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005180afu, 2u, 0xff33ull, 0x0ull);
    {   /* 005180af XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005180b1u, 3u, 0x2f883ull, 0x0ull);
    {   /* 005180b1 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005180b4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005180b4 MOV ESI,ECX */
    s3_instruction(c, 0x005180b6u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005180c3; }  /* 005180b6 JNE 0x5180c3 */
    s3_instruction(c, 0x005180b8u, 6u, 0x18cbe39ull, 0x0ull);
    {   /* 005180b8 CMP dword ptr [ESI + 0x18c],EDI */
        uint32_t ad_ = (c->r[6] + 0x18cu);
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
    s3_instruction(c, 0x005180beu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005180c3; }  /* 005180be JNE 0x5180c3 */
    s3_instruction(c, 0x005180c0u, 2u, 0x86aull, 0x0ull);
    {   /* 005180c0 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005180c2u, 1u, 0x58ull, 0x0ull);
    {   /* 005180c2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_005180c3: ;
    s3_instruction(c, 0x005180c3u, 6u, 0xc8be39ull, 0x0ull);
    {   /* 005180c3 CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x005180c9u, 6u, 0x8b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0051815a; }  /* 005180c9 JNE 0x51815a */
    s3_instruction(c, 0x005180cfu, 3u, 0x2f883ull, 0x0ull);
    {   /* 005180cf CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005180d2u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005180e0; }  /* 005180d2 JNE 0x5180e0 */
    s3_instruction(c, 0x005180d4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005180d4 MOV ECX,ESI */
    s3_instruction(c, 0x005180d6u, 5u, 0x1160e8ull, 0x0ull);
    {   /* 005180d6 CALL 0x51923b */
        c->r[4] -= 4; wr32(c->r[4], 0x5180dbu);
        CALL_FN(0051923b);
    }
    s3_verify_return(c, 0x005180dbu);
    s3_instruction(c, 0x005180dbu, 5u, 0x83e9ull, 0x0ull);
    goto L_00518163;  /* 005180db JMP 0x518163 */
L_005180e0: ;
    s3_instruction(c, 0x005180e0u, 3u, 0x8f883ull, 0x0ull);
    {   /* 005180e0 CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005180e3u, 2u, 0x7575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051815a; }  /* 005180e3 JNE 0x51815a */
    s3_instruction(c, 0x005180e5u, 6u, 0x18cbe39ull, 0x0ull);
    {   /* 005180e5 CMP dword ptr [ESI + 0x18c],EDI */
        uint32_t ad_ = (c->r[6] + 0x18cu);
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
    s3_instruction(c, 0x005180ebu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518116; }  /* 005180eb JE 0x518116 */
    s3_instruction(c, 0x005180edu, 1u, 0x57ull, 0x0ull);
    {   /* 005180ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005180eeu, 1u, 0x57ull, 0x0ull);
    {   /* 005180ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005180efu, 1u, 0x57ull, 0x0ull);
    {   /* 005180ef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005180f0u, 1u, 0x57ull, 0x0ull);
    {   /* 005180f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005180f1u, 1u, 0x51ull, 0x0ull);
    {   /* 005180f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005180f2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005180f2 MOV EAX,ESP */
    s3_instruction(c, 0x005180f4u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005180f4 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005180f7u, 5u, 0xd8a68ull, 0x0ull);
    {   /* 005180f7 PUSH 0xd8a */
        uint32_t v_ = 0xd8au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005180fcu, 1u, 0x50ull, 0x0ull);
    {   /* 005180fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005180fdu, 5u, 0x286703e8ull, 0x0ull);
    {   /* 005180fd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x518102u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00518102u);
    s3_instruction(c, 0x00518102u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00518102 MOV ECX,EAX */
    s3_instruction(c, 0x00518104u, 5u, 0xffeee34ce8ull, 0x0ull);
    {   /* 00518104 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x518109u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00518109u);
    s3_instruction(c, 0x00518109u, 5u, 0x47aaefe8ull, 0x0ull);
    {   /* 00518109 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x51810eu);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x0051810eu);
    s3_instruction(c, 0x0051810eu, 3u, 0x14c483ull, 0x0ull);
    {   /* 0051810e ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00518111u, 3u, 0x6f883ull, 0x0ull);
    {   /* 00518111 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518114u, 2u, 0x4d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00518163; }  /* 00518114 JNE 0x518163 */
L_00518116: ;
    s3_instruction(c, 0x00518116u, 6u, 0x190be39ull, 0x0ull);
    {   /* 00518116 CMP dword ptr [ESI + 0x190],EDI */
        uint32_t ad_ = (c->r[6] + 0x190u);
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
    s3_instruction(c, 0x0051811cu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00518126; }  /* 0051811c JNE 0x518126 */
    s3_instruction(c, 0x0051811eu, 6u, 0x784be39ull, 0x0ull);
    {   /* 0051811e CMP dword ptr [ESI + 0x784],EDI */
        uint32_t ad_ = (c->r[6] + 0x784u);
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
    s3_instruction(c, 0x00518124u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051815a; }  /* 00518124 JE 0x51815a */
L_00518126: ;
    s3_instruction(c, 0x00518126u, 2u, 0x7b6aull, 0x0ull);
    {   /* 00518126 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518128u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00518128 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0051812bu, 5u, 0x1d489ee8ull, 0x0ull);
    {   /* 0051812b CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x518130u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00518130u);
    s3_instruction(c, 0x00518130u, 2u, 0x296aull, 0x0ull);
    {   /* 00518130 PUSH 0x29 */
        uint32_t v_ = 0x29u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518132u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00518132 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00518135u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00518135 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00518138u, 5u, 0xffeee40ce8ull, 0x0ull);
    {   /* 00518138 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x51813du);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0051813du);
    s3_instruction(c, 0x0051813du, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0051813d MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00518143u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00518143 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00518146u, 1u, 0x50ull, 0x0ull);
    {   /* 00518146 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518147u, 5u, 0xfff7e22fe8ull, 0x0ull);
    {   /* 00518147 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x51814cu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0051814cu);
    s3_instruction(c, 0x0051814cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0051814c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518150u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00518150 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00518153u, 5u, 0xfff10b99e8ull, 0x0ull);
    {   /* 00518153 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x518158u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00518158u);
    s3_instruction(c, 0x00518158u, 2u, 0x9ebull, 0x0ull);
    goto L_00518163;  /* 00518158 JMP 0x518163 */
L_0051815a: ;
    s3_instruction(c, 0x0051815au, 2u, 0x26aull, 0x0ull);
    {   /* 0051815a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051815cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051815c MOV ECX,ESI */
    s3_instruction(c, 0x0051815eu, 5u, 0x1e37d9e8ull, 0x0ull);
    {   /* 0051815e CALL 0x6fb93c */
        c->r[4] -= 4; wr32(c->r[4], 0x518163u);
        CALL_FN(006fb93c);
    }
    s3_verify_return(c, 0x00518163u);
L_00518163: ;
    s3_instruction(c, 0x00518163u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00518163 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00518166u, 1u, 0x5full, 0x0ull);
    {   /* 00518166 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00518167u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00518167 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051816eu, 1u, 0x5eull, 0x0ull);
    {   /* 0051816e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051816fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051816f LEAVE */
    s3_instruction(c, 0x00518170u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00518170 RET 0x4 */
}
void fn_0051819a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051819au, 1u, 0x55ull, 0x0ull);
    {   /* 0051819a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051819bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0051819b MOV EBP,ESP */
    s3_instruction(c, 0x0051819du, 1u, 0x51ull, 0x0ull);
    {   /* 0051819d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051819eu, 1u, 0x51ull, 0x0ull);
    {   /* 0051819e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051819fu, 7u, 0xc8b983ull, 0x0ull);
    {   /* 0051819f CMP dword ptr [ECX + 0xc8],0x0 */
        uint32_t ad_ = (c->r[1] + 0xc8u);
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
    s3_instruction(c, 0x005181a6u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005181b0; }  /* 005181a6 JNE 0x5181b0 */
    s3_instruction(c, 0x005181a8u, 6u, 0x784818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x784u));  /* 005181a8 MOV EAX,dword ptr [ECX + 0x784] */
    s3_instruction(c, 0x005181aeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005181ae LEAVE */
    s3_instruction(c, 0x005181afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005181af RET */
L_005181b0: ;
    s3_instruction(c, 0x005181b0u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 005181b0 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x005181b6u, 1u, 0x56ull, 0x0ull);
    {   /* 005181b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005181b7u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 005181b7 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x005181bau, 1u, 0x50ull, 0x0ull);
    {   /* 005181ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005181bbu, 5u, 0xfff0db4be8ull, 0x0ull);
    {   /* 005181bb CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x5181c0u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x005181c0u);
    s3_instruction(c, 0x005181c0u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 005181c0 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x005181c4u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 005181c4 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005181c7u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005181d7; }  /* 005181c7 JE 0x5181d7 */
    s3_instruction(c, 0x005181c9u, 2u, 0x6aull, 0x0ull);
    {   /* 005181c9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005181cbu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 005181cb LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x005181ceu, 5u, 0xfff10a71e8ull, 0x0ull);
    {   /* 005181ce CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x5181d3u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x005181d3u);
    s3_instruction(c, 0x005181d3u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005181d3 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005181d7: ;
    s3_instruction(c, 0x005181d7u, 6u, 0xadb6ffull, 0x0ull);
    {   /* 005181d7 PUSH dword ptr [ESI + 0xad] */
        uint32_t v_ = rd32((c->r[6] + 0xadu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005181ddu, 6u, 0xa5c681ull, 0x0ull);
    {   /* 005181dd ADD ESI,0xa5 */
        uint32_t a_ = c->r[6], b_ = 0xa5u;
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
    s3_instruction(c, 0x005181e3u, 1u, 0x56ull, 0x0ull);
    {   /* 005181e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005181e4u, 5u, 0xffefe37ae8ull, 0x0ull);
    {   /* 005181e4 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x5181e9u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x005181e9u);
    s3_instruction(c, 0x005181e9u, 1u, 0x59ull, 0x0ull);
    {   /* 005181e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005181eau, 1u, 0x59ull, 0x0ull);
    {   /* 005181ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005181ebu, 1u, 0x5eull, 0x0ull);
    {   /* 005181eb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005181ecu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005181ec LEAVE */
    s3_instruction(c, 0x005181edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005181ed RET */
}
void fn_005181ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005181eeu, 5u, 0xa88cacb8ull, 0x0ull);
    c->r[0] = 0xa88cacu;  /* 005181ee MOV EAX,0xa88cac */
    s3_instruction(c, 0x005181f3u, 5u, 0x5489a0e8ull, 0x0ull);
    {   /* 005181f3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5181f8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005181f8u);
    s3_instruction(c, 0x005181f8u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 005181f8 SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x005181fbu, 1u, 0x53ull, 0x0ull);
    {   /* 005181fb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005181fcu, 1u, 0x56ull, 0x0ull);
    {   /* 005181fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005181fdu, 1u, 0x57ull, 0x0ull);
    {   /* 005181fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005181feu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005181fe MOV ESI,ECX */
    s3_instruction(c, 0x00518200u, 2u, 0xff33ull, 0x0ull);
    {   /* 00518200 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518202u, 6u, 0x780be39ull, 0x0ull);
    {   /* 00518202 CMP dword ptr [ESI + 0x780],EDI */
        uint32_t ad_ = (c->r[6] + 0x780u);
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
    s3_instruction(c, 0x00518208u, 6u, 0xf7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00518305; }  /* 00518208 JE 0x518305 */
    s3_instruction(c, 0x0051820eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0051820e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00518210u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00518210 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00518213u, 1u, 0x51ull, 0x0ull);
    {   /* 00518213 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518214u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00518214 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00518217u, 1u, 0x51ull, 0x0ull);
    {   /* 00518217 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518218u, 1u, 0x57ull, 0x0ull);
    {   /* 00518218 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518219u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00518219 MOV ECX,ESI */
    s3_instruction(c, 0x0051821bu, 7u, 0x4e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x4u));  /* 0051821b MOV dword ptr [EBP + -0x18],0x4 */
    s3_instruction(c, 0x00518222u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00518222 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x00518225u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00518225 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x00518228u, 3u, 0x3c50ffull, 0x0ull);
    {   /* 00518228 CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x51822bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051822bu);
    s3_instruction(c, 0x0051822bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0051822b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0051822eu, 1u, 0x50ull, 0x0ull);
    {   /* 0051822e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051822fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051822f MOV ECX,ESI */
    s3_instruction(c, 0x00518231u, 5u, 0xfff0da16e8ull, 0x0ull);
    {   /* 00518231 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x518236u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00518236u);
    s3_instruction(c, 0x00518236u, 2u, 0x36aull, 0x0ull);
    {   /* 00518236 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518238u, 5u, 0xff68ull, 0x0ull);
    {   /* 00518238 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051823du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0051823d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00518240u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00518240 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00518243u, 5u, 0xffeead63e8ull, 0x0ull);
    {   /* 00518243 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x518248u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00518248u);
    s3_instruction(c, 0x00518248u, 6u, 0x780868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x780u));  /* 00518248 MOV EAX,dword ptr [ESI + 0x780] */
    s3_instruction(c, 0x0051824eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0051824e CMP EAX,EDI */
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
    s3_instruction(c, 0x00518250u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00518250 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00518254u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00518254 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00518257u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00518263; }  /* 00518257 JNE 0x518263 */
    s3_instruction(c, 0x00518259u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00518259 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051825eu, 5u, 0x547b81e8ull, 0x0ull);
    {   /* 0051825e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x518263u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00518263u);
L_00518263: ;
    s3_instruction(c, 0x00518263u, 6u, 0x7809e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x780u));  /* 00518263 MOV EBX,dword ptr [ESI + 0x780] */
    s3_instruction(c, 0x00518269u, 2u, 0xdf3bull, 0x0ull);
    {   /* 00518269 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051826bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00518277; }  /* 0051826b JNE 0x518277 */
    s3_instruction(c, 0x0051826du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0051826d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518272u, 5u, 0x547b6de8ull, 0x0ull);
    {   /* 00518272 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x518277u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00518277u);
L_00518277: ;
    s3_instruction(c, 0x00518277u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00518277 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0051827au, 6u, 0x780b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x780u));  /* 0051827a MOV ESI,dword ptr [ESI + 0x780] */
    s3_instruction(c, 0x00518280u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051828c; }  /* 00518280 JNE 0x51828c */
    s3_instruction(c, 0x00518282u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00518282 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518287u, 5u, 0x547b58e8ull, 0x0ull);
    {   /* 00518287 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51828cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051828cu);
L_0051828c: ;
    s3_instruction(c, 0x0051828cu, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0051828c MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0051828fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0051828f MOV ECX,EBX */
    s3_instruction(c, 0x00518291u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00518291 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00518294u, 5u, 0xffef36aee8ull, 0x0ull);
    {   /* 00518294 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x518299u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00518299u);
    s3_instruction(c, 0x00518299u, 3u, 0xe05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe0u));  /* 00518299 MOV EBX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0051829cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051829c MOV ECX,ESI */
    s3_instruction(c, 0x0051829eu, 2u, 0xd82bull, 0x0ull);
    {   /* 0051829e SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x005182a0u, 5u, 0xffef367be8ull, 0x0ull);
    {   /* 005182a0 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x5182a5u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x005182a5u);
    s3_instruction(c, 0x005182a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005182a5 MOV ECX,EAX */
    s3_instruction(c, 0x005182a7u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 005182a7 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005182aau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005182aa SUB ESP,0x10 */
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
    s3_instruction(c, 0x005182adu, 2u, 0xe9d1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 005182ad SHR ECX,0x1 */
    s3_instruction(c, 0x005182afu, 2u, 0xc12bull, 0x0ull);
    {   /* 005182af SUB EAX,ECX */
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
    s3_instruction(c, 0x005182b1u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 005182b1 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x005182b3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005182b3 MOV EDI,ESP */
    s3_instruction(c, 0x005182b5u, 3u, 0xe475ffull, 0x0ull);
    {   /* 005182b5 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005182b8u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 005182b8 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005182bbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005182bb MOVSD */
    s3_instruction(c, 0x005182bcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005182bc MOVSD */
    s3_instruction(c, 0x005182bdu, 1u, 0x53ull, 0x0ull);
    {   /* 005182bd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005182beu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005182be MOVSD */
    s3_instruction(c, 0x005182bfu, 1u, 0x50ull, 0x0ull);
    {   /* 005182bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005182c0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 005182c0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005182c3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005182c3 MOVSD */
    s3_instruction(c, 0x005182c4u, 6u, 0x8091ffull, 0x0ull);
    {   /* 005182c4 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x5182cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005182cau);
    s3_instruction(c, 0x005182cau, 2u, 0xc085ull, 0x0ull);
    {   /* 005182ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005182ccu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005182dc; }  /* 005182cc JGE 0x5182dc */
    s3_instruction(c, 0x005182ceu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 005182ce PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005182d3u, 3u, 0xec75ffull, 0x0ull);
    {   /* 005182d3 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005182d6u, 1u, 0x50ull, 0x0ull);
    {   /* 005182d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005182d7u, 5u, 0x547b16e8ull, 0x0ull);
    {   /* 005182d7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5182dcu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005182dcu);
L_005182dc: ;
    s3_instruction(c, 0x005182dcu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005182dc AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005182e0u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005182e0 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005182e3u, 1u, 0x50ull, 0x0ull);
    {   /* 005182e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005182e4u, 5u, 0xffeea634e8ull, 0x0ull);
    {   /* 005182e4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5182e9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005182e9u);
    s3_instruction(c, 0x005182e9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005182e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005182ebu, 1u, 0x59ull, 0x0ull);
    {   /* 005182eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005182ecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005182f4; }  /* 005182ec JGE 0x5182f4 */
    s3_instruction(c, 0x005182eeu, 1u, 0x50ull, 0x0ull);
    {   /* 005182ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005182efu, 5u, 0x547af0e8ull, 0x0ull);
    {   /* 005182ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5182f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005182f4u);
L_005182f4: ;
    s3_instruction(c, 0x005182f4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005182f4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005182f7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005182f7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005182fbu, 2u, 0xc085ull, 0x0ull);
    {   /* 005182fb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005182fdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518305; }  /* 005182fd JE 0x518305 */
    s3_instruction(c, 0x005182ffu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005182ff MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00518301u, 1u, 0x50ull, 0x0ull);
    {   /* 00518301 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518302u, 3u, 0x851ffull, 0x0ull);
    {   /* 00518302 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x518305u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518305u);
L_00518305: ;
    s3_instruction(c, 0x00518305u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00518305 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00518308u, 1u, 0x5full, 0x0ull);
    {   /* 00518308 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00518309u, 1u, 0x5eull, 0x0ull);
    {   /* 00518309 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051830au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051830a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00518311u, 1u, 0x5bull, 0x0ull);
    {   /* 00518311 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00518312u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00518312 LEAVE */
    s3_instruction(c, 0x00518313u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00518313 RET */
}
void fn_00518314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00518314u, 5u, 0xa88cf0b8ull, 0x0ull);
    c->r[0] = 0xa88cf0u;  /* 00518314 MOV EAX,0xa88cf0 */
    s3_instruction(c, 0x00518319u, 5u, 0x54887ae8ull, 0x0ull);
    {   /* 00518319 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51831eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051831eu);
    s3_instruction(c, 0x0051831eu, 3u, 0x30ec83ull, 0x0ull);
    {   /* 0051831e SUB ESP,0x30 */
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
    s3_instruction(c, 0x00518321u, 1u, 0x53ull, 0x0ull);
    {   /* 00518321 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518322u, 1u, 0x56ull, 0x0ull);
    {   /* 00518322 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518323u, 1u, 0x57ull, 0x0ull);
    {   /* 00518323 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518324u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00518324 MOV EDI,ECX */
    s3_instruction(c, 0x00518326u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00518326 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x51832cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051832cu);
    s3_instruction(c, 0x0051832cu, 6u, 0x7888f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x788u));  /* 0051832c MOV ECX,dword ptr [EDI + 0x788] */
    s3_instruction(c, 0x00518332u, 6u, 0x78c8f2bull, 0x0ull);
    {   /* 00518332 SUB ECX,dword ptr [EDI + 0x78c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[7] + 0x78cu));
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
    s3_instruction(c, 0x00518338u, 2u, 0xd233ull, 0x0ull);
    {   /* 00518338 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051833au, 2u, 0xc103ull, 0x0ull);
    {   /* 0051833a ADD EAX,ECX */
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
    s3_instruction(c, 0x0051833cu, 5u, 0xea60b9ull, 0x0ull);
    c->r[1] = 0xea60u;  /* 0051833c MOV ECX,0xea60 */
    s3_instruction(c, 0x00518341u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x518341u);  /* 00518341 DIV ECX */
    s3_instruction(c, 0x00518343u, 5u, 0x59fbbull, 0x0ull);
    c->r[3] = 0x59fu;  /* 00518343 MOV EBX,0x59f */
    s3_instruction(c, 0x00518348u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00518348 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051834au, 1u, 0x59ull, 0x0ull);
    {   /* 0051834a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051834bu, 2u, 0xd82bull, 0x0ull);
    {   /* 0051834b SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x0051834du, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0051834d MOV EAX,EBX */
    s3_instruction(c, 0x0051834fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0051834f CDQ */
    s3_instruction(c, 0x00518350u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x518350u);  /* 00518350 IDIV ECX */
    s3_instruction(c, 0x00518352u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00518352 MOV ESI,EAX */
    s3_instruction(c, 0x00518354u, 2u, 0xf685ull, 0x0ull);
    {   /* 00518354 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518356u, 6u, 0x1998c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005184f5; }  /* 00518356 JL 0x5184f5 */
    s3_instruction(c, 0x0051835cu, 3u, 0x17fe83ull, 0x0ull);
    {   /* 0051835c CMP ESI,0x17 */
        uint32_t a_ = c->r[6], b_ = 0x17u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051835fu, 6u, 0x1908f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005184f5; }  /* 0051835f JG 0x5184f5 */
    s3_instruction(c, 0x00518365u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00518365 MOV EAX,EBX */
    s3_instruction(c, 0x00518367u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00518367 CDQ */
    s3_instruction(c, 0x00518368u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x518368u);  /* 00518368 IDIV ECX */
    s3_instruction(c, 0x0051836au, 4u, 0xec6583ull, 0x0ull);
    {   /* 0051836a AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051836eu, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 0051836e MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x00518371u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00518371 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518375u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00518375 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00518378u, 5u, 0xd8e68ull, 0x0ull);
    {   /* 00518378 PUSH 0xd8e */
        uint32_t v_ = 0xd8eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051837du, 1u, 0x50ull, 0x0ull);
    {   /* 0051837d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051837eu, 5u, 0x286482e8ull, 0x0ull);
    {   /* 0051837e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x518383u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00518383u);
    s3_instruction(c, 0x00518383u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00518383 MOV ECX,EAX */
    s3_instruction(c, 0x00518385u, 5u, 0xffeee0cbe8ull, 0x0ull);
    {   /* 00518385 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x51838au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0051838au);
    s3_instruction(c, 0x0051838au, 3u, 0xe875ffull, 0x0ull);
    {   /* 0051838a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051838du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0051838d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0051838fu, 1u, 0x56ull, 0x0ull);
    {   /* 0051838f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518390u, 1u, 0x50ull, 0x0ull);
    {   /* 00518390 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518391u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00518391 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00518394u, 1u, 0x50ull, 0x0ull);
    {   /* 00518394 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518395u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00518395 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00518399u, 5u, 0xfff2d7ade8ull, 0x0ull);
    {   /* 00518399 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x51839eu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0051839eu);
    s3_instruction(c, 0x0051839eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0051839e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005183a2u, 3u, 0x10c483ull, 0x0ull);
    {   /* 005183a2 ADD ESP,0x10 */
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
    s3_instruction(c, 0x005183a5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005183a5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005183a8u, 5u, 0xffeedf32e8ull, 0x0ull);
    {   /* 005183a8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5183adu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005183adu);
    s3_instruction(c, 0x005183adu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005183ad LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005183b0u, 1u, 0x50ull, 0x0ull);
    {   /* 005183b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005183b1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005183b1 MOV ECX,EDI */
    s3_instruction(c, 0x005183b3u, 5u, 0xfff0d894e8ull, 0x0ull);
    {   /* 005183b3 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x5183b8u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x005183b8u);
    s3_instruction(c, 0x005183b8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005183b8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005183bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 005183bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005183bdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005183bd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005183c1u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005183d0; }  /* 005183c1 JNE 0x5183d0 */
    s3_instruction(c, 0x005183c3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005183c3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005183c8u, 5u, 0x547a17e8ull, 0x0ull);
    {   /* 005183c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5183cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005183cdu);
    s3_instruction(c, 0x005183cdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005183cd MOV EAX,dword ptr [EBP + -0x10] */
L_005183d0: ;
    s3_instruction(c, 0x005183d0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005183d0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005183d2u, 2u, 0xff6aull, 0x0ull);
    {   /* 005183d2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005183d4u, 2u, 0xc6aull, 0x0ull);
    {   /* 005183d4 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005183d6u, 5u, 0x8268ull, 0x0ull);
    {   /* 005183d6 PUSH 0x82 */
        uint32_t v_ = 0x82u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005183dbu, 2u, 0xb6aull, 0x0ull);
    {   /* 005183db PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005183ddu, 5u, 0x17cbeull, 0x0ull);
    c->r[6] = 0x17cu;  /* 005183dd MOV ESI,0x17c */
    s3_instruction(c, 0x005183e2u, 1u, 0x56ull, 0x0ull);
    {   /* 005183e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005183e3u, 1u, 0x50ull, 0x0ull);
    {   /* 005183e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005183e4u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 005183e4 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x005183e7u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 005183e7 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5183edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005183edu);
    s3_instruction(c, 0x005183edu, 2u, 0xc085ull, 0x0ull);
    {   /* 005183ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005183efu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005183ff; }  /* 005183ef JGE 0x5183ff */
    s3_instruction(c, 0x005183f1u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 005183f1 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005183f6u, 3u, 0xe475ffull, 0x0ull);
    {   /* 005183f6 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005183f9u, 1u, 0x50ull, 0x0ull);
    {   /* 005183f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005183fau, 5u, 0x5479f3e8ull, 0x0ull);
    {   /* 005183fa CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5183ffu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005183ffu);
L_005183ff: ;
    s3_instruction(c, 0x005183ffu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005183ff LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00518402u, 1u, 0x50ull, 0x0ull);
    {   /* 00518402 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518403u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00518403 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x518409u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518409u);
    s3_instruction(c, 0x00518409u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00518409 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0051840cu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0051840c PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518411u, 1u, 0x50ull, 0x0ull);
    {   /* 00518411 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518412u, 5u, 0xffeea775e8ull, 0x0ull);
    {   /* 00518412 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x518417u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00518417u);
    s3_instruction(c, 0x00518417u, 2u, 0xc085ull, 0x0ull);
    {   /* 00518417 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518419u, 1u, 0x59ull, 0x0ull);
    {   /* 00518419 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051841au, 1u, 0x59ull, 0x0ull);
    {   /* 0051841a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051841bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00518423; }  /* 0051841b JGE 0x518423 */
    s3_instruction(c, 0x0051841du, 1u, 0x50ull, 0x0ull);
    {   /* 0051841d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051841eu, 5u, 0x5479c1e8ull, 0x0ull);
    {   /* 0051841e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x518423u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00518423u);
L_00518423: ;
    s3_instruction(c, 0x00518423u, 2u, 0x36aull, 0x0ull);
    {   /* 00518423 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518425u, 5u, 0xff68ull, 0x0ull);
    {   /* 00518425 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051842au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0051842a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0051842du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0051842d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00518431u, 5u, 0xffeeab75e8ull, 0x0ull);
    {   /* 00518431 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x518436u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00518436u);
    s3_instruction(c, 0x00518436u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00518436 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00518439u, 1u, 0x50ull, 0x0ull);
    {   /* 00518439 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051843au, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0051843a LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0051843du, 1u, 0x50ull, 0x0ull);
    {   /* 0051843d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051843eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0051843e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00518441u, 2u, 0x256aull, 0x0ull);
    {   /* 00518441 PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518443u, 1u, 0x50ull, 0x0ull);
    {   /* 00518443 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518444u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00518444 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00518448u, 5u, 0x4722bae8ull, 0x0ull);
    {   /* 00518448 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x51844du);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0051844du);
    s3_instruction(c, 0x0051844du, 1u, 0x59ull, 0x0ull);
    {   /* 0051844d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051844eu, 1u, 0x59ull, 0x0ull);
    {   /* 0051844e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051844fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051844f MOV ECX,EAX */
    s3_instruction(c, 0x00518451u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00518451 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00518455u, 5u, 0xfff1004be8ull, 0x0ull);
    {   /* 00518455 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x51845au);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0051845au);
    s3_instruction(c, 0x0051845au, 1u, 0x50ull, 0x0ull);
    {   /* 0051845a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051845bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0051845b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0051845eu, 5u, 0xfff0fdc3e8ull, 0x0ull);
    {   /* 0051845e CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x518463u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00518463u);
    s3_instruction(c, 0x00518463u, 1u, 0x51ull, 0x0ull);
    {   /* 00518463 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518464u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00518464 MOV ECX,ESP */
    s3_instruction(c, 0x00518466u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00518466 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00518469u, 1u, 0x50ull, 0x0ull);
    {   /* 00518469 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051846au, 5u, 0xfff0d66ee8ull, 0x0ull);
    {   /* 0051846a CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x51846fu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0051846fu);
    s3_instruction(c, 0x0051846fu, 2u, 0xb6aull, 0x0ull);
    {   /* 0051846f PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518471u, 1u, 0x56ull, 0x0ull);
    {   /* 00518471 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518472u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00518472 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00518475u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00518475 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00518479u, 5u, 0xffefc0f8e8ull, 0x0ull);
    {   /* 00518479 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x51847eu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0051847eu);
    s3_instruction(c, 0x0051847eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051847e MOV ECX,EAX */
    s3_instruction(c, 0x00518480u, 5u, 0xfff0f328e8ull, 0x0ull);
    {   /* 00518480 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x518485u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00518485u);
    s3_instruction(c, 0x00518485u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00518485 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00518488u, 2u, 0xc085ull, 0x0ull);
    {   /* 00518488 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051848au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0051848a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0051848eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518496; }  /* 0051848e JE 0x518496 */
    s3_instruction(c, 0x00518490u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00518490 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00518492u, 1u, 0x50ull, 0x0ull);
    {   /* 00518492 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518493u, 3u, 0x851ffull, 0x0ull);
    {   /* 00518493 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x518496u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518496u);
L_00518496: ;
    s3_instruction(c, 0x00518496u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00518496 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00518499u, 1u, 0x50ull, 0x0ull);
    {   /* 00518499 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051849au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0051849a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0051849eu, 5u, 0xffeea47ae8ull, 0x0ull);
    {   /* 0051849e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5184a3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005184a3u);
    s3_instruction(c, 0x005184a3u, 2u, 0xc085ull, 0x0ull);
    {   /* 005184a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005184a5u, 1u, 0x59ull, 0x0ull);
    {   /* 005184a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005184a6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005184ae; }  /* 005184a6 JGE 0x5184ae */
    s3_instruction(c, 0x005184a8u, 1u, 0x50ull, 0x0ull);
    {   /* 005184a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005184a9u, 5u, 0x547936e8ull, 0x0ull);
    {   /* 005184a9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5184aeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005184aeu);
L_005184ae: ;
    s3_instruction(c, 0x005184aeu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005184ae LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005184b1u, 1u, 0x50ull, 0x0ull);
    {   /* 005184b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005184b2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005184b2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005184b6u, 5u, 0xffeea462e8ull, 0x0ull);
    {   /* 005184b6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5184bbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005184bbu);
    s3_instruction(c, 0x005184bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 005184bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005184bdu, 1u, 0x59ull, 0x0ull);
    {   /* 005184bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005184beu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005184c6; }  /* 005184be JGE 0x5184c6 */
    s3_instruction(c, 0x005184c0u, 1u, 0x50ull, 0x0ull);
    {   /* 005184c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005184c1u, 5u, 0x54791ee8ull, 0x0ull);
    {   /* 005184c1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5184c6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005184c6u);
L_005184c6: ;
    s3_instruction(c, 0x005184c6u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 005184c6 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5184ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005184ccu);
    s3_instruction(c, 0x005184ccu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005184cc AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005184d0u, 6u, 0x7908789ull, 0x0ull);
    wr32((c->r[7] + 0x790u), (uint32_t)(c->r[0]));  /* 005184d0 MOV dword ptr [EDI + 0x790],EAX */
    s3_instruction(c, 0x005184d6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005184d6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005184d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005184d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005184dbu, 6u, 0x7949f89ull, 0x0ull);
    wr32((c->r[7] + 0x794u), (uint32_t)(c->r[3]));  /* 005184db MOV dword ptr [EDI + 0x794],EBX */
    s3_instruction(c, 0x005184e1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005184e9; }  /* 005184e1 JE 0x5184e9 */
    s3_instruction(c, 0x005184e3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005184e3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005184e5u, 1u, 0x50ull, 0x0ull);
    {   /* 005184e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005184e6u, 3u, 0x851ffull, 0x0ull);
    {   /* 005184e6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5184e9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005184e9u);
L_005184e9: ;
    s3_instruction(c, 0x005184e9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005184e9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005184edu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005184ed LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005184f0u, 5u, 0xffeeddeae8ull, 0x0ull);
    {   /* 005184f0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5184f5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005184f5u);
L_005184f5: ;
    s3_instruction(c, 0x005184f5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005184f5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005184f8u, 1u, 0x5full, 0x0ull);
    {   /* 005184f8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005184f9u, 1u, 0x5eull, 0x0ull);
    {   /* 005184f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005184fau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005184fa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00518501u, 1u, 0x5bull, 0x0ull);
    {   /* 00518501 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00518502u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00518502 LEAVE */
    s3_instruction(c, 0x00518503u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00518503 RET */
}
void fn_00518504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00518504u, 1u, 0x56ull, 0x0ull);
    {   /* 00518504 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518505u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00518505 MOV ESI,ECX */
    s3_instruction(c, 0x00518507u, 5u, 0x146d14e8ull, 0x0ull);
    {   /* 00518507 CALL 0x65f220 */
        c->r[4] -= 4; wr32(c->r[4], 0x51850cu);
        recomp_call(c, 0x65f220u);
    }
    s3_verify_return(c, 0x0051850cu);
    s3_instruction(c, 0x0051850cu, 7u, 0xc8be83ull, 0x0ull);
    {   /* 0051850c CMP dword ptr [ESI + 0xc8],0x0 */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x00518513u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051852f; }  /* 00518513 JNE 0x51852f */
    s3_instruction(c, 0x00518515u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00518515 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x51851bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051851bu);
    s3_instruction(c, 0x0051851bu, 6u, 0x790862bull, 0x0ull);
    {   /* 0051851b SUB EAX,dword ptr [ESI + 0x790] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x790u));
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
    s3_instruction(c, 0x00518521u, 5u, 0x4e203dull, 0x0ull);
    {   /* 00518521 CMP EAX,0x4e20 */
        uint32_t a_ = c->r[0], b_ = 0x4e20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518526u, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0051852f; }  /* 00518526 JLE 0x51852f */
    s3_instruction(c, 0x00518528u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00518528 MOV ECX,ESI */
    s3_instruction(c, 0x0051852au, 5u, 0xfffffde5e8ull, 0x0ull);
    {   /* 0051852a CALL 0x518314 */
        c->r[4] -= 4; wr32(c->r[4], 0x51852fu);
        CALL_FN(00518314);
    }
    s3_verify_return(c, 0x0051852fu);
L_0051852f: ;
    s3_instruction(c, 0x0051852fu, 1u, 0x5eull, 0x0ull);
    {   /* 0051852f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00518530u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00518530 RET */
}
void fn_00518531(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00518531u, 5u, 0xa88d44b8ull, 0x0ull);
    c->r[0] = 0xa88d44u;  /* 00518531 MOV EAX,0xa88d44 */
    s3_instruction(c, 0x00518536u, 5u, 0x54865de8ull, 0x0ull);
    {   /* 00518536 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51853bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051853bu);
    s3_instruction(c, 0x0051853bu, 3u, 0x50ec83ull, 0x0ull);
    {   /* 0051853b SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x0051853eu, 1u, 0x53ull, 0x0ull);
    {   /* 0051853e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051853fu, 1u, 0x56ull, 0x0ull);
    {   /* 0051853f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518540u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00518540 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518542u, 1u, 0x57ull, 0x0ull);
    {   /* 00518542 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518543u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00518543 MOV EDI,ECX */
    s3_instruction(c, 0x00518545u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00518545 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00518548u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00518548 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0051854bu, 5u, 0xd7e68ull, 0x0ull);
    {   /* 0051854b PUSH 0xd7e */
        uint32_t v_ = 0xd7eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518550u, 1u, 0x50ull, 0x0ull);
    {   /* 00518550 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518551u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00518551 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00518554u, 5u, 0x2862ace8ull, 0x0ull);
    {   /* 00518554 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x518559u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00518559u);
    s3_instruction(c, 0x00518559u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00518559 MOV ECX,EAX */
    s3_instruction(c, 0x0051855bu, 5u, 0xffeedd16e8ull, 0x0ull);
    {   /* 0051855b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x518560u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00518560u);
    s3_instruction(c, 0x00518560u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00518560 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00518562u, 3u, 0x875ffull, 0x0ull);
    {   /* 00518562 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518565u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00518565 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00518569u, 1u, 0x50ull, 0x0ull);
    {   /* 00518569 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051856au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0051856a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0051856du, 1u, 0x50ull, 0x0ull);
    {   /* 0051856d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051856eu, 5u, 0xffefe2aee8ull, 0x0ull);
    {   /* 0051856e CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x518573u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00518573u);
    s3_instruction(c, 0x00518573u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00518573 ADD ESP,0xc */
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
    s3_instruction(c, 0x00518576u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00518576 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00518579u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00518579 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0051857cu, 5u, 0xffeea0dde8ull, 0x0ull);
    {   /* 0051857c CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x518581u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00518581u);
    s3_instruction(c, 0x00518581u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00518581 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00518584u, 1u, 0x50ull, 0x0ull);
    {   /* 00518584 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518585u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00518585 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x51858bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051858bu);
    s3_instruction(c, 0x0051858bu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0051858b MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00518590u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00518590 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00518593u, 1u, 0x56ull, 0x0ull);
    {   /* 00518593 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518594u, 1u, 0x50ull, 0x0ull);
    {   /* 00518594 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518595u, 5u, 0xffeea5f2e8ull, 0x0ull);
    {   /* 00518595 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x51859au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0051859au);
    s3_instruction(c, 0x0051859au, 2u, 0xc33bull, 0x0ull);
    {   /* 0051859a CMP EAX,EBX */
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
    s3_instruction(c, 0x0051859cu, 1u, 0x59ull, 0x0ull);
    {   /* 0051859c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051859du, 1u, 0x59ull, 0x0ull);
    {   /* 0051859d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051859eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005185a6; }  /* 0051859e JGE 0x5185a6 */
    s3_instruction(c, 0x005185a0u, 1u, 0x50ull, 0x0ull);
    {   /* 005185a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005185a1u, 5u, 0x54783ee8ull, 0x0ull);
    {   /* 005185a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5185a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005185a6u);
L_005185a6: ;
    s3_instruction(c, 0x005185a6u, 1u, 0x56ull, 0x0ull);
    {   /* 005185a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005185a7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 005185a7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005185aau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005185aa MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005185aeu, 5u, 0xffeea9d2e8ull, 0x0ull);
    {   /* 005185ae CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5185b3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005185b3u);
    s3_instruction(c, 0x005185b3u, 1u, 0x53ull, 0x0ull);
    {   /* 005185b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005185b4u, 1u, 0x53ull, 0x0ull);
    {   /* 005185b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005185b5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005185b5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005185b8u, 1u, 0x50ull, 0x0ull);
    {   /* 005185b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005185b9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005185b9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005185bcu, 1u, 0x50ull, 0x0ull);
    {   /* 005185bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005185bdu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005185bd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005185c0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005185c0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005185c4u, 5u, 0xffefc0c3e8ull, 0x0ull);
    {   /* 005185c4 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x5185c9u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x005185c9u);
    s3_instruction(c, 0x005185c9u, 1u, 0x51ull, 0x0ull);
    {   /* 005185c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005185cau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005185ca MOV ECX,ESP */
    s3_instruction(c, 0x005185ccu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 005185cc MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x005185cfu, 1u, 0x50ull, 0x0ull);
    {   /* 005185cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005185d0u, 5u, 0xffeeadade8ull, 0x0ull);
    {   /* 005185d0 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5185d5u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x005185d5u);
    s3_instruction(c, 0x005185d5u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 005185d5 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005185d8u, 1u, 0x50ull, 0x0ull);
    {   /* 005185d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005185d9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005185d9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005185ddu, 5u, 0xffeede90e8ull, 0x0ull);
    {   /* 005185dd CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5185e2u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005185e2u);
    s3_instruction(c, 0x005185e2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005185e2 MOV ECX,EAX */
    s3_instruction(c, 0x005185e4u, 5u, 0xffeea097e8ull, 0x0ull);
    {   /* 005185e4 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5185e9u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005185e9u);
    s3_instruction(c, 0x005185e9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005185e9 MOV ECX,EAX */
    s3_instruction(c, 0x005185ebu, 5u, 0xffeeb4a3e8ull, 0x0ull);
    {   /* 005185eb CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5185f0u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005185f0u);
    s3_instruction(c, 0x005185f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005185f0 MOV ECX,EAX */
    s3_instruction(c, 0x005185f2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005185f2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005185f6u, 5u, 0xffeeacb7e8ull, 0x0ull);
    {   /* 005185f6 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5185fbu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005185fbu);
    s3_instruction(c, 0x005185fbu, 2u, 0xc33bull, 0x0ull);
    {   /* 005185fb CMP EAX,EBX */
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
    s3_instruction(c, 0x005185fdu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005185fd MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00518600u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00518600 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00518603u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 00518603 MOV ESI,0x80004002 */
    s3_instruction(c, 0x00518608u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518624; }  /* 00518608 JE 0x518624 */
    s3_instruction(c, 0x0051860au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0051860a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051860du, 1u, 0x50ull, 0x0ull);
    {   /* 0051860d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051860eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0051860e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00518611u, 5u, 0xffeecc97e8ull, 0x0ull);
    {   /* 00518611 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x518616u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00518616u);
    s3_instruction(c, 0x00518616u, 2u, 0xc33bull, 0x0ull);
    {   /* 00518616 CMP EAX,EBX */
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
    s3_instruction(c, 0x00518618u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00518624; }  /* 00518618 JGE 0x518624 */
    s3_instruction(c, 0x0051861au, 2u, 0xc63bull, 0x0ull);
    {   /* 0051861a CMP EAX,ESI */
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
    s3_instruction(c, 0x0051861cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518624; }  /* 0051861c JE 0x518624 */
    s3_instruction(c, 0x0051861eu, 1u, 0x50ull, 0x0ull);
    {   /* 0051861e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051861fu, 5u, 0x5477c0e8ull, 0x0ull);
    {   /* 0051861f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x518624u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00518624u);
L_00518624: ;
    s3_instruction(c, 0x00518624u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00518624 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00518627u, 1u, 0x50ull, 0x0ull);
    {   /* 00518627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518628u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00518628 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0051862cu, 5u, 0xffeea2ece8ull, 0x0ull);
    {   /* 0051862c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x518631u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00518631u);
    s3_instruction(c, 0x00518631u, 2u, 0xc33bull, 0x0ull);
    {   /* 00518631 CMP EAX,EBX */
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
    s3_instruction(c, 0x00518633u, 1u, 0x59ull, 0x0ull);
    {   /* 00518633 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00518634u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051863c; }  /* 00518634 JGE 0x51863c */
    s3_instruction(c, 0x00518636u, 1u, 0x50ull, 0x0ull);
    {   /* 00518636 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518637u, 5u, 0x5477a8e8ull, 0x0ull);
    {   /* 00518637 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51863cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051863cu);
L_0051863c: ;
    s3_instruction(c, 0x0051863cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0051863c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0051863fu, 1u, 0x50ull, 0x0ull);
    {   /* 0051863f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518640u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00518640 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00518644u, 5u, 0xffeea2d4e8ull, 0x0ull);
    {   /* 00518644 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x518649u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00518649u);
    s3_instruction(c, 0x00518649u, 2u, 0xc33bull, 0x0ull);
    {   /* 00518649 CMP EAX,EBX */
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
    s3_instruction(c, 0x0051864bu, 1u, 0x59ull, 0x0ull);
    {   /* 0051864b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051864cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00518654; }  /* 0051864c JGE 0x518654 */
    s3_instruction(c, 0x0051864eu, 1u, 0x50ull, 0x0ull);
    {   /* 0051864e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051864fu, 5u, 0x547790e8ull, 0x0ull);
    {   /* 0051864f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x518654u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00518654u);
L_00518654: ;
    s3_instruction(c, 0x00518654u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00518654 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00518657u, 1u, 0x50ull, 0x0ull);
    {   /* 00518657 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518658u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00518658 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0051865cu, 5u, 0xffeea2bce8ull, 0x0ull);
    {   /* 0051865c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x518661u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00518661u);
    s3_instruction(c, 0x00518661u, 2u, 0xc33bull, 0x0ull);
    {   /* 00518661 CMP EAX,EBX */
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
    s3_instruction(c, 0x00518663u, 1u, 0x59ull, 0x0ull);
    {   /* 00518663 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00518664u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051866c; }  /* 00518664 JGE 0x51866c */
    s3_instruction(c, 0x00518666u, 1u, 0x50ull, 0x0ull);
    {   /* 00518666 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518667u, 5u, 0x547778e8ull, 0x0ull);
    {   /* 00518667 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51866cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0051866cu);
L_0051866c: ;
    s3_instruction(c, 0x0051866cu, 1u, 0x53ull, 0x0ull);
    {   /* 0051866c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051866du, 1u, 0x53ull, 0x0ull);
    {   /* 0051866d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051866eu, 1u, 0x51ull, 0x0ull);
    {   /* 0051866e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051866fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0051866f MOV EAX,ESP */
    s3_instruction(c, 0x00518671u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00518671 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00518674u, 5u, 0xd8568ull, 0x0ull);
    {   /* 00518674 PUSH 0xd85 */
        uint32_t v_ = 0xd85u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518679u, 1u, 0x50ull, 0x0ull);
    {   /* 00518679 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051867au, 5u, 0x286186e8ull, 0x0ull);
    {   /* 0051867a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x51867fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0051867fu);
    s3_instruction(c, 0x0051867fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051867f MOV ECX,EAX */
    s3_instruction(c, 0x00518681u, 5u, 0xffeedc0ce8ull, 0x0ull);
    {   /* 00518681 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x518686u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00518686u);
    s3_instruction(c, 0x00518686u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00518686 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00518689u, 1u, 0x50ull, 0x0ull);
    {   /* 00518689 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051868au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0051868a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0051868du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0051868d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00518691u, 5u, 0xffee9fa5e8ull, 0x0ull);
    {   /* 00518691 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x518696u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00518696u);
    s3_instruction(c, 0x00518696u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00518696 MOV ECX,EAX */
    s3_instruction(c, 0x00518698u, 5u, 0xffeeb298e8ull, 0x0ull);
    {   /* 00518698 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x51869du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0051869du);
    s3_instruction(c, 0x0051869du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051869d MOV ECX,EAX */
    s3_instruction(c, 0x0051869fu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0051869f MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x005186a3u, 5u, 0xffeeac0ae8ull, 0x0ull);
    {   /* 005186a3 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5186a8u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005186a8u);
    s3_instruction(c, 0x005186a8u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005186a8 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x005186abu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005186ab LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005186aeu, 6u, 0x7808f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x780u);  /* 005186ae LEA ECX,dword ptr [EDI + 0x780] */
    s3_instruction(c, 0x005186b4u, 1u, 0x50ull, 0x0ull);
    {   /* 005186b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005186b5u, 5u, 0xfff05e6de8ull, 0x0ull);
    {   /* 005186b5 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5186bau);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005186bau);
    s3_instruction(c, 0x005186bau, 2u, 0xc33bull, 0x0ull);
    {   /* 005186ba CMP EAX,EBX */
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
    s3_instruction(c, 0x005186bcu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005186c8; }  /* 005186bc JGE 0x5186c8 */
    s3_instruction(c, 0x005186beu, 2u, 0xc63bull, 0x0ull);
    {   /* 005186be CMP EAX,ESI */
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
    s3_instruction(c, 0x005186c0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005186c8; }  /* 005186c0 JE 0x5186c8 */
    s3_instruction(c, 0x005186c2u, 1u, 0x50ull, 0x0ull);
    {   /* 005186c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005186c3u, 5u, 0x54771ce8ull, 0x0ull);
    {   /* 005186c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5186c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005186c8u);
L_005186c8: ;
    s3_instruction(c, 0x005186c8u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 005186c8 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005186cbu, 1u, 0x50ull, 0x0ull);
    {   /* 005186cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005186ccu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005186cc MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005186d0u, 5u, 0xffeea248e8ull, 0x0ull);
    {   /* 005186d0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5186d5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005186d5u);
    s3_instruction(c, 0x005186d5u, 2u, 0xc33bull, 0x0ull);
    {   /* 005186d5 CMP EAX,EBX */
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
    s3_instruction(c, 0x005186d7u, 1u, 0x59ull, 0x0ull);
    {   /* 005186d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005186d8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005186e0; }  /* 005186d8 JGE 0x5186e0 */
    s3_instruction(c, 0x005186dau, 1u, 0x50ull, 0x0ull);
    {   /* 005186da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005186dbu, 5u, 0x547704e8ull, 0x0ull);
    {   /* 005186db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5186e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005186e0u);
L_005186e0: ;
    s3_instruction(c, 0x005186e0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005186e0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005186e3u, 2u, 0xc33bull, 0x0ull);
    {   /* 005186e3 CMP EAX,EBX */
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
    s3_instruction(c, 0x005186e5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005186e5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005186e8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005186f0; }  /* 005186e8 JE 0x5186f0 */
    s3_instruction(c, 0x005186eau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005186ea MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005186ecu, 1u, 0x50ull, 0x0ull);
    {   /* 005186ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005186edu, 3u, 0x851ffull, 0x0ull);
    {   /* 005186ed CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5186f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005186f0u);
L_005186f0: ;
    s3_instruction(c, 0x005186f0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005186f0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005186f4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005186f4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005186f7u, 5u, 0xffee9f62e8ull, 0x0ull);
    {   /* 005186f7 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5186fcu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005186fcu);
    s3_instruction(c, 0x005186fcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005186fc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005186ffu, 1u, 0x5full, 0x0ull);
    {   /* 005186ff POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00518700u, 1u, 0x5eull, 0x0ull);
    {   /* 00518700 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00518701u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00518701 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00518708u, 1u, 0x5bull, 0x0ull);
    {   /* 00518708 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00518709u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00518709 LEAVE */
    s3_instruction(c, 0x0051870au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051870a RET 0x4 */
}
void fn_0051876c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051876cu, 5u, 0xa88d60b8ull, 0x0ull);
    c->r[0] = 0xa88d60u;  /* 0051876c MOV EAX,0xa88d60 */
    s3_instruction(c, 0x00518771u, 5u, 0x548422e8ull, 0x0ull);
    {   /* 00518771 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x518776u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00518776u);
    s3_instruction(c, 0x00518776u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00518776 SUB ESP,0x20 */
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
    s3_instruction(c, 0x00518779u, 4u, 0xb087d83ull, 0x0ull);
    {   /* 00518779 CMP dword ptr [EBP + 0x8],0xb */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051877du, 1u, 0x56ull, 0x0ull);
    {   /* 0051877d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051877eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051877e MOV ESI,ECX */
    s3_instruction(c, 0x00518780u, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005187c8; }  /* 00518780 JE 0x5187c8 */
    s3_instruction(c, 0x00518782u, 4u, 0x27087d83ull, 0x0ull);
    {   /* 00518782 CMP dword ptr [EBP + 0x8],0x27 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x27u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518786u, 6u, 0x82850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0051880e; }  /* 00518786 JNE 0x51880e */
    s3_instruction(c, 0x0051878cu, 2u, 0x7b6aull, 0x0ull);
    {   /* 0051878c PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051878eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0051878e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00518791u, 5u, 0x1d4238e8ull, 0x0ull);
    {   /* 00518791 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x518796u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00518796u);
    s3_instruction(c, 0x00518796u, 2u, 0x276aull, 0x0ull);
    {   /* 00518796 PUSH 0x27 */
        uint32_t v_ = 0x27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518798u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00518798 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0051879bu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0051879b MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005187a2u, 5u, 0xffeedda2e8ull, 0x0ull);
    {   /* 005187a2 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5187a7u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005187a7u);
    s3_instruction(c, 0x005187a7u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005187a7 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005187adu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005187ad LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005187b0u, 1u, 0x50ull, 0x0ull);
    {   /* 005187b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005187b1u, 5u, 0xfff7dbc5e8ull, 0x0ull);
    {   /* 005187b1 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5187b6u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005187b6u);
    s3_instruction(c, 0x005187b6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005187b6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005187b8u, 2u, 0x16aull, 0x0ull);
    {   /* 005187b8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005187bau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005187ba MOV ECX,ESI */
    s3_instruction(c, 0x005187bcu, 3u, 0x3450ffull, 0x0ull);
    {   /* 005187bc CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x5187bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005187bfu);
    s3_instruction(c, 0x005187bfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005187bf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005187c3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005187c3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005187c6u, 2u, 0x41ebull, 0x0ull);
    goto L_00518809;  /* 005187c6 JMP 0x518809 */
L_005187c8: ;
    s3_instruction(c, 0x005187c8u, 2u, 0x7b6aull, 0x0ull);
    {   /* 005187c8 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005187cau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005187ca LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005187cdu, 5u, 0x1d41fce8ull, 0x0ull);
    {   /* 005187cd CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5187d2u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005187d2u);
    s3_instruction(c, 0x005187d2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005187d2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005187d6u, 2u, 0xb6aull, 0x0ull);
    {   /* 005187d6 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005187d8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005187d8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005187dbu, 5u, 0xffeedd69e8ull, 0x0ull);
    {   /* 005187db CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5187e0u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005187e0u);
    s3_instruction(c, 0x005187e0u, 2u, 0x16aull, 0x0ull);
    {   /* 005187e0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005187e2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005187e2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005187e5u, 5u, 0xffeedd5fe8ull, 0x0ull);
    {   /* 005187e5 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5187eau);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005187eau);
    s3_instruction(c, 0x005187eau, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005187ea MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005187f0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005187f0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005187f3u, 1u, 0x50ull, 0x0ull);
    {   /* 005187f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005187f4u, 5u, 0xfff7db82e8ull, 0x0ull);
    {   /* 005187f4 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5187f9u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005187f9u);
    s3_instruction(c, 0x005187f9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005187f9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005187fbu, 2u, 0x16aull, 0x0ull);
    {   /* 005187fb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005187fdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005187fd MOV ECX,ESI */
    s3_instruction(c, 0x005187ffu, 3u, 0x3450ffull, 0x0ull);
    {   /* 005187ff CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x518802u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518802u);
    s3_instruction(c, 0x00518802u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00518802 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518806u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00518806 LEA ECX,dword ptr [EBP + -0x18] */
L_00518809: ;
    s3_instruction(c, 0x00518809u, 5u, 0xfff104e3e8ull, 0x0ull);
    {   /* 00518809 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x51880eu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0051880eu);
L_0051880e: ;
    s3_instruction(c, 0x0051880eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051880e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00518811u, 1u, 0x5eull, 0x0ull);
    {   /* 00518811 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00518812u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00518812 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00518819u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00518819 LEAVE */
    s3_instruction(c, 0x0051881au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051881a RET 0x4 */
}
void fn_0051881d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051881du, 1u, 0x55ull, 0x0ull);
    {   /* 0051881d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051881eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0051881e MOV EBP,ESP */
    s3_instruction(c, 0x00518820u, 1u, 0x51ull, 0x0ull);
    {   /* 00518820 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518821u, 1u, 0x56ull, 0x0ull);
    {   /* 00518821 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518822u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00518822 MOV ESI,ECX */
    s3_instruction(c, 0x00518824u, 7u, 0x190be83ull, 0x0ull);
    {   /* 00518824 CMP dword ptr [ESI + 0x190],0x0 */
        uint32_t ad_ = (c->r[6] + 0x190u);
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
    s3_instruction(c, 0x0051882bu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051884f; }  /* 0051882b JE 0x51884f */
    s3_instruction(c, 0x0051882du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0051882d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518831u, 2u, 0xb6aull, 0x0ull);
    {   /* 00518831 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518833u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00518833 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00518836u, 1u, 0x50ull, 0x0ull);
    {   /* 00518836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518837u, 5u, 0x1e4258e8ull, 0x0ull);
    {   /* 00518837 CALL 0x6fca94 */
        c->r[4] -= 4; wr32(c->r[4], 0x51883cu);
        CALL_FN(006fca94);
    }
    s3_verify_return(c, 0x0051883cu);
    s3_instruction(c, 0x0051883cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0051883c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051883eu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051884f; }  /* 0051883e JE 0x51884f */
    s3_instruction(c, 0x00518840u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 00518840 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00518844u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051884f; }  /* 00518844 JNE 0x51884f */
    s3_instruction(c, 0x00518846u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00518846 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00518848u, 2u, 0xb6aull, 0x0ull);
    {   /* 00518848 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051884au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051884a MOV ECX,ESI */
    s3_instruction(c, 0x0051884cu, 3u, 0x6850ffull, 0x0ull);
    {   /* 0051884c CALL dword ptr [EAX + 0x68] */
        uint32_t t_ = rd32((c->r[0] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], 0x51884fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051884fu);
L_0051884f: ;
    s3_instruction(c, 0x0051884fu, 1u, 0x5eull, 0x0ull);
    {   /* 0051884f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00518850u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00518850 LEAVE */
    s3_instruction(c, 0x00518851u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00518851 RET */
}
void fn_00518852(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00518852u, 1u, 0x56ull, 0x0ull);
    {   /* 00518852 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518853u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00518853 MOV ESI,ECX */
    s3_instruction(c, 0x00518855u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00518855 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00518859u, 5u, 0xffeeddcbe8ull, 0x0ull);
    {   /* 00518859 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x51885eu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0051885eu);
    s3_instruction(c, 0x0051885eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0051885e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518862u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00518862 MOV ECX,ESI */
    s3_instruction(c, 0x00518864u, 6u, 0x7848689ull, 0x0ull);
    wr32((c->r[6] + 0x784u), (uint32_t)(c->r[0]));  /* 00518864 MOV dword ptr [ESI + 0x784],EAX */
    s3_instruction(c, 0x0051886au, 5u, 0x1e43dfe8ull, 0x0ull);
    {   /* 0051886a CALL 0x6fcc4e */
        c->r[4] -= 4; wr32(c->r[4], 0x51886fu);
        CALL_FN(006fcc4e);
    }
    s3_verify_return(c, 0x0051886fu);
    s3_instruction(c, 0x0051886fu, 1u, 0x5eull, 0x0ull);
    {   /* 0051886f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00518870u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00518870 RET 0x4 */
}
void fn_00518873(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00518873u, 5u, 0xa88db4b8ull, 0x0ull);
    c->r[0] = 0xa88db4u;  /* 00518873 MOV EAX,0xa88db4 */
    s3_instruction(c, 0x00518878u, 5u, 0x54831be8ull, 0x0ull);
    {   /* 00518878 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51887du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051887du);
    s3_instruction(c, 0x0051887du, 3u, 0x28ec83ull, 0x0ull);
    {   /* 0051887d SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00518880u, 1u, 0x53ull, 0x0ull);
    {   /* 00518880 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518881u, 1u, 0x56ull, 0x0ull);
    {   /* 00518881 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518882u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00518882 MOV ESI,ECX */
    s3_instruction(c, 0x00518884u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00518884 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518887u, 1u, 0x57ull, 0x0ull);
    {   /* 00518887 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518888u, 5u, 0xfff0be7fe8ull, 0x0ull);
    {   /* 00518888 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x51888du);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0051888du);
    s3_instruction(c, 0x0051888du, 4u, 0xec6583ull, 0x0ull);
    {   /* 0051888d AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518891u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 00518891 MOVZX EAX,AX */
    s3_instruction(c, 0x00518894u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00518894 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518898u, 2u, 0xc085ull, 0x0ull);
    {   /* 00518898 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051889au, 6u, 0x18f8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00518a2f; }  /* 0051889a JLE 0x518a2f */
    s3_instruction(c, 0x005188a0u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 005188a0 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x005188a3u, 5u, 0xaf39a4bbull, 0x0ull);
    c->r[3] = 0xaf39a4u;  /* 005188a3 MOV EBX,0xaf39a4 */
L_005188a8: ;
    s3_instruction(c, 0x005188a8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005188a8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005188abu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 005188ab LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005188aeu, 1u, 0x50ull, 0x0ull);
    {   /* 005188ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005188afu, 5u, 0xfff56a58e8ull, 0x0ull);
    {   /* 005188af CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x5188b4u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x005188b4u);
    s3_instruction(c, 0x005188b4u, 1u, 0x50ull, 0x0ull);
    {   /* 005188b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005188b5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005188b5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005188b8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005188b8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005188bcu, 5u, 0xffeff908e8ull, 0x0ull);
    {   /* 005188bc CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5188c1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005188c1u);
    s3_instruction(c, 0x005188c1u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 005188c1 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005188c4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005188c4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005188c8u, 2u, 0xff33ull, 0x0ull);
    {   /* 005188c8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005188cau, 2u, 0xc73bull, 0x0ull);
    {   /* 005188ca CMP EAX,EDI */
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
    s3_instruction(c, 0x005188ccu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005188d8; }  /* 005188cc JE 0x5188d8 */
    s3_instruction(c, 0x005188ceu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005188ce ADD EAX,-0xc */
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
    s3_instruction(c, 0x005188d1u, 1u, 0x50ull, 0x0ull);
    {   /* 005188d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005188d2u, 5u, 0xfff1043ce8ull, 0x0ull);
    {   /* 005188d2 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x5188d7u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x005188d7u);
    s3_instruction(c, 0x005188d7u, 1u, 0x59ull, 0x0ull);
    {   /* 005188d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005188d8: ;
    s3_instruction(c, 0x005188d8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005188d8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005188dbu, 5u, 0xffeedd13e8ull, 0x0ull);
    {   /* 005188db CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5188e0u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005188e0u);
    s3_instruction(c, 0x005188e0u, 1u, 0x57ull, 0x0ull);
    {   /* 005188e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005188e1u, 1u, 0x57ull, 0x0ull);
    {   /* 005188e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005188e2u, 1u, 0x53ull, 0x0ull);
    {   /* 005188e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005188e3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005188e3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005188e6u, 3u, 0xf34588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((uint8_t)c->r[0]));  /* 005188e6 MOV byte ptr [EBP + -0xd],AL */
    s3_instruction(c, 0x005188e9u, 5u, 0xfff4e722e8ull, 0x0ull);
    {   /* 005188e9 CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x5188eeu);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x005188eeu);
    s3_instruction(c, 0x005188eeu, 1u, 0x50ull, 0x0ull);
    {   /* 005188ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005188efu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005188ef LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005188f2u, 1u, 0x50ull, 0x0ull);
    {   /* 005188f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005188f3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005188f3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005188f6u, 5u, 0xfff5aea4e8ull, 0x0ull);
    {   /* 005188f6 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x5188fbu);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x005188fbu);
    s3_instruction(c, 0x005188fbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005188fb MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005188feu, 2u, 0xc73bull, 0x0ull);
    {   /* 005188fe CMP EAX,EDI */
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
    s3_instruction(c, 0x00518900u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00518900 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00518904u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518909; }  /* 00518904 JE 0x518909 */
    s3_instruction(c, 0x00518906u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 00518906 MOV EDI,dword ptr [EAX + -0x4] */
L_00518909: ;
    s3_instruction(c, 0x00518909u, 2u, 0x6aull, 0x0ull);
    {   /* 00518909 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051890bu, 2u, 0x6aull, 0x0ull);
    {   /* 0051890b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051890du, 1u, 0x53ull, 0x0ull);
    {   /* 0051890d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051890eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0051890e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00518911u, 5u, 0xfff4e6fae8ull, 0x0ull);
    {   /* 00518911 CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x518916u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x00518916u);
    s3_instruction(c, 0x00518916u, 2u, 0xf82bull, 0x0ull);
    {   /* 00518916 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518918u, 3u, 0x3ef83ull, 0x0ull);
    {   /* 00518918 SUB EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051891bu, 1u, 0x57ull, 0x0ull);
    {   /* 0051891b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051891cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0051891c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0051891fu, 1u, 0x50ull, 0x0ull);
    {   /* 0051891f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518920u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00518920 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00518923u, 5u, 0xfff5ae93e8ull, 0x0ull);
    {   /* 00518923 CALL 0x4737bb */
        c->r[4] -= 4; wr32(c->r[4], 0x518928u);
        recomp_call(c, 0x4737bbu);
    }
    s3_verify_return(c, 0x00518928u);
    s3_instruction(c, 0x00518928u, 2u, 0x16aull, 0x0ull);
    {   /* 00518928 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051892au, 1u, 0x5full, 0x0ull);
    {   /* 0051892a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0051892bu, 1u, 0x57ull, 0x0ull);
    {   /* 0051892b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051892cu, 2u, 0x6aull, 0x0ull);
    {   /* 0051892c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051892eu, 1u, 0x57ull, 0x0ull);
    {   /* 0051892e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051892fu, 5u, 0x40068ull, 0x0ull);
    {   /* 0051892f PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518934u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00518934 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00518937u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00518937 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0051893bu, 5u, 0xffefdd34e8ull, 0x0ull);
    {   /* 0051893b CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0x518940u);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x00518940u);
    s3_instruction(c, 0x00518940u, 1u, 0x50ull, 0x0ull);
    {   /* 00518940 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518941u, 5u, 0x287dade8ull, 0x0ull);
    {   /* 00518941 CALL 0x7a06f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x518946u);
        recomp_call(c, 0x7a06f3u);
    }
    s3_verify_return(c, 0x00518946u);
    s3_instruction(c, 0x00518946u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00518946 ADD ESP,0xc */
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
    s3_instruction(c, 0x00518949u, 2u, 0xff6aull, 0x0ull);
    {   /* 00518949 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051894bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0051894b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0051894eu, 5u, 0xffefddcce8ull, 0x0ull);
    {   /* 0051894e CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0x518953u);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x00518953u);
    s3_instruction(c, 0x00518953u, 1u, 0x53ull, 0x0ull);
    {   /* 00518953 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518954u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00518954 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00518957u, 1u, 0x50ull, 0x0ull);
    {   /* 00518957 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518958u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00518958 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0051895bu, 5u, 0xfff63ff7e8ull, 0x0ull);
    {   /* 0051895b CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x518960u);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x00518960u);
    s3_instruction(c, 0x00518960u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00518960 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00518963u, 1u, 0x51ull, 0x0ull);
    {   /* 00518963 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518964u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00518964 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00518967u, 1u, 0x51ull, 0x0ull);
    {   /* 00518967 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518968u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00518968 MOV ECX,EAX */
    s3_instruction(c, 0x0051896au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0051896a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0051896eu, 5u, 0xfff5ade9e8ull, 0x0ull);
    {   /* 0051896e CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x518973u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00518973u);
    s3_instruction(c, 0x00518973u, 1u, 0x50ull, 0x0ull);
    {   /* 00518973 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518974u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00518974 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00518977u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00518977 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0051897bu, 5u, 0xffeff849e8ull, 0x0ull);
    {   /* 0051897b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x518980u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00518980u);
    s3_instruction(c, 0x00518980u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00518980 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00518983u, 2u, 0xc085ull, 0x0ull);
    {   /* 00518983 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518985u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00518985 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00518989u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518995; }  /* 00518989 JE 0x518995 */
    s3_instruction(c, 0x0051898bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0051898b ADD EAX,-0xc */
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
    s3_instruction(c, 0x0051898eu, 1u, 0x50ull, 0x0ull);
    {   /* 0051898e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051898fu, 5u, 0xfff1037fe8ull, 0x0ull);
    {   /* 0051898f CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x518994u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00518994u);
    s3_instruction(c, 0x00518994u, 1u, 0x59ull, 0x0ull);
    {   /* 00518994 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00518995: ;
    s3_instruction(c, 0x00518995u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00518995 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00518998u, 2u, 0xc085ull, 0x0ull);
    {   /* 00518998 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051899au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0051899a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0051899eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005189aa; }  /* 0051899e JE 0x5189aa */
    s3_instruction(c, 0x005189a0u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005189a0 ADD EAX,-0xc */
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
    s3_instruction(c, 0x005189a3u, 1u, 0x50ull, 0x0ull);
    {   /* 005189a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005189a4u, 5u, 0xfff1036ae8ull, 0x0ull);
    {   /* 005189a4 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x5189a9u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x005189a9u);
    s3_instruction(c, 0x005189a9u, 1u, 0x59ull, 0x0ull);
    {   /* 005189a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005189aa: ;
    s3_instruction(c, 0x005189aau, 4u, 0xf345b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xfffffff3u)));  /* 005189aa MOVZX EAX,byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x005189aeu, 3u, 0xe883ull, 0x0ull);
    {   /* 005189ae SUB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x005189b1u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005189d7; }  /* 005189b1 JE 0x5189d7 */
    s3_instruction(c, 0x005189b3u, 1u, 0x48ull, 0x0ull);
    {   /* 005189b3 DEC EAX */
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
    s3_instruction(c, 0x005189b4u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_005189ce; }  /* 005189b4 JE 0x5189ce */
    s3_instruction(c, 0x005189b6u, 1u, 0x48ull, 0x0ull);
    {   /* 005189b6 DEC EAX */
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
    s3_instruction(c, 0x005189b7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005189c5; }  /* 005189b7 JE 0x5189c5 */
    s3_instruction(c, 0x005189b9u, 1u, 0x48ull, 0x0ull);
    {   /* 005189b9 DEC EAX */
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
    s3_instruction(c, 0x005189bau, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005189da; }  /* 005189ba JNE 0x5189da */
    s3_instruction(c, 0x005189bcu, 7u, 0xde845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0xdu));  /* 005189bc MOV dword ptr [EBP + -0x18],0xd */
    s3_instruction(c, 0x005189c3u, 2u, 0x15ebull, 0x0ull);
    goto L_005189da;  /* 005189c3 JMP 0x5189da */
L_005189c5: ;
    s3_instruction(c, 0x005189c5u, 7u, 0xce845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0xcu));  /* 005189c5 MOV dword ptr [EBP + -0x18],0xc */
    s3_instruction(c, 0x005189ccu, 2u, 0xcebull, 0x0ull);
    goto L_005189da;  /* 005189cc JMP 0x5189da */
L_005189ce: ;
    s3_instruction(c, 0x005189ceu, 7u, 0xbe845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0xbu));  /* 005189ce MOV dword ptr [EBP + -0x18],0xb */
    s3_instruction(c, 0x005189d5u, 2u, 0x3ebull, 0x0ull);
    goto L_005189da;  /* 005189d5 JMP 0x5189da */
L_005189d7: ;
    s3_instruction(c, 0x005189d7u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 005189d7 MOV dword ptr [EBP + -0x18],EDI */
L_005189da: ;
    s3_instruction(c, 0x005189dau, 3u, 0xe875ffull, 0x0ull);
    {   /* 005189da PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005189ddu, 1u, 0x51ull, 0x0ull);
    {   /* 005189dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005189deu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005189de MOV EDI,ESP */
    s3_instruction(c, 0x005189e0u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 005189e0 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x005189e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 005189e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005189e5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005189e5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005189e8u, 5u, 0xfff0f839e8ull, 0x0ull);
    {   /* 005189e8 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x5189edu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x005189edu);
    s3_instruction(c, 0x005189edu, 1u, 0x50ull, 0x0ull);
    {   /* 005189ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005189eeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005189ee MOV ECX,EDI */
    s3_instruction(c, 0x005189f0u, 5u, 0x26b4e8ull, 0x0ull);
    {   /* 005189f0 CALL 0x51b0a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5189f5u);
        recomp_call(c, 0x51b0a9u);
    }
    s3_verify_return(c, 0x005189f5u);
    s3_instruction(c, 0x005189f5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005189f5 MOV ECX,ESI */
    s3_instruction(c, 0x005189f7u, 5u, 0x146ac7e8ull, 0x0ull);
    {   /* 005189f7 CALL 0x65f4c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5189fcu);
        recomp_call(c, 0x65f4c3u);
    }
    s3_verify_return(c, 0x005189fcu);
    s3_instruction(c, 0x005189fcu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 005189fc MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005189ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 005189ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518a01u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00518a01 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00518a05u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518a11; }  /* 00518a05 JE 0x518a11 */
    s3_instruction(c, 0x00518a07u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00518a07 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00518a0au, 1u, 0x50ull, 0x0ull);
    {   /* 00518a0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518a0bu, 5u, 0xfff10303e8ull, 0x0ull);
    {   /* 00518a0b CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x518a10u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00518a10u);
    s3_instruction(c, 0x00518a10u, 1u, 0x59ull, 0x0ull);
    {   /* 00518a10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00518a11: ;
    s3_instruction(c, 0x00518a11u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00518a11 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00518a14u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00518a14 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518a18u, 2u, 0xc085ull, 0x0ull);
    {   /* 00518a18 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518a1au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518a26; }  /* 00518a1a JE 0x518a26 */
    s3_instruction(c, 0x00518a1cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00518a1c ADD EAX,-0xc */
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
    s3_instruction(c, 0x00518a1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00518a1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518a20u, 5u, 0xfff102eee8ull, 0x0ull);
    {   /* 00518a20 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x518a25u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00518a25u);
    s3_instruction(c, 0x00518a25u, 1u, 0x59ull, 0x0ull);
    {   /* 00518a25 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00518a26: ;
    s3_instruction(c, 0x00518a26u, 3u, 0xdc4dffull, 0x0ull);
    {   /* 00518a26 DEC dword ptr [EBP + -0x24] */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00518a29u, 6u, 0xfffffe79850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005188a8; }  /* 00518a29 JNE 0x5188a8 */
L_00518a2f: ;
    s3_instruction(c, 0x00518a2fu, 2u, 0x36aull, 0x0ull);
    {   /* 00518a2f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518a31u, 6u, 0x204be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x204u);  /* 00518a31 LEA EDI,dword ptr [ESI + 0x204] */
    s3_instruction(c, 0x00518a37u, 1u, 0x5bull, 0x0ull);
    {   /* 00518a37 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00518a38: ;
    s3_instruction(c, 0x00518a38u, 3u, 0x44f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 00518a38 MOV ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00518a3bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00518a3b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00518a3du, 3u, 0xc50ffull, 0x0ull);
    {   /* 00518a3d CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x518a40u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518a40u);
    s3_instruction(c, 0x00518a40u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00518a40 MOV ECX,EDI */
    s3_instruction(c, 0x00518a42u, 5u, 0xfff0fedee8ull, 0x0ull);
    {   /* 00518a42 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x518a47u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00518a47u);
    s3_instruction(c, 0x00518a47u, 3u, 0x8c783ull, 0x0ull);
    {   /* 00518a47 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x00518a4au, 1u, 0x4bull, 0x0ull);
    {   /* 00518a4a DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518a4bu, 2u, 0xeb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00518a38; }  /* 00518a4b JNE 0x518a38 */
    s3_instruction(c, 0x00518a4du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00518a4d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518a50u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00518a50 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00518a53u, 1u, 0x50ull, 0x0ull);
    {   /* 00518a53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518a54u, 5u, 0xfff568b3e8ull, 0x0ull);
    {   /* 00518a54 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x518a59u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00518a59u);
    s3_instruction(c, 0x00518a59u, 6u, 0x77c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x77cu);  /* 00518a59 LEA ECX,dword ptr [ESI + 0x77c] */
    s3_instruction(c, 0x00518a5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00518a5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518a60u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00518a60 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00518a64u, 5u, 0xffeff760e8ull, 0x0ull);
    {   /* 00518a64 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x518a69u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00518a69u);
    s3_instruction(c, 0x00518a69u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00518a69 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00518a6cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00518a6c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518a70u, 2u, 0xc085ull, 0x0ull);
    {   /* 00518a70 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518a72u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518a7e; }  /* 00518a72 JE 0x518a7e */
    s3_instruction(c, 0x00518a74u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00518a74 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00518a77u, 1u, 0x50ull, 0x0ull);
    {   /* 00518a77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518a78u, 5u, 0xfff10296e8ull, 0x0ull);
    {   /* 00518a78 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x518a7du);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00518a7du);
    s3_instruction(c, 0x00518a7du, 1u, 0x59ull, 0x0ull);
    {   /* 00518a7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00518a7e: ;
    s3_instruction(c, 0x00518a7eu, 7u, 0xc8be83ull, 0x0ull);
    {   /* 00518a7e CMP dword ptr [ESI + 0xc8],0x0 */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x00518a85u, 6u, 0xd2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00518b5d; }  /* 00518a85 JNE 0x518b5d */
    s3_instruction(c, 0x00518a8bu, 6u, 0x1f88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1f8u));  /* 00518a8b MOV ECX,dword ptr [ESI + 0x1f8] */
    s3_instruction(c, 0x00518a91u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00518a91 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00518a93u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00518a93 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x518a96u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518a96u);
    s3_instruction(c, 0x00518a96u, 6u, 0x1d88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1d8u));  /* 00518a96 MOV ECX,dword ptr [ESI + 0x1d8] */
    s3_instruction(c, 0x00518a9cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00518a9c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00518a9eu, 3u, 0xc50ffull, 0x0ull);
    {   /* 00518a9e CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x518aa1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518aa1u);
    s3_instruction(c, 0x00518aa1u, 6u, 0x1d08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1d0u));  /* 00518aa1 MOV ECX,dword ptr [ESI + 0x1d0] */
    s3_instruction(c, 0x00518aa7u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00518aa7 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00518aa9u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00518aa9 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x518aacu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518aacu);
    s3_instruction(c, 0x00518aacu, 6u, 0x1cc9e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x1ccu);  /* 00518aac LEA EBX,dword ptr [ESI + 0x1cc] */
    s3_instruction(c, 0x00518ab2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00518ab2 MOV ECX,EBX */
    s3_instruction(c, 0x00518ab4u, 5u, 0xfff0fe6ce8ull, 0x0ull);
    {   /* 00518ab4 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x518ab9u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00518ab9u);
    s3_instruction(c, 0x00518ab9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00518ab9 MOV ECX,EBX */
    s3_instruction(c, 0x00518abbu, 6u, 0x1d4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1d4u);  /* 00518abb LEA EDI,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x00518ac1u, 5u, 0xfff10008e8ull, 0x0ull);
    {   /* 00518ac1 CALL 0x428ace */
        c->r[4] -= 4; wr32(c->r[4], 0x518ac6u);
        recomp_call(c, 0x428aceu);
    }
    s3_verify_return(c, 0x00518ac6u);
    s3_instruction(c, 0x00518ac6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00518ac6 MOV ECX,EDI */
    s3_instruction(c, 0x00518ac8u, 5u, 0xfff0fe58e8ull, 0x0ull);
    {   /* 00518ac8 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x518acdu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00518acdu);
    s3_instruction(c, 0x00518acdu, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00518acd MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00518ad0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00518ad0 MOV ECX,EDI */
    s3_instruction(c, 0x00518ad2u, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00518ad2 MOV dword ptr [EDI + 0x4],EAX */
    s3_instruction(c, 0x00518ad5u, 6u, 0x1f49e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x1f4u);  /* 00518ad5 LEA EBX,dword ptr [ESI + 0x1f4] */
    s3_instruction(c, 0x00518adbu, 5u, 0xfff0ffeee8ull, 0x0ull);
    {   /* 00518adb CALL 0x428ace */
        c->r[4] -= 4; wr32(c->r[4], 0x518ae0u);
        recomp_call(c, 0x428aceu);
    }
    s3_verify_return(c, 0x00518ae0u);
    s3_instruction(c, 0x00518ae0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00518ae0 MOV ECX,EBX */
    s3_instruction(c, 0x00518ae2u, 5u, 0xfff0fe3ee8ull, 0x0ull);
    {   /* 00518ae2 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x518ae7u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00518ae7u);
    s3_instruction(c, 0x00518ae7u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00518ae7 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00518aeau, 3u, 0x44389ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 00518aea MOV dword ptr [EBX + 0x4],EAX */
    s3_instruction(c, 0x00518aedu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00518aed CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x518af3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518af3u);
    s3_instruction(c, 0x00518af3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00518af3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518af6u, 6u, 0x78c8689ull, 0x0ull);
    wr32((c->r[6] + 0x78cu), (uint32_t)(c->r[0]));  /* 00518af6 MOV dword ptr [ESI + 0x78c],EAX */
    s3_instruction(c, 0x00518afcu, 5u, 0xffeedb28e8ull, 0x0ull);
    {   /* 00518afc CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x518b01u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00518b01u);
    s3_instruction(c, 0x00518b01u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00518b01 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518b04u, 6u, 0x7888689ull, 0x0ull);
    wr32((c->r[6] + 0x788u), (uint32_t)(c->r[0]));  /* 00518b04 MOV dword ptr [ESI + 0x788],EAX */
    s3_instruction(c, 0x00518b0au, 5u, 0xffeedae4e8ull, 0x0ull);
    {   /* 00518b0a CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x518b0fu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00518b0fu);
    s3_instruction(c, 0x00518b0fu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00518b0f MOVZX EAX,AL */
    s3_instruction(c, 0x00518b12u, 2u, 0xc085ull, 0x0ull);
    {   /* 00518b12 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518b14u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518b2e; }  /* 00518b14 JE 0x518b2e */
    s3_instruction(c, 0x00518b16u, 6u, 0x2308e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x230u));  /* 00518b16 MOV ECX,dword ptr [ESI + 0x230] */
    s3_instruction(c, 0x00518b1cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00518b1c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00518b1eu, 3u, 0xc50ffull, 0x0ull);
    {   /* 00518b1e CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x518b21u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518b21u);
    s3_instruction(c, 0x00518b21u, 6u, 0x22c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x22cu);  /* 00518b21 LEA ECX,dword ptr [ESI + 0x22c] */
    s3_instruction(c, 0x00518b27u, 5u, 0xfff0fdf9e8ull, 0x0ull);
    {   /* 00518b27 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x518b2cu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00518b2cu);
    s3_instruction(c, 0x00518b2cu, 2u, 0x20ebull, 0x0ull);
    goto L_00518b4e;  /* 00518b2c JMP 0x518b4e */
L_00518b2e: ;
    s3_instruction(c, 0x00518b2eu, 6u, 0x1f08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1f0u));  /* 00518b2e MOV ECX,dword ptr [ESI + 0x1f0] */
    s3_instruction(c, 0x00518b34u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00518b34 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00518b36u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00518b36 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x518b39u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518b39u);
    s3_instruction(c, 0x00518b39u, 6u, 0x1ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1ecu);  /* 00518b39 LEA ECX,dword ptr [ESI + 0x1ec] */
    s3_instruction(c, 0x00518b3fu, 5u, 0xfff0fde1e8ull, 0x0ull);
    {   /* 00518b3f CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x518b44u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00518b44u);
    s3_instruction(c, 0x00518b44u, 10u, 0x10000018c86c7ull, 0x0ull);
    wr32((c->r[6] + 0x18cu), (uint32_t)(0x1u));  /* 00518b44 MOV dword ptr [ESI + 0x18c],0x1 */
L_00518b4e: ;
    s3_instruction(c, 0x00518b4eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00518b4e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518b51u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00518b51 MOV ECX,ESI */
    s3_instruction(c, 0x00518b53u, 5u, 0x3a5e8ull, 0x0ull);
    {   /* 00518b53 CALL 0x518efd */
        c->r[4] -= 4; wr32(c->r[4], 0x518b58u);
        CALL_FN(00518efd);
    }
    s3_verify_return(c, 0x00518b58u);
    s3_instruction(c, 0x00518b58u, 5u, 0xf3e9ull, 0x0ull);
    goto L_00518c50;  /* 00518b58 JMP 0x518c50 */
L_00518b5d: ;
    s3_instruction(c, 0x00518b5du, 6u, 0x1f08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1f0u));  /* 00518b5d MOV ECX,dword ptr [ESI + 0x1f0] */
    s3_instruction(c, 0x00518b63u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00518b63 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00518b65u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00518b65 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x518b68u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518b68u);
    s3_instruction(c, 0x00518b68u, 6u, 0x1c88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1c8u));  /* 00518b68 MOV ECX,dword ptr [ESI + 0x1c8] */
    s3_instruction(c, 0x00518b6eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00518b6e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00518b70u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00518b70 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x518b73u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518b73u);
    s3_instruction(c, 0x00518b73u, 6u, 0x1d88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1d8u));  /* 00518b73 MOV ECX,dword ptr [ESI + 0x1d8] */
    s3_instruction(c, 0x00518b79u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00518b79 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00518b7bu, 3u, 0xc50ffull, 0x0ull);
    {   /* 00518b7b CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x518b7eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518b7eu);
    s3_instruction(c, 0x00518b7eu, 6u, 0x1e08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1e0u));  /* 00518b7e MOV ECX,dword ptr [ESI + 0x1e0] */
    s3_instruction(c, 0x00518b84u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00518b84 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00518b86u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00518b86 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x518b89u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518b89u);
    s3_instruction(c, 0x00518b89u, 6u, 0x2308e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x230u));  /* 00518b89 MOV ECX,dword ptr [ESI + 0x230] */
    s3_instruction(c, 0x00518b8fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00518b8f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00518b91u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00518b91 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x518b94u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518b94u);
    s3_instruction(c, 0x00518b94u, 6u, 0x2208e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x220u));  /* 00518b94 MOV ECX,dword ptr [ESI + 0x220] */
    s3_instruction(c, 0x00518b9au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00518b9a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00518b9cu, 3u, 0xc50ffull, 0x0ull);
    {   /* 00518b9c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x518b9fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518b9fu);
    s3_instruction(c, 0x00518b9fu, 6u, 0x2288e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x228u));  /* 00518b9f MOV ECX,dword ptr [ESI + 0x228] */
    s3_instruction(c, 0x00518ba5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00518ba5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00518ba7u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00518ba7 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x518baau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518baau);
    s3_instruction(c, 0x00518baau, 6u, 0x1dc9e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x1dcu);  /* 00518baa LEA EBX,dword ptr [ESI + 0x1dc] */
    s3_instruction(c, 0x00518bb0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00518bb0 MOV ECX,EBX */
    s3_instruction(c, 0x00518bb2u, 5u, 0xfff0fd6ee8ull, 0x0ull);
    {   /* 00518bb2 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x518bb7u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00518bb7u);
    s3_instruction(c, 0x00518bb7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00518bb7 MOV ECX,EBX */
    s3_instruction(c, 0x00518bb9u, 6u, 0x1d4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1d4u);  /* 00518bb9 LEA EDI,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x00518bbfu, 5u, 0xfff0ff0ae8ull, 0x0ull);
    {   /* 00518bbf CALL 0x428ace */
        c->r[4] -= 4; wr32(c->r[4], 0x518bc4u);
        recomp_call(c, 0x428aceu);
    }
    s3_verify_return(c, 0x00518bc4u);
    s3_instruction(c, 0x00518bc4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00518bc4 MOV ECX,EDI */
    s3_instruction(c, 0x00518bc6u, 5u, 0xfff0fd5ae8ull, 0x0ull);
    {   /* 00518bc6 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x518bcbu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00518bcbu);
    s3_instruction(c, 0x00518bcbu, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00518bcb MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00518bceu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00518bce MOV ECX,EDI */
    s3_instruction(c, 0x00518bd0u, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00518bd0 MOV dword ptr [EDI + 0x4],EAX */
    s3_instruction(c, 0x00518bd3u, 6u, 0x1c49e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x1c4u);  /* 00518bd3 LEA EBX,dword ptr [ESI + 0x1c4] */
    s3_instruction(c, 0x00518bd9u, 5u, 0xfff0fef0e8ull, 0x0ull);
    {   /* 00518bd9 CALL 0x428ace */
        c->r[4] -= 4; wr32(c->r[4], 0x518bdeu);
        recomp_call(c, 0x428aceu);
    }
    s3_verify_return(c, 0x00518bdeu);
    s3_instruction(c, 0x00518bdeu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00518bde MOV ECX,EBX */
    s3_instruction(c, 0x00518be0u, 5u, 0xfff0fd40e8ull, 0x0ull);
    {   /* 00518be0 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x518be5u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00518be5u);
    s3_instruction(c, 0x00518be5u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00518be5 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00518be8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00518be8 MOV ECX,EBX */
    s3_instruction(c, 0x00518beau, 3u, 0x44389ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 00518bea MOV dword ptr [EBX + 0x4],EAX */
    s3_instruction(c, 0x00518bedu, 6u, 0x1ecbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1ecu);  /* 00518bed LEA EDI,dword ptr [ESI + 0x1ec] */
    s3_instruction(c, 0x00518bf3u, 5u, 0xfff0fed6e8ull, 0x0ull);
    {   /* 00518bf3 CALL 0x428ace */
        c->r[4] -= 4; wr32(c->r[4], 0x518bf8u);
        recomp_call(c, 0x428aceu);
    }
    s3_verify_return(c, 0x00518bf8u);
    s3_instruction(c, 0x00518bf8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00518bf8 MOV ECX,EDI */
    s3_instruction(c, 0x00518bfau, 5u, 0xfff0fd26e8ull, 0x0ull);
    {   /* 00518bfa CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x518bffu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00518bffu);
    s3_instruction(c, 0x00518bffu, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00518bff MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00518c02u, 6u, 0x2249e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x224u);  /* 00518c02 LEA EBX,dword ptr [ESI + 0x224] */
    s3_instruction(c, 0x00518c08u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00518c08 MOV ECX,EBX */
    s3_instruction(c, 0x00518c0au, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00518c0a MOV dword ptr [EDI + 0x4],EAX */
    s3_instruction(c, 0x00518c0du, 5u, 0xfff0fd13e8ull, 0x0ull);
    {   /* 00518c0d CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x518c12u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00518c12u);
    s3_instruction(c, 0x00518c12u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00518c12 MOV ECX,EBX */
    s3_instruction(c, 0x00518c14u, 6u, 0x21cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x21cu);  /* 00518c14 LEA EDI,dword ptr [ESI + 0x21c] */
    s3_instruction(c, 0x00518c1au, 5u, 0xfff0feafe8ull, 0x0ull);
    {   /* 00518c1a CALL 0x428ace */
        c->r[4] -= 4; wr32(c->r[4], 0x518c1fu);
        recomp_call(c, 0x428aceu);
    }
    s3_verify_return(c, 0x00518c1fu);
    s3_instruction(c, 0x00518c1fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00518c1f MOV ECX,EDI */
    s3_instruction(c, 0x00518c21u, 5u, 0xfff0fcffe8ull, 0x0ull);
    {   /* 00518c21 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x518c26u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00518c26u);
    s3_instruction(c, 0x00518c26u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00518c26 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00518c29u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00518c29 MOV ECX,EDI */
    s3_instruction(c, 0x00518c2bu, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00518c2b MOV dword ptr [EDI + 0x4],EAX */
    s3_instruction(c, 0x00518c2eu, 6u, 0x22c9e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x22cu);  /* 00518c2e LEA EBX,dword ptr [ESI + 0x22c] */
    s3_instruction(c, 0x00518c34u, 5u, 0xfff0fe95e8ull, 0x0ull);
    {   /* 00518c34 CALL 0x428ace */
        c->r[4] -= 4; wr32(c->r[4], 0x518c39u);
        recomp_call(c, 0x428aceu);
    }
    s3_verify_return(c, 0x00518c39u);
    s3_instruction(c, 0x00518c39u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00518c39 MOV ECX,EBX */
    s3_instruction(c, 0x00518c3bu, 5u, 0xfff0fce5e8ull, 0x0ull);
    {   /* 00518c3b CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x518c40u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00518c40u);
    s3_instruction(c, 0x00518c40u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00518c40 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00518c43u, 3u, 0x44389ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 00518c43 MOV dword ptr [EBX + 0x4],EAX */
    s3_instruction(c, 0x00518c46u, 10u, 0x10000018c86c7ull, 0x0ull);
    wr32((c->r[6] + 0x18cu), (uint32_t)(0x1u));  /* 00518c46 MOV dword ptr [ESI + 0x18c],0x1 */
L_00518c50: ;
    s3_instruction(c, 0x00518c50u, 6u, 0xc8968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xc8u));  /* 00518c50 MOV EDX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x00518c56u, 6u, 0x238868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x238u));  /* 00518c56 MOV EAX,dword ptr [ESI + 0x238] */
    s3_instruction(c, 0x00518c5cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00518c5c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518c5eu, 2u, 0xd285ull, 0x0ull);
    {   /* 00518c5e TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518c60u, 3u, 0xc3940full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00518c60 SETE BL */
    s3_instruction(c, 0x00518c63u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00518c63 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00518c66u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00518c66 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00518c68u, 1u, 0x53ull, 0x0ull);
    {   /* 00518c68 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518c69u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00518c69 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x518c6cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518c6cu);
    s3_instruction(c, 0x00518c6cu, 6u, 0xc8968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xc8u));  /* 00518c6c MOV EDX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x00518c72u, 6u, 0x240868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x240u));  /* 00518c72 MOV EAX,dword ptr [ESI + 0x240] */
    s3_instruction(c, 0x00518c78u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00518c78 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518c7au, 2u, 0xd285ull, 0x0ull);
    {   /* 00518c7a TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518c7cu, 3u, 0xc3940full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00518c7c SETE BL */
    s3_instruction(c, 0x00518c7fu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00518c7f LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00518c82u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00518c82 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00518c84u, 1u, 0x53ull, 0x0ull);
    {   /* 00518c84 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518c85u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00518c85 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x518c88u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518c88u);
    s3_instruction(c, 0x00518c88u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00518c88 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518c8bu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00518c8b LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00518c8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00518c8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518c8fu, 5u, 0xfff56678e8ull, 0x0ull);
    {   /* 00518c8f CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x518c94u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00518c94u);
    s3_instruction(c, 0x00518c94u, 6u, 0x1a4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1a4u);  /* 00518c94 LEA EDI,dword ptr [ESI + 0x1a4] */
    s3_instruction(c, 0x00518c9au, 1u, 0x50ull, 0x0ull);
    {   /* 00518c9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518c9bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00518c9b MOV ECX,EDI */
    s3_instruction(c, 0x00518c9du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00518c9d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00518ca1u, 5u, 0xffeff523e8ull, 0x0ull);
    {   /* 00518ca1 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x518ca6u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00518ca6u);
    s3_instruction(c, 0x00518ca6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00518ca6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518caau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00518caa LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00518cadu, 5u, 0xffeed62de8ull, 0x0ull);
    {   /* 00518cad CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x518cb2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00518cb2u);
    s3_instruction(c, 0x00518cb2u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00518cb2 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00518cb5u, 5u, 0xd8668ull, 0x0ull);
    {   /* 00518cb5 PUSH 0xd86 */
        uint32_t v_ = 0xd86u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518cbau, 1u, 0x50ull, 0x0ull);
    {   /* 00518cba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518cbbu, 5u, 0x285b45e8ull, 0x0ull);
    {   /* 00518cbb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x518cc0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00518cc0u);
    s3_instruction(c, 0x00518cc0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00518cc0 MOV ECX,EAX */
    s3_instruction(c, 0x00518cc2u, 5u, 0xffeed78ee8ull, 0x0ull);
    {   /* 00518cc2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x518cc7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00518cc7u);
    s3_instruction(c, 0x00518cc7u, 2u, 0x37ffull, 0x0ull);
    {   /* 00518cc7 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518cc9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00518cc9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00518ccbu, 6u, 0x77cb6ffull, 0x0ull);
    {   /* 00518ccb PUSH dword ptr [ESI + 0x77c] */
        uint32_t v_ = rd32((c->r[6] + 0x77cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518cd1u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00518cd1 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00518cd5u, 1u, 0x50ull, 0x0ull);
    {   /* 00518cd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518cd6u, 6u, 0x1a8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1a8u);  /* 00518cd6 LEA EAX,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x00518cdcu, 1u, 0x50ull, 0x0ull);
    {   /* 00518cdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518cddu, 5u, 0xfff2ce69e8ull, 0x0ull);
    {   /* 00518cdd CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x518ce2u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00518ce2u);
    s3_instruction(c, 0x00518ce2u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00518ce2 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518ce6u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00518ce6 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00518ce9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00518ce9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00518cecu, 5u, 0xffeed5eee8ull, 0x0ull);
    {   /* 00518cec CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x518cf1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00518cf1u);
    s3_instruction(c, 0x00518cf1u, 5u, 0x1f068ull, 0x0ull);
    {   /* 00518cf1 PUSH 0x1f0 */
        uint32_t v_ = 0x1f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518cf6u, 1u, 0x51ull, 0x0ull);
    {   /* 00518cf6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518cf7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00518cf7 MOV EAX,ESP */
    s3_instruction(c, 0x00518cf9u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 00518cf9 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x00518cfcu, 2u, 0x256aull, 0x0ull);
    {   /* 00518cfc PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518cfeu, 1u, 0x50ull, 0x0ull);
    {   /* 00518cfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518cffu, 5u, 0x471a03e8ull, 0x0ull);
    {   /* 00518cff CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x518d04u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00518d04u);
    s3_instruction(c, 0x00518d04u, 1u, 0x59ull, 0x0ull);
    {   /* 00518d04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00518d05u, 1u, 0x59ull, 0x0ull);
    {   /* 00518d05 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00518d06u, 1u, 0x57ull, 0x0ull);
    {   /* 00518d06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518d07u, 5u, 0x46ffe7e8ull, 0x0ull);
    {   /* 00518d07 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x518d0cu);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x00518d0cu);
    s3_instruction(c, 0x00518d0cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00518d0c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518d0fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00518d0f ADD ESP,0xc */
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
    s3_instruction(c, 0x00518d12u, 5u, 0xffeed8dce8ull, 0x0ull);
    {   /* 00518d12 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x518d17u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00518d17u);
    s3_instruction(c, 0x00518d17u, 3u, 0x875ffull, 0x0ull);
    {   /* 00518d17 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518d1au, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00518d1a MOVZX EAX,AL */
    s3_instruction(c, 0x00518d1du, 6u, 0x1b48689ull, 0x0ull);
    wr32((c->r[6] + 0x1b4u), (uint32_t)(c->r[0]));  /* 00518d1d MOV dword ptr [ESI + 0x1b4],EAX */
    s3_instruction(c, 0x00518d23u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00518d23 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00518d25u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00518d25 MOV ECX,ESI */
    s3_instruction(c, 0x00518d27u, 3u, 0x7050ffull, 0x0ull);
    {   /* 00518d27 CALL dword ptr [EAX + 0x70] */
        uint32_t t_ = rd32((c->r[0] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x518d2au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518d2au);
    s3_instruction(c, 0x00518d2au, 7u, 0xc8be83ull, 0x0ull);
    {   /* 00518d2a CMP dword ptr [ESI + 0xc8],0x0 */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x00518d31u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00518d42; }  /* 00518d31 JNE 0x518d42 */
    s3_instruction(c, 0x00518d33u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00518d33 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00518d39u, 2u, 0xff6aull, 0x0ull);
    {   /* 00518d39 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518d3bu, 2u, 0x6aull, 0x0ull);
    {   /* 00518d3b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518d3du, 5u, 0x4ecd76e8ull, 0x0ull);
    {   /* 00518d3d CALL 0xa05ab8 */
        c->r[4] -= 4; wr32(c->r[4], 0x518d42u);
        recomp_call(c, 0xa05ab8u);
    }
    s3_verify_return(c, 0x00518d42u);
L_00518d42: ;
    s3_instruction(c, 0x00518d42u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00518d42 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518d46u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00518d46 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00518d49u, 5u, 0xffeed591e8ull, 0x0ull);
    {   /* 00518d49 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x518d4eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00518d4eu);
    s3_instruction(c, 0x00518d4eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00518d4e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00518d51u, 1u, 0x5full, 0x0ull);
    {   /* 00518d51 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00518d52u, 1u, 0x5eull, 0x0ull);
    {   /* 00518d52 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00518d53u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00518d53 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00518d5au, 1u, 0x5bull, 0x0ull);
    {   /* 00518d5a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00518d5bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00518d5b LEAVE */
    s3_instruction(c, 0x00518d5cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00518d5c RET 0x4 */
}
void fn_00518d5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00518d5fu, 5u, 0xa88df0b8ull, 0x0ull);
    c->r[0] = 0xa88df0u;  /* 00518d5f MOV EAX,0xa88df0 */
    s3_instruction(c, 0x00518d64u, 5u, 0x547e2fe8ull, 0x0ull);
    {   /* 00518d64 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x518d69u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00518d69u);
    s3_instruction(c, 0x00518d69u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00518d69 SUB ESP,0x14 */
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
    s3_instruction(c, 0x00518d6cu, 1u, 0x53ull, 0x0ull);
    {   /* 00518d6c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518d6du, 1u, 0x56ull, 0x0ull);
    {   /* 00518d6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518d6eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00518d6e MOV ESI,ECX */
    s3_instruction(c, 0x00518d70u, 6u, 0xc8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc8u));  /* 00518d70 MOV EAX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x00518d76u, 3u, 0x84539ull, 0x0ull);
    {   /* 00518d76 CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00518d79u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518d87; }  /* 00518d79 JE 0x518d87 */
    s3_instruction(c, 0x00518d7bu, 2u, 0x6aull, 0x0ull);
    {   /* 00518d7b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518d7du, 5u, 0x4c7747e8ull, 0x0ull);
    {   /* 00518d7d CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x518d82u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00518d82u);
    s3_instruction(c, 0x00518d82u, 5u, 0x166e9ull, 0x0ull);
    goto L_00518eed;  /* 00518d82 JMP 0x518eed */
L_00518d87: ;
    s3_instruction(c, 0x00518d87u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00518d87 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00518d8au, 5u, 0xffeed864e8ull, 0x0ull);
    {   /* 00518d8a CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x518d8fu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00518d8fu);
    s3_instruction(c, 0x00518d8fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00518d8f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518d91u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00518d91 MOVZX EAX,AL */
    s3_instruction(c, 0x00518d94u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00518d94 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00518d97u, 3u, 0x6e883ull, 0x0ull);
    {   /* 00518d97 SUB EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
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
    s3_instruction(c, 0x00518d9au, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00518d9a MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00518d9du, 6u, 0xed840full, 0x0ull);
    if (c->eflags_zf) { goto L_00518e90; }  /* 00518d9d JE 0x518e90 */
    s3_instruction(c, 0x00518da3u, 3u, 0xbe883ull, 0x0ull);
    {   /* 00518da3 SUB EAX,0xb */
        uint32_t a_ = c->r[0], b_ = 0xbu;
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
    s3_instruction(c, 0x00518da6u, 6u, 0xb1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00518e5d; }  /* 00518da6 JE 0x518e5d */
    s3_instruction(c, 0x00518dacu, 1u, 0x48ull, 0x0ull);
    {   /* 00518dac DEC EAX */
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
    s3_instruction(c, 0x00518dadu, 2u, 0x7b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518e2a; }  /* 00518dad JE 0x518e2a */
    s3_instruction(c, 0x00518dafu, 1u, 0x48ull, 0x0ull);
    {   /* 00518daf DEC EAX */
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
    s3_instruction(c, 0x00518db0u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518df4; }  /* 00518db0 JE 0x518df4 */
    s3_instruction(c, 0x00518db2u, 1u, 0x48ull, 0x0ull);
    {   /* 00518db2 DEC EAX */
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
    s3_instruction(c, 0x00518db3u, 6u, 0x10d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00518ec6; }  /* 00518db3 JNE 0x518ec6 */
    s3_instruction(c, 0x00518db9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00518db9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00518dbbu, 2u, 0x16aull, 0x0ull);
    {   /* 00518dbb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518dbdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00518dbd MOV ECX,ESI */
    s3_instruction(c, 0x00518dbfu, 3u, 0x3450ffull, 0x0ull);
    {   /* 00518dbf CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x518dc2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518dc2u);
    s3_instruction(c, 0x00518dc2u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00518dc2 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00518dc5u, 5u, 0xd8868ull, 0x0ull);
    {   /* 00518dc5 PUSH 0xd88 */
        uint32_t v_ = 0xd88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518dcau, 1u, 0x50ull, 0x0ull);
    {   /* 00518dca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518dcbu, 5u, 0x285a35e8ull, 0x0ull);
    {   /* 00518dcb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x518dd0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00518dd0u);
    s3_instruction(c, 0x00518dd0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00518dd0 MOV ECX,EAX */
    s3_instruction(c, 0x00518dd2u, 5u, 0xffeed67ee8ull, 0x0ull);
    {   /* 00518dd2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x518dd7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00518dd7u);
    s3_instruction(c, 0x00518dd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00518dd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518dd8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00518dd8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518ddbu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00518ddb MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00518ddfu, 5u, 0xffeff3e5e8ull, 0x0ull);
    {   /* 00518ddf CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x518de4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00518de4u);
    s3_instruction(c, 0x00518de4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00518de4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00518de7u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00518de7 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00518deau, 5u, 0xffeed4f0e8ull, 0x0ull);
    {   /* 00518dea CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x518defu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00518defu);
    s3_instruction(c, 0x00518defu, 5u, 0xede9ull, 0x0ull);
    goto L_00518ee1;  /* 00518def JMP 0x518ee1 */
L_00518df4: ;
    s3_instruction(c, 0x00518df4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00518df4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00518df6u, 2u, 0x16aull, 0x0ull);
    {   /* 00518df6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518df8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00518df8 MOV ECX,ESI */
    s3_instruction(c, 0x00518dfau, 3u, 0x3450ffull, 0x0ull);
    {   /* 00518dfa CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x518dfdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518dfdu);
    s3_instruction(c, 0x00518dfdu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00518dfd LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00518e00u, 5u, 0xd8d68ull, 0x0ull);
    {   /* 00518e00 PUSH 0xd8d */
        uint32_t v_ = 0xd8du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518e05u, 1u, 0x50ull, 0x0ull);
    {   /* 00518e05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518e06u, 5u, 0x2859fae8ull, 0x0ull);
    {   /* 00518e06 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x518e0bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00518e0bu);
    s3_instruction(c, 0x00518e0bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00518e0b MOV ECX,EAX */
    s3_instruction(c, 0x00518e0du, 5u, 0xffeed643e8ull, 0x0ull);
    {   /* 00518e0d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x518e12u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00518e12u);
    s3_instruction(c, 0x00518e12u, 1u, 0x50ull, 0x0ull);
    {   /* 00518e12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518e13u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00518e13 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518e16u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00518e16 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00518e1au, 5u, 0xffeff3aae8ull, 0x0ull);
    {   /* 00518e1a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x518e1fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00518e1fu);
    s3_instruction(c, 0x00518e1fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00518e1f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00518e22u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00518e22 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00518e25u, 5u, 0x97e9ull, 0x0ull);
    goto L_00518ec1;  /* 00518e25 JMP 0x518ec1 */
L_00518e2a: ;
    s3_instruction(c, 0x00518e2au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00518e2a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00518e2cu, 2u, 0x16aull, 0x0ull);
    {   /* 00518e2c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518e2eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00518e2e MOV ECX,ESI */
    s3_instruction(c, 0x00518e30u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00518e30 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x518e33u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518e33u);
    s3_instruction(c, 0x00518e33u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00518e33 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00518e36u, 5u, 0xd8768ull, 0x0ull);
    {   /* 00518e36 PUSH 0xd87 */
        uint32_t v_ = 0xd87u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518e3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00518e3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518e3cu, 5u, 0x2859c4e8ull, 0x0ull);
    {   /* 00518e3c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x518e41u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00518e41u);
    s3_instruction(c, 0x00518e41u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00518e41 MOV ECX,EAX */
    s3_instruction(c, 0x00518e43u, 5u, 0xffeed60de8ull, 0x0ull);
    {   /* 00518e43 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x518e48u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00518e48u);
    s3_instruction(c, 0x00518e48u, 1u, 0x50ull, 0x0ull);
    {   /* 00518e48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518e49u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00518e49 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518e4cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00518e4c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00518e50u, 5u, 0xffeff374e8ull, 0x0ull);
    {   /* 00518e50 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x518e55u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00518e55u);
    s3_instruction(c, 0x00518e55u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00518e55 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00518e58u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00518e58 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00518e5bu, 2u, 0x64ebull, 0x0ull);
    goto L_00518ec1;  /* 00518e5b JMP 0x518ec1 */
L_00518e5d: ;
    s3_instruction(c, 0x00518e5du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00518e5d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00518e5fu, 2u, 0x86aull, 0x0ull);
    {   /* 00518e5f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518e61u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00518e61 MOV ECX,ESI */
    s3_instruction(c, 0x00518e63u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00518e63 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x518e66u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518e66u);
    s3_instruction(c, 0x00518e66u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00518e66 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00518e69u, 5u, 0xd8c68ull, 0x0ull);
    {   /* 00518e69 PUSH 0xd8c */
        uint32_t v_ = 0xd8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518e6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00518e6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518e6fu, 5u, 0x285991e8ull, 0x0ull);
    {   /* 00518e6f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x518e74u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00518e74u);
    s3_instruction(c, 0x00518e74u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00518e74 MOV ECX,EAX */
    s3_instruction(c, 0x00518e76u, 5u, 0xffeed5dae8ull, 0x0ull);
    {   /* 00518e76 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x518e7bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00518e7bu);
    s3_instruction(c, 0x00518e7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00518e7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518e7cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00518e7c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518e7fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00518e7f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00518e83u, 5u, 0xffeff341e8ull, 0x0ull);
    {   /* 00518e83 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x518e88u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00518e88u);
    s3_instruction(c, 0x00518e88u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00518e88 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00518e8bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00518e8b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00518e8eu, 2u, 0x31ebull, 0x0ull);
    goto L_00518ec1;  /* 00518e8e JMP 0x518ec1 */
L_00518e90: ;
    s3_instruction(c, 0x00518e90u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00518e90 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00518e92u, 2u, 0x16aull, 0x0ull);
    {   /* 00518e92 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518e94u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00518e94 MOV ECX,ESI */
    s3_instruction(c, 0x00518e96u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00518e96 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x518e99u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518e99u);
    s3_instruction(c, 0x00518e99u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00518e99 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00518e9cu, 5u, 0x15c168ull, 0x0ull);
    {   /* 00518e9c PUSH 0x15c1 */
        uint32_t v_ = 0x15c1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518ea1u, 1u, 0x50ull, 0x0ull);
    {   /* 00518ea1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518ea2u, 5u, 0x28595ee8ull, 0x0ull);
    {   /* 00518ea2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x518ea7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00518ea7u);
    s3_instruction(c, 0x00518ea7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00518ea7 MOV ECX,EAX */
    s3_instruction(c, 0x00518ea9u, 5u, 0xffeed5a7e8ull, 0x0ull);
    {   /* 00518ea9 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x518eaeu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00518eaeu);
    s3_instruction(c, 0x00518eaeu, 1u, 0x50ull, 0x0ull);
    {   /* 00518eae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518eafu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00518eaf LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518eb2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00518eb2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00518eb6u, 5u, 0xffeff30ee8ull, 0x0ull);
    {   /* 00518eb6 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x518ebbu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00518ebbu);
    s3_instruction(c, 0x00518ebbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00518ebb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00518ebeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00518ebe LEA ECX,dword ptr [EBP + -0x1c] */
L_00518ec1: ;
    s3_instruction(c, 0x00518ec1u, 5u, 0xffeed419e8ull, 0x0ull);
    {   /* 00518ec1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x518ec6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00518ec6u);
L_00518ec6: ;
    s3_instruction(c, 0x00518ec6u, 1u, 0x53ull, 0x0ull);
    {   /* 00518ec6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518ec7u, 1u, 0x53ull, 0x0ull);
    {   /* 00518ec7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518ec8u, 1u, 0x53ull, 0x0ull);
    {   /* 00518ec8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518ec9u, 1u, 0x53ull, 0x0ull);
    {   /* 00518ec9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518ecau, 1u, 0x51ull, 0x0ull);
    {   /* 00518eca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518ecbu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00518ecb LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518eceu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00518ece MOV ECX,ESP */
    s3_instruction(c, 0x00518ed0u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00518ed0 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00518ed3u, 1u, 0x50ull, 0x0ull);
    {   /* 00518ed3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518ed4u, 5u, 0xfff0f338e8ull, 0x0ull);
    {   /* 00518ed4 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x518ed9u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00518ed9u);
    s3_instruction(c, 0x00518ed9u, 5u, 0x479affe8ull, 0x0ull);
    {   /* 00518ed9 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x518edeu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00518edeu);
    s3_instruction(c, 0x00518edeu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00518ede ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
L_00518ee1: ;
    s3_instruction(c, 0x00518ee1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00518ee1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518ee5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00518ee5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518ee8u, 5u, 0xffeed3f2e8ull, 0x0ull);
    {   /* 00518ee8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x518eedu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00518eedu);
L_00518eed: ;
    s3_instruction(c, 0x00518eedu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00518eed MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00518ef0u, 1u, 0x5eull, 0x0ull);
    {   /* 00518ef0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00518ef1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00518ef1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00518ef8u, 1u, 0x5bull, 0x0ull);
    {   /* 00518ef8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00518ef9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00518ef9 LEAVE */
    s3_instruction(c, 0x00518efau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00518efa RET 0x8 */
}
void fn_00518efd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00518efdu, 5u, 0xa88e04b8ull, 0x0ull);
    c->r[0] = 0xa88e04u;  /* 00518efd MOV EAX,0xa88e04 */
    s3_instruction(c, 0x00518f02u, 5u, 0x547c91e8ull, 0x0ull);
    {   /* 00518f02 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x518f07u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00518f07u);
    s3_instruction(c, 0x00518f07u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00518f07 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00518f0au, 1u, 0x53ull, 0x0ull);
    {   /* 00518f0a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518f0bu, 1u, 0x56ull, 0x0ull);
    {   /* 00518f0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518f0cu, 1u, 0x57ull, 0x0ull);
    {   /* 00518f0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518f0du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00518f0d MOV EDI,ECX */
    s3_instruction(c, 0x00518f0fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00518f0f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518f12u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00518f12 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00518f15u, 5u, 0xffeed6d9e8ull, 0x0ull);
    {   /* 00518f15 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x518f1au);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00518f1au);
    s3_instruction(c, 0x00518f1au, 2u, 0xdb33ull, 0x0ull);
    {   /* 00518f1a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518f1cu, 2u, 0xd88aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 00518f1c MOV BL,AL */
    s3_instruction(c, 0x00518f1eu, 3u, 0xf3458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff3u);  /* 00518f1e LEA EAX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x00518f21u, 1u, 0x50ull, 0x0ull);
    {   /* 00518f21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518f22u, 2u, 0x16aull, 0x0ull);
    {   /* 00518f22 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518f24u, 6u, 0x198b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x198u);  /* 00518f24 LEA ESI,dword ptr [EDI + 0x198] */
    s3_instruction(c, 0x00518f2au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00518f2a MOV ECX,ESI */
    s3_instruction(c, 0x00518f2cu, 1u, 0x53ull, 0x0ull);
    {   /* 00518f2c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518f2du, 5u, 0x1da5e8ull, 0x0ull);
    {   /* 00518f2d CALL 0x51acd7 */
        c->r[4] -= 4; wr32(c->r[4], 0x518f32u);
        CALL_FN(0051acd7);
    }
    s3_verify_return(c, 0x00518f32u);
    s3_instruction(c, 0x00518f32u, 7u, 0x180a783ull, 0x0ull);
    {   /* 00518f32 AND dword ptr [EDI + 0x180],0x0 */
        uint32_t ad_ = (c->r[7] + 0x180u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518f39u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00518f39 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518f3bu, 2u, 0x7c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00518fb9; }  /* 00518f3b JLE 0x518fb9 */
    s3_instruction(c, 0x00518f3du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00518f3d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00518f3fu, 2u, 0xff33ull, 0x0ull);
    {   /* 00518f3f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518f41u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00518f41 MOV dword ptr [EBP + -0x14],EBX */
L_00518f44: ;
    s3_instruction(c, 0x00518f44u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00518f44 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518f47u, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 00518f47 LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x00518f4au, 5u, 0xffeed6dae8ull, 0x0ull);
    {   /* 00518f4a CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x518f4fu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00518f4fu);
    s3_instruction(c, 0x00518f4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00518f4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518f50u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00518f50 MOV ECX,EBX */
    s3_instruction(c, 0x00518f52u, 5u, 0xfff0f89be8ull, 0x0ull);
    {   /* 00518f52 CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x518f57u);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x00518f57u);
    s3_instruction(c, 0x00518f57u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00518f57 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00518f59u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00518f59 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518f5cu, 2u, 0xdf03ull, 0x0ull);
    {   /* 00518f5c ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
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
    s3_instruction(c, 0x00518f5eu, 5u, 0xfff0b7a9e8ull, 0x0ull);
    {   /* 00518f5e CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x518f63u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00518f63u);
    s3_instruction(c, 0x00518f63u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00518f63 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518f66u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 00518f66 MOVZX EAX,AX */
    s3_instruction(c, 0x00518f69u, 3u, 0xc4389ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[0]));  /* 00518f69 MOV dword ptr [EBX + 0xc],EAX */
    s3_instruction(c, 0x00518f6cu, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00518f6c MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00518f6eu, 2u, 0xdf03ull, 0x0ull);
    {   /* 00518f6e ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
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
    s3_instruction(c, 0x00518f70u, 5u, 0xffeed6b4e8ull, 0x0ull);
    {   /* 00518f70 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x518f75u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00518f75u);
    s3_instruction(c, 0x00518f75u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00518f75 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518f78u, 3u, 0x104389ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 00518f78 MOV dword ptr [EBX + 0x10],EAX */
    s3_instruction(c, 0x00518f7bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00518f7b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00518f7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00518f7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518f7fu, 5u, 0xfff56388e8ull, 0x0ull);
    {   /* 00518f7f CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x518f84u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00518f84u);
    s3_instruction(c, 0x00518f84u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00518f84 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518f88u, 1u, 0x50ull, 0x0ull);
    {   /* 00518f88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518f89u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00518f89 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00518f8bu, 4u, 0x14384c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] + 0x14u);  /* 00518f8b LEA ECX,dword ptr [EAX + EDI*0x1 + 0x14] */
    s3_instruction(c, 0x00518f8fu, 5u, 0xffeff235e8ull, 0x0ull);
    {   /* 00518f8f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x518f94u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00518f94u);
    s3_instruction(c, 0x00518f94u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00518f94 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518f98u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00518f98 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00518f9bu, 5u, 0xffeed33fe8ull, 0x0ull);
    {   /* 00518f9b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x518fa0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00518fa0u);
    s3_instruction(c, 0x00518fa0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00518fa0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00518fa2u, 4u, 0x1007548bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + c->r[0] + 0x10u));  /* 00518fa2 MOV EDX,dword ptr [EDI + EAX*0x1 + 0x10] */
    s3_instruction(c, 0x00518fa6u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00518fa6 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00518fa9u, 6u, 0x1809101ull, 0x0ull);
    {   /* 00518fa9 ADD dword ptr [ECX + 0x180],EDX */
        uint32_t ad_ = (c->r[1] + 0x180u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518fafu, 3u, 0x18c783ull, 0x0ull);
    {   /* 00518faf ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x00518fb2u, 3u, 0xec4dffull, 0x0ull);
    {   /* 00518fb2 DEC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00518fb5u, 2u, 0x8d75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00518f44; }  /* 00518fb5 JNE 0x518f44 */
    s3_instruction(c, 0x00518fb7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00518fb7 MOV EDI,ECX */
L_00518fb9: ;
    s3_instruction(c, 0x00518fb9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00518fb9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518fbcu, 5u, 0xffeed668e8ull, 0x0ull);
    {   /* 00518fbc CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x518fc1u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00518fc1u);
    s3_instruction(c, 0x00518fc1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00518fc1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00518fc4u, 6u, 0x1848789ull, 0x0ull);
    wr32((c->r[7] + 0x184u), (uint32_t)(c->r[0]));  /* 00518fc4 MOV dword ptr [EDI + 0x184],EAX */
    s3_instruction(c, 0x00518fcau, 1u, 0x5full, 0x0ull);
    {   /* 00518fca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00518fcbu, 1u, 0x5eull, 0x0ull);
    {   /* 00518fcb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00518fccu, 1u, 0x5bull, 0x0ull);
    {   /* 00518fcc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00518fcdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00518fcd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00518fd4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00518fd4 LEAVE */
    s3_instruction(c, 0x00518fd5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00518fd5 RET 0x4 */
}
void fn_0051923b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051923bu, 5u, 0xa88e54b8ull, 0x0ull);
    c->r[0] = 0xa88e54u;  /* 0051923b MOV EAX,0xa88e54 */
    s3_instruction(c, 0x00519240u, 5u, 0x547953e8ull, 0x0ull);
    {   /* 00519240 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x519245u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00519245u);
    s3_instruction(c, 0x00519245u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00519245 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00519248u, 1u, 0x56ull, 0x0ull);
    {   /* 00519248 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519249u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00519249 MOV ESI,ECX */
    s3_instruction(c, 0x0051924bu, 2u, 0x7b6aull, 0x0ull);
    {   /* 0051924b PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051924du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0051924d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00519250u, 5u, 0x1d3779e8ull, 0x0ull);
    {   /* 00519250 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x519255u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00519255u);
    s3_instruction(c, 0x00519255u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00519255 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519259u, 2u, 0x276aull, 0x0ull);
    {   /* 00519259 PUSH 0x27 */
        uint32_t v_ = 0x27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051925bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0051925b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0051925eu, 5u, 0xffeed2e6e8ull, 0x0ull);
    {   /* 0051925e CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x519263u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00519263u);
    s3_instruction(c, 0x00519263u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00519263 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00519269u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00519269 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0051926cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051926c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051926du, 5u, 0xfff7d109e8ull, 0x0ull);
    {   /* 0051926d CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x519272u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00519272u);
    s3_instruction(c, 0x00519272u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00519272 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00519274u, 2u, 0x16aull, 0x0ull);
    {   /* 00519274 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519276u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00519276 MOV ECX,ESI */
    s3_instruction(c, 0x00519278u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00519278 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x51927bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051927bu);
    s3_instruction(c, 0x0051927bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0051927b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051927fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0051927f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00519282u, 5u, 0xfff0fa6ae8ull, 0x0ull);
    {   /* 00519282 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x519287u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00519287u);
    s3_instruction(c, 0x00519287u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00519287 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051928au, 1u, 0x5eull, 0x0ull);
    {   /* 0051928a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051928bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051928b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00519292u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00519292 LEAVE */
    s3_instruction(c, 0x00519293u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00519293 RET */
}
void fn_0051988a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051988au, 1u, 0x56ull, 0x0ull);
    {   /* 0051988a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051988bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051988b MOV ESI,ECX */
    s3_instruction(c, 0x0051988du, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0051988d CALL 0x5198ae */
        c->r[4] -= 4; wr32(c->r[4], 0x519892u);
        CALL_FN(005198ae);
    }
    s3_verify_return(c, 0x00519892u);
    s3_instruction(c, 0x00519892u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00519892 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519897u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005198a7; }  /* 00519897 JE 0x5198a7 */
    s3_instruction(c, 0x00519899u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00519899 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0051989cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051989c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051989du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0051989d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005198a2u, 5u, 0xffee9946e8ull, 0x0ull);
    {   /* 005198a2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5198a7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005198a7u);
L_005198a7: ;
    s3_instruction(c, 0x005198a7u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 005198a7 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x005198aau, 1u, 0x5eull, 0x0ull);
    {   /* 005198aa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005198abu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005198ab RET 0x4 */
}
void fn_005198ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005198aeu, 5u, 0xa88fc2b8ull, 0x0ull);
    c->r[0] = 0xa88fc2u;  /* 005198ae MOV EAX,0xa88fc2 */
    s3_instruction(c, 0x005198b3u, 5u, 0x5472e0e8ull, 0x0ull);
    {   /* 005198b3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5198b8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005198b8u);
    s3_instruction(c, 0x005198b8u, 1u, 0x51ull, 0x0ull);
    {   /* 005198b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005198b9u, 1u, 0x56ull, 0x0ull);
    {   /* 005198b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005198bau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005198ba MOV ESI,ECX */
    s3_instruction(c, 0x005198bcu, 7u, 0xaf39fcf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf39fcu));  /* 005198bc MOV dword ptr [ESI + -0x8],0xaf39fc */
    s3_instruction(c, 0x005198c3u, 7u, 0xaf39b0fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf39b0u));  /* 005198c3 MOV dword ptr [ESI + -0x4],0xaf39b0 */
    s3_instruction(c, 0x005198cau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005198ca MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005198cdu, 6u, 0xaf39ac06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf39acu));  /* 005198cd MOV dword ptr [ESI],0xaf39ac */
    s3_instruction(c, 0x005198d3u, 6u, 0x1d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d4u);  /* 005198d3 LEA ECX,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x005198d9u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 005198d9 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005198e0u, 6u, 0xaf2bd001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2bd0u));  /* 005198e0 MOV dword ptr [ECX],0xaf2bd0 */
    s3_instruction(c, 0x005198e6u, 5u, 0xfffb2ddee8ull, 0x0ull);
    {   /* 005198e6 CALL 0x4cc6c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5198ebu);
        recomp_call(c, 0x4cc6c9u);
    }
    s3_verify_return(c, 0x005198ebu);
    s3_instruction(c, 0x005198ebu, 6u, 0x1cc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1ccu);  /* 005198eb LEA ECX,dword ptr [ESI + 0x1cc] */
    s3_instruction(c, 0x005198f1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005198f1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005198f5u, 5u, 0xfff0f02be8ull, 0x0ull);
    {   /* 005198f5 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x5198fau);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x005198fau);
    s3_instruction(c, 0x005198fau, 6u, 0x1c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1c4u);  /* 005198fa LEA ECX,dword ptr [ESI + 0x1c4] */
    s3_instruction(c, 0x00519900u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00519900 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00519904u, 5u, 0xfff0f01ce8ull, 0x0ull);
    {   /* 00519904 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x519909u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00519909u);
    s3_instruction(c, 0x00519909u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00519909 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051990du, 6u, 0x1bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1bcu);  /* 0051990d LEA ECX,dword ptr [ESI + 0x1bc] */
    s3_instruction(c, 0x00519913u, 5u, 0xfff0f00de8ull, 0x0ull);
    {   /* 00519913 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x519918u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00519918u);
    s3_instruction(c, 0x00519918u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00519918 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051991cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051991c MOV ECX,ESI */
    s3_instruction(c, 0x0051991eu, 5u, 0xfffd4128e8ull, 0x0ull);
    {   /* 0051991e CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x519923u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00519923u);
    s3_instruction(c, 0x00519923u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00519923 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00519926u, 1u, 0x5eull, 0x0ull);
    {   /* 00519926 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00519927u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00519927 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051992eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051992e LEAVE */
    s3_instruction(c, 0x0051992fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051992f RET */
}
void fn_00519f12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00519f12u, 1u, 0x55ull, 0x0ull);
    {   /* 00519f12 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519f13u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00519f13 MOV EBP,ESP */
    s3_instruction(c, 0x00519f15u, 7u, 0x202087d81ull, 0x0ull);
    {   /* 00519f15 CMP dword ptr [EBP + 0x8],0x202 */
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
    s3_instruction(c, 0x00519f1cu, 1u, 0x56ull, 0x0ull);
    {   /* 00519f1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519f1du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00519f1d MOV ESI,ECX */
    s3_instruction(c, 0x00519f1fu, 2u, 0x7275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00519f93; }  /* 00519f1f JNE 0x519f93 */
    s3_instruction(c, 0x00519f21u, 7u, 0xff000001b88e83ull, 0x0ull);
    {   /* 00519f21 OR dword ptr [ESI + 0x1b8],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x1b8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519f28u, 6u, 0x1cc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1ccu));  /* 00519f28 MOV EAX,dword ptr [ESI + 0x1cc] */
    s3_instruction(c, 0x00519f2eu, 1u, 0x53ull, 0x0ull);
    {   /* 00519f2e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519f2fu, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 00519f2f MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00519f32u, 1u, 0x57ull, 0x0ull);
    {   /* 00519f32 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519f33u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00519f33 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00519f36u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00519f36 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00519f38u, 2u, 0xff33ull, 0x0ull);
    {   /* 00519f38 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519f3au, 1u, 0x57ull, 0x0ull);
    {   /* 00519f3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519f3bu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00519f3b CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x519f3eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00519f3eu);
    s3_instruction(c, 0x00519f3eu, 6u, 0x1e0be39ull, 0x0ull);
    {   /* 00519f3e CMP dword ptr [ESI + 0x1e0],EDI */
        uint32_t ad_ = (c->r[6] + 0x1e0u);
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
    s3_instruction(c, 0x00519f44u, 2u, 0x4176ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00519f87; }  /* 00519f44 JBE 0x519f87 */
    s3_instruction(c, 0x00519f46u, 3u, 0x78468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x78u);  /* 00519f46 LEA EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x00519f49u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00519f49 MOV dword ptr [EBP + 0x8],EAX */
L_00519f4c: ;
    s3_instruction(c, 0x00519f4cu, 3u, 0x14ff83ull, 0x0ull);
    {   /* 00519f4c CMP EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519f4fu, 2u, 0x367dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00519f87; }  /* 00519f4f JGE 0x519f87 */
    s3_instruction(c, 0x00519f51u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00519f51 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519f54u, 1u, 0x53ull, 0x0ull);
    {   /* 00519f54 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519f55u, 3u, 0x875ffull, 0x0ull);
    {   /* 00519f55 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519f58u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00519f58 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x519f5eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00519f5eu);
    s3_instruction(c, 0x00519f5eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00519f5e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519f60u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00519f71; }  /* 00519f60 JNE 0x519f71 */
    s3_instruction(c, 0x00519f62u, 4u, 0x10084583ull, 0x0ull);
    {   /* 00519f62 ADD dword ptr [EBP + 0x8],0x10 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519f66u, 1u, 0x47ull, 0x0ull);
    {   /* 00519f66 INC EDI */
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
    s3_instruction(c, 0x00519f67u, 6u, 0x1e0be3bull, 0x0ull);
    {   /* 00519f67 CMP EDI,dword ptr [ESI + 0x1e0] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x1e0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519f6du, 2u, 0xdd72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00519f4c; }  /* 00519f6d JB 0x519f4c */
    s3_instruction(c, 0x00519f6fu, 2u, 0x16ebull, 0x0ull);
    goto L_00519f87;  /* 00519f6f JMP 0x519f87 */
L_00519f71: ;
    s3_instruction(c, 0x00519f71u, 6u, 0x1b8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1b8u), (uint32_t)(c->r[7]));  /* 00519f71 MOV dword ptr [ESI + 0x1b8],EDI */
    s3_instruction(c, 0x00519f77u, 6u, 0x1cc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1ccu));  /* 00519f77 MOV EAX,dword ptr [ESI + 0x1cc] */
    s3_instruction(c, 0x00519f7du, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00519f7d LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00519f80u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00519f80 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00519f82u, 2u, 0x16aull, 0x0ull);
    {   /* 00519f82 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519f84u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00519f84 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x519f87u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00519f87u);
L_00519f87: ;
    s3_instruction(c, 0x00519f87u, 2u, 0x6aull, 0x0ull);
    {   /* 00519f87 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519f89u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00519f89 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00519f8cu, 5u, 0x4c6538e8ull, 0x0ull);
    {   /* 00519f8c CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x519f91u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00519f91u);
    s3_instruction(c, 0x00519f91u, 1u, 0x5full, 0x0ull);
    {   /* 00519f91 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00519f92u, 1u, 0x5bull, 0x0ull);
    {   /* 00519f92 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00519f93: ;
    s3_instruction(c, 0x00519f93u, 1u, 0x5eull, 0x0ull);
    {   /* 00519f93 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00519f94u, 1u, 0x5dull, 0x0ull);
    {   /* 00519f94 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00519f95u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00519f95 RET 0x10 */
}
void fn_0051aa58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051aa58u, 1u, 0x56ull, 0x0ull);
    {   /* 0051aa58 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051aa59u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051aa59 MOV ESI,ECX */
    s3_instruction(c, 0x0051aa5bu, 6u, 0xaf39a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf39a8u));  /* 0051aa5b MOV dword ptr [ESI],0xaf39a8 */
    s3_instruction(c, 0x0051aa61u, 5u, 0x5b6e8ull, 0x0ull);
    {   /* 0051aa61 CALL 0x51b01c */
        c->r[4] -= 4; wr32(c->r[4], 0x51aa66u);
        recomp_call(c, 0x51b01cu);
    }
    s3_verify_return(c, 0x0051aa66u);
    s3_instruction(c, 0x0051aa66u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0051aa66 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aa6bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051aa78; }  /* 0051aa6b JE 0x51aa78 */
    s3_instruction(c, 0x0051aa6du, 1u, 0x56ull, 0x0ull);
    {   /* 0051aa6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051aa6eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0051aa6e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0051aa73u, 5u, 0xffee8775e8ull, 0x0ull);
    {   /* 0051aa73 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x51aa78u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0051aa78u);
L_0051aa78: ;
    s3_instruction(c, 0x0051aa78u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051aa78 MOV EAX,ESI */
    s3_instruction(c, 0x0051aa7au, 1u, 0x5eull, 0x0ull);
    {   /* 0051aa7a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051aa7bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051aa7b RET 0x4 */
}
static void body_0051acd7(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x51add6u: goto L_0051add6;
    default: break;
    }
    s3_instruction(c, 0x0051acd7u, 1u, 0x55ull, 0x0ull);
    {   /* 0051acd7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051acd8u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0051acd8 MOV EBP,ESP */
    s3_instruction(c, 0x0051acdau, 1u, 0x51ull, 0x0ull);
    {   /* 0051acda PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051acdbu, 1u, 0x51ull, 0x0ull);
    {   /* 0051acdb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051acdcu, 1u, 0x53ull, 0x0ull);
    {   /* 0051acdc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051acddu, 1u, 0x56ull, 0x0ull);
    {   /* 0051acdd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051acdeu, 1u, 0x57ull, 0x0ull);
    {   /* 0051acde PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051acdfu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0051acdf MOV EDI,ECX */
    s3_instruction(c, 0x0051ace1u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0051ace1 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0051ace3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051ace3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ace5u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0051ace5 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0051ace8u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051acee; }  /* 0051ace8 JNE 0x51acee */
    s3_instruction(c, 0x0051aceau, 2u, 0xf633ull, 0x0ull);
    {   /* 0051acea XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051acecu, 2u, 0x3ebull, 0x0ull);
    goto L_0051acf1;  /* 0051acec JMP 0x51acf1 */
L_0051acee: ;
    s3_instruction(c, 0x0051aceeu, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 0051acee MOV ESI,dword ptr [EAX + -0x4] */
L_0051acf1: ;
    s3_instruction(c, 0x0051acf1u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0051acf1 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051acf4u, 2u, 0xde3bull, 0x0ull);
    {   /* 0051acf4 CMP EBX,ESI */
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
    s3_instruction(c, 0x0051acf6u, 2u, 0x2b77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0051ad23; }  /* 0051acf6 JA 0x51ad23 */
    s3_instruction(c, 0x0051acf8u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 0051acf8 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x0051acfbu, 3u, 0x5b148dull, 0x0ull);
    c->r[2] = (c->r[3] + c->r[3] * 2u);  /* 0051acfb LEA EDX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0051acfeu, 3u, 0xc80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u);  /* 0051acfe LEA ECX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0051ad01u, 3u, 0xd0348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[2] * 8u);  /* 0051ad01 LEA ESI,dword ptr [EAX + EDX*0x8] */
    s3_instruction(c, 0x0051ad04u, 2u, 0xf13bull, 0x0ull);
    {   /* 0051ad04 CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ad06u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 0051ad06 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x0051ad09u, 6u, 0xca830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0051add9; }  /* 0051ad09 JAE 0x51add9 */
L_0051ad0f: ;
    s3_instruction(c, 0x0051ad0fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051ad0f MOV ECX,ESI */
    s3_instruction(c, 0x0051ad11u, 5u, 0x1c73e8ull, 0x0ull);
    {   /* 0051ad11 CALL 0x51c989 */
        c->r[4] -= 4; wr32(c->r[4], 0x51ad16u);
        recomp_call(c, 0x51c989u);
    }
    s3_verify_return(c, 0x0051ad16u);
    s3_instruction(c, 0x0051ad16u, 3u, 0x18c683ull, 0x0ull);
    {   /* 0051ad16 ADD ESI,0x18 */
        uint32_t a_ = c->r[6], b_ = 0x18u;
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
    s3_instruction(c, 0x0051ad19u, 3u, 0xc753bull, 0x0ull);
    {   /* 0051ad19 CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ad1cu, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0051ad0f; }  /* 0051ad1c JB 0x51ad0f */
    s3_instruction(c, 0x0051ad1eu, 5u, 0xb6e9ull, 0x0ull);
    goto L_0051add9;  /* 0051ad1e JMP 0x51add9 */
L_0051ad23: ;
    s3_instruction(c, 0x0051ad23u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0051ad23 MOV ECX,EDI */
    s3_instruction(c, 0x0051ad25u, 5u, 0x1c24e8ull, 0x0ull);
    {   /* 0051ad25 CALL 0x51c94e */
        c->r[4] -= 4; wr32(c->r[4], 0x51ad2au);
        CALL_FN(0051c94e);
    }
    s3_verify_return(c, 0x0051ad2au);
    s3_instruction(c, 0x0051ad2au, 2u, 0xd83bull, 0x0ull);
    {   /* 0051ad2a CMP EBX,EAX */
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
    s3_instruction(c, 0x0051ad2cu, 2u, 0x2e77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0051ad5c; }  /* 0051ad2c JA 0x51ad5c */
    s3_instruction(c, 0x0051ad2eu, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0051ad2e TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ad32u, 6u, 0xa1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0051add9; }  /* 0051ad32 JNE 0x51add9 */
    s3_instruction(c, 0x0051ad38u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0051ad38 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0051ad3au, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 0051ad3a LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0051ad3du, 3u, 0xc83c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 8u);  /* 0051ad3d LEA EDI,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0051ad40u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 0051ad40 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x0051ad43u, 3u, 0xc8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] * 8u);  /* 0051ad43 LEA ESI,dword ptr [EAX + ECX*0x8] */
L_0051ad46: ;
    s3_instruction(c, 0x0051ad46u, 2u, 0xf73bull, 0x0ull);
    {   /* 0051ad46 CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ad48u, 6u, 0x88830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0051add6; }  /* 0051ad48 JAE 0x51add6 */
    s3_instruction(c, 0x0051ad4eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051ad4e MOV EAX,ESI */
    s3_instruction(c, 0x0051ad50u, 1u, 0x50ull, 0x0ull);
    {   /* 0051ad50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ad51u, 3u, 0x18c683ull, 0x0ull);
    {   /* 0051ad51 ADD ESI,0x18 */
        uint32_t a_ = c->r[6], b_ = 0x18u;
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
    s3_instruction(c, 0x0051ad54u, 5u, 0x1d46e8ull, 0x0ull);
    {   /* 0051ad54 CALL 0x51ca9f */
        c->r[4] -= 4; wr32(c->r[4], 0x51ad59u);
        CALL_FN(0051ca9f);
    }
    s3_verify_return(c, 0x0051ad59u);
    s3_instruction(c, 0x0051ad59u, 1u, 0x59ull, 0x0ull);
    {   /* 0051ad59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051ad5au, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0051ad46;  /* 0051ad5a JMP 0x51ad46 */
L_0051ad5c: ;
    s3_instruction(c, 0x0051ad5cu, 3u, 0x5b3c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[3] * 2u);  /* 0051ad5c LEA EDI,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0051ad5fu, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 0051ad5f SHL EDI,0x3 */
    s3_instruction(c, 0x0051ad62u, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 0051ad62 LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0051ad65u, 1u, 0x50ull, 0x0ull);
    {   /* 0051ad65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ad66u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0051ad66 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0051ad6bu, 5u, 0xffee82f5e8ull, 0x0ull);
    {   /* 0051ad6b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x51ad70u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0051ad70u);
    TAIL_FN2(0051ad70); return;
L_0051add6: ;
    s3_instruction(c, 0x0051add6u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 0051add6 MOV EDI,dword ptr [EBP + -0x4] */
L_0051add9: ;
    s3_instruction(c, 0x0051add9u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0051add9 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0051addbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0051addb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051adddu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051ade2; }  /* 0051addd JE 0x51ade2 */
    s3_instruction(c, 0x0051addfu, 3u, 0xfc5889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0051addf MOV dword ptr [EAX + -0x4],EBX */
L_0051ade2: ;
    s3_instruction(c, 0x0051ade2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0051ade2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0051ade4u, 1u, 0x5full, 0x0ull);
    {   /* 0051ade4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0051ade5u, 1u, 0x5eull, 0x0ull);
    {   /* 0051ade5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051ade6u, 1u, 0x5bull, 0x0ull);
    {   /* 0051ade6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0051ade7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051ade7 LEAVE */
    s3_instruction(c, 0x0051ade8u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0051ade8 RET 0xc */
}
void fn_0051acd7(X86 *RECOMP_CTX c) { body_0051acd7(c, 0u); }
void fn_0051add6(X86 *RECOMP_CTX c) { body_0051acd7(c, 0x51add6u); }
void fn_0051ad70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051ad70u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0051ad70 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0051ad73u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0051ad73 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ad77u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0051ad77 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x0051ad7au, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051ada1; }  /* 0051ad7a JNE 0x51ada1 */
    s3_instruction(c, 0x0051ad7cu, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 0051ad7c LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x0051ad7fu, 3u, 0xc80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u);  /* 0051ad7f LEA ECX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0051ad82u, 2u, 0xf803ull, 0x0ull);
    {   /* 0051ad82 ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x0051ad84u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0051ad84 CMP ECX,EDI */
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
    s3_instruction(c, 0x0051ad86u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0051ad86 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0051ad89u, 2u, 0x1673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0051ada1; }  /* 0051ad89 JAE 0x51ada1 */
L_0051ad8b: ;
    s3_instruction(c, 0x0051ad8bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0051ad8b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051ad8eu, 4u, 0x18084583ull, 0x0ull);
    {   /* 0051ad8e ADD dword ptr [EBP + 0x8],0x18 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ad92u, 1u, 0x50ull, 0x0ull);
    {   /* 0051ad92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ad93u, 5u, 0x1d07e8ull, 0x0ull);
    {   /* 0051ad93 CALL 0x51ca9f */
        c->r[4] -= 4; wr32(c->r[4], 0x51ad98u);
        CALL_FN(0051ca9f);
    }
    s3_verify_return(c, 0x0051ad98u);
    s3_instruction(c, 0x0051ad98u, 3u, 0x87d39ull, 0x0ull);
    {   /* 0051ad98 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0051ad9bu, 1u, 0x59ull, 0x0ull);
    {   /* 0051ad9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051ad9cu, 2u, 0xed72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0051ad8b; }  /* 0051ad9c JB 0x51ad8b */
    s3_instruction(c, 0x0051ad9eu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0051ad9e MOV EAX,dword ptr [EBP + -0x8] */
L_0051ada1: ;
    s3_instruction(c, 0x0051ada1u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 0051ada1 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0051ada4u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0051ada4 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0051ada6u, 2u, 0xc985ull, 0x0ull);
    {   /* 0051ada6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ada8u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051add4; }  /* 0051ada8 JE 0x51add4 */
    s3_instruction(c, 0x0051adaau, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 0051adaa TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051adaeu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051adc1; }  /* 0051adae JNE 0x51adc1 */
    s3_instruction(c, 0x0051adb0u, 3u, 0x76148dull, 0x0ull);
    c->r[2] = (c->r[6] + c->r[6] * 2u);  /* 0051adb0 LEA EDX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x0051adb3u, 3u, 0x3e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x3u);  /* 0051adb3 SHL EDX,0x3 */
    s3_instruction(c, 0x0051adb6u, 1u, 0x52ull, 0x0ull);
    {   /* 0051adb6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051adb7u, 1u, 0x51ull, 0x0ull);
    {   /* 0051adb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051adb8u, 1u, 0x50ull, 0x0ull);
    {   /* 0051adb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051adb9u, 5u, 0x545e42e8ull, 0x0ull);
    {   /* 0051adb9 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x51adbeu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0051adbeu);
    s3_instruction(c, 0x0051adbeu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0051adbe ADD ESP,0xc */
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
L_0051adc1: ;
    s3_instruction(c, 0x0051adc1u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0051adc1 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0051adc3u, 3u, 0x4e883ull, 0x0ull);
    {   /* 0051adc3 SUB EAX,0x4 */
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
    s3_instruction(c, 0x0051adc6u, 1u, 0x50ull, 0x0ull);
    {   /* 0051adc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051adc7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0051adc7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0051adccu, 5u, 0xffee841ce8ull, 0x0ull);
    {   /* 0051adcc CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x51add1u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0051add1u);
    s3_instruction(c, 0x0051add1u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0051add1 MOV EAX,dword ptr [EBP + -0x8] */
L_0051add4: ;
    s3_instruction(c, 0x0051add4u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0051add4 MOV dword ptr [EDI],EAX */
    TAIL_FN(0051add6); return;
}
void fn_0051c94e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051c94eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0051c94e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0051c950u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051c950 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051c952u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051c955; }  /* 0051c952 JNE 0x51c955 */
    s3_instruction(c, 0x0051c954u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051c954 RET */
L_0051c955: ;
    s3_instruction(c, 0x0051c955u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 0051c955 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x0051c958u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051c958 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051c95au, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0051c95e; }  /* 0051c95a JGE 0x51c95e */
    s3_instruction(c, 0x0051c95cu, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 0051c95c NOT EAX */
L_0051c95e: ;
    s3_instruction(c, 0x0051c95eu, 2u, 0x186aull, 0x0ull);
    {   /* 0051c95e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051c960u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 0051c960 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x0051c963u, 2u, 0xd233ull, 0x0ull);
    {   /* 0051c963 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051c965u, 1u, 0x59ull, 0x0ull);
    {   /* 0051c965 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051c966u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x51c966u);  /* 0051c966 DIV ECX */
    s3_instruction(c, 0x0051c968u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051c968 RET */
}
void fn_0051ca9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051ca9fu, 5u, 0xa8925ab8ull, 0x0ull);
    c->r[0] = 0xa8925au;  /* 0051ca9f MOV EAX,0xa8925a */
    s3_instruction(c, 0x0051caa4u, 5u, 0x5440efe8ull, 0x0ull);
    {   /* 0051caa4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51caa9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051caa9u);
    s3_instruction(c, 0x0051caa9u, 1u, 0x51ull, 0x0ull);
    {   /* 0051caa9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051caaau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0051caaa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051caadu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0051caad MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0051cab0u, 2u, 0xc033ull, 0x0ull);
    {   /* 0051cab0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051cab2u, 2u, 0xc83bull, 0x0ull);
    {   /* 0051cab2 CMP ECX,EAX */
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
    s3_instruction(c, 0x0051cab4u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0051cab4 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0051cab7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051cabe; }  /* 0051cab7 JE 0x51cabe */
    s3_instruction(c, 0x0051cab9u, 5u, 0xce8ull, 0x0ull);
    {   /* 0051cab9 CALL 0x51caca */
        c->r[4] -= 4; wr32(c->r[4], 0x51cabeu);
        CALL_FN(0051caca);
    }
    s3_verify_return(c, 0x0051cabeu);
L_0051cabe: ;
    s3_instruction(c, 0x0051cabeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051cabe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051cac1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051cac1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051cac8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051cac8 LEAVE */
    s3_instruction(c, 0x0051cac9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051cac9 RET */
}
void fn_0051caca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051cacau, 1u, 0x56ull, 0x0ull);
    {   /* 0051caca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051cacbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051cacb MOV ESI,ECX */
    s3_instruction(c, 0x0051cacdu, 2u, 0x6aull, 0x0ull);
    {   /* 0051cacd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051cacfu, 5u, 0xfff95443e8ull, 0x0ull);
    {   /* 0051cacf CALL 0x4b1f17 */
        c->r[4] -= 4; wr32(c->r[4], 0x51cad4u);
        recomp_call(c, 0x4b1f17u);
    }
    s3_verify_return(c, 0x0051cad4u);
    s3_instruction(c, 0x0051cad4u, 4u, 0xc6683ull, 0x0ull);
    {   /* 0051cad4 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051cad8u, 4u, 0x106683ull, 0x0ull);
    {   /* 0051cad8 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051cadcu, 4u, 0x146683ull, 0x0ull);
    {   /* 0051cadc AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051cae0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051cae0 MOV EAX,ESI */
    s3_instruction(c, 0x0051cae2u, 1u, 0x5eull, 0x0ull);
    {   /* 0051cae2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051cae3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051cae3 RET */
}
void fn_0051f8cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051f8cdu, 1u, 0x56ull, 0x0ull);
    {   /* 0051f8cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051f8ceu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051f8ce MOV ESI,ECX */
    s3_instruction(c, 0x0051f8d0u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0051f8d0 CALL 0x51f8f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x51f8d5u);
        recomp_call(c, 0x51f8f1u);
    }
    s3_verify_return(c, 0x0051f8d5u);
    s3_instruction(c, 0x0051f8d5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0051f8d5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051f8dau, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051f8ea; }  /* 0051f8da JE 0x51f8ea */
    s3_instruction(c, 0x0051f8dcu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0051f8dc LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0051f8dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0051f8df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051f8e0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0051f8e0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0051f8e5u, 5u, 0xffee3903e8ull, 0x0ull);
    {   /* 0051f8e5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x51f8eau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0051f8eau);
L_0051f8ea: ;
    s3_instruction(c, 0x0051f8eau, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0051f8ea LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0051f8edu, 1u, 0x5eull, 0x0ull);
    {   /* 0051f8ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051f8eeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051f8ee RET 0x4 */
}
