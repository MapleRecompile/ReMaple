#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00504327(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00504327u, 1u, 0x56ull, 0x0ull);
    {   /* 00504327 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504328u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00504328 MOV ESI,ECX */
    s3_instruction(c, 0x0050432au, 5u, 0x18e8ull, 0x0ull);
    {   /* 0050432a CALL 0x504347 */
        c->r[4] -= 4; wr32(c->r[4], 0x50432fu);
        CALL_FN(00504347);
    }
    s3_verify_return(c, 0x0050432fu);
    s3_instruction(c, 0x0050432fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0050432f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504334u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00504341; }  /* 00504334 JE 0x504341 */
    s3_instruction(c, 0x00504336u, 1u, 0x56ull, 0x0ull);
    {   /* 00504336 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504337u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00504337 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0050433cu, 5u, 0xffefeeace8ull, 0x0ull);
    {   /* 0050433c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x504341u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00504341u);
L_00504341: ;
    s3_instruction(c, 0x00504341u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00504341 MOV EAX,ESI */
    s3_instruction(c, 0x00504343u, 1u, 0x5eull, 0x0ull);
    {   /* 00504343 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00504344u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00504344 RET 0x4 */
}
void fn_00504347(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00504347u, 5u, 0xa87bebb8ull, 0x0ull);
    c->r[0] = 0xa87bebu;  /* 00504347 MOV EAX,0xa87beb */
    s3_instruction(c, 0x0050434cu, 5u, 0x55c847e8ull, 0x0ull);
    {   /* 0050434c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x504351u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00504351u);
    s3_instruction(c, 0x00504351u, 1u, 0x51ull, 0x0ull);
    {   /* 00504351 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504352u, 1u, 0x56ull, 0x0ull);
    {   /* 00504352 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504353u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00504353 MOV ESI,ECX */
    s3_instruction(c, 0x00504355u, 1u, 0x57ull, 0x0ull);
    {   /* 00504355 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504356u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00504356 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00504359u, 6u, 0xaf370006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3700u));  /* 00504359 MOV dword ptr [ESI],0xaf3700 */
    s3_instruction(c, 0x0050435fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0050435f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504363u, 3u, 0x4c7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4cu);  /* 00504363 LEA EDI,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x00504366u, 2u, 0x6aull, 0x0ull);
    {   /* 00504366 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504368u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00504368 MOV ECX,EDI */
    s3_instruction(c, 0x0050436au, 5u, 0xffefe44fe8ull, 0x0ull);
    {   /* 0050436a CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x50436fu);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x0050436fu);
    s3_instruction(c, 0x0050436fu, 3u, 0x544e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x54u);  /* 0050436f LEA ECX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x00504372u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00504372 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00504376u, 6u, 0xaf370401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3704u));  /* 00504376 MOV dword ptr [ECX],0xaf3704 */
    s3_instruction(c, 0x0050437cu, 5u, 0x4d16e8ull, 0x0ull);
    {   /* 0050437c CALL 0x509097 */
        c->r[4] -= 4; wr32(c->r[4], 0x504381u);
        recomp_call(c, 0x509097u);
    }
    s3_verify_return(c, 0x00504381u);
    s3_instruction(c, 0x00504381u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00504381 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00504383u, 2u, 0xff85ull, 0x0ull);
    {   /* 00504383 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504385u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00504385 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00504389u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00504391; }  /* 00504389 JE 0x504391 */
    s3_instruction(c, 0x0050438bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0050438b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0050438du, 1u, 0x57ull, 0x0ull);
    {   /* 0050438d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050438eu, 3u, 0x850ffull, 0x0ull);
    {   /* 0050438e CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x504391u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00504391u);
L_00504391: ;
    s3_instruction(c, 0x00504391u, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 00504391 LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x00504394u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00504394 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00504398u, 6u, 0xaf370801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3708u));  /* 00504398 MOV dword ptr [ECX],0xaf3708 */
    s3_instruction(c, 0x0050439eu, 5u, 0x4c65e8ull, 0x0ull);
    {   /* 0050439e CALL 0x509008 */
        c->r[4] -= 4; wr32(c->r[4], 0x5043a3u);
        recomp_call(c, 0x509008u);
    }
    s3_verify_return(c, 0x005043a3u);
    s3_instruction(c, 0x005043a3u, 3u, 0x204e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20u);  /* 005043a3 LEA ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x005043a6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005043a6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005043aau, 6u, 0xaf370c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf370cu));  /* 005043aa MOV dword ptr [ECX],0xaf370c */
    s3_instruction(c, 0x005043b0u, 5u, 0x4a7be8ull, 0x0ull);
    {   /* 005043b0 CALL 0x508e30 */
        c->r[4] -= 4; wr32(c->r[4], 0x5043b5u);
        CALL_FN(00508e30);
    }
    s3_verify_return(c, 0x005043b5u);
    s3_instruction(c, 0x005043b5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005043b5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005043b9u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 005043b9 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005043bcu, 6u, 0xaf371001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3710u));  /* 005043bc MOV dword ptr [ECX],0xaf3710 */
    s3_instruction(c, 0x005043c2u, 5u, 0x48c8e8ull, 0x0ull);
    {   /* 005043c2 CALL 0x508c8f */
        c->r[4] -= 4; wr32(c->r[4], 0x5043c7u);
        CALL_FN(00508c8f);
    }
    s3_verify_return(c, 0x005043c7u);
    s3_instruction(c, 0x005043c7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005043c7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005043cau, 7u, 0xbed6ac2583ull, 0x0ull);
    {   /* 005043ca AND dword ptr [0xbed6ac],0x0 */
        uint32_t ad_ = 0xbed6acu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005043d1u, 1u, 0x5full, 0x0ull);
    {   /* 005043d1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005043d2u, 1u, 0x5eull, 0x0ull);
    {   /* 005043d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005043d3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005043d3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005043dau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005043da LEAVE */
    s3_instruction(c, 0x005043dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005043db RET */
}
void fn_00504bff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00504bffu, 5u, 0xa87d1cb8ull, 0x0ull);
    c->r[0] = 0xa87d1cu;  /* 00504bff MOV EAX,0xa87d1c */
    s3_instruction(c, 0x00504c04u, 5u, 0x55bf8fe8ull, 0x0ull);
    {   /* 00504c04 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x504c09u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00504c09u);
    s3_instruction(c, 0x00504c09u, 6u, 0x134ec81ull, 0x0ull);
    {   /* 00504c09 SUB ESP,0x134 */
        uint32_t a_ = c->r[4], b_ = 0x134u;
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
    s3_instruction(c, 0x00504c0fu, 3u, 0x2c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x2cu));  /* 00504c0f MOV EAX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x00504c12u, 2u, 0xc085ull, 0x0ull);
    {   /* 00504c12 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504c14u, 1u, 0x53ull, 0x0ull);
    {   /* 00504c14 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504c15u, 1u, 0x56ull, 0x0ull);
    {   /* 00504c15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504c16u, 1u, 0x57ull, 0x0ull);
    {   /* 00504c16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504c17u, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 00504c17 MOV dword ptr [EBP + -0x30],ECX */
    s3_instruction(c, 0x00504c1au, 6u, 0x4de840full, 0x0ull);
    if (c->eflags_zf) { goto L_005050fe; }  /* 00504c1a JE 0x5050fe */
    s3_instruction(c, 0x00504c20u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00504c20 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00504c25u, 2u, 0x3ebull, 0x0ull);
    goto L_00504c2a;  /* 00504c25 JMP 0x504c2a */
L_00504c27: ;
    s3_instruction(c, 0x00504c27u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 00504c27 MOV EAX,dword ptr [EBP + -0x3c] */
L_00504c2a: ;
    s3_instruction(c, 0x00504c2au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00504c2a MOV ECX,EAX */
    s3_instruction(c, 0x00504c2cu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00504c2c MOV EDX,EAX */
    s3_instruction(c, 0x00504c2eu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00504c2e ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00504c31u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00504c31 NEG EDX */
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
    s3_instruction(c, 0x00504c33u, 2u, 0xd21bull, 0x0ull);
    {   /* 00504c33 SBB EDX,EDX */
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
    s3_instruction(c, 0x00504c35u, 2u, 0xd023ull, 0x0ull);
    {   /* 00504c35 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504c37u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 00504c37 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00504c3au, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00504c3a MOV EDX,EAX */
    s3_instruction(c, 0x00504c3cu, 3u, 0x10c083ull, 0x0ull);
    {   /* 00504c3c ADD EAX,0x10 */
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
    s3_instruction(c, 0x00504c3fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00504c3f NEG EDX */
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
    s3_instruction(c, 0x00504c41u, 2u, 0xd21bull, 0x0ull);
    {   /* 00504c41 SBB EDX,EDX */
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
    s3_instruction(c, 0x00504c43u, 2u, 0xd023ull, 0x0ull);
    {   /* 00504c43 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504c45u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00504c45 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00504c48u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00504c48 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00504c4bu, 3u, 0xc45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[2]));  /* 00504c4b MOV dword ptr [EBP + -0x3c],EDX */
    s3_instruction(c, 0x00504c4eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00504c4e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00504c51u, 5u, 0x3ca4e8ull, 0x0ull);
    {   /* 00504c51 CALL 0x5088fa */
        c->r[4] -= 4; wr32(c->r[4], 0x504c56u);
        recomp_call(c, 0x5088fau);
    }
    s3_verify_return(c, 0x00504c56u);
    s3_instruction(c, 0x00504c56u, 6u, 0xaf374005ddull, 0x0ull);
    fpush(c, rdf64(0xaf3740u));  /* 00504c56 FLD double ptr [0xaf3740] */
    s3_instruction(c, 0x00504c5cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00504c5c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00504c5fu, 3u, 0xd85dddull, 0x0ull);
    {   /* 00504c5f FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00504c62u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00504c62 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504c66u, 4u, 0x32c7883ull, 0x0ull);
    {   /* 00504c66 CMP dword ptr [EAX + 0x2c],0x3 */
        uint32_t ad_ = (c->r[0] + 0x2cu);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504c6au, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00504c75; }  /* 00504c6a JNE 0x504c75 */
    s3_instruction(c, 0x00504c6cu, 6u, 0xaf373805ddull, 0x0ull);
    fpush(c, rdf64(0xaf3738u));  /* 00504c6c FLD double ptr [0xaf3738] */
    s3_instruction(c, 0x00504c72u, 3u, 0xd85dddull, 0x0ull);
    {   /* 00504c72 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
L_00504c75: ;
    s3_instruction(c, 0x00504c75u, 3u, 0x48488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x48u));  /* 00504c75 MOV ECX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x00504c78u, 3u, 0xe983ull, 0x0ull);
    {   /* 00504c78 SUB ECX,0x0 */
        uint32_t a_ = c->r[1], b_ = 0x0u;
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
    s3_instruction(c, 0x00504c7bu, 6u, 0x7aa840full, 0x0ull);
    if (c->eflags_zf) { goto L_0050542b; }  /* 00504c7b JE 0x50542b */
    s3_instruction(c, 0x00504c81u, 1u, 0x49ull, 0x0ull);
    {   /* 00504c81 DEC ECX */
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
    s3_instruction(c, 0x00504c82u, 6u, 0x48f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00505117; }  /* 00504c82 JE 0x505117 */
    s3_instruction(c, 0x00504c88u, 1u, 0x49ull, 0x0ull);
    {   /* 00504c88 DEC ECX */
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
    s3_instruction(c, 0x00504c89u, 6u, 0x20d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00504e9c; }  /* 00504c89 JE 0x504e9c */
    s3_instruction(c, 0x00504c8fu, 1u, 0x49ull, 0x0ull);
    {   /* 00504c8f DEC ECX */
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
    s3_instruction(c, 0x00504c90u, 6u, 0x102840full, 0x0ull);
    if (c->eflags_zf) { goto L_00504d98; }  /* 00504c90 JE 0x504d98 */
    s3_instruction(c, 0x00504c96u, 1u, 0x49ull, 0x0ull);
    {   /* 00504c96 DEC ECX */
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
    s3_instruction(c, 0x00504c97u, 6u, 0x40e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005050ab; }  /* 00504c97 JNE 0x5050ab */
    s3_instruction(c, 0x00504c9du, 3u, 0x44488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x44u));  /* 00504c9d MOV ECX,dword ptr [EAX + 0x44] */
    s3_instruction(c, 0x00504ca0u, 3u, 0x84d2bull, 0x0ull);
    {   /* 00504ca0 SUB ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x00504ca3u, 6u, 0x402890full, 0x0ull);
    if (!c->eflags_sf) { goto L_005050ab; }  /* 00504ca3 JNS 0x5050ab */
    s3_instruction(c, 0x00504ca9u, 7u, 0x100bed68805f6ull, 0x0ull);
    {   /* 00504ca9 TEST byte ptr [0xbed688],0x1 */
        uint32_t r_ = (rd8(0xbed688u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504cb0u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00504cd1; }  /* 00504cb0 JNE 0x504cd1 */
    s3_instruction(c, 0x00504cb2u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00504cb2 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00504cb8u, 7u, 0x100bed6880d80ull, 0x0ull);
    {   /* 00504cb8 OR byte ptr [0xbed688],0x1 */
        uint32_t ad_ = 0xbed688u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504cbfu, 5u, 0x40413e68ull, 0x0ull);
    {   /* 00504cbf PUSH 0x40413e */
        uint32_t v_ = 0x40413eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504cc4u, 5u, 0x257a8ce8ull, 0x0ull);
    {   /* 00504cc4 CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x504cc9u);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x00504cc9u);
    s3_instruction(c, 0x00504cc9u, 5u, 0xbed684a3ull, 0x0ull);
    wr32(0xbed684u, (uint32_t)(c->r[0]));  /* 00504cc9 MOV dword ptr [0xbed684],EAX */
    s3_instruction(c, 0x00504cceu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00504cce MOV EAX,dword ptr [EBP + -0x14] */
L_00504cd1: ;
    s3_instruction(c, 0x00504cd1u, 3u, 0x68708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x68u);  /* 00504cd1 LEA ESI,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x00504cd4u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00504cd4 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00504cd7u, 5u, 0xfff23a61e8ull, 0x0ull);
    {   /* 00504cd7 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x504cdcu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00504cdcu);
    s3_instruction(c, 0x00504cdcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00504cdc MOV ECX,ESI */
    s3_instruction(c, 0x00504cdeu, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00504cde MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00504ce1u, 5u, 0xfff23a57e8ull, 0x0ull);
    {   /* 00504ce1 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x504ce6u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00504ce6u);
    s3_instruction(c, 0x00504ce6u, 1u, 0x51ull, 0x0ull);
    {   /* 00504ce6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504ce7u, 1u, 0x51ull, 0x0ull);
    {   /* 00504ce7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504ce8u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 00504ce8 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x00504cebu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00504ceb MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00504ceeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00504cee MOV ECX,ESP */
    s3_instruction(c, 0x00504cf0u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00504cf0 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00504cf3u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00504cf3 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00504cf6u, 5u, 0x3bffe8ull, 0x0ull);
    {   /* 00504cf6 CALL 0x5088fa */
        c->r[4] -= 4; wr32(c->r[4], 0x504cfbu);
        recomp_call(c, 0x5088fau);
    }
    s3_verify_return(c, 0x00504cfbu);
    s3_instruction(c, 0x00504cfbu, 3u, 0xd0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd0u));  /* 00504cfb MOV ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00504cfeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00504cfe MOV ECX,ESI */
    s3_instruction(c, 0x00504d00u, 5u, 0x9aae8ull, 0x0ull);
    {   /* 00504d00 CALL 0x5056af */
        c->r[4] -= 4; wr32(c->r[4], 0x504d05u);
        recomp_call(c, 0x5056afu);
    }
    s3_verify_return(c, 0x00504d05u);
    s3_instruction(c, 0x00504d05u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00504d05 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00504d08u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00504d08 MOV EAX,EDI */
    s3_instruction(c, 0x00504d0au, 3u, 0x4462bull, 0x0ull);
    {   /* 00504d0a SUB EAX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x4u));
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
    s3_instruction(c, 0x00504d0du, 3u, 0x5af883ull, 0x0ull);
    {   /* 00504d0d CMP EAX,0x5a */
        uint32_t a_ = c->r[0], b_ = 0x5au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504d10u, 2u, 0x117cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00504d23; }  /* 00504d10 JL 0x504d23 */
    s3_instruction(c, 0x00504d12u, 2u, 0x316aull, 0x0ull);
    {   /* 00504d12 PUSH 0x31 */
        uint32_t v_ = 0x31u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504d14u, 5u, 0x40413e68ull, 0x0ull);
    {   /* 00504d14 PUSH 0x40413e */
        uint32_t v_ = 0x40413eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504d19u, 5u, 0x484a0be8ull, 0x0ull);
    {   /* 00504d19 CALL 0x989729 */
        c->r[4] -= 4; wr32(c->r[4], 0x504d1eu);
        recomp_call(c, 0x989729u);
    }
    s3_verify_return(c, 0x00504d1eu);
    s3_instruction(c, 0x00504d1eu, 1u, 0x59ull, 0x0ull);
    {   /* 00504d1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00504d1fu, 1u, 0x59ull, 0x0ull);
    {   /* 00504d1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00504d20u, 3u, 0x47e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 00504d20 MOV dword ptr [ESI + 0x4],EDI */
L_00504d23: ;
    s3_instruction(c, 0x00504d23u, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 00504d23 PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504d28u, 1u, 0x51ull, 0x0ull);
    {   /* 00504d28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504d29u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00504d29 MOV ECX,ESP */
    s3_instruction(c, 0x00504d2bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00504d2b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00504d2eu, 2u, 0xf633ull, 0x0ull);
    {   /* 00504d2e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504d30u, 1u, 0x56ull, 0x0ull);
    {   /* 00504d30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504d31u, 5u, 0xfff2dedae8ull, 0x0ull);
    {   /* 00504d31 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x504d36u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00504d36u);
    s3_instruction(c, 0x00504d36u, 3u, 0xb075ffull, 0x0ull);
    {   /* 00504d36 PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504d39u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00504d39 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00504d3du, 3u, 0xac75ffull, 0x0ull);
    {   /* 00504d3d PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504d40u, 1u, 0x51ull, 0x0ull);
    {   /* 00504d40 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504d41u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00504d41 MOV ECX,ESP */
    s3_instruction(c, 0x00504d43u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00504d43 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00504d46u, 1u, 0x56ull, 0x0ull);
    {   /* 00504d46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504d47u, 5u, 0xfff2de91e8ull, 0x0ull);
    {   /* 00504d47 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x504d4cu);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x00504d4cu);
    s3_instruction(c, 0x00504d4cu, 6u, 0xbed6840d8bull, 0x0ull);
    c->r[1] = rd32(0xbed684u);  /* 00504d4c MOV ECX,dword ptr [0xbed684] */
    s3_instruction(c, 0x00504d52u, 2u, 0x16aull, 0x0ull);
    {   /* 00504d52 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504d54u, 2u, 0x16aull, 0x0ull);
    {   /* 00504d54 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504d56u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00504d56 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00504d59u, 1u, 0x50ull, 0x0ull);
    {   /* 00504d59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504d5au, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00504d5a MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00504d5eu, 5u, 0x9ace8ull, 0x0ull);
    {   /* 00504d5e CALL 0x50570f */
        c->r[4] -= 4; wr32(c->r[4], 0x504d63u);
        recomp_call(c, 0x50570fu);
    }
    s3_verify_return(c, 0x00504d63u);
    s3_instruction(c, 0x00504d63u, 1u, 0x56ull, 0x0ull);
    {   /* 00504d63 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504d64u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00504d64 MOV ECX,EAX */
    s3_instruction(c, 0x00504d66u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00504d66 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00504d6au, 5u, 0xfff065b0e8ull, 0x0ull);
    {   /* 00504d6a CALL 0x40b31f */
        c->r[4] -= 4; wr32(c->r[4], 0x504d6fu);
        recomp_call(c, 0x40b31fu);
    }
    s3_verify_return(c, 0x00504d6fu);
    s3_instruction(c, 0x00504d6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00504d6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504d70u, 5u, 0xfff2df47e8ull, 0x0ull);
    {   /* 00504d70 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x504d75u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x00504d75u);
    s3_instruction(c, 0x00504d75u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00504d75 MOV ECX,EAX */
    s3_instruction(c, 0x00504d77u, 5u, 0xfff349d4e8ull, 0x0ull);
    {   /* 00504d77 CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x504d7cu);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x00504d7cu);
    s3_instruction(c, 0x00504d7cu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00504d7c MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00504d7fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00504d7f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504d83u, 2u, 0xce3bull, 0x0ull);
    {   /* 00504d83 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504d85u, 6u, 0x318840full, 0x0ull);
    if (c->eflags_zf) { goto L_005050a3; }  /* 00504d85 JE 0x5050a3 */
    s3_instruction(c, 0x00504d8bu, 5u, 0xffefe115e8ull, 0x0ull);
    {   /* 00504d8b CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x504d90u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00504d90u);
    s3_instruction(c, 0x00504d90u, 3u, 0xc07521ull, 0x0ull);
    {   /* 00504d90 AND dword ptr [EBP + -0x40],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
        uint32_t r_ = (rd32(ad_) & c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504d93u, 5u, 0x90fe9ull, 0x0ull);
    goto L_005056a7;  /* 00504d93 JMP 0x5056a7 */
L_00504d98: ;
    s3_instruction(c, 0x00504d98u, 3u, 0x6040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x60u)));  /* 00504d98 FLD double ptr [EAX + 0x60] */
    s3_instruction(c, 0x00504d9bu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00504d9b MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00504da1u, 6u, 0xaf373005dcull, 0x0ull);
    {   /* 00504da1 FADD double ptr [0xaf3730] */
        double v_ = rdf64(0xaf3730u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00504da7u, 3u, 0x6058ddull, 0x0ull);
    {   /* 00504da7 FSTP double ptr [EAX + 0x60] */
        wrf64((c->r[0] + 0x60u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00504daau, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00504daa LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00504dadu, 1u, 0x50ull, 0x0ull);
    {   /* 00504dad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504daeu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00504dae CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x504db0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00504db0u);
    s3_instruction(c, 0x00504db0u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00504db0 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00504db3u, 1u, 0x53ull, 0x0ull);
    {   /* 00504db3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504db4u, 1u, 0x50ull, 0x0ull);
    {   /* 00504db4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504db5u, 5u, 0xffefddd2e8ull, 0x0ull);
    {   /* 00504db5 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x504dbau);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00504dbau);
    s3_instruction(c, 0x00504dbau, 2u, 0xc085ull, 0x0ull);
    {   /* 00504dba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504dbcu, 1u, 0x59ull, 0x0ull);
    {   /* 00504dbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00504dbdu, 1u, 0x59ull, 0x0ull);
    {   /* 00504dbd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00504dbeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00504dc6; }  /* 00504dbe JGE 0x504dc6 */
    s3_instruction(c, 0x00504dc0u, 1u, 0x50ull, 0x0ull);
    {   /* 00504dc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504dc1u, 5u, 0x55b01ee8ull, 0x0ull);
    {   /* 00504dc1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x504dc6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00504dc6u);
L_00504dc6: ;
    s3_instruction(c, 0x00504dc6u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00504dc6 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00504dc9u, 1u, 0x50ull, 0x0ull);
    {   /* 00504dc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504dcau, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00504dca MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00504dceu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00504dce CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x504dd0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00504dd0u);
    s3_instruction(c, 0x00504dd0u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00504dd0 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00504dd3u, 1u, 0x53ull, 0x0ull);
    {   /* 00504dd3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504dd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00504dd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504dd5u, 5u, 0xffefddb2e8ull, 0x0ull);
    {   /* 00504dd5 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x504ddau);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00504ddau);
    s3_instruction(c, 0x00504ddau, 2u, 0xc085ull, 0x0ull);
    {   /* 00504dda TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504ddcu, 1u, 0x59ull, 0x0ull);
    {   /* 00504ddc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00504dddu, 1u, 0x59ull, 0x0ull);
    {   /* 00504ddd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00504ddeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00504de6; }  /* 00504dde JGE 0x504de6 */
    s3_instruction(c, 0x00504de0u, 1u, 0x50ull, 0x0ull);
    {   /* 00504de0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504de1u, 5u, 0x55affee8ull, 0x0ull);
    {   /* 00504de1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x504de6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00504de6u);
L_00504de6: ;
    s3_instruction(c, 0x00504de6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00504de6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00504de9u, 3u, 0x74488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x74u);  /* 00504de9 LEA ECX,dword ptr [EAX + 0x74] */
    s3_instruction(c, 0x00504decu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00504dec MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00504df0u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00504df0 MOV EDI,EAX */
    s3_instruction(c, 0x00504df2u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00504df2 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00504df5u, 5u, 0xfff23943e8ull, 0x0ull);
    {   /* 00504df5 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x504dfau);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00504dfau);
    s3_instruction(c, 0x00504dfau, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00504dfa MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00504dfdu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00504dfd MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00504e00u, 4u, 0x3c7883ull, 0x0ull);
    {   /* 00504e00 CMP dword ptr [EAX + 0x3c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x3cu);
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
    s3_instruction(c, 0x00504e04u, 3u, 0x3c708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x3cu);  /* 00504e04 LEA ESI,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x00504e07u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00504e13; }  /* 00504e07 JNE 0x504e13 */
    s3_instruction(c, 0x00504e09u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00504e09 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504e0eu, 5u, 0x55afd1e8ull, 0x0ull);
    {   /* 00504e0e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x504e13u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00504e13u);
L_00504e13: ;
    s3_instruction(c, 0x00504e13u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00504e13 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00504e15u, 3u, 0x684f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x68u);  /* 00504e15 LEA ECX,dword ptr [EDI + 0x68] */
    s3_instruction(c, 0x00504e18u, 5u, 0xfff23920e8ull, 0x0ull);
    {   /* 00504e18 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x504e1du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00504e1du);
    s3_instruction(c, 0x00504e1du, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00504e1d MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00504e20u, 3u, 0xe445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe4u)));  /* 00504e20 FILD dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00504e23u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00504e23 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00504e26u, 1u, 0x51ull, 0x0ull);
    {   /* 00504e26 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504e27u, 3u, 0xc85dddull, 0x0ull);
    {   /* 00504e27 FSTP double ptr [EBP + -0x38] */
        wrf64((c->r[5] + 0xffffffc8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00504e2au, 1u, 0x51ull, 0x0ull);
    {   /* 00504e2a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504e2bu, 3u, 0x6040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x60u)));  /* 00504e2b FLD double ptr [EAX + 0x60] */
    s3_instruction(c, 0x00504e2eu, 3u, 0x241cddull, 0x0ull);
    {   /* 00504e2e FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00504e31u, 5u, 0x55d2dee8ull, 0x0ull);
    {   /* 00504e31 CALL 0xa62114 */
        c->r[4] -= 4; wr32(c->r[4], 0x504e36u);
        recomp_call(c, 0xa62114u);
    }
    s3_verify_return(c, 0x00504e36u);
    s3_instruction(c, 0x00504e36u, 6u, 0xaf37280ddcull, 0x0ull);
    {   /* 00504e36 FMUL double ptr [0xaf3728] */
        double v_ = rdf64(0xaf3728u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00504e3cu, 3u, 0xc845dcull, 0x0ull);
    {   /* 00504e3c FADD double ptr [EBP + -0x38] */
        double v_ = rdf64((c->r[5] + 0xffffffc8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00504e3fu, 5u, 0x55d1d4e8ull, 0x0ull);
    {   /* 00504e3f CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x504e44u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00504e44u);
    s3_instruction(c, 0x00504e44u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00504e44 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00504e46u, 1u, 0x51ull, 0x0ull);
    {   /* 00504e46 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504e47u, 1u, 0x51ull, 0x0ull);
    {   /* 00504e47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504e48u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00504e48 MOV EDI,ESP */
    s3_instruction(c, 0x00504e4au, 3u, 0x80758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff80u);  /* 00504e4a LEA ESI,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00504e4du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504e4d MOVSD */
    s3_instruction(c, 0x00504e4eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504e4e MOVSD */
    s3_instruction(c, 0x00504e4fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504e4f MOVSD */
    s3_instruction(c, 0x00504e50u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504e50 MOVSD */
    s3_instruction(c, 0x00504e51u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00504e51 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00504e54u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00504e54 MOV EDI,ESP */
    s3_instruction(c, 0x00504e56u, 3u, 0x90758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff90u);  /* 00504e56 LEA ESI,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00504e59u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504e59 MOVSD */
    s3_instruction(c, 0x00504e5au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504e5a MOVSD */
    s3_instruction(c, 0x00504e5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00504e5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504e5cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00504e5c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504e5fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504e5f MOVSD */
    s3_instruction(c, 0x00504e60u, 1u, 0x53ull, 0x0ull);
    {   /* 00504e60 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504e61u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504e61 MOVSD */
    s3_instruction(c, 0x00504e62u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00504e62 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x504e68u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00504e68u);
    s3_instruction(c, 0x00504e68u, 2u, 0xc085ull, 0x0ull);
    {   /* 00504e68 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504e6au, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00504e78; }  /* 00504e6a JGE 0x504e78 */
    s3_instruction(c, 0x00504e6cu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00504e6c PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504e71u, 1u, 0x53ull, 0x0ull);
    {   /* 00504e71 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504e72u, 1u, 0x50ull, 0x0ull);
    {   /* 00504e72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504e73u, 5u, 0x55af7ae8ull, 0x0ull);
    {   /* 00504e73 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x504e78u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00504e78u);
L_00504e78: ;
    s3_instruction(c, 0x00504e78u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00504e78 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00504e7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00504e7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504e7cu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00504e7c MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00504e80u, 5u, 0xffefda98e8ull, 0x0ull);
    {   /* 00504e80 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x504e85u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00504e85u);
    s3_instruction(c, 0x00504e85u, 2u, 0xc085ull, 0x0ull);
    {   /* 00504e85 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504e87u, 1u, 0x59ull, 0x0ull);
    {   /* 00504e87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00504e88u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00504e90; }  /* 00504e88 JGE 0x504e90 */
    s3_instruction(c, 0x00504e8au, 1u, 0x50ull, 0x0ull);
    {   /* 00504e8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504e8bu, 5u, 0x55af54e8ull, 0x0ull);
    {   /* 00504e8b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x504e90u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00504e90u);
L_00504e90: ;
    s3_instruction(c, 0x00504e90u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00504e90 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504e94u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00504e94 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00504e97u, 5u, 0x1f6e9ull, 0x0ull);
    goto L_00505092;  /* 00504e97 JMP 0x505092 */
L_00504e9c: ;
    s3_instruction(c, 0x00504e9cu, 4u, 0x1e4c4083ull, 0x0ull);
    {   /* 00504e9c ADD dword ptr [EAX + 0x4c],0x1e */
        uint32_t ad_ = (c->r[0] + 0x4cu);
        uint32_t a_ = rd32(ad_), b_ = 0x1eu;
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
    s3_instruction(c, 0x00504ea0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00504ea0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00504ea3u, 3u, 0x4c40dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[0] + 0x4cu)));  /* 00504ea3 FILD dword ptr [EAX + 0x4c] */
    s3_instruction(c, 0x00504ea6u, 3u, 0x68488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x68u);  /* 00504ea6 LEA ECX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x00504ea9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00504ea9 MOV ESI,EAX */
    s3_instruction(c, 0x00504eabu, 6u, 0xaf0e100ddcull, 0x0ull);
    {   /* 00504eab FMUL double ptr [0xaf0e10] */
        double v_ = rdf64(0xaf0e10u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00504eb1u, 3u, 0xc85dddull, 0x0ull);
    {   /* 00504eb1 FSTP double ptr [EBP + -0x38] */
        wrf64((c->r[5] + 0xffffffc8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00504eb4u, 5u, 0xfff23884e8ull, 0x0ull);
    {   /* 00504eb4 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x504eb9u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00504eb9u);
    s3_instruction(c, 0x00504eb9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00504eb9 MOV ECX,ESI */
    s3_instruction(c, 0x00504ebbu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00504ebb MOV EDI,EAX */
    s3_instruction(c, 0x00504ebdu, 5u, 0xfff2387be8ull, 0x0ull);
    {   /* 00504ebd CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x504ec2u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00504ec2u);
    s3_instruction(c, 0x00504ec2u, 2u, 0xc73bull, 0x0ull);
    {   /* 00504ec2 CMP EAX,EDI */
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
    s3_instruction(c, 0x00504ec4u, 6u, 0x10a8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00504fd4; }  /* 00504ec4 JGE 0x504fd4 */
    s3_instruction(c, 0x00504ecau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00504eca MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00504ecdu, 5u, 0xfff2386be8ull, 0x0ull);
    {   /* 00504ecd CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x504ed2u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00504ed2u);
    s3_instruction(c, 0x00504ed2u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00504ed2 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00504ed5u, 3u, 0xf045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff0u)));  /* 00504ed5 FILD dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00504ed8u, 3u, 0xc845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffc8u)));  /* 00504ed8 FLD double ptr [EBP + -0x38] */
    s3_instruction(c, 0x00504edbu, 3u, 0xd84ddcull, 0x0ull);
    {   /* 00504edb FMUL double ptr [EBP + -0x28] */
        double v_ = rdf64((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00504edeu, 2u, 0xc1deull, 0x0ull);
    {   /* 00504ede FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x00504ee0u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 00504ee0 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x00504ee6u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00504ee6 FNSTSW AX */
    s3_instruction(c, 0x00504ee8u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00504ee8 SAHF */
    s3_instruction(c, 0x00504ee9u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_00504ef3; }  /* 00504ee9 JB 0x504ef3 */
    s3_instruction(c, 0x00504eebu, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 00504eeb FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00504ef1u, 2u, 0x6ebull, 0x0ull);
    goto L_00504ef9;  /* 00504ef1 JMP 0x504ef9 */
L_00504ef3: ;
    s3_instruction(c, 0x00504ef3u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 00504ef3 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_00504ef9: ;
    s3_instruction(c, 0x00504ef9u, 5u, 0x55d11ae8ull, 0x0ull);
    {   /* 00504ef9 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x504efeu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00504efeu);
    s3_instruction(c, 0x00504efeu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00504efe MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00504f01u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00504f01 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00504f04u, 3u, 0x68488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x68u);  /* 00504f04 LEA ECX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x00504f07u, 5u, 0xfff23831e8ull, 0x0ull);
    {   /* 00504f07 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x504f0cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00504f0cu);
    s3_instruction(c, 0x00504f0cu, 3u, 0xd44539ull, 0x0ull);
    {   /* 00504f0c CMP dword ptr [EBP + -0x2c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x00504f0fu, 6u, 0xbf8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00504fd4; }  /* 00504f0f JL 0x504fd4 */
    s3_instruction(c, 0x00504f15u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00504f15 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00504f18u, 1u, 0x53ull, 0x0ull);
    {   /* 00504f18 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504f19u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00504f19 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00504f1fu, 7u, 0x34840c7ull, 0x0ull);
    wr32((c->r[0] + 0x48u), (uint32_t)(0x3u));  /* 00504f1f MOV dword ptr [EAX + 0x48],0x3 */
    s3_instruction(c, 0x00504f26u, 5u, 0xffefe05ae8ull, 0x0ull);
    {   /* 00504f26 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x504f2bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00504f2bu);
    s3_instruction(c, 0x00504f2bu, 1u, 0x53ull, 0x0ull);
    {   /* 00504f2b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504f2cu, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00504f2c LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00504f32u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00504f32 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00504f36u, 5u, 0xffefe04ae8ull, 0x0ull);
    {   /* 00504f36 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x504f3bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00504f3bu);
    s3_instruction(c, 0x00504f3bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00504f3b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00504f3eu, 3u, 0x74488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x74u);  /* 00504f3e LEA ECX,dword ptr [EAX + 0x74] */
    s3_instruction(c, 0x00504f41u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00504f41 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00504f45u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00504f45 MOV EDI,EAX */
    s3_instruction(c, 0x00504f47u, 5u, 0xfff237f1e8ull, 0x0ull);
    {   /* 00504f47 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x504f4cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00504f4cu);
    s3_instruction(c, 0x00504f4cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00504f4c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00504f4fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00504f4f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00504f52u, 4u, 0x3c7883ull, 0x0ull);
    {   /* 00504f52 CMP dword ptr [EAX + 0x3c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x3cu);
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
    s3_instruction(c, 0x00504f56u, 3u, 0x3c708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x3cu);  /* 00504f56 LEA ESI,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x00504f59u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00504f65; }  /* 00504f59 JNE 0x504f65 */
    s3_instruction(c, 0x00504f5bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00504f5b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504f60u, 5u, 0x55ae7fe8ull, 0x0ull);
    {   /* 00504f60 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x504f65u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00504f65u);
L_00504f65: ;
    s3_instruction(c, 0x00504f65u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00504f65 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00504f67u, 3u, 0x684f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x68u);  /* 00504f67 LEA ECX,dword ptr [EDI + 0x68] */
    s3_instruction(c, 0x00504f6au, 5u, 0xfff237cee8ull, 0x0ull);
    {   /* 00504f6a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x504f6fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00504f6fu);
    s3_instruction(c, 0x00504f6fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00504f6f SUB ESP,0x10 */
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
    s3_instruction(c, 0x00504f72u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00504f72 MOV EDI,ESP */
    s3_instruction(c, 0x00504f74u, 6u, 0xffffff50b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff50u);  /* 00504f74 LEA ESI,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00504f7au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504f7a MOVSD */
    s3_instruction(c, 0x00504f7bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504f7b MOVSD */
    s3_instruction(c, 0x00504f7cu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00504f7c MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00504f7eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504f7e MOVSD */
    s3_instruction(c, 0x00504f7fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504f7f MOVSD */
    s3_instruction(c, 0x00504f80u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00504f80 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00504f83u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00504f83 MOV EDI,ESP */
    s3_instruction(c, 0x00504f85u, 6u, 0xfffffef0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffef0u);  /* 00504f85 LEA ESI,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00504f8bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504f8b MOVSD */
    s3_instruction(c, 0x00504f8cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504f8c MOVSD */
    s3_instruction(c, 0x00504f8du, 1u, 0x50ull, 0x0ull);
    {   /* 00504f8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504f8eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00504f8e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504f91u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504f91 MOVSD */
    s3_instruction(c, 0x00504f92u, 1u, 0x53ull, 0x0ull);
    {   /* 00504f92 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504f93u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504f93 MOVSD */
    s3_instruction(c, 0x00504f94u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00504f94 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x504f9au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00504f9au);
    s3_instruction(c, 0x00504f9au, 2u, 0xc085ull, 0x0ull);
    {   /* 00504f9a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504f9cu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00504faa; }  /* 00504f9c JGE 0x504faa */
    s3_instruction(c, 0x00504f9eu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00504f9e PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504fa3u, 1u, 0x53ull, 0x0ull);
    {   /* 00504fa3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504fa4u, 1u, 0x50ull, 0x0ull);
    {   /* 00504fa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504fa5u, 5u, 0x55ae48e8ull, 0x0ull);
    {   /* 00504fa5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x504faau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00504faau);
L_00504faa: ;
    s3_instruction(c, 0x00504faau, 6u, 0xfffffef0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef0u);  /* 00504faa LEA EAX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00504fb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00504fb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504fb1u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00504fb1 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00504fb5u, 5u, 0xffefd963e8ull, 0x0ull);
    {   /* 00504fb5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x504fbau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00504fbau);
    s3_instruction(c, 0x00504fbau, 2u, 0xc085ull, 0x0ull);
    {   /* 00504fba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504fbcu, 1u, 0x59ull, 0x0ull);
    {   /* 00504fbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00504fbdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00504fc5; }  /* 00504fbd JGE 0x504fc5 */
    s3_instruction(c, 0x00504fbfu, 1u, 0x50ull, 0x0ull);
    {   /* 00504fbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504fc0u, 5u, 0x55ae1fe8ull, 0x0ull);
    {   /* 00504fc0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x504fc5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00504fc5u);
L_00504fc5: ;
    s3_instruction(c, 0x00504fc5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00504fc5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504fc9u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00504fc9 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00504fcfu, 5u, 0x339e9ull, 0x0ull);
    goto L_0050530d;  /* 00504fcf JMP 0x50530d */
L_00504fd4: ;
    s3_instruction(c, 0x00504fd4u, 1u, 0x53ull, 0x0ull);
    {   /* 00504fd4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504fd5u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00504fd5 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00504fdbu, 5u, 0xffefdfa5e8ull, 0x0ull);
    {   /* 00504fdb CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x504fe0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00504fe0u);
    s3_instruction(c, 0x00504fe0u, 1u, 0x53ull, 0x0ull);
    {   /* 00504fe0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504fe1u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00504fe1 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00504fe7u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00504fe7 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00504febu, 5u, 0xffefdf95e8ull, 0x0ull);
    {   /* 00504feb CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x504ff0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00504ff0u);
    s3_instruction(c, 0x00504ff0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00504ff0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00504ff3u, 3u, 0x68488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x68u);  /* 00504ff3 LEA ECX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x00504ff6u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00504ff6 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00504ffau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00504ffa MOV ESI,EAX */
    s3_instruction(c, 0x00504ffcu, 5u, 0xfff2373ce8ull, 0x0ull);
    {   /* 00504ffc CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x505001u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00505001u);
    s3_instruction(c, 0x00505001u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00505001 MOV ECX,ESI */
    s3_instruction(c, 0x00505003u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00505003 MOV EDI,EAX */
    s3_instruction(c, 0x00505005u, 5u, 0xfff23733e8ull, 0x0ull);
    {   /* 00505005 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x50500au);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0050500au);
    s3_instruction(c, 0x0050500au, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0050500a MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0050500du, 2u, 0xc73bull, 0x0ull);
    {   /* 0050500d CMP EAX,EDI */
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
    s3_instruction(c, 0x0050500fu, 3u, 0x747e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x74u);  /* 0050500f LEA EDI,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00505012u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00505017; }  /* 00505012 JL 0x505017 */
    s3_instruction(c, 0x00505014u, 3u, 0xc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xcu);  /* 00505014 LEA EDI,dword ptr [ESI + 0xc] */
L_00505017: ;
    s3_instruction(c, 0x00505017u, 3u, 0x3cc683ull, 0x0ull);
    {   /* 00505017 ADD ESI,0x3c */
        uint32_t a_ = c->r[6], b_ = 0x3cu;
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
    s3_instruction(c, 0x0050501au, 3u, 0x3e83ull, 0x0ull);
    {   /* 0050501a CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0050501du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00505029; }  /* 0050501d JNE 0x505029 */
    s3_instruction(c, 0x0050501fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0050501f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505024u, 5u, 0x55adbbe8ull, 0x0ull);
    {   /* 00505024 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x505029u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00505029u);
L_00505029: ;
    s3_instruction(c, 0x00505029u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00505029 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x0050502bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0050502b MOV ECX,EDI */
    s3_instruction(c, 0x0050502du, 5u, 0xfff2370be8ull, 0x0ull);
    {   /* 0050502d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x505032u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00505032u);
    s3_instruction(c, 0x00505032u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00505032 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00505035u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00505035 MOV EDI,ESP */
    s3_instruction(c, 0x00505037u, 6u, 0xffffff30b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff30u);  /* 00505037 LEA ESI,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x0050503du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050503d MOVSD */
    s3_instruction(c, 0x0050503eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050503e MOVSD */
    s3_instruction(c, 0x0050503fu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0050503f MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00505041u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00505041 MOVSD */
    s3_instruction(c, 0x00505042u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00505042 MOVSD */
    s3_instruction(c, 0x00505043u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00505043 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00505046u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00505046 MOV EDI,ESP */
    s3_instruction(c, 0x00505048u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00505048 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050504bu, 6u, 0xfffffed0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffed0u);  /* 0050504b LEA ESI,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00505051u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00505051 MOVSD */
    s3_instruction(c, 0x00505052u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00505052 MOVSD */
    s3_instruction(c, 0x00505053u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00505053 MOVSD */
    s3_instruction(c, 0x00505054u, 1u, 0x50ull, 0x0ull);
    {   /* 00505054 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505055u, 1u, 0x53ull, 0x0ull);
    {   /* 00505055 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505056u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00505056 MOVSD */
    s3_instruction(c, 0x00505057u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00505057 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x50505du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050505du);
    s3_instruction(c, 0x0050505du, 2u, 0xc085ull, 0x0ull);
    {   /* 0050505d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050505fu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050506d; }  /* 0050505f JGE 0x50506d */
    s3_instruction(c, 0x00505061u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00505061 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505066u, 1u, 0x53ull, 0x0ull);
    {   /* 00505066 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505067u, 1u, 0x50ull, 0x0ull);
    {   /* 00505067 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505068u, 5u, 0x55ad85e8ull, 0x0ull);
    {   /* 00505068 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x50506du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0050506du);
L_0050506d: ;
    s3_instruction(c, 0x0050506du, 6u, 0xfffffed0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed0u);  /* 0050506d LEA EAX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00505073u, 1u, 0x50ull, 0x0ull);
    {   /* 00505073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505074u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00505074 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00505078u, 5u, 0xffefd8a0e8ull, 0x0ull);
    {   /* 00505078 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50507du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050507du);
    s3_instruction(c, 0x0050507du, 2u, 0xc085ull, 0x0ull);
    {   /* 0050507d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050507fu, 1u, 0x59ull, 0x0ull);
    {   /* 0050507f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00505080u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00505088; }  /* 00505080 JGE 0x505088 */
    s3_instruction(c, 0x00505082u, 1u, 0x50ull, 0x0ull);
    {   /* 00505082 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505083u, 5u, 0x55ad5ce8ull, 0x0ull);
    {   /* 00505083 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x505088u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00505088u);
L_00505088: ;
    s3_instruction(c, 0x00505088u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00505088 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050508cu, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 0050508c LEA EAX,dword ptr [EBP + -0xd0] */
L_00505092: ;
    s3_instruction(c, 0x00505092u, 1u, 0x50ull, 0x0ull);
    {   /* 00505092 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505093u, 5u, 0xffefd885e8ull, 0x0ull);
    {   /* 00505093 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x505098u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00505098u);
    s3_instruction(c, 0x00505098u, 2u, 0xc085ull, 0x0ull);
    {   /* 00505098 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050509au, 1u, 0x59ull, 0x0ull);
    {   /* 0050509a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050509bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005050a3; }  /* 0050509b JGE 0x5050a3 */
    s3_instruction(c, 0x0050509du, 1u, 0x50ull, 0x0ull);
    {   /* 0050509d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050509eu, 5u, 0x55ad41e8ull, 0x0ull);
    {   /* 0050509e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5050a3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005050a3u);
L_005050a3: ;
    s3_instruction(c, 0x005050a3u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005050a3 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005050a6u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 005050a6 MOV EBX,0xbf6300 */
L_005050ab: ;
    s3_instruction(c, 0x005050abu, 4u, 0x1d7880ull, 0x0ull);
    {   /* 005050ab CMP byte ptr [EAX + 0x1d],0x0 */
        uint32_t ad_ = (c->r[0] + 0x1du);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005050afu, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005050df; }  /* 005050af JNE 0x5050df */
    s3_instruction(c, 0x005050b1u, 4u, 0x3487883ull, 0x0ull);
    {   /* 005050b1 CMP dword ptr [EAX + 0x48],0x3 */
        uint32_t ad_ = (c->r[0] + 0x48u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005050b5u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005050c5; }  /* 005050b5 JE 0x5050c5 */
    s3_instruction(c, 0x005050b7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005050b7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005050bau, 3u, 0x40482bull, 0x0ull);
    {   /* 005050ba SUB ECX,dword ptr [EAX + 0x40] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x40u));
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
    s3_instruction(c, 0x005050bdu, 6u, 0xbb8f981ull, 0x0ull);
    {   /* 005050bd CMP ECX,0xbb8 */
        uint32_t a_ = c->r[1], b_ = 0xbb8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005050c3u, 2u, 0x1a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005050df; }  /* 005050c3 JLE 0x5050df */
L_005050c5: ;
    s3_instruction(c, 0x005050c5u, 1u, 0x51ull, 0x0ull);
    {   /* 005050c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005050c6u, 1u, 0x51ull, 0x0ull);
    {   /* 005050c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005050c7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005050c7 MOV ECX,ESP */
    s3_instruction(c, 0x005050c9u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005050c9 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005050ccu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 005050cc MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x005050cfu, 5u, 0x3826e8ull, 0x0ull);
    {   /* 005050cf CALL 0x5088fa */
        c->r[4] -= 4; wr32(c->r[4], 0x5050d4u);
        recomp_call(c, 0x5088fau);
    }
    s3_verify_return(c, 0x005050d4u);
    s3_instruction(c, 0x005050d4u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 005050d4 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005050d7u, 5u, 0x5d3e8ull, 0x0ull);
    {   /* 005050d7 CALL 0x5056af */
        c->r[4] -= 4; wr32(c->r[4], 0x5050dcu);
        recomp_call(c, 0x5056afu);
    }
    s3_verify_return(c, 0x005050dcu);
    s3_instruction(c, 0x005050dcu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005050dc MOV EAX,dword ptr [EBP + -0x14] */
L_005050df: ;
    s3_instruction(c, 0x005050dfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005050df OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005050e3u, 2u, 0xf633ull, 0x0ull);
    {   /* 005050e3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005050e5u, 2u, 0xc63bull, 0x0ull);
    {   /* 005050e5 CMP EAX,ESI */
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
    s3_instruction(c, 0x005050e7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005050f5; }  /* 005050e7 JE 0x5050f5 */
    s3_instruction(c, 0x005050e9u, 1u, 0x56ull, 0x0ull);
    {   /* 005050e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005050eau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005050ea LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005050edu, 5u, 0x390de8ull, 0x0ull);
    {   /* 005050ed CALL 0x5089ff */
        c->r[4] -= 4; wr32(c->r[4], 0x5050f2u);
        recomp_call(c, 0x5089ffu);
    }
    s3_verify_return(c, 0x005050f2u);
    s3_instruction(c, 0x005050f2u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 005050f2 MOV dword ptr [EBP + -0x14],ESI */
L_005050f5: ;
    s3_instruction(c, 0x005050f5u, 3u, 0xc47539ull, 0x0ull);
    {   /* 005050f5 CMP dword ptr [EBP + -0x3c],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x005050f8u, 6u, 0xfffffb29850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00504c27; }  /* 005050f8 JNE 0x504c27 */
L_005050fe: ;
    s3_instruction(c, 0x005050feu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 005050fe MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00505101u, 5u, 0x3162e8ull, 0x0ull);
    {   /* 00505101 CALL 0x508268 */
        c->r[4] -= 4; wr32(c->r[4], 0x505106u);
        CALL_FN(00508268);
    }
    s3_verify_return(c, 0x00505106u);
    s3_instruction(c, 0x00505106u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00505106 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00505109u, 1u, 0x5full, 0x0ull);
    {   /* 00505109 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0050510au, 1u, 0x5eull, 0x0ull);
    {   /* 0050510a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050510bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0050510b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00505112u, 1u, 0x5bull, 0x0ull);
    {   /* 00505112 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00505113u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00505113 LEAVE */
    s3_instruction(c, 0x00505114u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00505114 RET 0x4 */
L_00505117: ;
    s3_instruction(c, 0x00505117u, 4u, 0x1e4c4083ull, 0x0ull);
    {   /* 00505117 ADD dword ptr [EAX + 0x4c],0x1e */
        uint32_t ad_ = (c->r[0] + 0x4cu);
        uint32_t a_ = rd32(ad_), b_ = 0x1eu;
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
    s3_instruction(c, 0x0050511bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0050511b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0050511eu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 0050511e LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00505121u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00505121 MOV ESI,EAX */
    s3_instruction(c, 0x00505123u, 5u, 0xfff23615e8ull, 0x0ull);
    {   /* 00505123 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x505128u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00505128u);
    s3_instruction(c, 0x00505128u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 00505128 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0050512bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0050512b MOV EDI,EAX */
    s3_instruction(c, 0x0050512du, 5u, 0xfff2360be8ull, 0x0ull);
    {   /* 0050512d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x505132u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00505132u);
    s3_instruction(c, 0x00505132u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00505132 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00505135u, 2u, 0xc72bull, 0x0ull);
    {   /* 00505135 SUB EAX,EDI */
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
    s3_instruction(c, 0x00505137u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00505137 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0050513au, 3u, 0xf045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff0u)));  /* 0050513a FILD dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0050513du, 3u, 0x4c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4cu));  /* 0050513d MOV EAX,dword ptr [ECX + 0x4c] */
    s3_instruction(c, 0x00505140u, 5u, 0x1f43dull, 0x0ull);
    {   /* 00505140 CMP EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00505145u, 6u, 0xaf0d480ddcull, 0x0ull);
    {   /* 00505145 FMUL double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0050514bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0050514b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0050514eu, 3u, 0xa05dddull, 0x0ull);
    {   /* 0050514e FSTP double ptr [EBP + -0x60] */
        wrf64((c->r[5] + 0xffffffa0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00505151u, 3u, 0xf045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff0u)));  /* 00505151 FILD dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00505154u, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 00505154 FLD ST0 */
    s3_instruction(c, 0x00505156u, 6u, 0xaf0e100ddcull, 0x0ull);
    {   /* 00505156 FMUL double ptr [0xaf0e10] */
        double v_ = rdf64(0xaf0e10u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0050515cu, 3u, 0xb45dddull, 0x0ull);
    {   /* 0050515c FSTP double ptr [EBP + -0x4c] */
        wrf64((c->r[5] + 0xffffffb4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0050515fu, 2u, 0x2c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0050518d; }  /* 0050515f JLE 0x50518d */
    s3_instruction(c, 0x00505161u, 5u, 0xfffffe0c05ull, 0x0ull);
    {   /* 00505161 ADD EAX,0xfffffe0c */
        uint32_t a_ = c->r[0], b_ = 0xfffffe0cu;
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
    s3_instruction(c, 0x00505166u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00505166 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00505169u, 3u, 0xf045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff0u)));  /* 00505169 FILD dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0050516cu, 3u, 0x50418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x50u));  /* 0050516c MOV EAX,dword ptr [ECX + 0x50] */
    s3_instruction(c, 0x0050516fu, 5u, 0x1f42dull, 0x0ull);
    {   /* 0050516f SUB EAX,0x1f4 */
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
    s3_instruction(c, 0x00505174u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00505174 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00505177u, 3u, 0xf045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff0u)));  /* 00505177 FILD dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0050517au, 2u, 0xf9deull, 0x0ull);
    {   /* 0050517a FDIVP ST1 */
        fset(c, 1, fx87(c, fdivz(c, ST(c, 1), ST(c, 0))));
        fdrop(c);
    }
    s3_instruction(c, 0x0050517cu, 6u, 0xaf0de015dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de0u));  /* 0050517c FCOM double ptr [0xaf0de0] */
    s3_instruction(c, 0x00505182u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00505182 FNSTSW AX */
    s3_instruction(c, 0x00505184u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00505184 SAHF */
    s3_instruction(c, 0x00505185u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_0050518f; }  /* 00505185 JB 0x50518f */
    s3_instruction(c, 0x00505187u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 00505187 FSTP ST0 */
    s3_instruction(c, 0x00505189u, 2u, 0xe8d9ull, 0x0ull);
    fpush(c, 1.0);  /* 00505189 FLD1 */
    s3_instruction(c, 0x0050518bu, 2u, 0x2ebull, 0x0ull);
    goto L_0050518f;  /* 0050518b JMP 0x50518f */
L_0050518d: ;
    s3_instruction(c, 0x0050518du, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 0050518d FLDZ */
L_0050518f: ;
    s3_instruction(c, 0x0050518fu, 3u, 0xe05dddull, 0x0ull);
    {   /* 0050518f FSTP double ptr [EBP + -0x20] */
        wrf64((c->r[5] + 0xffffffe0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00505192u, 6u, 0xaf37180ddcull, 0x0ull);
    {   /* 00505192 FMUL double ptr [0xaf3718] */
        double v_ = rdf64(0xaf3718u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00505198u, 6u, 0xaf0de015dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de0u));  /* 00505198 FCOM double ptr [0xaf0de0] */
    s3_instruction(c, 0x0050519eu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0050519e FNSTSW AX */
    s3_instruction(c, 0x005051a0u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 005051a0 SAHF */
    s3_instruction(c, 0x005051a1u, 2u, 0x472ull, 0x0ull);
    if (c->eflags_cf) { goto L_005051a7; }  /* 005051a1 JB 0x5051a7 */
    s3_instruction(c, 0x005051a3u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 005051a3 FSTP ST0 */
    s3_instruction(c, 0x005051a5u, 2u, 0xe8d9ull, 0x0ull);
    fpush(c, 1.0);  /* 005051a5 FLD1 */
L_005051a7: ;
    s3_instruction(c, 0x005051a7u, 3u, 0xcc183ull, 0x0ull);
    {   /* 005051a7 ADD ECX,0xc */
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
    s3_instruction(c, 0x005051aau, 3u, 0xc85dddull, 0x0ull);
    {   /* 005051aa FSTP double ptr [EBP + -0x38] */
        wrf64((c->r[5] + 0xffffffc8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x005051adu, 5u, 0xfff2358be8ull, 0x0ull);
    {   /* 005051ad CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x5051b2u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x005051b2u);
    s3_instruction(c, 0x005051b2u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005051b2 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005051b5u, 3u, 0xf045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff0u)));  /* 005051b5 FILD dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005051b8u, 3u, 0xc845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffc8u)));  /* 005051b8 FLD double ptr [EBP + -0x38] */
    s3_instruction(c, 0x005051bbu, 3u, 0xe045dcull, 0x0ull);
    {   /* 005051bb FADD double ptr [EBP + -0x20] */
        double v_ = rdf64((c->r[5] + 0xffffffe0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x005051beu, 3u, 0xa04ddcull, 0x0ull);
    {   /* 005051be FMUL double ptr [EBP + -0x60] */
        double v_ = rdf64((c->r[5] + 0xffffffa0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x005051c1u, 2u, 0xc1deull, 0x0ull);
    {   /* 005051c1 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x005051c3u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 005051c3 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x005051c9u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 005051c9 FNSTSW AX */
    s3_instruction(c, 0x005051cbu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 005051cb SAHF */
    s3_instruction(c, 0x005051ccu, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_005051d6; }  /* 005051cc JB 0x5051d6 */
    s3_instruction(c, 0x005051ceu, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 005051ce FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x005051d4u, 2u, 0x6ebull, 0x0ull);
    goto L_005051dc;  /* 005051d4 JMP 0x5051dc */
L_005051d6: ;
    s3_instruction(c, 0x005051d6u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 005051d6 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_005051dc: ;
    s3_instruction(c, 0x005051dcu, 5u, 0x55ce37e8ull, 0x0ull);
    {   /* 005051dc CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x5051e1u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x005051e1u);
    s3_instruction(c, 0x005051e1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 005051e1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005051e4u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 005051e4 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x005051e7u, 5u, 0xfff23551e8ull, 0x0ull);
    {   /* 005051e7 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x5051ecu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x005051ecu);
    s3_instruction(c, 0x005051ecu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005051ec MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005051efu, 3u, 0xf045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff0u)));  /* 005051ef FILD dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005051f2u, 3u, 0xb445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffb4u)));  /* 005051f2 FLD double ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005051f5u, 3u, 0xd84ddcull, 0x0ull);
    {   /* 005051f5 FMUL double ptr [EBP + -0x28] */
        double v_ = rdf64((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x005051f8u, 2u, 0xe9deull, 0x0ull);
    {   /* 005051f8 FSUBP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) - ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x005051fau, 3u, 0xb445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffb4u)));  /* 005051fa FLD double ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005051fdu, 3u, 0xb44ddcull, 0x0ull);
    {   /* 005051fd FMUL double ptr [EBP + -0x4c] */
        double v_ = rdf64((c->r[5] + 0xffffffb4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00505200u, 6u, 0xaf37400ddcull, 0x0ull);
    {   /* 00505200 FMUL double ptr [0xaf3740] */
        double v_ = rdf64(0xaf3740u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00505206u, 2u, 0xc1deull, 0x0ull);
    {   /* 00505206 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x00505208u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 00505208 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x0050520eu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0050520e FNSTSW AX */
    s3_instruction(c, 0x00505210u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00505210 SAHF */
    s3_instruction(c, 0x00505211u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_0050521b; }  /* 00505211 JB 0x50521b */
    s3_instruction(c, 0x00505213u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 00505213 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00505219u, 2u, 0x6ebull, 0x0ull);
    goto L_00505221;  /* 00505219 JMP 0x505221 */
L_0050521b: ;
    s3_instruction(c, 0x0050521bu, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 0050521b FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_00505221: ;
    s3_instruction(c, 0x00505221u, 5u, 0x55cdf2e8ull, 0x0ull);
    {   /* 00505221 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x505226u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00505226u);
    s3_instruction(c, 0x00505226u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00505226 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00505229u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00505229 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0050522cu, 3u, 0x4c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4cu));  /* 0050522c MOV ECX,dword ptr [EAX + 0x4c] */
    s3_instruction(c, 0x0050522fu, 3u, 0x50483bull, 0x0ull);
    {   /* 0050522f CMP ECX,dword ptr [EAX + 0x50] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x50u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00505232u, 6u, 0x13a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00505372; }  /* 00505232 JL 0x505372 */
    s3_instruction(c, 0x00505238u, 3u, 0x68488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x68u);  /* 00505238 LEA ECX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x0050523bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0050523b MOV ESI,EAX */
    s3_instruction(c, 0x0050523du, 5u, 0xfff234fbe8ull, 0x0ull);
    {   /* 0050523d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x505242u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00505242u);
    s3_instruction(c, 0x00505242u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00505242 MOV ECX,ESI */
    s3_instruction(c, 0x00505244u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00505244 MOV EDI,EAX */
    s3_instruction(c, 0x00505246u, 5u, 0xfff234f2e8ull, 0x0ull);
    {   /* 00505246 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x50524bu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0050524bu);
    s3_instruction(c, 0x0050524bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0050524b CMP EAX,EDI */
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
    s3_instruction(c, 0x0050524du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0050524d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00505250u, 6u, 0x1098c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0050535f; }  /* 00505250 JL 0x50535f */
    s3_instruction(c, 0x00505256u, 1u, 0x53ull, 0x0ull);
    {   /* 00505256 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505257u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00505257 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x0050525du, 7u, 0x34840c7ull, 0x0ull);
    wr32((c->r[0] + 0x48u), (uint32_t)(0x3u));  /* 0050525d MOV dword ptr [EAX + 0x48],0x3 */
    s3_instruction(c, 0x00505264u, 5u, 0xffefdd1ce8ull, 0x0ull);
    {   /* 00505264 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x505269u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00505269u);
    s3_instruction(c, 0x00505269u, 1u, 0x53ull, 0x0ull);
    {   /* 00505269 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050526au, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0050526a LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00505270u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00505270 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00505274u, 5u, 0xffefdd0ce8ull, 0x0ull);
    {   /* 00505274 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x505279u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00505279u);
    s3_instruction(c, 0x00505279u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00505279 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0050527cu, 3u, 0x74488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x74u);  /* 0050527c LEA ECX,dword ptr [EAX + 0x74] */
    s3_instruction(c, 0x0050527fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0050527f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00505283u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00505283 MOV EDI,EAX */
    s3_instruction(c, 0x00505285u, 5u, 0xfff234b3e8ull, 0x0ull);
    {   /* 00505285 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x50528au);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0050528au);
    s3_instruction(c, 0x0050528au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0050528a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0050528du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0050528d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00505290u, 4u, 0x3c7883ull, 0x0ull);
    {   /* 00505290 CMP dword ptr [EAX + 0x3c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x3cu);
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
    s3_instruction(c, 0x00505294u, 3u, 0x3c708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x3cu);  /* 00505294 LEA ESI,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x00505297u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005052a3; }  /* 00505297 JNE 0x5052a3 */
    s3_instruction(c, 0x00505299u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00505299 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050529eu, 5u, 0x55ab41e8ull, 0x0ull);
    {   /* 0050529e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5052a3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005052a3u);
L_005052a3: ;
    s3_instruction(c, 0x005052a3u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 005052a3 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x005052a5u, 3u, 0x684f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x68u);  /* 005052a5 LEA ECX,dword ptr [EDI + 0x68] */
    s3_instruction(c, 0x005052a8u, 5u, 0xfff23490e8ull, 0x0ull);
    {   /* 005052a8 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x5052adu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x005052adu);
    s3_instruction(c, 0x005052adu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005052ad SUB ESP,0x10 */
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
    s3_instruction(c, 0x005052b0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005052b0 MOV EDI,ESP */
    s3_instruction(c, 0x005052b2u, 6u, 0xffffff10b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff10u);  /* 005052b2 LEA ESI,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x005052b8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005052b8 MOVSD */
    s3_instruction(c, 0x005052b9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005052b9 MOVSD */
    s3_instruction(c, 0x005052bau, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 005052ba MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x005052bcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005052bc MOVSD */
    s3_instruction(c, 0x005052bdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005052bd MOVSD */
    s3_instruction(c, 0x005052beu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005052be SUB ESP,0x10 */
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
    s3_instruction(c, 0x005052c1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005052c1 MOV EDI,ESP */
    s3_instruction(c, 0x005052c3u, 6u, 0xffffff70b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff70u);  /* 005052c3 LEA ESI,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x005052c9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005052c9 MOVSD */
    s3_instruction(c, 0x005052cau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005052ca MOVSD */
    s3_instruction(c, 0x005052cbu, 1u, 0x50ull, 0x0ull);
    {   /* 005052cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005052ccu, 3u, 0xf075ffull, 0x0ull);
    {   /* 005052cc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005052cfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005052cf MOVSD */
    s3_instruction(c, 0x005052d0u, 1u, 0x53ull, 0x0ull);
    {   /* 005052d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005052d1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005052d1 MOVSD */
    s3_instruction(c, 0x005052d2u, 6u, 0x9091ffull, 0x0ull);
    {   /* 005052d2 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x5052d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005052d8u);
    s3_instruction(c, 0x005052d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 005052d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005052dau, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005052e8; }  /* 005052da JGE 0x5052e8 */
    s3_instruction(c, 0x005052dcu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 005052dc PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005052e1u, 1u, 0x53ull, 0x0ull);
    {   /* 005052e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005052e2u, 1u, 0x50ull, 0x0ull);
    {   /* 005052e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005052e3u, 5u, 0x55ab0ae8ull, 0x0ull);
    {   /* 005052e3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5052e8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005052e8u);
L_005052e8: ;
    s3_instruction(c, 0x005052e8u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 005052e8 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x005052eeu, 1u, 0x50ull, 0x0ull);
    {   /* 005052ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005052efu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005052ef MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005052f3u, 5u, 0xffefd625e8ull, 0x0ull);
    {   /* 005052f3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5052f8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005052f8u);
    s3_instruction(c, 0x005052f8u, 2u, 0xc085ull, 0x0ull);
    {   /* 005052f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005052fau, 1u, 0x59ull, 0x0ull);
    {   /* 005052fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005052fbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00505303; }  /* 005052fb JGE 0x505303 */
    s3_instruction(c, 0x005052fdu, 1u, 0x50ull, 0x0ull);
    {   /* 005052fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005052feu, 5u, 0x55aae1e8ull, 0x0ull);
    {   /* 005052fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x505303u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00505303u);
L_00505303: ;
    s3_instruction(c, 0x00505303u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00505303 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00505307u, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 00505307 LEA EAX,dword ptr [EBP + -0xf0] */
L_0050530d: ;
    s3_instruction(c, 0x0050530du, 1u, 0x50ull, 0x0ull);
    {   /* 0050530d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050530eu, 5u, 0xffefd60ae8ull, 0x0ull);
    {   /* 0050530e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x505313u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00505313u);
    s3_instruction(c, 0x00505313u, 2u, 0xc085ull, 0x0ull);
    {   /* 00505313 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00505315u, 1u, 0x59ull, 0x0ull);
    {   /* 00505315 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00505316u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050531e; }  /* 00505316 JGE 0x50531e */
    s3_instruction(c, 0x00505318u, 1u, 0x50ull, 0x0ull);
    {   /* 00505318 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505319u, 5u, 0x55aac6e8ull, 0x0ull);
    {   /* 00505319 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50531eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050531eu);
L_0050531e: ;
    s3_instruction(c, 0x0050531eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0050531e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00505321u, 4u, 0x3c7883ull, 0x0ull);
    {   /* 00505321 CMP dword ptr [EAX + 0x3c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x3cu);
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
    s3_instruction(c, 0x00505325u, 3u, 0x3c708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x3cu);  /* 00505325 LEA ESI,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x00505328u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00505334; }  /* 00505328 JNE 0x505334 */
    s3_instruction(c, 0x0050532au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0050532a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050532fu, 5u, 0x55aab0e8ull, 0x0ull);
    {   /* 0050532f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x505334u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00505334u);
L_00505334: ;
    s3_instruction(c, 0x00505334u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00505334 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00505336u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 00505336 FLDZ */
    s3_instruction(c, 0x00505338u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00505338 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0050533au, 1u, 0x51ull, 0x0ull);
    {   /* 0050533a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050533bu, 1u, 0x51ull, 0x0ull);
    {   /* 0050533b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050533cu, 3u, 0x241cddull, 0x0ull);
    {   /* 0050533c FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0050533fu, 1u, 0x56ull, 0x0ull);
    {   /* 0050533f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505340u, 6u, 0x8090ffull, 0x0ull);
    {   /* 00505340 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x505346u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00505346u);
    s3_instruction(c, 0x00505346u, 2u, 0xc085ull, 0x0ull);
    {   /* 00505346 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00505348u, 6u, 0xfffffd558d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_005050a3; }  /* 00505348 JGE 0x5050a3 */
    s3_instruction(c, 0x0050534eu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0050534e PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505353u, 1u, 0x56ull, 0x0ull);
    {   /* 00505353 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505354u, 1u, 0x50ull, 0x0ull);
    {   /* 00505354 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505355u, 5u, 0x55aa98e8ull, 0x0ull);
    {   /* 00505355 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x50535au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0050535au);
    s3_instruction(c, 0x0050535au, 5u, 0xfffffd44e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005050a3;  /* 0050535a JMP 0x5050a3 */
L_0050535f: ;
    s3_instruction(c, 0x0050535fu, 7u, 0x24840c7ull, 0x0ull);
    wr32((c->r[0] + 0x48u), (uint32_t)(0x2u));  /* 0050535f MOV dword ptr [EAX + 0x48],0x2 */
    s3_instruction(c, 0x00505366u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00505366 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00505369u, 4u, 0x4c6083ull, 0x0ull);
    {   /* 00505369 AND dword ptr [EAX + 0x4c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050536du, 5u, 0x335e9ull, 0x0ull);
    goto L_005056a7;  /* 0050536d JMP 0x5056a7 */
L_00505372: ;
    s3_instruction(c, 0x00505372u, 1u, 0x53ull, 0x0ull);
    {   /* 00505372 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505373u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00505373 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00505379u, 5u, 0xffefdc07e8ull, 0x0ull);
    {   /* 00505379 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50537eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050537eu);
    s3_instruction(c, 0x0050537eu, 1u, 0x53ull, 0x0ull);
    {   /* 0050537e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050537fu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 0050537f LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00505385u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00505385 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00505389u, 5u, 0xffefdbf7e8ull, 0x0ull);
    {   /* 00505389 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50538eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050538eu);
    s3_instruction(c, 0x0050538eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0050538e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00505391u, 4u, 0x3c7883ull, 0x0ull);
    {   /* 00505391 CMP dword ptr [EAX + 0x3c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x3cu);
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
    s3_instruction(c, 0x00505395u, 3u, 0x3c708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x3cu);  /* 00505395 LEA ESI,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x00505398u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00505398 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0050539cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005053a8; }  /* 0050539c JNE 0x5053a8 */
    s3_instruction(c, 0x0050539eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0050539e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005053a3u, 5u, 0x55aa3ce8ull, 0x0ull);
    {   /* 005053a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5053a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005053a8u);
L_005053a8: ;
    s3_instruction(c, 0x005053a8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005053a8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005053aau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005053aa SUB ESP,0x10 */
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
    s3_instruction(c, 0x005053adu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005053ad MOV EDI,ESP */
    s3_instruction(c, 0x005053afu, 6u, 0xffffff40b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff40u);  /* 005053af LEA ESI,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x005053b5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005053b5 MOVSD */
    s3_instruction(c, 0x005053b6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005053b6 MOVSD */
    s3_instruction(c, 0x005053b7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005053b7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005053b9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005053b9 MOVSD */
    s3_instruction(c, 0x005053bau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005053ba MOVSD */
    s3_instruction(c, 0x005053bbu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005053bb SUB ESP,0x10 */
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
    s3_instruction(c, 0x005053beu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005053be MOV EDI,ESP */
    s3_instruction(c, 0x005053c0u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 005053c0 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005053c3u, 6u, 0xffffff60b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff60u);  /* 005053c3 LEA ESI,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x005053c9u, 3u, 0xe475ffull, 0x0ull);
    {   /* 005053c9 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005053ccu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005053cc MOVSD */
    s3_instruction(c, 0x005053cdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005053cd MOVSD */
    s3_instruction(c, 0x005053ceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005053ce MOVSD */
    s3_instruction(c, 0x005053cfu, 1u, 0x50ull, 0x0ull);
    {   /* 005053cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005053d0u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005053d0 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005053d3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005053d3 MOVSD */
    s3_instruction(c, 0x005053d4u, 6u, 0x9091ffull, 0x0ull);
    {   /* 005053d4 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x5053dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005053dau);
    s3_instruction(c, 0x005053dau, 2u, 0xc085ull, 0x0ull);
    {   /* 005053da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005053dcu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005053ec; }  /* 005053dc JGE 0x5053ec */
    s3_instruction(c, 0x005053deu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 005053de PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005053e3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 005053e3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005053e6u, 1u, 0x50ull, 0x0ull);
    {   /* 005053e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005053e7u, 5u, 0x55aa06e8ull, 0x0ull);
    {   /* 005053e7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5053ecu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005053ecu);
L_005053ec: ;
    s3_instruction(c, 0x005053ecu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 005053ec LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x005053f2u, 1u, 0x50ull, 0x0ull);
    {   /* 005053f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005053f3u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005053f3 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005053f7u, 5u, 0xffefd521e8ull, 0x0ull);
    {   /* 005053f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5053fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005053fcu);
    s3_instruction(c, 0x005053fcu, 2u, 0xc085ull, 0x0ull);
    {   /* 005053fc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005053feu, 1u, 0x59ull, 0x0ull);
    {   /* 005053fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005053ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00505407; }  /* 005053ff JGE 0x505407 */
    s3_instruction(c, 0x00505401u, 1u, 0x50ull, 0x0ull);
    {   /* 00505401 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505402u, 5u, 0x55a9dde8ull, 0x0ull);
    {   /* 00505402 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x505407u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00505407u);
L_00505407: ;
    s3_instruction(c, 0x00505407u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00505407 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050540bu, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 0050540b LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00505411u, 1u, 0x50ull, 0x0ull);
    {   /* 00505411 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505412u, 5u, 0xffefd506e8ull, 0x0ull);
    {   /* 00505412 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x505417u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00505417u);
    s3_instruction(c, 0x00505417u, 2u, 0xc085ull, 0x0ull);
    {   /* 00505417 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00505419u, 1u, 0x59ull, 0x0ull);
    {   /* 00505419 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050541au, 6u, 0xfffffc838d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_005050a3; }  /* 0050541a JGE 0x5050a3 */
    s3_instruction(c, 0x00505420u, 1u, 0x50ull, 0x0ull);
    {   /* 00505420 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505421u, 5u, 0x55a9bee8ull, 0x0ull);
    {   /* 00505421 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x505426u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00505426u);
    s3_instruction(c, 0x00505426u, 5u, 0x27ce9ull, 0x0ull);
    goto L_005056a7;  /* 00505426 JMP 0x5056a7 */
L_0050542b: ;
    s3_instruction(c, 0x0050542bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0050542b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0050542eu, 3u, 0x40482bull, 0x0ull);
    {   /* 0050542e SUB ECX,dword ptr [EAX + 0x40] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x40u));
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
    s3_instruction(c, 0x00505431u, 2u, 0xc985ull, 0x0ull);
    {   /* 00505431 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00505433u, 6u, 0xfffffc728e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_005050ab; }  /* 00505433 JLE 0x5050ab */
    s3_instruction(c, 0x00505439u, 7u, 0x14840c7ull, 0x0ull);
    wr32((c->r[0] + 0x48u), (uint32_t)(0x1u));  /* 00505439 MOV dword ptr [EAX + 0x48],0x1 */
    s3_instruction(c, 0x00505440u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00505440 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00505443u, 4u, 0x387883ull, 0x0ull);
    {   /* 00505443 CMP dword ptr [EAX + 0x38],0x0 */
        uint32_t ad_ = (c->r[0] + 0x38u);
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
    s3_instruction(c, 0x00505447u, 3u, 0x38708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x38u);  /* 00505447 LEA ESI,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x0050544au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00505456; }  /* 0050544a JNE 0x505456 */
    s3_instruction(c, 0x0050544cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0050544c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505451u, 5u, 0x55a98ee8ull, 0x0ull);
    {   /* 00505451 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x505456u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00505456u);
L_00505456: ;
    s3_instruction(c, 0x00505456u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00505456 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00505458u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00505458 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0050545au, 2u, 0xff6aull, 0x0ull);
    {   /* 0050545a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050545cu, 1u, 0x56ull, 0x0ull);
    {   /* 0050545c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050545du, 6u, 0xe090ffull, 0x0ull);
    {   /* 0050545d CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x505463u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00505463u);
    s3_instruction(c, 0x00505463u, 2u, 0xc085ull, 0x0ull);
    {   /* 00505463 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00505465u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00505473; }  /* 00505465 JGE 0x505473 */
    s3_instruction(c, 0x00505467u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00505467 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050546cu, 1u, 0x56ull, 0x0ull);
    {   /* 0050546c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050546du, 1u, 0x50ull, 0x0ull);
    {   /* 0050546d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050546eu, 5u, 0x55a97fe8ull, 0x0ull);
    {   /* 0050546e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x505473u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00505473u);
L_00505473: ;
    s3_instruction(c, 0x00505473u, 1u, 0x53ull, 0x0ull);
    {   /* 00505473 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505474u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00505474 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x0050547au, 5u, 0xffefdb06e8ull, 0x0ull);
    {   /* 0050547a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50547fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050547fu);
    s3_instruction(c, 0x0050547fu, 1u, 0x53ull, 0x0ull);
    {   /* 0050547f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505480u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00505480 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00505486u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00505486 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0050548au, 5u, 0xffefdaf6e8ull, 0x0ull);
    {   /* 0050548a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x50548fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0050548fu);
    s3_instruction(c, 0x0050548fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0050548f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00505492u, 4u, 0x387883ull, 0x0ull);
    {   /* 00505492 CMP dword ptr [EAX + 0x38],0x0 */
        uint32_t ad_ = (c->r[0] + 0x38u);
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
    s3_instruction(c, 0x00505496u, 3u, 0x38708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x38u);  /* 00505496 LEA ESI,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00505499u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00505499 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0050549du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005054a9; }  /* 0050549d JNE 0x5054a9 */
    s3_instruction(c, 0x0050549fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0050549f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005054a4u, 5u, 0x55a93be8ull, 0x0ull);
    {   /* 005054a4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5054a9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005054a9u);
L_005054a9: ;
    s3_instruction(c, 0x005054a9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005054a9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005054abu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005054ab SUB ESP,0x10 */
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
    s3_instruction(c, 0x005054aeu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005054ae MOV EDI,ESP */
    s3_instruction(c, 0x005054b0u, 6u, 0xffffff00b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff00u);  /* 005054b0 LEA ESI,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x005054b6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005054b6 MOVSD */
    s3_instruction(c, 0x005054b7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005054b7 MOVSD */
    s3_instruction(c, 0x005054b8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005054b8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005054bau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005054ba MOVSD */
    s3_instruction(c, 0x005054bbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005054bb MOVSD */
    s3_instruction(c, 0x005054bcu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005054bc SUB ESP,0x10 */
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
    s3_instruction(c, 0x005054bfu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005054bf MOV EDI,ESP */
    s3_instruction(c, 0x005054c1u, 6u, 0xffffff20b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff20u);  /* 005054c1 LEA ESI,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x005054c7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005054c7 MOVSD */
    s3_instruction(c, 0x005054c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005054c8 MOVSD */
    s3_instruction(c, 0x005054c9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005054c9 MOVSD */
    s3_instruction(c, 0x005054cau, 2u, 0x206aull, 0x0ull);
    {   /* 005054ca PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005054ccu, 1u, 0x50ull, 0x0ull);
    {   /* 005054cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005054cdu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005054cd MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005054d0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005054d0 MOVSD */
    s3_instruction(c, 0x005054d1u, 6u, 0x11091ffull, 0x0ull);
    {   /* 005054d1 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x5054d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005054d7u);
    s3_instruction(c, 0x005054d7u, 2u, 0xc085ull, 0x0ull);
    {   /* 005054d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005054d9u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005054e9; }  /* 005054d9 JGE 0x5054e9 */
    s3_instruction(c, 0x005054dbu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 005054db PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005054e0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 005054e0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005054e3u, 1u, 0x50ull, 0x0ull);
    {   /* 005054e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005054e4u, 5u, 0x55a909e8ull, 0x0ull);
    {   /* 005054e4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5054e9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005054e9u);
L_005054e9: ;
    s3_instruction(c, 0x005054e9u, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 005054e9 LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x005054efu, 1u, 0x50ull, 0x0ull);
    {   /* 005054ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005054f0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005054f0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005054f4u, 5u, 0xffefd424e8ull, 0x0ull);
    {   /* 005054f4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5054f9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005054f9u);
    s3_instruction(c, 0x005054f9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005054f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005054fbu, 1u, 0x59ull, 0x0ull);
    {   /* 005054fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005054fcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00505504; }  /* 005054fc JGE 0x505504 */
    s3_instruction(c, 0x005054feu, 1u, 0x50ull, 0x0ull);
    {   /* 005054fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005054ffu, 5u, 0x55a8e0e8ull, 0x0ull);
    {   /* 005054ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x505504u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00505504u);
L_00505504: ;
    s3_instruction(c, 0x00505504u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00505504 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00505508u, 6u, 0xffffff00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff00u);  /* 00505508 LEA EAX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x0050550eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050550e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050550fu, 5u, 0xffefd409e8ull, 0x0ull);
    {   /* 0050550f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x505514u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00505514u);
    s3_instruction(c, 0x00505514u, 2u, 0xc085ull, 0x0ull);
    {   /* 00505514 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00505516u, 1u, 0x59ull, 0x0ull);
    {   /* 00505516 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00505517u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050551f; }  /* 00505517 JGE 0x50551f */
    s3_instruction(c, 0x00505519u, 1u, 0x50ull, 0x0ull);
    {   /* 00505519 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050551au, 5u, 0x55a8c5e8ull, 0x0ull);
    {   /* 0050551a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50551fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050551fu);
L_0050551f: ;
    s3_instruction(c, 0x0050551fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0050551f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00505522u, 4u, 0x31c7880ull, 0x0ull);
    {   /* 00505522 CMP byte ptr [EAX + 0x1c],0x3 */
        uint32_t ad_ = (c->r[0] + 0x1cu);
        uint32_t a_ = rd8(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00505526u, 6u, 0xfd850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00505629; }  /* 00505526 JNE 0x505629 */
    s3_instruction(c, 0x0050552cu, 1u, 0x53ull, 0x0ull);
    {   /* 0050552c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050552du, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 0050552d LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00505533u, 5u, 0xffefda4de8ull, 0x0ull);
    {   /* 00505533 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x505538u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00505538u);
    s3_instruction(c, 0x00505538u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00505538 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0050553bu, 3u, 0x38708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x38u);  /* 0050553b LEA ESI,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x0050553eu, 2u, 0xff33ull, 0x0ull);
    {   /* 0050553e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00505540u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00505540 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00505542u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00505542 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00505546u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00505552; }  /* 00505546 JNE 0x505552 */
    s3_instruction(c, 0x00505548u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00505548 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050554du, 5u, 0x55a892e8ull, 0x0ull);
    {   /* 0050554d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x505552u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00505552u);
L_00505552: ;
    s3_instruction(c, 0x00505552u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00505552 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00505554u, 5u, 0xfff31f1de8ull, 0x0ull);
    {   /* 00505554 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x505559u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x00505559u);
    s3_instruction(c, 0x00505559u, 5u, 0x3e805ull, 0x0ull);
    {   /* 00505559 ADD EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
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
    s3_instruction(c, 0x0050555eu, 2u, 0x36aull, 0x0ull);
    {   /* 0050555e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505560u, 1u, 0x50ull, 0x0ull);
    {   /* 00505560 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505561u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00505561 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00505567u, 5u, 0xffefda3fe8ull, 0x0ull);
    {   /* 00505567 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x50556cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0050556cu);
    s3_instruction(c, 0x0050556cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0050556c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0050556fu, 3u, 0x387839ull, 0x0ull);
    {   /* 0050556f CMP dword ptr [EAX + 0x38],EDI */
        uint32_t ad_ = (c->r[0] + 0x38u);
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
    s3_instruction(c, 0x00505572u, 3u, 0x38708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x38u);  /* 00505572 LEA ESI,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00505575u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00505575 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00505579u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00505585; }  /* 00505579 JNE 0x505585 */
    s3_instruction(c, 0x0050557bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0050557b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505580u, 5u, 0x55a85fe8ull, 0x0ull);
    {   /* 00505580 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x505585u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00505585u);
L_00505585: ;
    s3_instruction(c, 0x00505585u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00505585 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00505587u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00505587 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0050558au, 1u, 0x50ull, 0x0ull);
    {   /* 0050558a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050558bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0050558b MOV ECX,ESI */
    s3_instruction(c, 0x0050558du, 5u, 0xfff0ee34e8ull, 0x0ull);
    {   /* 0050558d CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x505592u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00505592u);
    s3_instruction(c, 0x00505592u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00505592 MOV ESI,EAX */
    s3_instruction(c, 0x00505594u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00505594 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00505596u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00505596 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0050559au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005055a6; }  /* 0050559a JNE 0x5055a6 */
    s3_instruction(c, 0x0050559cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0050559c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005055a1u, 5u, 0x55a83ee8ull, 0x0ull);
    {   /* 005055a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5055a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005055a6u);
L_005055a6: ;
    s3_instruction(c, 0x005055a6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005055a6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005055a8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005055a8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005055abu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005055ab MOV EDI,ESP */
    s3_instruction(c, 0x005055adu, 6u, 0xfffffec0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffec0u);  /* 005055ad LEA ESI,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x005055b3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005055b3 MOVSD */
    s3_instruction(c, 0x005055b4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005055b4 MOVSD */
    s3_instruction(c, 0x005055b5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005055b5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005055b7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005055b7 MOVSD */
    s3_instruction(c, 0x005055b8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005055b8 MOVSD */
    s3_instruction(c, 0x005055b9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005055b9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005055bcu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005055bc MOV EDI,ESP */
    s3_instruction(c, 0x005055beu, 6u, 0xfffffee0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffee0u);  /* 005055be LEA ESI,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x005055c4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005055c4 MOVSD */
    s3_instruction(c, 0x005055c5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005055c5 MOVSD */
    s3_instruction(c, 0x005055c6u, 2u, 0x6aull, 0x0ull);
    {   /* 005055c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005055c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005055c8 MOVSD */
    s3_instruction(c, 0x005055c9u, 2u, 0x6aull, 0x0ull);
    {   /* 005055c9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005055cbu, 1u, 0x50ull, 0x0ull);
    {   /* 005055cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005055ccu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005055cc MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005055cfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005055cf MOVSD */
    s3_instruction(c, 0x005055d0u, 6u, 0x9091ffull, 0x0ull);
    {   /* 005055d0 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x5055d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005055d6u);
    s3_instruction(c, 0x005055d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 005055d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005055d8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005055e8; }  /* 005055d8 JGE 0x5055e8 */
    s3_instruction(c, 0x005055dau, 5u, 0xbd834868ull, 0x0ull);
    {   /* 005055da PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005055dfu, 3u, 0xf075ffull, 0x0ull);
    {   /* 005055df PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005055e2u, 1u, 0x50ull, 0x0ull);
    {   /* 005055e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005055e3u, 5u, 0x55a80ae8ull, 0x0ull);
    {   /* 005055e3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5055e8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005055e8u);
L_005055e8: ;
    s3_instruction(c, 0x005055e8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 005055e8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x005055ebu, 5u, 0xfff100aee8ull, 0x0ull);
    {   /* 005055eb CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x5055f0u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x005055f0u);
    s3_instruction(c, 0x005055f0u, 6u, 0xfffffee0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee0u);  /* 005055f0 LEA EAX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x005055f6u, 1u, 0x50ull, 0x0ull);
    {   /* 005055f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005055f7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005055f7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005055fbu, 5u, 0xffefd31de8ull, 0x0ull);
    {   /* 005055fb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x505600u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00505600u);
    s3_instruction(c, 0x00505600u, 2u, 0xc085ull, 0x0ull);
    {   /* 00505600 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00505602u, 1u, 0x59ull, 0x0ull);
    {   /* 00505602 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00505603u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050560b; }  /* 00505603 JGE 0x50560b */
    s3_instruction(c, 0x00505605u, 1u, 0x50ull, 0x0ull);
    {   /* 00505605 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505606u, 5u, 0x55a7d9e8ull, 0x0ull);
    {   /* 00505606 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50560bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050560bu);
L_0050560b: ;
    s3_instruction(c, 0x0050560bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0050560b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050560fu, 6u, 0xfffffec0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec0u);  /* 0050560f LEA EAX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00505615u, 1u, 0x50ull, 0x0ull);
    {   /* 00505615 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505616u, 5u, 0xffefd302e8ull, 0x0ull);
    {   /* 00505616 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50561bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050561bu);
    s3_instruction(c, 0x0050561bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050561b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050561du, 1u, 0x59ull, 0x0ull);
    {   /* 0050561d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050561eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00505626; }  /* 0050561e JGE 0x505626 */
    s3_instruction(c, 0x00505620u, 1u, 0x50ull, 0x0ull);
    {   /* 00505620 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505621u, 5u, 0x55a7bee8ull, 0x0ull);
    {   /* 00505621 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x505626u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00505626u);
L_00505626: ;
    s3_instruction(c, 0x00505626u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00505626 MOV EAX,dword ptr [EBP + -0x14] */
L_00505629: ;
    s3_instruction(c, 0x00505629u, 4u, 0x11c7880ull, 0x0ull);
    {   /* 00505629 CMP byte ptr [EAX + 0x1c],0x1 */
        uint32_t ad_ = (c->r[0] + 0x1cu);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050562du, 6u, 0xfffffa78850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005050ab; }  /* 0050562d JNE 0x5050ab */
    s3_instruction(c, 0x00505633u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00505633 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00505636u, 6u, 0xbed68c0d2bull, 0x0ull);
    {   /* 00505636 SUB ECX,dword ptr [0xbed68c] */
        uint32_t a_ = c->r[1], b_ = rd32(0xbed68cu);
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
    s3_instruction(c, 0x0050563cu, 6u, 0x12cf981ull, 0x0ull);
    {   /* 0050563c CMP ECX,0x12c */
        uint32_t a_ = c->r[1], b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00505642u, 6u, 0xfffffa638e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_005050ab; }  /* 00505642 JLE 0x5050ab */
    s3_instruction(c, 0x00505648u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00505648 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0050564bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0050564b MOV EDI,EAX */
    s3_instruction(c, 0x0050564du, 5u, 0xfff230ebe8ull, 0x0ull);
    {   /* 0050564d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x505652u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00505652u);
    s3_instruction(c, 0x00505652u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00505652 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00505655u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00505655 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00505658u, 5u, 0x4dc68ull, 0x0ull);
    {   /* 00505658 PUSH 0x4dc */
        uint32_t v_ = 0x4dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050565du, 1u, 0x50ull, 0x0ull);
    {   /* 0050565d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050565eu, 5u, 0x2991a2e8ull, 0x0ull);
    {   /* 0050565e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x505663u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00505663u);
    s3_instruction(c, 0x00505663u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00505663 MOV ECX,EAX */
    s3_instruction(c, 0x00505665u, 5u, 0xfff00c0ce8ull, 0x0ull);
    {   /* 00505665 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x50566au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0050566au);
    s3_instruction(c, 0x0050566au, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 0050566a MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x0050566cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0050566c MOV ECX,EDI */
    s3_instruction(c, 0x0050566eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0050566e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00505672u, 5u, 0xfff230c6e8ull, 0x0ull);
    {   /* 00505672 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x505677u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00505677u);
    s3_instruction(c, 0x00505677u, 1u, 0x50ull, 0x0ull);
    {   /* 00505677 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505678u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00505678 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050567bu, 5u, 0x483e73e8ull, 0x0ull);
    {   /* 0050567b CALL 0x9894f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x505680u);
        recomp_call(c, 0x9894f3u);
    }
    s3_verify_return(c, 0x00505680u);
    s3_instruction(c, 0x00505680u, 1u, 0x50ull, 0x0ull);
    {   /* 00505680 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505681u, 1u, 0x56ull, 0x0ull);
    {   /* 00505681 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505682u, 5u, 0x48432ae8ull, 0x0ull);
    {   /* 00505682 CALL 0x9899b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x505687u);
        recomp_call(c, 0x9899b1u);
    }
    s3_verify_return(c, 0x00505687u);
    s3_instruction(c, 0x00505687u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 00505687 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0050568au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0050568a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050568eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 0050568e ADD ESP,0x10 */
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
    s3_instruction(c, 0x00505691u, 2u, 0xc085ull, 0x0ull);
    {   /* 00505691 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00505693u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050569f; }  /* 00505693 JE 0x50569f */
    s3_instruction(c, 0x00505695u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00505695 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00505698u, 1u, 0x50ull, 0x0ull);
    {   /* 00505698 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00505699u, 5u, 0xffefdd09e8ull, 0x0ull);
    {   /* 00505699 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x50569eu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0050569eu);
    s3_instruction(c, 0x0050569eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050569e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0050569f: ;
    s3_instruction(c, 0x0050569fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0050569f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005056a2u, 5u, 0xbed68ca3ull, 0x0ull);
    wr32(0xbed68cu, (uint32_t)(c->r[0]));  /* 005056a2 MOV dword ptr [0xbed68c],EAX */
L_005056a7: ;
    s3_instruction(c, 0x005056a7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005056a7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005056aau, 5u, 0xfffff9fce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005050ab;  /* 005056aa JMP 0x5050ab */
}
void fn_00508268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00508268u, 5u, 0xa882dcb8ull, 0x0ull);
    c->r[0] = 0xa882dcu;  /* 00508268 MOV EAX,0xa882dc */
    s3_instruction(c, 0x0050826du, 5u, 0x558926e8ull, 0x0ull);
    {   /* 0050826d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x508272u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00508272u);
    s3_instruction(c, 0x00508272u, 3u, 0x64ec83ull, 0x0ull);
    {   /* 00508272 SUB ESP,0x64 */
        uint32_t a_ = c->r[4], b_ = 0x64u;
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
    s3_instruction(c, 0x00508275u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00508275 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0050827au, 1u, 0x53ull, 0x0ull);
    {   /* 0050827a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050827bu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0050827b MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0050827eu, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 0050827e MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00508283u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00508283 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508285u, 2u, 0xc33bull, 0x0ull);
    {   /* 00508285 CMP EAX,EBX */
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
    s3_instruction(c, 0x00508287u, 1u, 0x56ull, 0x0ull);
    {   /* 00508287 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508288u, 1u, 0x57ull, 0x0ull);
    {   /* 00508288 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508289u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00508289 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x0050828cu, 6u, 0x3b3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00508645; }  /* 0050828c JE 0x508645 */
    s3_instruction(c, 0x00508292u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00508292 MOV ESI,EAX */
    s3_instruction(c, 0x00508294u, 3u, 0x985d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[3]));  /* 00508294 MOV dword ptr [EBP + -0x68],EBX */
    s3_instruction(c, 0x00508297u, 3u, 0x9c5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[3]));  /* 00508297 MOV dword ptr [EBP + -0x64],EBX */
    s3_instruction(c, 0x0050829au, 3u, 0xa05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[3]));  /* 0050829a MOV dword ptr [EBP + -0x60],EBX */
    s3_instruction(c, 0x0050829du, 7u, 0xaf37689045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(0xaf3768u));  /* 0050829d MOV dword ptr [EBP + -0x70],0xaf3768 */
    s3_instruction(c, 0x005082a4u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005082a4 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005082a7u, 2u, 0xff33ull, 0x0ull);
    {   /* 005082a7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005082a9: ;
    s3_instruction(c, 0x005082a9u, 6u, 0x1edc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1edcu));  /* 005082a9 MOV EAX,dword ptr [ESI + 0x1edc] */
    s3_instruction(c, 0x005082afu, 4u, 0x407448bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 005082af MOV EAX,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x005082b3u, 2u, 0xc33bull, 0x0ull);
    {   /* 005082b3 CMP EAX,EBX */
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
    s3_instruction(c, 0x005082b5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005082b5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005082b8u, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050830c; }  /* 005082b8 JE 0x50830c */
    s3_instruction(c, 0x005082bau, 6u, 0x160b0ffull, 0x0ull);
    {   /* 005082ba PUSH dword ptr [EAX + 0x160] */
        uint32_t v_ = rd32((c->r[0] + 0x160u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005082c0u, 5u, 0x15805ull, 0x0ull);
    {   /* 005082c0 ADD EAX,0x158 */
        uint32_t a_ = c->r[0], b_ = 0x158u;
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
    s3_instruction(c, 0x005082c5u, 1u, 0x50ull, 0x0ull);
    {   /* 005082c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005082c6u, 5u, 0x7cae8ull, 0x0ull);
    {   /* 005082c6 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x5082cbu);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x005082cbu);
    s3_instruction(c, 0x005082cbu, 2u, 0xc33bull, 0x0ull);
    {   /* 005082cb CMP EAX,EBX */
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
    s3_instruction(c, 0x005082cdu, 1u, 0x59ull, 0x0ull);
    {   /* 005082cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005082ceu, 1u, 0x59ull, 0x0ull);
    {   /* 005082ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005082cfu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00508304; }  /* 005082cf JE 0x508304 */
    s3_instruction(c, 0x005082d1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005082d1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005082d4u, 1u, 0x50ull, 0x0ull);
    {   /* 005082d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005082d5u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 005082d5 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x005082d8u, 5u, 0x712e8ull, 0x0ull);
    {   /* 005082d8 CALL 0x5089ef */
        c->r[4] -= 4; wr32(c->r[4], 0x5082ddu);
        CALL_FN(005089ef);
    }
    s3_verify_return(c, 0x005082ddu);
    s3_instruction(c, 0x005082ddu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 005082dd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005082e0u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 005082e0 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005082e3u, 1u, 0x50ull, 0x0ull);
    {   /* 005082e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005082e4u, 5u, 0x36be8ull, 0x0ull);
    {   /* 005082e4 CALL 0x508654 */
        c->r[4] -= 4; wr32(c->r[4], 0x5082e9u);
        CALL_FN(00508654);
    }
    s3_verify_return(c, 0x005082e9u);
    s3_instruction(c, 0x005082e9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005082e9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005082ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005082eb MOV ECX,EAX */
    s3_instruction(c, 0x005082edu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005082ed ADD EAX,-0xc */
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
    s3_instruction(c, 0x005082f0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005082f0 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x005082f2u, 2u, 0xc91bull, 0x0ull);
    {   /* 005082f2 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005082f4u, 2u, 0xc823ull, 0x0ull);
    {   /* 005082f4 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005082f6u, 6u, 0x25c9989ull, 0x0ull);
    wr32((c->r[1] + 0x25cu), (uint32_t)(c->r[3]));  /* 005082f6 MOV dword ptr [ECX + 0x25c],EBX */
    s3_instruction(c, 0x005082fcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005082fc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005082ffu, 5u, 0xfff0d39ae8ull, 0x0ull);
    {   /* 005082ff CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x508304u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00508304u);
L_00508304: ;
    s3_instruction(c, 0x00508304u, 3u, 0x8c783ull, 0x0ull);
    {   /* 00508304 ADD EDI,0x8 */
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
    s3_instruction(c, 0x00508307u, 3u, 0x18ff83ull, 0x0ull);
    {   /* 00508307 CMP EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050830au, 2u, 0x9d7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_005082a9; }  /* 0050830a JL 0x5082a9 */
L_0050830c: ;
    s3_instruction(c, 0x0050830cu, 3u, 0x985d39ull, 0x0ull);
    {   /* 0050830c CMP dword ptr [EBP + -0x68],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffff98u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050830fu, 6u, 0x31d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00508632; }  /* 0050830f JE 0x508632 */
    s3_instruction(c, 0x00508315u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00508315 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00508318u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00508318 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0050831bu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0050831b CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x50831eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050831eu);
    s3_instruction(c, 0x0050831eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0050831e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00508320u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00508320 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00508323u, 3u, 0xbc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[1]));  /* 00508323 MOV dword ptr [EBP + -0x44],ECX */
    s3_instruction(c, 0x00508326u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 00508326 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x00508329u, 5u, 0x47ef29e8ull, 0x0ull);
    {   /* 00508329 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x50832eu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0050832eu);
    s3_instruction(c, 0x0050832eu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0050832e MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00508331u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00508331 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00508334u, 3u, 0x2c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x2cu));  /* 00508334 MOV EAX,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x00508337u, 2u, 0xc33bull, 0x0ull);
    {   /* 00508337 CMP EAX,EBX */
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
    s3_instruction(c, 0x00508339u, 6u, 0x2f3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00508632; }  /* 00508339 JE 0x508632 */
    s3_instruction(c, 0x0050833fu, 2u, 0x3ebull, 0x0ull);
    goto L_00508344;  /* 0050833f JMP 0x508344 */
L_00508341: ;
    s3_instruction(c, 0x00508341u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00508341 MOV EAX,dword ptr [EBP + -0x28] */
L_00508344: ;
    s3_instruction(c, 0x00508344u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00508344 MOV ECX,EAX */
    s3_instruction(c, 0x00508346u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00508346 MOV EDX,EAX */
    s3_instruction(c, 0x00508348u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00508348 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0050834bu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0050834b NEG EDX */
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
    s3_instruction(c, 0x0050834du, 2u, 0xd21bull, 0x0ull);
    {   /* 0050834d SBB EDX,EDX */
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
    s3_instruction(c, 0x0050834fu, 2u, 0xd023ull, 0x0ull);
    {   /* 0050834f AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508351u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 00508351 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00508354u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00508354 MOV EDX,EAX */
    s3_instruction(c, 0x00508356u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00508356 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00508359u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00508359 NEG EDX */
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
    s3_instruction(c, 0x0050835bu, 2u, 0xd21bull, 0x0ull);
    {   /* 0050835b SBB EDX,EDX */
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
    s3_instruction(c, 0x0050835du, 2u, 0xd023ull, 0x0ull);
    {   /* 0050835d AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050835fu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0050835f MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00508362u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00508362 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00508365u, 3u, 0xd85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[2]));  /* 00508365 MOV dword ptr [EBP + -0x28],EDX */
    s3_instruction(c, 0x00508368u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00508368 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x0050836bu, 5u, 0x58ae8ull, 0x0ull);
    {   /* 0050836b CALL 0x5088fa */
        c->r[4] -= 4; wr32(c->r[4], 0x508370u);
        recomp_call(c, 0x5088fau);
    }
    s3_verify_return(c, 0x00508370u);
    s3_instruction(c, 0x00508370u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00508370 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00508373u, 6u, 0x889839ull, 0x0ull);
    {   /* 00508373 CMP dword ptr [EAX + 0x88],EBX */
        uint32_t ad_ = (c->r[0] + 0x88u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508379u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00508379 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0050837du, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00508390; }  /* 0050837d JNE 0x508390 */
    s3_instruction(c, 0x0050837fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0050837f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508383u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00508383 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00508386u, 5u, 0x58ce8ull, 0x0ull);
    {   /* 00508386 CALL 0x508917 */
        c->r[4] -= 4; wr32(c->r[4], 0x50838bu);
        recomp_call(c, 0x508917u);
    }
    s3_verify_return(c, 0x0050838bu);
    s3_instruction(c, 0x0050838bu, 5u, 0x283e9ull, 0x0ull);
    goto L_00508613;  /* 0050838b JMP 0x508613 */
L_00508390: ;
    s3_instruction(c, 0x00508390u, 3u, 0x9c7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffff9cu));  /* 00508390 MOV EDI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00508393u, 4u, 0xfff04d83ull, 0x0ull);
    {   /* 00508393 OR dword ptr [EBP + -0x10],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508397u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00508397 CMP EDI,EBX */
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
    s3_instruction(c, 0x00508399u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00508399 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0050839cu, 6u, 0x258840full, 0x0ull);
    if (c->eflags_zf) { goto L_005085fa; }  /* 0050839c JE 0x5085fa */
L_005083a2: ;
    s3_instruction(c, 0x005083a2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005083a2 MOV ECX,EDI */
    s3_instruction(c, 0x005083a4u, 2u, 0x318bull, 0x0ull);
    c->r[6] = rd32(c->r[1]);  /* 005083a4 MOV ESI,dword ptr [ECX] */
    s3_instruction(c, 0x005083a6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005083a6 MOV EAX,EDI */
    s3_instruction(c, 0x005083a8u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 005083a8 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x005083abu, 3u, 0xf0c783ull, 0x0ull);
    {   /* 005083ab ADD EDI,-0x10 */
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
    s3_instruction(c, 0x005083aeu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005083ae NEG EAX */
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
    s3_instruction(c, 0x005083b0u, 2u, 0xc01bull, 0x0ull);
    {   /* 005083b0 SBB EAX,EAX */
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
    s3_instruction(c, 0x005083b2u, 2u, 0xc723ull, 0x0ull);
    {   /* 005083b2 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005083b4u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 005083b4 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005083b7u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 005083b7 MOV EDX,EAX */
    s3_instruction(c, 0x005083b9u, 3u, 0x10c083ull, 0x0ull);
    {   /* 005083b9 ADD EAX,0x10 */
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
    s3_instruction(c, 0x005083bcu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 005083bc NEG EDX */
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
    s3_instruction(c, 0x005083beu, 2u, 0xd21bull, 0x0ull);
    {   /* 005083be SBB EDX,EDX */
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
    s3_instruction(c, 0x005083c0u, 2u, 0xd023ull, 0x0ull);
    {   /* 005083c0 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005083c2u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005083c2 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005083c5u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 005083c5 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005083c8u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 005083c8 MOV EDI,EDX */
    s3_instruction(c, 0x005083cau, 3u, 0x1050ffull, 0x0ull);
    {   /* 005083ca CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x5083cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005083cdu);
    s3_instruction(c, 0x005083cdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005083cd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005083cfu, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 005083cf MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005083d2u, 6u, 0x154b6ffull, 0x0ull);
    {   /* 005083d2 PUSH dword ptr [ESI + 0x154] */
        uint32_t v_ = rd32((c->r[6] + 0x154u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005083d8u, 3u, 0xb44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[1]));  /* 005083d8 MOV dword ptr [EBP + -0x4c],ECX */
    s3_instruction(c, 0x005083dbu, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 005083db MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005083deu, 3u, 0x83418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xffffff83u);  /* 005083de LEA EAX,dword ptr [ECX + -0x7d] */
    s3_instruction(c, 0x005083e1u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 005083e1 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x005083e4u, 3u, 0x7d418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x7du);  /* 005083e4 LEA EAX,dword ptr [ECX + 0x7d] */
    s3_instruction(c, 0x005083e7u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 005083e7 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x005083eau, 6u, 0x14c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x14cu);  /* 005083ea LEA EAX,dword ptr [ESI + 0x14c] */
    s3_instruction(c, 0x005083f0u, 1u, 0x50ull, 0x0ull);
    {   /* 005083f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005083f1u, 5u, 0x69fe8ull, 0x0ull);
    {   /* 005083f1 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x5083f6u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x005083f6u);
    s3_instruction(c, 0x005083f6u, 2u, 0xc085ull, 0x0ull);
    {   /* 005083f6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005083f8u, 1u, 0x59ull, 0x0ull);
    {   /* 005083f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005083f9u, 1u, 0x59ull, 0x0ull);
    {   /* 005083f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005083fau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00508407; }  /* 005083fa JE 0x508407 */
    s3_instruction(c, 0x005083fcu, 5u, 0x96b8ull, 0x0ull);
    c->r[0] = 0x96u;  /* 005083fc MOV EAX,0x96 */
    s3_instruction(c, 0x00508401u, 3u, 0xa44529ull, 0x0ull);
    {   /* 00508401 SUB dword ptr [EBP + -0x5c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffa4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508404u, 3u, 0xac4501ull, 0x0ull);
    {   /* 00508404 ADD dword ptr [EBP + -0x54],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
L_00508407: ;
    s3_instruction(c, 0x00508407u, 6u, 0x148b6ffull, 0x0ull);
    {   /* 00508407 PUSH dword ptr [ESI + 0x148] */
        uint32_t v_ = rd32((c->r[6] + 0x148u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050840du, 6u, 0x140868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x140u);  /* 0050840d LEA EAX,dword ptr [ESI + 0x140] */
    s3_instruction(c, 0x00508413u, 1u, 0x50ull, 0x0ull);
    {   /* 00508413 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508414u, 5u, 0x67ce8ull, 0x0ull);
    {   /* 00508414 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x508419u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x00508419u);
    s3_instruction(c, 0x00508419u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00508419 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0050841cu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0050841c MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0050841fu, 4u, 0x307883ull, 0x0ull);
    {   /* 0050841f CMP dword ptr [EAX + 0x30],0x0 */
        uint32_t ad_ = (c->r[0] + 0x30u);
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
    s3_instruction(c, 0x00508423u, 1u, 0x59ull, 0x0ull);
    {   /* 00508423 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00508424u, 1u, 0x59ull, 0x0ull);
    {   /* 00508424 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00508425u, 2u, 0x3d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00508464; }  /* 00508425 JNE 0x508464 */
    s3_instruction(c, 0x00508427u, 6u, 0x13cb6ffull, 0x0ull);
    {   /* 00508427 PUSH dword ptr [ESI + 0x13c] */
        uint32_t v_ = rd32((c->r[6] + 0x13cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050842du, 6u, 0x134868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x134u);  /* 0050842d LEA EAX,dword ptr [ESI + 0x134] */
    s3_instruction(c, 0x00508433u, 1u, 0x50ull, 0x0ull);
    {   /* 00508433 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508434u, 5u, 0x65ce8ull, 0x0ull);
    {   /* 00508434 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x508439u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x00508439u);
    s3_instruction(c, 0x00508439u, 2u, 0xc085ull, 0x0ull);
    {   /* 00508439 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050843bu, 1u, 0x59ull, 0x0ull);
    {   /* 0050843b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050843cu, 1u, 0x59ull, 0x0ull);
    {   /* 0050843c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050843du, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00508448; }  /* 0050843d JNE 0x508448 */
    s3_instruction(c, 0x0050843fu, 3u, 0xe84539ull, 0x0ull);
    {   /* 0050843f CMP dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00508442u, 6u, 0x131840full, 0x0ull);
    if (c->eflags_zf) { goto L_00508579; }  /* 00508442 JE 0x508579 */
L_00508448: ;
    s3_instruction(c, 0x00508448u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00508448 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0050844bu, 3u, 0x3470ffull, 0x0ull);
    {   /* 0050844b PUSH dword ptr [EAX + 0x34] */
        uint32_t v_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050844eu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0050844e MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00508454u, 5u, 0xccdcbe8ull, 0x0ull);
    {   /* 00508454 CALL 0x5d5224 */
        c->r[4] -= 4; wr32(c->r[4], 0x508459u);
        recomp_call(c, 0x5d5224u);
    }
    s3_verify_return(c, 0x00508459u);
    s3_instruction(c, 0x00508459u, 2u, 0xc085ull, 0x0ull);
    {   /* 00508459 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050845bu, 6u, 0x118850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00508579; }  /* 0050845b JNE 0x508579 */
    s3_instruction(c, 0x00508461u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00508461 MOV EAX,dword ptr [EBP + -0x38] */
L_00508464: ;
    s3_instruction(c, 0x00508464u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00508464 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00508467u, 3u, 0x40482bull, 0x0ull);
    {   /* 00508467 SUB ECX,dword ptr [EAX + 0x40] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x40u));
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
    s3_instruction(c, 0x0050846au, 6u, 0x3a98f981ull, 0x0ull);
    {   /* 0050846a CMP ECX,0x3a98 */
        uint32_t a_ = c->r[1], b_ = 0x3a98u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508470u, 2u, 0x67eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00508478; }  /* 00508470 JLE 0x508478 */
    s3_instruction(c, 0x00508472u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 00508472 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00508476u, 2u, 0x3675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005084ae; }  /* 00508476 JNE 0x5084ae */
L_00508478: ;
    s3_instruction(c, 0x00508478u, 4u, 0x287883ull, 0x0ull);
    {   /* 00508478 CMP dword ptr [EAX + 0x28],0x0 */
        uint32_t ad_ = (c->r[0] + 0x28u);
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
    s3_instruction(c, 0x0050847cu, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_005084ae; }  /* 0050847c JE 0x5084ae */
    s3_instruction(c, 0x0050847eu, 3u, 0x2c508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x2cu));  /* 0050847e MOV EDX,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x00508481u, 2u, 0xd285ull, 0x0ull);
    {   /* 00508481 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508483u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00508497; }  /* 00508483 JNE 0x508497 */
    s3_instruction(c, 0x00508485u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00508485 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00508488u, 6u, 0x20a0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x20a0u));  /* 00508488 MOV ECX,dword ptr [ECX + 0x20a0] */
    s3_instruction(c, 0x0050848eu, 3u, 0x244839ull, 0x0ull);
    {   /* 0050848e CMP dword ptr [EAX + 0x24],ECX */
        uint32_t ad_ = (c->r[0] + 0x24u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508491u, 6u, 0xe5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0050857c; }  /* 00508491 JNE 0x50857c */
L_00508497: ;
    s3_instruction(c, 0x00508497u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 00508497 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050849au, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005084ae; }  /* 0050849a JNE 0x5084ae */
    s3_instruction(c, 0x0050849cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0050849c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0050849fu, 6u, 0x2ed4898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x2ed4u));  /* 0050849f MOV ECX,dword ptr [ECX + 0x2ed4] */
    s3_instruction(c, 0x005084a5u, 3u, 0x244839ull, 0x0ull);
    {   /* 005084a5 CMP dword ptr [EAX + 0x24],ECX */
        uint32_t ad_ = (c->r[0] + 0x24u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005084a8u, 6u, 0xce850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0050857c; }  /* 005084a8 JNE 0x50857c */
L_005084ae: ;
    s3_instruction(c, 0x005084aeu, 2u, 0xf685ull, 0x0ull);
    {   /* 005084ae TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005084b0u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005084f1; }  /* 005084b0 JE 0x5084f1 */
    s3_instruction(c, 0x005084b2u, 6u, 0x184b6ffull, 0x0ull);
    {   /* 005084b2 PUSH dword ptr [ESI + 0x184] */
        uint32_t v_ = rd32((c->r[6] + 0x184u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005084b8u, 6u, 0x17cc681ull, 0x0ull);
    {   /* 005084b8 ADD ESI,0x17c */
        uint32_t a_ = c->r[6], b_ = 0x17cu;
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
    s3_instruction(c, 0x005084beu, 1u, 0x56ull, 0x0ull);
    {   /* 005084be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005084bfu, 5u, 0x5d1e8ull, 0x0ull);
    {   /* 005084bf CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x5084c4u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x005084c4u);
    s3_instruction(c, 0x005084c4u, 2u, 0xc085ull, 0x0ull);
    {   /* 005084c4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005084c6u, 1u, 0x59ull, 0x0ull);
    {   /* 005084c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005084c7u, 1u, 0x59ull, 0x0ull);
    {   /* 005084c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005084c8u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005084ee; }  /* 005084c8 JE 0x5084ee */
    s3_instruction(c, 0x005084cau, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 005084ca MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005084cdu, 4u, 0x307883ull, 0x0ull);
    {   /* 005084cd CMP dword ptr [EAX + 0x30],0x0 */
        uint32_t ad_ = (c->r[0] + 0x30u);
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
    s3_instruction(c, 0x005084d1u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005084da; }  /* 005084d1 JE 0x5084da */
    s3_instruction(c, 0x005084d3u, 5u, 0x7fffffffb8ull, 0x0ull);
    c->r[0] = 0x7fffffffu;  /* 005084d3 MOV EAX,0x7fffffff */
    s3_instruction(c, 0x005084d8u, 2u, 0x3ebull, 0x0ull);
    goto L_005084dd;  /* 005084d8 JMP 0x5084dd */
L_005084da: ;
    s3_instruction(c, 0x005084dau, 3u, 0x34408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x34u));  /* 005084da MOV EAX,dword ptr [EAX + 0x34] */
L_005084dd: ;
    s3_instruction(c, 0x005084ddu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 005084dd MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005084e0u, 1u, 0x50ull, 0x0ull);
    {   /* 005084e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005084e1u, 5u, 0x193e8ull, 0x0ull);
    {   /* 005084e1 CALL 0x508679 */
        c->r[4] -= 4; wr32(c->r[4], 0x5084e6u);
        CALL_FN(00508679);
    }
    s3_verify_return(c, 0x005084e6u);
    s3_instruction(c, 0x005084e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 005084e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005084e8u, 6u, 0x8b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00508579; }  /* 005084e8 JNE 0x508579 */
L_005084ee: ;
    s3_instruction(c, 0x005084eeu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 005084ee MOV EAX,dword ptr [EBP + -0x38] */
L_005084f1: ;
    s3_instruction(c, 0x005084f1u, 4u, 0x1d7880ull, 0x0ull);
    {   /* 005084f1 CMP byte ptr [EAX + 0x1d],0x0 */
        uint32_t ad_ = (c->r[0] + 0x1du);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005084f5u, 6u, 0x81840full, 0x0ull);
    if (c->eflags_zf) { goto L_0050857c; }  /* 005084f5 JE 0x50857c */
    s3_instruction(c, 0x005084fbu, 4u, 0x3487883ull, 0x0ull);
    {   /* 005084fb CMP dword ptr [EAX + 0x48],0x3 */
        uint32_t ad_ = (c->r[0] + 0x48u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005084ffu, 2u, 0x7b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050857c; }  /* 005084ff JNE 0x50857c */
    s3_instruction(c, 0x00508501u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00508501 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00508504u, 3u, 0x54482bull, 0x0ull);
    {   /* 00508504 SUB ECX,dword ptr [EAX + 0x54] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x54u));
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
    s3_instruction(c, 0x00508507u, 6u, 0xbb8f981ull, 0x0ull);
    {   /* 00508507 CMP ECX,0xbb8 */
        uint32_t a_ = c->r[1], b_ = 0xbb8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050850du, 2u, 0x6d7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0050857c; }  /* 0050850d JL 0x50857c */
    s3_instruction(c, 0x0050850fu, 3u, 0x68488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x68u);  /* 0050850f LEA ECX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x00508512u, 5u, 0xfff20226e8ull, 0x0ull);
    {   /* 00508512 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x508517u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00508517u);
    s3_instruction(c, 0x00508517u, 3u, 0xce4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xffffffceu);  /* 00508517 LEA ECX,dword ptr [EBX + -0x32] */
    s3_instruction(c, 0x0050851au, 2u, 0xc13bull, 0x0ull);
    {   /* 0050851a CMP EAX,ECX */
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
    s3_instruction(c, 0x0050851cu, 2u, 0x5b7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00508579; }  /* 0050851c JLE 0x508579 */
    s3_instruction(c, 0x0050851eu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0050851e MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00508521u, 3u, 0x68488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x68u);  /* 00508521 LEA ECX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x00508524u, 5u, 0xfff20214e8ull, 0x0ull);
    {   /* 00508524 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x508529u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00508529u);
    s3_instruction(c, 0x00508529u, 3u, 0xac383ull, 0x0ull);
    {   /* 00508529 ADD EBX,0xa */
        uint32_t a_ = c->r[3], b_ = 0xau;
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
    s3_instruction(c, 0x0050852cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0050852c CMP EAX,EBX */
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
    s3_instruction(c, 0x0050852eu, 2u, 0x497dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00508579; }  /* 0050852e JGE 0x508579 */
    s3_instruction(c, 0x00508530u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00508530 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00508533u, 3u, 0x74488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x74u);  /* 00508533 LEA ECX,dword ptr [EAX + 0x74] */
    s3_instruction(c, 0x00508536u, 5u, 0xfff20202e8ull, 0x0ull);
    {   /* 00508536 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x50853bu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0050853bu);
    s3_instruction(c, 0x0050853bu, 3u, 0xa4453bull, 0x0ull);
    {   /* 0050853b CMP EAX,dword ptr [EBP + -0x5c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffa4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050853eu, 2u, 0x397eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00508579; }  /* 0050853e JLE 0x508579 */
    s3_instruction(c, 0x00508540u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00508540 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00508543u, 3u, 0x74488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x74u);  /* 00508543 LEA ECX,dword ptr [EAX + 0x74] */
    s3_instruction(c, 0x00508546u, 5u, 0xfff201f2e8ull, 0x0ull);
    {   /* 00508546 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x50854bu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0050854bu);
    s3_instruction(c, 0x0050854bu, 3u, 0xac453bull, 0x0ull);
    {   /* 0050854b CMP EAX,dword ptr [EBP + -0x54] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffacu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050854eu, 2u, 0x297dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00508579; }  /* 0050854e JGE 0x508579 */
    s3_instruction(c, 0x00508550u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00508550 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00508553u, 3u, 0x74488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x74u);  /* 00508553 LEA ECX,dword ptr [EAX + 0x74] */
    s3_instruction(c, 0x00508556u, 5u, 0xfff201e2e8ull, 0x0ull);
    {   /* 00508556 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x50855bu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0050855bu);
    s3_instruction(c, 0x0050855bu, 3u, 0xb4452bull, 0x0ull);
    {   /* 0050855b SUB EAX,dword ptr [EBP + -0x4c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffb4u));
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
    s3_instruction(c, 0x0050855eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050855e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050855fu, 5u, 0x5594cfe8ull, 0x0ull);
    {   /* 0050855f CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x508564u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x00508564u);
    s3_instruction(c, 0x00508564u, 4u, 0xfff07d83ull, 0x0ull);
    {   /* 00508564 CMP dword ptr [EBP + -0x10],-0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508568u, 1u, 0x59ull, 0x0ull);
    {   /* 00508568 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00508569u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00508570; }  /* 00508569 JE 0x508570 */
    s3_instruction(c, 0x0050856bu, 3u, 0xf0453bull, 0x0ull);
    {   /* 0050856b CMP EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050856eu, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00508579; }  /* 0050856e JGE 0x508579 */
L_00508570: ;
    s3_instruction(c, 0x00508570u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00508570 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00508573u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00508573 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00508576u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00508576 MOV dword ptr [EBP + -0x10],EAX */
L_00508579: ;
    s3_instruction(c, 0x00508579u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00508579 MOV EAX,dword ptr [EBP + -0x38] */
L_0050857c: ;
    s3_instruction(c, 0x0050857cu, 2u, 0xff85ull, 0x0ull);
    {   /* 0050857c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050857eu, 6u, 0xfffffe1e850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005083a2; }  /* 0050857e JNE 0x5083a2 */
    s3_instruction(c, 0x00508584u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00508584 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00508587u, 2u, 0xc985ull, 0x0ull);
    {   /* 00508587 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508589u, 2u, 0x6d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005085f8; }  /* 00508589 JE 0x5085f8 */
    s3_instruction(c, 0x0050858bu, 2u, 0x318bull, 0x0ull);
    c->r[6] = rd32(c->r[1]);  /* 0050858b MOV ESI,dword ptr [ECX] */
    s3_instruction(c, 0x0050858du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0050858d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00508590u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00508590 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00508593u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00508593 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x508596u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00508596u);
    s3_instruction(c, 0x00508596u, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 00508596 MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x00508598u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00508598 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0050859bu, 3u, 0xc87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffc8u));  /* 0050859b MOV EDI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0050859eu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0050859e MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x005085a1u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005085a1 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005085a4u, 1u, 0x50ull, 0x0ull);
    {   /* 005085a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005085a5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005085a5 MOV ECX,ESI */
    s3_instruction(c, 0x005085a7u, 5u, 0xa8e8ull, 0x0ull);
    {   /* 005085a7 CALL 0x508654 */
        c->r[4] -= 4; wr32(c->r[4], 0x5085acu);
        CALL_FN(00508654);
    }
    s3_verify_return(c, 0x005085acu);
    s3_instruction(c, 0x005085acu, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 005085ac MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x005085aeu, 3u, 0x744f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x74u);  /* 005085ae LEA ECX,dword ptr [EDI + 0x74] */
    s3_instruction(c, 0x005085b1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005085b1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005085b5u, 5u, 0xfff20183e8ull, 0x0ull);
    {   /* 005085b5 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x5085bau);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x005085bau);
    s3_instruction(c, 0x005085bau, 2u, 0xc933ull, 0x0ull);
    {   /* 005085ba XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005085bcu, 2u, 0xc33bull, 0x0ull);
    {   /* 005085bc CMP EAX,EBX */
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
    s3_instruction(c, 0x005085beu, 3u, 0xc19e0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((c->eflags_zf || c->eflags_sf != c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 005085be SETLE CL */
    s3_instruction(c, 0x005085c1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005085c1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005085c5u, 1u, 0x49ull, 0x0ull);
    {   /* 005085c5 DEC ECX */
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
    s3_instruction(c, 0x005085c6u, 3u, 0x2e183ull, 0x0ull);
    {   /* 005085c6 AND ECX,0x2 */
        uint32_t r_ = (c->r[1] & 0x2u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005085c9u, 1u, 0x49ull, 0x0ull);
    {   /* 005085c9 DEC ECX */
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
    s3_instruction(c, 0x005085cau, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005085ca MOV EAX,ECX */
    s3_instruction(c, 0x005085ccu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005085cc MOV ECX,ESI */
    s3_instruction(c, 0x005085ceu, 3u, 0xf4c683ull, 0x0ull);
    {   /* 005085ce ADD ESI,-0xc */
        uint32_t a_ = c->r[6], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x005085d1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005085d1 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x005085d3u, 2u, 0xc91bull, 0x0ull);
    {   /* 005085d3 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005085d5u, 2u, 0xce23ull, 0x0ull);
    {   /* 005085d5 AND ECX,ESI */
        uint32_t r_ = (c->r[1] & c->r[6]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005085d7u, 6u, 0x25c8189ull, 0x0ull);
    wr32((c->r[1] + 0x25cu), (uint32_t)(c->r[0]));  /* 005085d7 MOV dword ptr [ECX + 0x25c],EAX */
    s3_instruction(c, 0x005085ddu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 005085dd MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005085e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 005085e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005085e2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005085ea; }  /* 005085e2 JE 0x5085ea */
    s3_instruction(c, 0x005085e4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005085e4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005085e6u, 1u, 0x50ull, 0x0ull);
    {   /* 005085e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005085e7u, 3u, 0x851ffull, 0x0ull);
    {   /* 005085e7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5085eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005085eau);
L_005085ea: ;
    s3_instruction(c, 0x005085eau, 3u, 0xec75ffull, 0x0ull);
    {   /* 005085ea PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005085edu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 005085ed LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x005085f0u, 5u, 0xc4de8ull, 0x0ull);
    {   /* 005085f0 CALL 0x509242 */
        c->r[4] -= 4; wr32(c->r[4], 0x5085f5u);
        CALL_FN(00509242);
    }
    s3_verify_return(c, 0x005085f5u);
    s3_instruction(c, 0x005085f5u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 005085f5 MOV EAX,dword ptr [EBP + -0x38] */
L_005085f8: ;
    s3_instruction(c, 0x005085f8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005085f8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005085fa: ;
    s3_instruction(c, 0x005085fau, 3u, 0x985d39ull, 0x0ull);
    {   /* 005085fa CMP dword ptr [EBP + -0x68],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffff98u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005085fdu, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050861e; }  /* 005085fd JE 0x50861e */
    s3_instruction(c, 0x005085ffu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005085ff AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508603u, 2u, 0xc33bull, 0x0ull);
    {   /* 00508603 CMP EAX,EBX */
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
    s3_instruction(c, 0x00508605u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00508613; }  /* 00508605 JE 0x508613 */
    s3_instruction(c, 0x00508607u, 1u, 0x53ull, 0x0ull);
    {   /* 00508607 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508608u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00508608 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0050860bu, 5u, 0x3efe8ull, 0x0ull);
    {   /* 0050860b CALL 0x5089ff */
        c->r[4] -= 4; wr32(c->r[4], 0x508610u);
        recomp_call(c, 0x5089ffu);
    }
    s3_verify_return(c, 0x00508610u);
    s3_instruction(c, 0x00508610u, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 00508610 MOV dword ptr [EBP + -0x38],EBX */
L_00508613: ;
    s3_instruction(c, 0x00508613u, 3u, 0xd85d39ull, 0x0ull);
    {   /* 00508613 CMP dword ptr [EBP + -0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508616u, 6u, 0xfffffd25850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00508341; }  /* 00508616 JNE 0x508341 */
    s3_instruction(c, 0x0050861cu, 2u, 0x14ebull, 0x0ull);
    goto L_00508632;  /* 0050861c JMP 0x508632 */
L_0050861e: ;
    s3_instruction(c, 0x0050861eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0050861e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508622u, 2u, 0xc33bull, 0x0ull);
    {   /* 00508622 CMP EAX,EBX */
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
    s3_instruction(c, 0x00508624u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00508632; }  /* 00508624 JE 0x508632 */
    s3_instruction(c, 0x00508626u, 1u, 0x53ull, 0x0ull);
    {   /* 00508626 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508627u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00508627 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0050862au, 5u, 0x3d0e8ull, 0x0ull);
    {   /* 0050862a CALL 0x5089ff */
        c->r[4] -= 4; wr32(c->r[4], 0x50862fu);
        recomp_call(c, 0x5089ffu);
    }
    s3_verify_return(c, 0x0050862fu);
    s3_instruction(c, 0x0050862fu, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 0050862f MOV dword ptr [EBP + -0x38],EBX */
L_00508632: ;
    s3_instruction(c, 0x00508632u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00508632 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508636u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00508636 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00508639u, 7u, 0xaf37689045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(0xaf3768u));  /* 00508639 MOV dword ptr [EBP + -0x70],0xaf3768 */
    s3_instruction(c, 0x00508640u, 5u, 0xd0fe8ull, 0x0ull);
    {   /* 00508640 CALL 0x509354 */
        c->r[4] -= 4; wr32(c->r[4], 0x508645u);
        CALL_FN(00509354);
    }
    s3_verify_return(c, 0x00508645u);
L_00508645: ;
    s3_instruction(c, 0x00508645u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00508645 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00508648u, 1u, 0x5full, 0x0ull);
    {   /* 00508648 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00508649u, 1u, 0x5eull, 0x0ull);
    {   /* 00508649 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050864au, 1u, 0x5bull, 0x0ull);
    {   /* 0050864a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0050864bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0050864b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00508652u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00508652 LEAVE */
    s3_instruction(c, 0x00508653u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00508653 RET */
}
void fn_00508654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00508654u, 1u, 0x55ull, 0x0ull);
    {   /* 00508654 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508655u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00508655 MOV EBP,ESP */
    s3_instruction(c, 0x00508657u, 1u, 0x51ull, 0x0ull);
    {   /* 00508657 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508658u, 6u, 0x90818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x90u));  /* 00508658 MOV EAX,dword ptr [ECX + 0x90] */
    s3_instruction(c, 0x0050865eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0050865e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508662u, 2u, 0xc085ull, 0x0ull);
    {   /* 00508662 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508664u, 1u, 0x56ull, 0x0ull);
    {   /* 00508664 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508665u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00508665 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00508668u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00508668 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x0050866au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00508672; }  /* 0050866a JE 0x508672 */
    s3_instruction(c, 0x0050866cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0050866c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0050866eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050866e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050866fu, 3u, 0x451ffull, 0x0ull);
    {   /* 0050866f CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x508672u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00508672u);
L_00508672: ;
    s3_instruction(c, 0x00508672u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00508672 MOV EAX,ESI */
    s3_instruction(c, 0x00508674u, 1u, 0x5eull, 0x0ull);
    {   /* 00508674 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00508675u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00508675 LEAVE */
    s3_instruction(c, 0x00508676u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00508676 RET 0x4 */
}
void fn_00508679(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00508679u, 1u, 0x53ull, 0x0ull);
    {   /* 00508679 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050867au, 1u, 0x56ull, 0x0ull);
    {   /* 0050867a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050867bu, 1u, 0x57ull, 0x0ull);
    {   /* 0050867b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050867cu, 6u, 0xbebf983d8bull, 0x0ull);
    c->r[7] = rd32(0xbebf98u);  /* 0050867c MOV EDI,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00508682u, 6u, 0x1edc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1edcu));  /* 00508682 MOV EAX,dword ptr [EDI + 0x1edc] */
    s3_instruction(c, 0x00508688u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00508688 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0050868bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050868b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050868du, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005086e5; }  /* 0050868d JE 0x5086e5 */
    s3_instruction(c, 0x0050868fu, 6u, 0x184b0ffull, 0x0ull);
    {   /* 0050868f PUSH dword ptr [EAX + 0x184] */
        uint32_t v_ = rd32((c->r[0] + 0x184u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508695u, 5u, 0x17c05ull, 0x0ull);
    {   /* 00508695 ADD EAX,0x17c */
        uint32_t a_ = c->r[0], b_ = 0x17cu;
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
    s3_instruction(c, 0x0050869au, 1u, 0x50ull, 0x0ull);
    {   /* 0050869a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050869bu, 5u, 0x3f5e8ull, 0x0ull);
    {   /* 0050869b CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x5086a0u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x005086a0u);
    s3_instruction(c, 0x005086a0u, 2u, 0xc085ull, 0x0ull);
    {   /* 005086a0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005086a2u, 1u, 0x59ull, 0x0ull);
    {   /* 005086a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005086a3u, 1u, 0x59ull, 0x0ull);
    {   /* 005086a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005086a4u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005086e5; }  /* 005086a4 JE 0x5086e5 */
    s3_instruction(c, 0x005086a6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005086a6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005086a8: ;
    s3_instruction(c, 0x005086a8u, 6u, 0x1edc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1edcu));  /* 005086a8 MOV EAX,dword ptr [EDI + 0x1edc] */
    s3_instruction(c, 0x005086aeu, 4u, 0x403748bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + c->r[0] + 0x4u));  /* 005086ae MOV ESI,dword ptr [EBX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x005086b2u, 2u, 0xf685ull, 0x0ull);
    {   /* 005086b2 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005086b4u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005086e5; }  /* 005086b4 JE 0x5086e5 */
    s3_instruction(c, 0x005086b6u, 6u, 0x184b6ffull, 0x0ull);
    {   /* 005086b6 PUSH dword ptr [ESI + 0x184] */
        uint32_t v_ = rd32((c->r[6] + 0x184u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005086bcu, 6u, 0x17c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x17cu);  /* 005086bc LEA EAX,dword ptr [ESI + 0x17c] */
    s3_instruction(c, 0x005086c2u, 1u, 0x50ull, 0x0ull);
    {   /* 005086c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005086c3u, 5u, 0x3cde8ull, 0x0ull);
    {   /* 005086c3 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x5086c8u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x005086c8u);
    s3_instruction(c, 0x005086c8u, 2u, 0xc085ull, 0x0ull);
    {   /* 005086c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005086cau, 1u, 0x59ull, 0x0ull);
    {   /* 005086ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005086cbu, 1u, 0x59ull, 0x0ull);
    {   /* 005086cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005086ccu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005086dd; }  /* 005086cc JE 0x5086dd */
    s3_instruction(c, 0x005086ceu, 4u, 0x102474ffull, 0x0ull);
    {   /* 005086ce PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005086d2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005086d2 MOV ECX,ESI */
    s3_instruction(c, 0x005086d4u, 5u, 0x1fdd48e8ull, 0x0ull);
    {   /* 005086d4 CALL 0x706421 */
        c->r[4] -= 4; wr32(c->r[4], 0x5086d9u);
        CALL_FN(00706421);
    }
    s3_verify_return(c, 0x005086d9u);
    s3_instruction(c, 0x005086d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005086d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005086dbu, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005086ed; }  /* 005086db JNE 0x5086ed */
L_005086dd: ;
    s3_instruction(c, 0x005086ddu, 3u, 0x8c383ull, 0x0ull);
    {   /* 005086dd ADD EBX,0x8 */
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
    s3_instruction(c, 0x005086e0u, 3u, 0x18fb83ull, 0x0ull);
    {   /* 005086e0 CMP EBX,0x18 */
        uint32_t a_ = c->r[3], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005086e3u, 2u, 0xc37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_005086a8; }  /* 005086e3 JL 0x5086a8 */
L_005086e5: ;
    s3_instruction(c, 0x005086e5u, 2u, 0xc033ull, 0x0ull);
    {   /* 005086e5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005086e7: ;
    s3_instruction(c, 0x005086e7u, 1u, 0x5full, 0x0ull);
    {   /* 005086e7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005086e8u, 1u, 0x5eull, 0x0ull);
    {   /* 005086e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005086e9u, 1u, 0x5bull, 0x0ull);
    {   /* 005086e9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005086eau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005086ea RET 0x4 */
L_005086ed: ;
    s3_instruction(c, 0x005086edu, 2u, 0x16aull, 0x0ull);
    {   /* 005086ed PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005086efu, 1u, 0x58ull, 0x0ull);
    {   /* 005086ef POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005086f0u, 2u, 0xf5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005086e7;  /* 005086f0 JMP 0x5086e7 */
}
void fn_005087b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005087b4u, 1u, 0x56ull, 0x0ull);
    {   /* 005087b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005087b5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005087b5 MOV ESI,ECX */
    s3_instruction(c, 0x005087b7u, 6u, 0xaf371006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3710u));  /* 005087b7 MOV dword ptr [ESI],0xaf3710 */
    s3_instruction(c, 0x005087bdu, 5u, 0x4cde8ull, 0x0ull);
    {   /* 005087bd CALL 0x508c8f */
        c->r[4] -= 4; wr32(c->r[4], 0x5087c2u);
        CALL_FN(00508c8f);
    }
    s3_verify_return(c, 0x005087c2u);
    s3_instruction(c, 0x005087c2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005087c2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005087c7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005087d4; }  /* 005087c7 JE 0x5087d4 */
    s3_instruction(c, 0x005087c9u, 1u, 0x56ull, 0x0ull);
    {   /* 005087c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005087cau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005087ca MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005087cfu, 5u, 0xffefaa19e8ull, 0x0ull);
    {   /* 005087cf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5087d4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005087d4u);
L_005087d4: ;
    s3_instruction(c, 0x005087d4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005087d4 MOV EAX,ESI */
    s3_instruction(c, 0x005087d6u, 1u, 0x5eull, 0x0ull);
    {   /* 005087d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005087d7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005087d7 RET 0x4 */
}
void fn_005087da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005087dau, 1u, 0x56ull, 0x0ull);
    {   /* 005087da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005087dbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005087db MOV ESI,ECX */
    s3_instruction(c, 0x005087ddu, 6u, 0xaf370c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf370cu));  /* 005087dd MOV dword ptr [ESI],0xaf370c */
    s3_instruction(c, 0x005087e3u, 5u, 0x648e8ull, 0x0ull);
    {   /* 005087e3 CALL 0x508e30 */
        c->r[4] -= 4; wr32(c->r[4], 0x5087e8u);
        CALL_FN(00508e30);
    }
    s3_verify_return(c, 0x005087e8u);
    s3_instruction(c, 0x005087e8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005087e8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005087edu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005087fa; }  /* 005087ed JE 0x5087fa */
    s3_instruction(c, 0x005087efu, 1u, 0x56ull, 0x0ull);
    {   /* 005087ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005087f0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005087f0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005087f5u, 5u, 0xffefa9f3e8ull, 0x0ull);
    {   /* 005087f5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5087fau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005087fau);
L_005087fa: ;
    s3_instruction(c, 0x005087fau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005087fa MOV EAX,ESI */
    s3_instruction(c, 0x005087fcu, 1u, 0x5eull, 0x0ull);
    {   /* 005087fc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005087fdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005087fd RET 0x4 */
}
void fn_00508800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00508800u, 1u, 0x56ull, 0x0ull);
    {   /* 00508800 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508801u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00508801 MOV ESI,ECX */
    s3_instruction(c, 0x00508803u, 6u, 0xaf370806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3708u));  /* 00508803 MOV dword ptr [ESI],0xaf3708 */
    s3_instruction(c, 0x00508809u, 5u, 0x7fae8ull, 0x0ull);
    {   /* 00508809 CALL 0x509008 */
        c->r[4] -= 4; wr32(c->r[4], 0x50880eu);
        recomp_call(c, 0x509008u);
    }
    s3_verify_return(c, 0x0050880eu);
    s3_instruction(c, 0x0050880eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0050880e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508813u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00508820; }  /* 00508813 JE 0x508820 */
    s3_instruction(c, 0x00508815u, 1u, 0x56ull, 0x0ull);
    {   /* 00508815 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508816u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00508816 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0050881bu, 5u, 0xffefa9cde8ull, 0x0ull);
    {   /* 0050881b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x508820u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00508820u);
L_00508820: ;
    s3_instruction(c, 0x00508820u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00508820 MOV EAX,ESI */
    s3_instruction(c, 0x00508822u, 1u, 0x5eull, 0x0ull);
    {   /* 00508822 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00508823u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00508823 RET 0x4 */
}
void fn_00508826(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00508826u, 1u, 0x56ull, 0x0ull);
    {   /* 00508826 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508827u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00508827 MOV ESI,ECX */
    s3_instruction(c, 0x00508829u, 6u, 0xaf370406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3704u));  /* 00508829 MOV dword ptr [ESI],0xaf3704 */
    s3_instruction(c, 0x0050882fu, 5u, 0x863e8ull, 0x0ull);
    {   /* 0050882f CALL 0x509097 */
        c->r[4] -= 4; wr32(c->r[4], 0x508834u);
        recomp_call(c, 0x509097u);
    }
    s3_verify_return(c, 0x00508834u);
    s3_instruction(c, 0x00508834u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00508834 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508839u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00508846; }  /* 00508839 JE 0x508846 */
    s3_instruction(c, 0x0050883bu, 1u, 0x56ull, 0x0ull);
    {   /* 0050883b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050883cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0050883c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00508841u, 5u, 0xffefa9a7e8ull, 0x0ull);
    {   /* 00508841 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x508846u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00508846u);
L_00508846: ;
    s3_instruction(c, 0x00508846u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00508846 MOV EAX,ESI */
    s3_instruction(c, 0x00508848u, 1u, 0x5eull, 0x0ull);
    {   /* 00508848 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00508849u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00508849 RET 0x4 */
}
void fn_00508872(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00508872u, 1u, 0x56ull, 0x0ull);
    {   /* 00508872 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508873u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00508873 MOV ESI,ECX */
    s3_instruction(c, 0x00508875u, 6u, 0xaf376806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3768u));  /* 00508875 MOV dword ptr [ESI],0xaf3768 */
    s3_instruction(c, 0x0050887bu, 5u, 0xad4e8ull, 0x0ull);
    {   /* 0050887b CALL 0x509354 */
        c->r[4] -= 4; wr32(c->r[4], 0x508880u);
        CALL_FN(00509354);
    }
    s3_verify_return(c, 0x00508880u);
    s3_instruction(c, 0x00508880u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00508880 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508885u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00508892; }  /* 00508885 JE 0x508892 */
    s3_instruction(c, 0x00508887u, 1u, 0x56ull, 0x0ull);
    {   /* 00508887 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508888u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00508888 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0050888du, 5u, 0xffefa95be8ull, 0x0ull);
    {   /* 0050888d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x508892u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00508892u);
L_00508892: ;
    s3_instruction(c, 0x00508892u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00508892 MOV EAX,ESI */
    s3_instruction(c, 0x00508894u, 1u, 0x5eull, 0x0ull);
    {   /* 00508894 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00508895u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00508895 RET 0x4 */
}
void fn_005089ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005089efu, 5u, 0x810e8ull, 0x0ull);
    {   /* 005089ef CALL 0x509204 */
        c->r[4] -= 4; wr32(c->r[4], 0x5089f4u);
        CALL_FN(00509204);
    }
    s3_verify_return(c, 0x005089f4u);
    s3_instruction(c, 0x005089f4u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 005089f4 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005089f8u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 005089f8 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x005089fau, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005089fa MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005089fcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005089fc RET 0x4 */
}
void fn_00508c8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00508c8fu, 1u, 0x56ull, 0x0ull);
    {   /* 00508c8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508c90u, 1u, 0x57ull, 0x0ull);
    {   /* 00508c90 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508c91u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00508c91 MOV EDI,ECX */
    s3_instruction(c, 0x00508c93u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00508c93 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00508c96u, 2u, 0xf685ull, 0x0ull);
    {   /* 00508c96 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508c98u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00508cdd; }  /* 00508c98 JE 0x508cdd */
    s3_instruction(c, 0x00508c9au, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00508c9a MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00508c9du, 1u, 0x55ull, 0x0ull);
    {   /* 00508c9d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508c9eu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00508c9e LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00508ca1u, 2u, 0xf53bull, 0x0ull);
    {   /* 00508ca1 CMP ESI,EBP */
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
    s3_instruction(c, 0x00508ca3u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00508cc7; }  /* 00508ca3 JAE 0x508cc7 */
    s3_instruction(c, 0x00508ca5u, 1u, 0x53ull, 0x0ull);
    {   /* 00508ca5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00508ca6: ;
    s3_instruction(c, 0x00508ca6u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00508ca6 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00508ca8u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00508ca8 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00508cabu, 2u, 0xc985ull, 0x0ull);
    {   /* 00508cab TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508cadu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00508cc2; }  /* 00508cad JE 0x508cc2 */
L_00508caf: ;
    s3_instruction(c, 0x00508cafu, 2u, 0xc985ull, 0x0ull);
    {   /* 00508caf TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508cb1u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00508cb1 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00508cb4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00508cbc; }  /* 00508cb4 JE 0x508cbc */
    s3_instruction(c, 0x00508cb6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00508cb6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00508cb8u, 2u, 0x16aull, 0x0ull);
    {   /* 00508cb8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508cbau, 2u, 0x10ffull, 0x0ull);
    {   /* 00508cba CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x508cbcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00508cbcu);
L_00508cbc: ;
    s3_instruction(c, 0x00508cbcu, 2u, 0xdb85ull, 0x0ull);
    {   /* 00508cbc TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508cbeu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00508cbe MOV ECX,EBX */
    s3_instruction(c, 0x00508cc0u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00508caf; }  /* 00508cc0 JNE 0x508caf */
L_00508cc2: ;
    s3_instruction(c, 0x00508cc2u, 2u, 0xf53bull, 0x0ull);
    {   /* 00508cc2 CMP ESI,EBP */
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
    s3_instruction(c, 0x00508cc4u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00508ca6; }  /* 00508cc4 JB 0x508ca6 */
    s3_instruction(c, 0x00508cc6u, 1u, 0x5bull, 0x0ull);
    {   /* 00508cc6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00508cc7: ;
    s3_instruction(c, 0x00508cc7u, 3u, 0x477ffull, 0x0ull);
    {   /* 00508cc7 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508ccau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00508cca MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00508ccfu, 5u, 0xffefa519e8ull, 0x0ull);
    {   /* 00508ccf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x508cd4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00508cd4u);
    s3_instruction(c, 0x00508cd4u, 4u, 0x46783ull, 0x0ull);
    {   /* 00508cd4 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508cd8u, 4u, 0xc6783ull, 0x0ull);
    {   /* 00508cd8 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508cdcu, 1u, 0x5dull, 0x0ull);
    {   /* 00508cdc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00508cdd: ;
    s3_instruction(c, 0x00508cddu, 1u, 0x5full, 0x0ull);
    {   /* 00508cdd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00508cdeu, 1u, 0x5eull, 0x0ull);
    {   /* 00508cde POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00508cdfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00508cdf RET */
}
void fn_00508e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00508e30u, 1u, 0x56ull, 0x0ull);
    {   /* 00508e30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508e31u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00508e31 MOV ESI,ECX */
    s3_instruction(c, 0x00508e33u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00508e33 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00508e36u, 2u, 0xc085ull, 0x0ull);
    {   /* 00508e36 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508e38u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00508e5c; }  /* 00508e38 JE 0x508e5c */
    s3_instruction(c, 0x00508e3au, 1u, 0x57ull, 0x0ull);
    {   /* 00508e3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00508e3b: ;
    s3_instruction(c, 0x00508e3bu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00508e3b LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00508e3eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00508e3e NEG EAX */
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
    s3_instruction(c, 0x00508e40u, 2u, 0xc01bull, 0x0ull);
    {   /* 00508e40 SBB EAX,EAX */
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
    s3_instruction(c, 0x00508e42u, 2u, 0xc123ull, 0x0ull);
    {   /* 00508e42 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508e44u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00508e44 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00508e47u, 1u, 0x50ull, 0x0ull);
    {   /* 00508e47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508e48u, 5u, 0xffef9ee1e8ull, 0x0ull);
    {   /* 00508e48 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x508e4du);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00508e4du);
    s3_instruction(c, 0x00508e4du, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00508e4d MOV EAX,EDI */
    s3_instruction(c, 0x00508e4fu, 3u, 0x10c783ull, 0x0ull);
    {   /* 00508e4f ADD EDI,0x10 */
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
    s3_instruction(c, 0x00508e52u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00508e52 NEG EAX */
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
    s3_instruction(c, 0x00508e54u, 2u, 0xc01bull, 0x0ull);
    {   /* 00508e54 SBB EAX,EAX */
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
    s3_instruction(c, 0x00508e56u, 2u, 0xc723ull, 0x0ull);
    {   /* 00508e56 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508e58u, 1u, 0x59ull, 0x0ull);
    {   /* 00508e58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00508e59u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00508e3b; }  /* 00508e59 JNE 0x508e3b */
    s3_instruction(c, 0x00508e5bu, 1u, 0x5full, 0x0ull);
    {   /* 00508e5b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00508e5c: ;
    s3_instruction(c, 0x00508e5cu, 4u, 0x106683ull, 0x0ull);
    {   /* 00508e5c AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508e60u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00508e60 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508e64u, 4u, 0x86683ull, 0x0ull);
    {   /* 00508e64 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508e68u, 1u, 0x5eull, 0x0ull);
    {   /* 00508e68 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00508e69u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00508e69 RET */
}
void fn_00509204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00509204u, 1u, 0x56ull, 0x0ull);
    {   /* 00509204 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00509205u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00509205 MOV ESI,ECX */
    s3_instruction(c, 0x00509207u, 2u, 0x6aull, 0x0ull);
    {   /* 00509207 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00509209u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00509209 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050920cu, 5u, 0x1f5fe8ull, 0x0ull);
    {   /* 0050920c CALL 0x50b170 */
        c->r[4] -= 4; wr32(c->r[4], 0x509211u);
        recomp_call(c, 0x50b170u);
    }
    s3_verify_return(c, 0x00509211u);
    s3_instruction(c, 0x00509211u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00509211 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00509214u, 2u, 0xc985ull, 0x0ull);
    {   /* 00509214 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00509216u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050921d; }  /* 00509216 JNE 0x50921d */
    s3_instruction(c, 0x00509218u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00509218 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0050921bu, 2u, 0x20ebull, 0x0ull);
    goto L_0050923d;  /* 0050921b JMP 0x50923d */
L_0050921d: ;
    s3_instruction(c, 0x0050921du, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 0050921d LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00509220u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00509220 NEG EAX */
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
    s3_instruction(c, 0x00509222u, 2u, 0xc01bull, 0x0ull);
    {   /* 00509222 SBB EAX,EAX */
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
    s3_instruction(c, 0x00509224u, 2u, 0xc223ull, 0x0ull);
    {   /* 00509224 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00509226u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00509226 MOV EDX,ECX */
    s3_instruction(c, 0x00509228u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00509228 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0050922bu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0050922b NEG EDX */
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
    s3_instruction(c, 0x0050922du, 2u, 0xd21bull, 0x0ull);
    {   /* 0050922d SBB EDX,EDX */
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
    s3_instruction(c, 0x0050922fu, 2u, 0xd123ull, 0x0ull);
    {   /* 0050922f AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00509231u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 00509231 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x00509234u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00509234 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00509237u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00509237 NEG EAX */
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
    s3_instruction(c, 0x00509239u, 2u, 0xc01bull, 0x0ull);
    {   /* 00509239 SBB EAX,EAX */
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
    s3_instruction(c, 0x0050923bu, 2u, 0xc123ull, 0x0ull);
    {   /* 0050923b AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0050923d: ;
    s3_instruction(c, 0x0050923du, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0050923d MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00509240u, 1u, 0x5eull, 0x0ull);
    {   /* 00509240 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00509241u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00509241 RET */
}
void fn_00509242(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00509242u, 1u, 0x56ull, 0x0ull);
    {   /* 00509242 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00509243u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00509243 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00509247u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 00509247 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x0050924au, 2u, 0xdef7ull, 0x0ull);
    {   /* 0050924a NEG ESI */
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
    s3_instruction(c, 0x0050924cu, 2u, 0xf61bull, 0x0ull);
    {   /* 0050924c SBB ESI,ESI */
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
    s3_instruction(c, 0x0050924eu, 2u, 0xf023ull, 0x0ull);
    {   /* 0050924e AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00509250u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00509250 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00509253u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00509253 MOV EAX,EDX */
    s3_instruction(c, 0x00509255u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00509255 NEG EAX */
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
    s3_instruction(c, 0x00509257u, 1u, 0x57ull, 0x0ull);
    {   /* 00509257 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00509258u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00509258 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0050925bu, 2u, 0xc01bull, 0x0ull);
    {   /* 0050925b SBB EAX,EAX */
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
    s3_instruction(c, 0x0050925du, 2u, 0xc785ull, 0x0ull);
    {   /* 0050925d TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050925fu, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005092ac; }  /* 0050925f JNE 0x5092ac */
    s3_instruction(c, 0x00509261u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00509261 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00509264u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00509264 MOV EDX,EAX */
    s3_instruction(c, 0x00509266u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00509266 NEG EDX */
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
    s3_instruction(c, 0x00509268u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00509268 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0050926bu, 2u, 0xd21bull, 0x0ull);
    {   /* 0050926b SBB EDX,EDX */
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
    s3_instruction(c, 0x0050926du, 2u, 0xd785ull, 0x0ull);
    {   /* 0050926d TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050926fu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050927e; }  /* 0050926f JNE 0x50927e */
    s3_instruction(c, 0x00509271u, 4u, 0x106183ull, 0x0ull);
    {   /* 00509271 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00509275u, 4u, 0xc6183ull, 0x0ull);
    {   /* 00509275 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00509279u, 5u, 0xc7e9ull, 0x0ull);
    goto L_00509345;  /* 00509279 JMP 0x509345 */
L_0050927e: ;
    s3_instruction(c, 0x0050927eu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0050927e MOV EDX,EAX */
    s3_instruction(c, 0x00509280u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00509280 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00509283u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00509283 NEG EDX */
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
    s3_instruction(c, 0x00509285u, 2u, 0xd21bull, 0x0ull);
    {   /* 00509285 SBB EDX,EDX */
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
    s3_instruction(c, 0x00509287u, 2u, 0xd023ull, 0x0ull);
    {   /* 00509287 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00509289u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 00509289 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x0050928cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0050928c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0050928fu, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 0050928f LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00509292u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00509292 NEG EAX */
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
    s3_instruction(c, 0x00509294u, 2u, 0xc01bull, 0x0ull);
    {   /* 00509294 SBB EAX,EAX */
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
    s3_instruction(c, 0x00509296u, 2u, 0xc223ull, 0x0ull);
    {   /* 00509296 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00509298u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00509298 MOV EDX,EAX */
    s3_instruction(c, 0x0050929au, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0050929a ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0050929du, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0050929d NEG EDX */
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
    s3_instruction(c, 0x0050929fu, 2u, 0xd21bull, 0x0ull);
    {   /* 0050929f SBB EDX,EDX */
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
    s3_instruction(c, 0x005092a1u, 2u, 0xd023ull, 0x0ull);
    {   /* 005092a1 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005092a3u, 4u, 0x86283ull, 0x0ull);
    {   /* 005092a3 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005092a7u, 5u, 0x99e9ull, 0x0ull);
    goto L_00509345;  /* 005092a7 JMP 0x509345 */
L_005092ac: ;
    s3_instruction(c, 0x005092acu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005092ac MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005092afu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005092af MOV EDI,EAX */
    s3_instruction(c, 0x005092b1u, 2u, 0xdff7ull, 0x0ull);
    {   /* 005092b1 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x005092b3u, 1u, 0x53ull, 0x0ull);
    {   /* 005092b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005092b4u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 005092b4 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x005092b7u, 2u, 0xff1bull, 0x0ull);
    {   /* 005092b7 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005092b9u, 2u, 0xfb85ull, 0x0ull);
    {   /* 005092b9 TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005092bbu, 1u, 0x5bull, 0x0ull);
    {   /* 005092bb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005092bcu, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005092e9; }  /* 005092bc JNE 0x5092e9 */
    s3_instruction(c, 0x005092beu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 005092be MOV EAX,EDX */
    s3_instruction(c, 0x005092c0u, 3u, 0x10c283ull, 0x0ull);
    {   /* 005092c0 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    s3_instruction(c, 0x005092c3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005092c3 NEG EAX */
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
    s3_instruction(c, 0x005092c5u, 2u, 0xc01bull, 0x0ull);
    {   /* 005092c5 SBB EAX,EAX */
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
    s3_instruction(c, 0x005092c7u, 2u, 0xc223ull, 0x0ull);
    {   /* 005092c7 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005092c9u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 005092c9 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x005092ccu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 005092cc MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005092cfu, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 005092cf LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x005092d2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005092d2 NEG EAX */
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
    s3_instruction(c, 0x005092d4u, 2u, 0xc01bull, 0x0ull);
    {   /* 005092d4 SBB EAX,EAX */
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
    s3_instruction(c, 0x005092d6u, 2u, 0xc223ull, 0x0ull);
    {   /* 005092d6 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005092d8u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 005092d8 MOV EDX,EAX */
    s3_instruction(c, 0x005092dau, 3u, 0xf0c083ull, 0x0ull);
    {   /* 005092da ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x005092ddu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 005092dd NEG EDX */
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
    s3_instruction(c, 0x005092dfu, 2u, 0xd21bull, 0x0ull);
    {   /* 005092df SBB EDX,EDX */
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
    s3_instruction(c, 0x005092e1u, 2u, 0xd023ull, 0x0ull);
    {   /* 005092e1 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005092e3u, 4u, 0x46283ull, 0x0ull);
    {   /* 005092e3 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005092e7u, 2u, 0x5cebull, 0x0ull);
    goto L_00509345;  /* 005092e7 JMP 0x509345 */
L_005092e9: ;
    s3_instruction(c, 0x005092e9u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 005092e9 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x005092ecu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005092ec NEG EAX */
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
    s3_instruction(c, 0x005092eeu, 2u, 0xc01bull, 0x0ull);
    {   /* 005092ee SBB EAX,EAX */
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
    s3_instruction(c, 0x005092f0u, 2u, 0xc723ull, 0x0ull);
    {   /* 005092f0 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005092f2u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 005092f2 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x005092f5u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 005092f5 NEG EDX */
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
    s3_instruction(c, 0x005092f7u, 2u, 0xd21bull, 0x0ull);
    {   /* 005092f7 SBB EDX,EDX */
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
    s3_instruction(c, 0x005092f9u, 2u, 0xd723ull, 0x0ull);
    {   /* 005092f9 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005092fbu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005092fb MOV EDI,EAX */
    s3_instruction(c, 0x005092fdu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 005092fd ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00509300u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00509300 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00509302u, 2u, 0xff1bull, 0x0ull);
    {   /* 00509302 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00509304u, 2u, 0xf823ull, 0x0ull);
    {   /* 00509304 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00509306u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00509306 MOV EAX,EDX */
    s3_instruction(c, 0x00509308u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00509308 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0050930bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0050930b NEG EAX */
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
    s3_instruction(c, 0x0050930du, 2u, 0xc01bull, 0x0ull);
    {   /* 0050930d SBB EAX,EAX */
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
    s3_instruction(c, 0x0050930fu, 2u, 0xc223ull, 0x0ull);
    {   /* 0050930f AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00509311u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00509311 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00509314u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00509314 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00509317u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 00509317 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0050931au, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0050931a LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0050931du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0050931d NEG EAX */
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
    s3_instruction(c, 0x0050931fu, 2u, 0xc01bull, 0x0ull);
    {   /* 0050931f SBB EAX,EAX */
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
    s3_instruction(c, 0x00509321u, 2u, 0xc723ull, 0x0ull);
    {   /* 00509321 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00509323u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00509323 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00509326u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00509326 NEG EDX */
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
    s3_instruction(c, 0x00509328u, 2u, 0xd21bull, 0x0ull);
    {   /* 00509328 SBB EDX,EDX */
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
    s3_instruction(c, 0x0050932au, 2u, 0xd723ull, 0x0ull);
    {   /* 0050932a AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050932cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0050932c MOV EDI,EAX */
    s3_instruction(c, 0x0050932eu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0050932e ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00509331u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00509331 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00509333u, 2u, 0xff1bull, 0x0ull);
    {   /* 00509333 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00509335u, 2u, 0xf823ull, 0x0ull);
    {   /* 00509335 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00509337u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00509337 MOV EAX,EDX */
    s3_instruction(c, 0x00509339u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00509339 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0050933cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0050933c NEG EAX */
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
    s3_instruction(c, 0x0050933eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0050933e SBB EAX,EAX */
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
    s3_instruction(c, 0x00509340u, 2u, 0xc223ull, 0x0ull);
    {   /* 00509340 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00509342u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00509342 MOV dword ptr [EAX + 0x8],EDI */
L_00509345: ;
    s3_instruction(c, 0x00509345u, 3u, 0x849ffull, 0x0ull);
    {   /* 00509345 DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x00509348u, 1u, 0x56ull, 0x0ull);
    {   /* 00509348 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00509349u, 5u, 0xffef99e0e8ull, 0x0ull);
    {   /* 00509349 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x50934eu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0050934eu);
    s3_instruction(c, 0x0050934eu, 1u, 0x59ull, 0x0ull);
    {   /* 0050934e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050934fu, 1u, 0x5full, 0x0ull);
    {   /* 0050934f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00509350u, 1u, 0x5eull, 0x0ull);
    {   /* 00509350 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00509351u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00509351 RET 0x4 */
}
void fn_00509354(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00509354u, 1u, 0x56ull, 0x0ull);
    {   /* 00509354 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00509355u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00509355 MOV ESI,ECX */
    s3_instruction(c, 0x00509357u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00509357 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0050935au, 2u, 0xc085ull, 0x0ull);
    {   /* 0050935a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050935cu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00509380; }  /* 0050935c JE 0x509380 */
    s3_instruction(c, 0x0050935eu, 1u, 0x57ull, 0x0ull);
    {   /* 0050935e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0050935f: ;
    s3_instruction(c, 0x0050935fu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 0050935f LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00509362u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00509362 NEG EAX */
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
    s3_instruction(c, 0x00509364u, 2u, 0xc01bull, 0x0ull);
    {   /* 00509364 SBB EAX,EAX */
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
    s3_instruction(c, 0x00509366u, 2u, 0xc123ull, 0x0ull);
    {   /* 00509366 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00509368u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00509368 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0050936bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050936b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050936cu, 5u, 0xffef99bde8ull, 0x0ull);
    {   /* 0050936c CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x509371u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00509371u);
    s3_instruction(c, 0x00509371u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00509371 MOV EAX,EDI */
    s3_instruction(c, 0x00509373u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00509373 ADD EDI,0x10 */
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
    s3_instruction(c, 0x00509376u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00509376 NEG EAX */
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
    s3_instruction(c, 0x00509378u, 2u, 0xc01bull, 0x0ull);
    {   /* 00509378 SBB EAX,EAX */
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
    s3_instruction(c, 0x0050937au, 2u, 0xc723ull, 0x0ull);
    {   /* 0050937a AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050937cu, 1u, 0x59ull, 0x0ull);
    {   /* 0050937c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050937du, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0050935f; }  /* 0050937d JNE 0x50935f */
    s3_instruction(c, 0x0050937fu, 1u, 0x5full, 0x0ull);
    {   /* 0050937f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00509380: ;
    s3_instruction(c, 0x00509380u, 4u, 0x106683ull, 0x0ull);
    {   /* 00509380 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00509384u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00509384 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00509388u, 4u, 0x86683ull, 0x0ull);
    {   /* 00509388 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050938cu, 1u, 0x5eull, 0x0ull);
    {   /* 0050938c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050938du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050938d RET */
}
void fn_0050938e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050938eu, 1u, 0x56ull, 0x0ull);
    {   /* 0050938e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050938fu, 1u, 0x57ull, 0x0ull);
    {   /* 0050938f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00509390u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00509390 MOV EDI,ECX */
    s3_instruction(c, 0x00509392u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00509392 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00509395u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00509395 MOV ECX,ESI */
    s3_instruction(c, 0x00509397u, 5u, 0xffef9dcae8ull, 0x0ull);
    {   /* 00509397 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x50939cu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0050939cu);
    s3_instruction(c, 0x0050939cu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0050939c MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0050939fu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0050939f MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005093a3u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005093a3 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005093a5u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005093a5 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005093a8u, 3u, 0x44effull, 0x0ull);
    {   /* 005093a8 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005093abu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005093b0; }  /* 005093ab JNE 0x5093b0 */
    s3_instruction(c, 0x005093adu, 3u, 0x2683ull, 0x0ull);
    {   /* 005093ad AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005093b0: ;
    s3_instruction(c, 0x005093b0u, 1u, 0x5full, 0x0ull);
    {   /* 005093b0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005093b1u, 1u, 0x5eull, 0x0ull);
    {   /* 005093b1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005093b2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005093b2 RET 0x4 */
}
void fn_0050ad91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050ad91u, 1u, 0x56ull, 0x0ull);
    {   /* 0050ad91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ad92u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050ad92 MOV ESI,ECX */
    s3_instruction(c, 0x0050ad94u, 5u, 0x7ae8ull, 0x0ull);
    {   /* 0050ad94 CALL 0x50ae13 */
        c->r[4] -= 4; wr32(c->r[4], 0x50ad99u);
        CALL_FN(0050ae13);
    }
    s3_verify_return(c, 0x0050ad99u);
    s3_instruction(c, 0x0050ad99u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0050ad99 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050ad9eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050adac; }  /* 0050ad9e JE 0x50adac */
    s3_instruction(c, 0x0050ada0u, 6u, 0xbf686c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf686cu);  /* 0050ada0 MOV ECX,dword ptr [0xbf686c] */
    s3_instruction(c, 0x0050ada6u, 1u, 0x56ull, 0x0ull);
    {   /* 0050ada6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ada7u, 5u, 0xffffe5e2e8ull, 0x0ull);
    {   /* 0050ada7 CALL 0x50938e */
        c->r[4] -= 4; wr32(c->r[4], 0x50adacu);
        CALL_FN(0050938e);
    }
    s3_verify_return(c, 0x0050adacu);
L_0050adac: ;
    s3_instruction(c, 0x0050adacu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050adac MOV EAX,ESI */
    s3_instruction(c, 0x0050adaeu, 1u, 0x5eull, 0x0ull);
    {   /* 0050adae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050adafu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050adaf RET 0x4 */
}
void fn_0050add3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050add3u, 1u, 0x56ull, 0x0ull);
    {   /* 0050add3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050add4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050add4 MOV ESI,ECX */
    s3_instruction(c, 0x0050add6u, 5u, 0x86e8ull, 0x0ull);
    {   /* 0050add6 CALL 0x50ae61 */
        c->r[4] -= 4; wr32(c->r[4], 0x50addbu);
        CALL_FN(0050ae61);
    }
    s3_verify_return(c, 0x0050addbu);
    s3_instruction(c, 0x0050addbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0050addb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050ade0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050aded; }  /* 0050ade0 JE 0x50aded */
    s3_instruction(c, 0x0050ade2u, 1u, 0x56ull, 0x0ull);
    {   /* 0050ade2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ade3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0050ade3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0050ade8u, 5u, 0xffef8400e8ull, 0x0ull);
    {   /* 0050ade8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x50adedu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0050adedu);
L_0050aded: ;
    s3_instruction(c, 0x0050adedu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050aded MOV EAX,ESI */
    s3_instruction(c, 0x0050adefu, 1u, 0x5eull, 0x0ull);
    {   /* 0050adef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050adf0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050adf0 RET 0x4 */
}
void fn_0050adf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050adf3u, 1u, 0x56ull, 0x0ull);
    {   /* 0050adf3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050adf4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050adf4 MOV ESI,ECX */
    s3_instruction(c, 0x0050adf6u, 5u, 0x6de8ull, 0x0ull);
    {   /* 0050adf6 CALL 0x50ae68 */
        c->r[4] -= 4; wr32(c->r[4], 0x50adfbu);
        CALL_FN(0050ae68);
    }
    s3_verify_return(c, 0x0050adfbu);
    s3_instruction(c, 0x0050adfbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0050adfb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050ae00u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050ae0d; }  /* 0050ae00 JE 0x50ae0d */
    s3_instruction(c, 0x0050ae02u, 1u, 0x56ull, 0x0ull);
    {   /* 0050ae02 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ae03u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0050ae03 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0050ae08u, 5u, 0xffef83e0e8ull, 0x0ull);
    {   /* 0050ae08 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x50ae0du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0050ae0du);
L_0050ae0d: ;
    s3_instruction(c, 0x0050ae0du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050ae0d MOV EAX,ESI */
    s3_instruction(c, 0x0050ae0fu, 1u, 0x5eull, 0x0ull);
    {   /* 0050ae0f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050ae10u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050ae10 RET 0x4 */
}
void fn_0050ae13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050ae13u, 5u, 0xa883d4b8ull, 0x0ull);
    c->r[0] = 0xa883d4u;  /* 0050ae13 MOV EAX,0xa883d4 */
    s3_instruction(c, 0x0050ae18u, 5u, 0x555d7be8ull, 0x0ull);
    {   /* 0050ae18 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x50ae1du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0050ae1du);
    s3_instruction(c, 0x0050ae1du, 1u, 0x51ull, 0x0ull);
    {   /* 0050ae1d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ae1eu, 1u, 0x56ull, 0x0ull);
    {   /* 0050ae1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ae1fu, 1u, 0x57ull, 0x0ull);
    {   /* 0050ae1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ae20u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0050ae20 MOV EDI,ECX */
    s3_instruction(c, 0x0050ae22u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0050ae22 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0050ae25u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0050ae25 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050ae29u, 4u, 0x107f83ull, 0x0ull);
    {   /* 0050ae29 CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x0050ae2du, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0050ae2d LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0050ae30u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050ae3f; }  /* 0050ae30 JE 0x50ae3f */
    s3_instruction(c, 0x0050ae32u, 2u, 0x6aull, 0x0ull);
    {   /* 0050ae32 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ae34u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0050ae34 MOV ECX,ESI */
    s3_instruction(c, 0x0050ae36u, 5u, 0xffffdbc4e8ull, 0x0ull);
    {   /* 0050ae36 CALL 0x5089ff */
        c->r[4] -= 4; wr32(c->r[4], 0x50ae3bu);
        recomp_call(c, 0x5089ffu);
    }
    s3_verify_return(c, 0x0050ae3bu);
    s3_instruction(c, 0x0050ae3bu, 4u, 0x46683ull, 0x0ull);
    {   /* 0050ae3b AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0050ae3f: ;
    s3_instruction(c, 0x0050ae3fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0050ae3f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0050ae42u, 6u, 0xaf377007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf3770u));  /* 0050ae42 MOV dword ptr [EDI],0xaf3770 */
    s3_instruction(c, 0x0050ae48u, 1u, 0x5full, 0x0ull);
    {   /* 0050ae48 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0050ae49u, 1u, 0x5eull, 0x0ull);
    {   /* 0050ae49 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050ae4au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0050ae4a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0050ae51u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0050ae51 LEAVE */
    s3_instruction(c, 0x0050ae52u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050ae52 RET */
}
void fn_0050ae61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050ae61u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0050ae61 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0050ae67u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050ae67 RET */
}
void fn_0050ae68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050ae68u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0050ae68 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0050ae6eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050ae6e RET */
}
void fn_0050cb98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cb98u, 1u, 0x56ull, 0x0ull);
    {   /* 0050cb98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cb99u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050cb99 MOV ESI,ECX */
    s3_instruction(c, 0x0050cb9bu, 5u, 0x38e8ull, 0x0ull);
    {   /* 0050cb9b CALL 0x50cbd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cba0u);
        CALL_FN(0050cbd8);
    }
    s3_verify_return(c, 0x0050cba0u);
    s3_instruction(c, 0x0050cba0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0050cba0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050cba5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050cbb2; }  /* 0050cba5 JE 0x50cbb2 */
    s3_instruction(c, 0x0050cba7u, 1u, 0x56ull, 0x0ull);
    {   /* 0050cba7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cba8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0050cba8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0050cbadu, 5u, 0xffef663be8ull, 0x0ull);
    {   /* 0050cbad CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x50cbb2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0050cbb2u);
L_0050cbb2: ;
    s3_instruction(c, 0x0050cbb2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050cbb2 MOV EAX,ESI */
    s3_instruction(c, 0x0050cbb4u, 1u, 0x5eull, 0x0ull);
    {   /* 0050cbb4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050cbb5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050cbb5 RET 0x4 */
}
void fn_0050cbb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cbb8u, 1u, 0x56ull, 0x0ull);
    {   /* 0050cbb8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cbb9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050cbb9 MOV ESI,ECX */
    s3_instruction(c, 0x0050cbbbu, 5u, 0x1fe8ull, 0x0ull);
    {   /* 0050cbbb CALL 0x50cbdf */
        c->r[4] -= 4; wr32(c->r[4], 0x50cbc0u);
        CALL_FN(0050cbdf);
    }
    s3_verify_return(c, 0x0050cbc0u);
    s3_instruction(c, 0x0050cbc0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0050cbc0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050cbc5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050cbd2; }  /* 0050cbc5 JE 0x50cbd2 */
    s3_instruction(c, 0x0050cbc7u, 1u, 0x56ull, 0x0ull);
    {   /* 0050cbc7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cbc8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0050cbc8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0050cbcdu, 5u, 0xffef661be8ull, 0x0ull);
    {   /* 0050cbcd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x50cbd2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0050cbd2u);
L_0050cbd2: ;
    s3_instruction(c, 0x0050cbd2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050cbd2 MOV EAX,ESI */
    s3_instruction(c, 0x0050cbd4u, 1u, 0x5eull, 0x0ull);
    {   /* 0050cbd4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050cbd5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050cbd5 RET 0x4 */
}
void fn_0050cbd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cbd8u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0050cbd8 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0050cbdeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050cbde RET */
}
void fn_0050cbdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cbdfu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0050cbdf MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0050cbe5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050cbe5 RET */
}
void fn_0050cc52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cc52u, 5u, 0xa8843ab8ull, 0x0ull);
    c->r[0] = 0xa8843au;  /* 0050cc52 MOV EAX,0xa8843a */
    s3_instruction(c, 0x0050cc57u, 5u, 0x553f3ce8ull, 0x0ull);
    {   /* 0050cc57 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cc5cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0050cc5cu);
    s3_instruction(c, 0x0050cc5cu, 1u, 0x51ull, 0x0ull);
    {   /* 0050cc5c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cc5du, 6u, 0xbf69a40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69a4u);  /* 0050cc5d MOV ECX,dword ptr [0xbf69a4] */
    s3_instruction(c, 0x0050cc63u, 5u, 0x431e8ull, 0x0ull);
    {   /* 0050cc63 CALL 0x50d099 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cc68u);
        recomp_call(c, 0x50d099u);
    }
    s3_verify_return(c, 0x0050cc68u);
    s3_instruction(c, 0x0050cc68u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050cc68 MOV ECX,EAX */
    s3_instruction(c, 0x0050cc6au, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0050cc6a MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0050cc6du, 2u, 0xc033ull, 0x0ull);
    {   /* 0050cc6d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050cc6fu, 2u, 0xc83bull, 0x0ull);
    {   /* 0050cc6f CMP ECX,EAX */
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
    s3_instruction(c, 0x0050cc71u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0050cc71 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0050cc74u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050cc7b; }  /* 0050cc74 JE 0x50cc7b */
    s3_instruction(c, 0x0050cc76u, 5u, 0x16fe8ull, 0x0ull);
    {   /* 0050cc76 CALL 0x50cdea */
        c->r[4] -= 4; wr32(c->r[4], 0x50cc7bu);
        recomp_call(c, 0x50cdeau);
    }
    s3_verify_return(c, 0x0050cc7bu);
L_0050cc7b: ;
    s3_instruction(c, 0x0050cc7bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0050cc7b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0050cc7eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0050cc7e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0050cc85u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0050cc85 LEAVE */
    s3_instruction(c, 0x0050cc86u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050cc86 RET */
}
