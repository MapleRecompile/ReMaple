#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a30863(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a30863u, 1u, 0x56ull, 0x0ull);
    {   /* 00a30863 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30864u, 1u, 0x57ull, 0x0ull);
    {   /* 00a30864 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30865u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a30865 MOV EDI,ECX */
    s3_instruction(c, 0x00a30867u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a30867 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a3086au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a3086a MOV ECX,ESI */
    s3_instruction(c, 0x00a3086cu, 5u, 0xff9d28f5e8ull, 0x0ull);
    {   /* 00a3086c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30871u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a30871u);
    s3_instruction(c, 0x00a30871u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a30871 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a30874u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a30874 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a30878u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a30878 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a3087au, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a3087a MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a3087du, 3u, 0x44effull, 0x0ull);
    {   /* 00a3087d DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a30880u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a30885; }  /* 00a30880 JNE 0xa30885 */
    s3_instruction(c, 0x00a30882u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a30882 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a30885: ;
    s3_instruction(c, 0x00a30885u, 1u, 0x5full, 0x0ull);
    {   /* 00a30885 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a30886u, 1u, 0x5eull, 0x0ull);
    {   /* 00a30886 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a30887u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a30887 RET 0x4 */
}
void fn_00a30d6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a30d6au, 1u, 0x56ull, 0x0ull);
    {   /* 00a30d6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30d6bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a30d6b MOV ESI,ECX */
    s3_instruction(c, 0x00a30d6du, 5u, 0x19e8ull, 0x0ull);
    {   /* 00a30d6d CALL 0xa30d8b */
        c->r[4] -= 4; wr32(c->r[4], 0xa30d72u);
        CALL_FN(00a30d8b);
    }
    s3_verify_return(c, 0x00a30d72u);
    s3_instruction(c, 0x00a30d72u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a30d72 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30d77u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a30d85; }  /* 00a30d77 JE 0xa30d85 */
    s3_instruction(c, 0x00a30d79u, 6u, 0xbf6a100d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a10u);  /* 00a30d79 MOV ECX,dword ptr [0xbf6a10] */
    s3_instruction(c, 0x00a30d7fu, 1u, 0x56ull, 0x0ull);
    {   /* 00a30d7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30d80u, 5u, 0xfffffadee8ull, 0x0ull);
    {   /* 00a30d80 CALL 0xa30863 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30d85u);
        CALL_FN(00a30863);
    }
    s3_verify_return(c, 0x00a30d85u);
L_00a30d85: ;
    s3_instruction(c, 0x00a30d85u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a30d85 MOV EAX,ESI */
    s3_instruction(c, 0x00a30d87u, 1u, 0x5eull, 0x0ull);
    {   /* 00a30d87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a30d88u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a30d88 RET 0x4 */
}
void fn_00a30d8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a30d8bu, 5u, 0xaed730b8ull, 0x0ull);
    c->r[0] = 0xaed730u;  /* 00a30d8b MOV EAX,0xaed730 */
    s3_instruction(c, 0x00a30d90u, 5u, 0x2fe03e8ull, 0x0ull);
    {   /* 00a30d90 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30d95u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a30d95u);
    s3_instruction(c, 0x00a30d95u, 1u, 0x51ull, 0x0ull);
    {   /* 00a30d95 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30d96u, 1u, 0x56ull, 0x0ull);
    {   /* 00a30d96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30d97u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a30d97 MOV ESI,ECX */
    s3_instruction(c, 0x00a30d99u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a30d99 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a30d9cu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00a30d9c LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a30d9fu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a30d9f MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a30da6u, 5u, 0xffe1495de8ull, 0x0ull);
    {   /* 00a30da6 CALL 0x845708 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30dabu);
        recomp_call(c, 0x845708u);
    }
    s3_verify_return(c, 0x00a30dabu);
    s3_instruction(c, 0x00a30dabu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a30dab MOV EAX,ESI */
    s3_instruction(c, 0x00a30dadu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a30dad NEG EAX */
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
    s3_instruction(c, 0x00a30dafu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a30daf LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a30db2u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a30db2 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a30db4u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a30db4 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a30db6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a30db6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a30db9u, 6u, 0xb400a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb400a4u));  /* 00a30db9 MOV dword ptr [EAX],0xb400a4 */
    s3_instruction(c, 0x00a30dbfu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a30dbf MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a30dc5u, 1u, 0x5eull, 0x0ull);
    {   /* 00a30dc5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a30dc6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a30dc6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a30dcdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a30dcd LEAVE */
    s3_instruction(c, 0x00a30dceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a30dce RET */
}
void fn_00a34d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a34d78u, 1u, 0x56ull, 0x0ull);
    {   /* 00a34d78 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34d79u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a34d79 MOV ESI,ECX */
    s3_instruction(c, 0x00a34d7bu, 5u, 0x18e8ull, 0x0ull);
    {   /* 00a34d7b CALL 0xa34d98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa34d80u);
        CALL_FN(00a34d98);
    }
    s3_verify_return(c, 0x00a34d80u);
    s3_instruction(c, 0x00a34d80u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a34d80 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a34d85u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a34d92; }  /* 00a34d85 JE 0xa34d92 */
    s3_instruction(c, 0x00a34d87u, 1u, 0x56ull, 0x0ull);
    {   /* 00a34d87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34d88u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a34d88 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a34d8du, 5u, 0xff9ce45be8ull, 0x0ull);
    {   /* 00a34d8d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa34d92u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a34d92u);
L_00a34d92: ;
    s3_instruction(c, 0x00a34d92u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a34d92 MOV EAX,ESI */
    s3_instruction(c, 0x00a34d94u, 1u, 0x5eull, 0x0ull);
    {   /* 00a34d94 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a34d95u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a34d95 RET 0x4 */
}
void fn_00a34d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a34d98u, 5u, 0xaed987b8ull, 0x0ull);
    c->r[0] = 0xaed987u;  /* 00a34d98 MOV EAX,0xaed987 */
    s3_instruction(c, 0x00a34d9du, 5u, 0x2bdf6e8ull, 0x0ull);
    {   /* 00a34d9d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa34da2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a34da2u);
    s3_instruction(c, 0x00a34da2u, 1u, 0x51ull, 0x0ull);
    {   /* 00a34da2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34da3u, 1u, 0x56ull, 0x0ull);
    {   /* 00a34da3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a34da4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a34da4 MOV ESI,ECX */
    s3_instruction(c, 0x00a34da6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a34da6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a34da9u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 00a34da9 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00a34dacu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a34dac MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a34db3u, 5u, 0xff9d1527e8ull, 0x0ull);
    {   /* 00a34db3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa34db8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a34db8u);
    s3_instruction(c, 0x00a34db8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a34db8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a34dbcu, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 00a34dbc LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00a34dbfu, 5u, 0xff9d151be8ull, 0x0ull);
    {   /* 00a34dbf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa34dc4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a34dc4u);
    s3_instruction(c, 0x00a34dc4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a34dc4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a34dc7u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a34dc7 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a34dcdu, 1u, 0x5eull, 0x0ull);
    {   /* 00a34dcd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a34dceu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a34dce MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a34dd5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a34dd5 LEAVE */
    s3_instruction(c, 0x00a34dd6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a34dd6 RET */
}
