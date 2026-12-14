#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00732103(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00732103u, 1u, 0x55ull, 0x0ull);
    {   /* 00732103 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00732104u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00732104 MOV EBP,ESP */
    s3_instruction(c, 0x00732106u, 1u, 0x56ull, 0x0ull);
    {   /* 00732106 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00732107u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00732107 MOV ESI,ECX */
    s3_instruction(c, 0x00732109u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00732109 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0073210bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0073210b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0073210eu, 1u, 0x51ull, 0x0ull);
    {   /* 0073210e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073210fu, 3u, 0x875ffull, 0x0ull);
    {   /* 0073210f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00732112u, 1u, 0x56ull, 0x0ull);
    {   /* 00732112 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00732113u, 3u, 0x4050ffull, 0x0ull);
    {   /* 00732113 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x732116u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00732116u);
    s3_instruction(c, 0x00732116u, 2u, 0xc085ull, 0x0ull);
    {   /* 00732116 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00732118u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00732126; }  /* 00732118 JGE 0x732126 */
    s3_instruction(c, 0x0073211au, 5u, 0xbd858068ull, 0x0ull);
    {   /* 0073211a PUSH 0xbd8580 */
        uint32_t v_ = 0xbd8580u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073211fu, 1u, 0x56ull, 0x0ull);
    {   /* 0073211f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00732120u, 1u, 0x50ull, 0x0ull);
    {   /* 00732120 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00732121u, 5u, 0x32dccce8ull, 0x0ull);
    {   /* 00732121 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x732126u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00732126u);
L_00732126: ;
    s3_instruction(c, 0x00732126u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00732126 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00732129u, 1u, 0x5eull, 0x0ull);
    {   /* 00732129 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073212au, 1u, 0x5dull, 0x0ull);
    {   /* 0073212a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0073212bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073212b RET 0x4 */
}
void fn_007398d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007398d6u, 1u, 0x56ull, 0x0ull);
    {   /* 007398d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007398d7u, 2u, 0xc6aull, 0x0ull);
    {   /* 007398d7 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007398d9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007398d9 MOV ESI,ECX */
    s3_instruction(c, 0x007398dbu, 2u, 0x6aull, 0x0ull);
    {   /* 007398db PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007398ddu, 1u, 0x56ull, 0x0ull);
    {   /* 007398dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007398deu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 007398de MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x007398e4u, 5u, 0x327757e8ull, 0x0ull);
    {   /* 007398e4 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x7398e9u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x007398e9u);
    s3_instruction(c, 0x007398e9u, 7u, 0xafdd480c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xafdd48u));  /* 007398e9 MOV dword ptr [ESI + 0xc],0xafdd48 */
    s3_instruction(c, 0x007398f0u, 4u, 0x146683ull, 0x0ull);
    {   /* 007398f0 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007398f4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007398f4 ADD ESP,0xc */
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
    s3_instruction(c, 0x007398f7u, 6u, 0xafdd4406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdd44u));  /* 007398f7 MOV dword ptr [ESI],0xafdd44 */
    s3_instruction(c, 0x007398fdu, 7u, 0xafdd400c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xafdd40u));  /* 007398fd MOV dword ptr [ESI + 0xc],0xafdd40 */
    s3_instruction(c, 0x00739904u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00739904 MOV EAX,ESI */
    s3_instruction(c, 0x00739906u, 1u, 0x5eull, 0x0ull);
    {   /* 00739906 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00739907u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00739907 RET */
}
void fn_007399a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007399a6u, 5u, 0xab176cb8ull, 0x0ull);
    c->r[0] = 0xab176cu;  /* 007399a6 MOV EAX,0xab176c */
    s3_instruction(c, 0x007399abu, 5u, 0x3271e8e8ull, 0x0ull);
    {   /* 007399ab CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7399b0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007399b0u);
    s3_instruction(c, 0x007399b0u, 1u, 0x51ull, 0x0ull);
    {   /* 007399b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007399b1u, 1u, 0x56ull, 0x0ull);
    {   /* 007399b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007399b2u, 1u, 0x57ull, 0x0ull);
    {   /* 007399b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007399b3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007399b3 MOV EDI,ECX */
    s3_instruction(c, 0x007399b5u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 007399b5 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007399b8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007399b8 MOV ECX,ESI */
    s3_instruction(c, 0x007399bau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007399ba MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007399bdu, 5u, 0xffcc97a4e8ull, 0x0ull);
    {   /* 007399bd CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x7399c2u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x007399c2u);
    s3_instruction(c, 0x007399c2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007399c2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007399c6u, 3u, 0x14c783ull, 0x0ull);
    {   /* 007399c6 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x007399c9u, 3u, 0x3f83ull, 0x0ull);
    {   /* 007399c9 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x007399ccu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007399db; }  /* 007399cc JNE 0x7399db */
    s3_instruction(c, 0x007399ceu, 2u, 0x106aull, 0x0ull);
    {   /* 007399ce PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007399d0u, 2u, 0x186aull, 0x0ull);
    {   /* 007399d0 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007399d2u, 5u, 0xffcc97bfe8ull, 0x0ull);
    {   /* 007399d2 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x7399d7u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x007399d7u);
    s3_instruction(c, 0x007399d7u, 1u, 0x59ull, 0x0ull);
    {   /* 007399d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007399d8u, 1u, 0x59ull, 0x0ull);
    {   /* 007399d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007399d9u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 007399d9 MOV dword ptr [EDI],EAX */
L_007399db: ;
    s3_instruction(c, 0x007399dbu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007399db MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007399ddu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007399dd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007399dfu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 007399df MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x007399e1u, 3u, 0x44effull, 0x0ull);
    {   /* 007399e1 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x007399e4u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007399e9; }  /* 007399e4 JNE 0x7399e9 */
    s3_instruction(c, 0x007399e6u, 3u, 0x2683ull, 0x0ull);
    {   /* 007399e6 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007399e9: ;
    s3_instruction(c, 0x007399e9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007399e9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007399ecu, 1u, 0x5full, 0x0ull);
    {   /* 007399ec POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007399edu, 1u, 0x5eull, 0x0ull);
    {   /* 007399ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007399eeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007399ee MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007399f5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007399f5 LEAVE */
    s3_instruction(c, 0x007399f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007399f6 RET */
}
